#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be6c20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/script/script_142aff5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141be6c20(struct s_141be6c20_0 *a1, void *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v8;
    void *v4, *v6, *v7, *v9, *v11, *v12;
    uint64_t v5, v10, v13;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x20_64;
        v5 = v2;
        v6 = v4 + v5 * 48;
        v7 = v6 + 16;
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v7, (uint128_t)*(uint64_u *)a2)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v8 = v3 - 1;
            if (v8 != v2) {
                v9 = v4 + (uint64_t)v8 * 48;
                *(uint128_u *)v6 = *(uint128_u *)v9;
                *(uint64_u *)v7 = *(uint64_u *)(v9 + 16);
                *(uint64_u *)(v6 + 24) = *(uint64_u *)(v9 + 24);
                sub_141be6d10(v6 + 32, v9 + 32);
                v10 = a1->f0x1c_32 - 1;
                v5 = v10;
                v4 = (void *)a1->f0x20_64;
            } else {
                v10 = v8;
            }
            a1->f0x1c_32 = v5;
            v11 = v4 + v10 * 48;
            sub_14174b070(v11 + 32);
            v12 = v11 + 40;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
            v3 = a1->f0x1c_32;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < v3);
    return;
}

struct s_141be6d10_0 *sub_141be6d10(struct s_141be6d10_0 *a1, struct s_141be6d10_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v8;
    void *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14174b070(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) == 1) {
        v3 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
            v7 = 0;
            do {
                *(uint64_u *)(v5 + v7) = 0x8080808080808080;
                *(uint64_u *)(v5 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 144;
            } while (v6 != v7);
        }
        sub_142aff5e0(a1, a2);
    } else {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}
