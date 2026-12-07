#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362ed70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_1426f6860.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14362ed70(struct s_14362ed70_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14362ed70_32 *v1, *v6, *v12, *v13;
    struct s_14362ed70_33 *v2;
    uint64_t v3, v10;
    struct s_14362ed70_34 *v4;
    uint32_t v5, v8;
    struct s_14362ed70_35 *v7;
    int16_t v9;
    void *v11;
    uint8_t local_a8[107];

    v1 = (struct s_14362ed70_32 *)a1->f0x0_64;
    v2 = (struct s_14362ed70_33 *)a1->f0x8_64;
    if (a3 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v1->f0x8_32 = v3;
    v6 = (struct s_14362ed70_32 *)a1->f0x0_64;
    v6->f0x0_64 = 0xffffffff00000001;
    v7 = (struct s_14362ed70_35 *)v2->f0x0_64;
    v8 = *(uint32_u *)(v6->f0x10_64 + 8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7, v3)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v7, 21)(v7))), ((struct s_14002cac0_1 *)(local_a8)), v8);
        if (*(uint8_t *)local_a8 != 0) {
            v9 = *(uint16_u *)&local_a8[4];
            if (v9 >= 0) {
                v10 = v2->f0x0_64;
                *(uint8_t *)&local_a8[106] = 0;
                *(uint64_u *)local_a8 = v10;
                *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
                *(uint128_t *)&local_a8[32] = 0;
                *(uint64_u *)&local_a8[48] = 0;
                *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
                *(uint128_t *)&local_a8[64] = 0;
                *(uint64_u *)&local_a8[80] = 0;
                *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
                *(uint16_u *)&local_a8[104] = 0;
                *(uint32_u *)&local_a8[20] = 0xffffffff;
                *(uint64_u *)&local_a8[96] = 0;
                *(uint32_u *)&local_a8[16] = v9;
                sub_1412854e0(a3, local_a8);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v2->f0x0_64 + 156)) == 0) {
        return;
    }
    if (v2->f0x3c_32 == 0) {
        v11 = ((char *)((void *)v2)) + 56;
        sub_144f16940(v11, local_a8);
        if ((~*(uint32_u *)local_a8 & 0xfffffff) != 0) {
            if ((uint8_t)sub_144e7ac10(v11) != 0) {
                v12 = (struct s_14362ed70_32 *)a1->f0x0_64;
                sub_14362ef20(v2, ((struct s_1400016d0_33 *)(v2->f0x0_64)), v12->f0x8c_32, v12->f0x90_32, a3);
                v13 = (struct s_14362ed70_32 *)a1->f0x0_64;
                sub_14362f040(((struct s_1400016d0_33 *)(v2->f0x0_64)), v13->f0x0_32, v13->f0x8c_32); return;
            }
        }
    }
    return;
}

void sub_14362ef20(struct s_14362ef20_0 *a1, struct s_144ef3fe0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144ef3fe0_0 *v1;
    uint128_t v2, v3;
    struct s_14362ef20_32 *v4;
    v256_t v5;
    uint64_t v6, v7;
    uint8_t local_98[32];
    uint128_t local_78;
    uint8_t local_68[56];

    if (((a4 == 0) | (a3 == 0)) != 0) {
        return;
    }
    if (a1->f0x3c_32 == 0) {
        v1 = (struct s_144ef3fe0_0 *)a5;
        *(uint128_t *)local_68 = 0;
        local_78 = 0;
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(local_68)), 2);
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_78)), 2);
        v2 = *(uint128_t *)local_68;
        v3 = local_78;
        *(uint32_u *)&local_68[24] = 0;
        *(uint32_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[48] = 7;
        *(uint128_t *)local_98 = v2;
        *(uint128_t *)&local_98[16] = v3;
        v4 = (struct s_14362ef20_32 *)sub_144f97130(56);
        v5 = *(v256_u *)local_98;
        *(ptr_u *)&local_68[40] = v4;
        *(v256_u *)v4 = v5;
        v4->f0x20_32 = a3;
        v4->f0x28_32 = 0;
        v4->f0x30_32 = 0;
        sub_1400709b0(v4, 56);
        a1->f0x3c_32 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_143dec100)(a4);
        v6 = *(uint64_u *)&local_68[40];
        if (v6 != 0) {
            sub_141626580(((void *)(v6)));
            v7 = *(uint64_u *)&local_68[40];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    return;
}

void sub_14362f040(struct s_14362f040_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[168];

    if (((a1 == NULL) | (a3 == 0) | (a2 != 1)) == 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622bed0 *)((struct class_14622bed0 *)local_c0))->ctor(a3);
            v1->vt->vf1(v1, local_c0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
        }
    }
    return;
}
