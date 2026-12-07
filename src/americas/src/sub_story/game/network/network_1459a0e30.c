#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"

int32_t sub_1459a0e30(struct s_1459a0e30_0 *a1, uint64_t a2)
{
    struct s_1459a0e30_32 *v1;
    uint16_t v2;
    uint64_t v3, v5;
    void *v4;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = (struct s_1459a0e30_32 *)sub_1459a0ec0(a1->f0x1258_64, a1->f0x1260_16, a2);
    if (v1 != NULL && v1->f0x9b_8 == 0 && v1->f0x99_8 != 1) {
        return v1->f0x0_32;
    }
    v2 = a1->f0x1250_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0xffffffff;
    }
    v3 = (uint64_t)v2 * 720;
    v4 = (void *)a1->f0x1248_64;
    v5 = 0;
    for (;;) {
        v1 = v4 + v5;
        if (*(uint64_u *)((void *)v1 + 8) == a2) break;
        v5 = v5 + 720;
        if (__builtin_expect(!!(v3 == v5), 1)) {
            return 0xffffffff;
        }
    }
    return v1->f0x0_32;
}

void *sub_1459a0ec0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1459a0ec0_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2->f0x8_64 == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            v2 = NULL;
            break;
        }
    }
    return (void *)v2;
}
