#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb51f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079760.h"

void sub_145bb51f0(struct s_145bb51f0_0 *a1, struct s_145bb51f0_1 *a2, struct s_145bb51f0_2 *a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 < 8192), 0)) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            a1->f0x4_32 = a1->f0x4_32 & 0x1fff;
            v2 = sub_145bb5270(a2);
        } else {
            v3 = a3->f0x4_32;
            a3->f0x4_32 = v3 & 0xffffefff;
            v2 = sub_145bb5270(a2);
            if (v3 >= 8192) {
                __trap("bp");
            }
        }
    } else {
        v2 = ((uint64_t)(v1 >> 13) << 2) + 8;
    }
    v4 = (uint32_t)v2;
    v5 = (void *)a2 + v4;
    memmove(a2, v5, *(uint32_u *)a4 - (uint32_t)(uint64_t)v5);
    *(uint64_u *)a4 = *(uint64_u *)a4 - v4;
    return;
}

int32_t sub_145bb5270(void *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a1 + 4);
        v3 = (uint32_t)v1 + 8;
        if (__builtin_expect(!!(v2 <= 8191), 0)) {
            v4 = (uint64_t)((v2 >> 5) & 0x3f) << 2;
            v5 = (uint64_t)(v2 & 0x1f) << 2;
            v1 = (uint32_t)((uint32_t)(v3 + v4) + v5);
            a1 = a1 + v5 + v4 + 8;
            if (v2 > 4095) continue;
            if (v2 >= 2048) {
                v1 = (uint32_t)(v1 + ((*(uint32_u *)a1 + 3) & 0xfffffffc) + 4);
            }
            return v1;
        }
        v6 = (uint64_t)(v2 >> 13) << 2;
        a1 = a1 + v6 + 8;
        v1 = (uint32_t)(v3 + v6);
    }
}
