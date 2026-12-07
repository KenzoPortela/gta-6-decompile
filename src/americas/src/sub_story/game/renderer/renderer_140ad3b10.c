#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"
#include "americas/src/sub_story/game/network/network_1452600f0.h"

void sub_140ad3b10(struct s_140ad3b10_0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            v6 = (void *)VCALL(v5, 4)(v5);
            v7 = VCALL(v5, 5)(v5);
            sub_140ad3b90((void *)a1 + 24, (uint32_t)v7, v6);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_140ad3b90(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v8;
    uint8_t v3;
    void *v6, *v9;

    v1 = sub_145260640((uint32_t)a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)(g_147c24d20 + ((int64_t)a2 << 2));
    v3 = v2 & 0x1f;
    v4 = v2 >> 5;
    v5 = (uint32_t)(v1 + v2 - 1) >> 5;
    if (__builtin_expect(!!(v4 != v5), 0)) {
        if (v4 >= v5) {
            return;
        }
        v6 = a1 + ((uint64_t)v4 << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 | shl32(*(uint32_u *)a3, v3);
        v7 = v5;
        v8 = *(uint32_u *)a3 >> (-v3 & 0x1f);
    } else {
        v7 = v4;
        v8 = shl32(*(uint32_u *)a3, v3);
    }
    v9 = a1 + ((uint64_t)v7 << 2);
    *(uint32_u *)v9 = *(uint32_u *)v9 | v8;
    return;
}
