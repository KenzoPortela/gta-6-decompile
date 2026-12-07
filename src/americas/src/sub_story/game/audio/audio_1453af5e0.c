#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453af5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_140737870.h"
#include "americas/src/sub_story/game/camera/camera_140737ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453af7f0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/scene/scene_1453afbe0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1453af5e0(struct class_1465add40 *a1, struct s_1453af5e0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v10;
    uint8_t v2, v6, v9;
    struct s_1452dfd90_0 *v7;
    float v8;

    sub_1453af8b0((void *)a1 + 208, a2);
    if (*(uint8_t *)(a1->f0x260_64 + 24) == 1) {
        v1 = sub_1451d8c80();
        if ((uint8_t)v1 != 0) {
            v2 = a1->f0x25e_8;
            goto L_b10;
        }
    }
    v3 = (uint64_t)a1->vt->vf12;
    if (v3 != (uint64_t)sub_140004380) {
        if (v3 == (uint64_t)class_1465add40__vf12) {
            class_1465add40__vf12(a1, a2);
        } else {
            ((fn_t)v3)(a1, a2);
        }
    }
    v4 = (uint64_t)a1->vt->vf13;
    if (v4 != (uint64_t)class_1465adee0__vf13) {
        ((fn_t)v4)(a1);
    } else {
        class_1465adee0__vf13((struct class_1465adee0 *)a1);
    }
    v5 = (uint64_t)a1->vt->vf14;
    if (v5 != (uint64_t)class_1465adee0__vf14) {
        if (v5 != (uint64_t)class_1465add40__vf14) {
            if (v5 != (uint64_t)class_1465ae1d0__vf14) {
                ((fn_t)v5)(a1);
            } else {
                class_1465ae1d0__vf14((struct class_1465ae1d0 *)a1);
            }
        } else {
            class_1465add40__vf14(a1);
        }
    } else {
        class_1465adee0__vf14((struct class_1465adee0 *)a1);
    }
    v6 = a1->f0x25d_8;
    a1->f0x25e_8 = v6;
    a1->f0x25d_8 = 0;
    v2 = v6;
L_b10:
    if ((v2 & 1) != 0 || a1->f0x258_32 == 3) {
        if (a1->f0x238_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v7 = (struct s_1452dfd90_0 *)a1->f0x238_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, (void *)a1 + 568);
            }
            a1->f0x238_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    } else {
        v8 = a2->f0x5c_f32;
        sub_1453af8b0(a2, (void *)a1 + 384);
        v9 = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf16)(a1);
        if (v9 != 0) {
            if (v8 >= 0.0f) {
                sub_14546b690((void *)a1 + 568, a1->f0x230_64);
                v10 = (uint64_t)a1->vt->vf15;
                if (v10 != (uint64_t)sub_144e89130) {
                    ((fn_t)v10)(a1); return;
                }
                return;
            }
        }
        if (v9 != 0) {
            sub_14546b690((void *)a1 + 568, a1->f0x230_64);
        } else {
            a2->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), (uint128_t)as_u32(v8), u128(0x3f8000003f800000, 0x3f8000003f800000));
            sub_14546b690((void *)a1 + 568, a1->f0x230_64);
        }
    }
    v10 = (uint64_t)a1->vt->vf15;
    if (v10 != (uint64_t)sub_144e89130) {
        ((fn_t)v10)(a1); return;
    }
    return;
}
