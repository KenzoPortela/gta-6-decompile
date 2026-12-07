#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c8b50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1402603d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9000.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4bc0.h"

uint64_t class_14662d490::vf2()
{
    sub_1409c8d80(this);
    sub_1409c8b80(this);
    sub_1409c8c20(this);
    return sub_140392ca0(((struct class_1461d96f0 *)(((char *)((void *)this)) + 112)));
}

void sub_1409c8b80(struct class_14662d490 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_24[20];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = ((uint64_t)(sub_144ec34b0(v1)));
    if (v2 == 0) {
        return;
    }
    if ((uint32_t)sub_144ec34a0(((void *)(v2 + 48)), 25) != 1) {
        return;
    }
    if (a1->f0x44d_8 == 1 && a1->f0x447_8 == 1) {
        if ((uint8_t)sub_140260400(((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 25)))) != 0) {
            v3 = ((char *)((void *)a1)) + 112;
            sub_1456e4ba0(((struct s_1401773e0_0 *)(local_24)), 2, a1->f0x498_32, 1);
            sub_1456e4bc0(v3, ((struct s_140003340_34 *)(local_24)), 1);
        }
    }
    return;
}

void sub_1409c8c20(struct class_14662d490 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    struct s_1409c8c20_33 *v3;
    uint64_t v5;
    struct s_1409c8c20_34 *v6;

    if (a1->f0x44d_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (void *)sub_144ec34b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1409c8c20_33 *)a1->f0x240_64;
    v4 = ((char *)(v2)) + 48;
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_1409c8c20_34 *)v3->f0x360_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x8_32;
        }
    }
    sub_1451245a0(v4, 21, v5);
    sub_1451245a0(v4, 22, a1->f0x250_32);
    sub_1451245a0(v4, 23, a1->f0x270_32);
    sub_1451245a0(v4, 24, a1->f0x27c_32);
    sub_144ec35f0(v2, 26, a1->f0x281_8);
    sub_1451245a0(v4, 25, a1->f0x284_32);
    sub_1451245a0(v4, 26, a1->f0x290_32);
    sub_1451245a0(v4, 30, a1->f0x2b0_32);
    sub_1451245a0(v4, 31, a1->f0x2bc_32);
    sub_1451245a0(v4, 32, a1->f0x2c4_32);
    sub_1451245a0(v4, 33, a1->f0x2d0_32);
    sub_144ec35f0(v2, 28, a1->f0x445_8); return;
}

void sub_1409c8d80(struct class_14662d490 *a1)
{
    struct s_1409519a0_0 *v1;
    uint128_t v2;
    struct s_1409c8d80_32 *v3;
    uint32_t v4, v12;
    uint64_t v5;
    void *v6, *v11;
    struct s_1409c8d80_37 *v7;
    struct s_1409c8d80_38 *v8;
    float v9;
    bool v10;
    struct s_1409c8d80_36 *v13;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    if (sub_1409c9000(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)))))) == 0) {
        v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1168)));
        if (v1 != NULL) {
            sub_1409519a0(v1, 1, 0x7585d45d); return;
        }
    } else {
        ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1->f0x40_64,   &v2);
        v3 = (struct s_1409c8d80_32 *)a1->f0x40_64;
        if (v3->f0x33c_32 != 5) {
            v4 = *(uint32_u *)(sub_144da3240(v3) + 156);
            v5 = sub_1451a38f0(v4);
            if (as_f32((uint32_t)v2) > 0.0f) {
                if ((uint8_t)v5 == 0) {
                    v6 = ((char *)((void *)a1)) + 1168;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                        v7 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
                        *(uint8_t *)&local_5e[22] = 0;
                        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
                        sub_1451fcd00(((struct s_1407e85d0_32 *)(v7->f0xc70_64)), v7->f0xc7c_32, ((struct s_140196350_32 *)(&local_3e0)), 0x37ce14e5);
                        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, ((struct s_140094bc0_1 *)(v6)), ((uint64_t)(local_3d8)), 1);
                        sub_144de1380(local_5e);
                    }
                    v8 = (struct s_1409c8d80_38 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                    if (v8 != NULL) {
                        v9 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
                        sub_144e63040(((void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                    }
                }
            }
        }
        v10 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || v10) {
            return;
        }
        v11 = ((char *)((void *)a1)) + 1168;
        if (sub_144da31b0(((struct s_140837590_37 *)(v11))) != 0) {
            v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((*(uint8_t *)(((char *)(sub_144db7a10(v12))) + 546) & 1) == 0) {
                v13 = (struct s_1409c8d80_36 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                sub_144e63040(((void *)(v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), -100.0f);
            }
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v11))))), 1, 0x7585d45d);
        }
    }
    return;
}
