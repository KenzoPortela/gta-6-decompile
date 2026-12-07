#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417daff0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

void sub_1417daff0(struct s_1417daff0_0 *a1, struct s_1417daff0_1 *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    void *v4;

    a1->f0xa0_64 = (uint64_t)a2;
    if (a2->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x90_32;
            a1->f0x90_32 = v3 + 1;
            v4 = (void *)a1 + (int64_t)v3 * 72;
            sub_1417db070(v4, a1);
            *(uint64_u *)(v4 + 48) = *(uint64_u *)a1->f0xa0_64 + v1;
            sub_1417db0a0(v4);
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < *(uint16_u *)(a1->f0xa0_64 + 8));
    }
    return;
}

void sub_1417db070(struct s_1417db070_0 *a1, void *a2)
{
    sub_140a22250(a1, a1);
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x40_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return;
}

void sub_1417db0a0(struct s_1417db0a0_0 *a1)
{
    struct s_1417db0a0_33 *v1;
    uint8_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v5, v7;

    v1 = *(ptr_u *)(sub_1417db130(a1->f0x28_64) + 272);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_8;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
    v5 = 0;
    do {
        if (v3 == NULL) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v3;
            if (*(uint8_t *)v6 == 0) {
                v6 = NULL;
            }
        }
        v7 = sub_140115aa0(v6, 0);
        v8 = (void *)v1 + v5;
        if ((uint32_t)v7 == *(uint32_u *)(v8 + 8)) {
            a1->f0x38_32 = *(uint32_u *)(v8 + 12);
            a1->f0x3c_32 = *(uint32_u *)(v8 + 16);
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    return;
}

void *sub_1417db130(struct s_1417db130_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x98_64;
}
