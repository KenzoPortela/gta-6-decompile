#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/setHeadingRotation.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/physics/physics_1409e4390.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"
#include "americas/src/sub_story/game/stats/stats_1417ca210.h"
#include "americas/src/sub_story/game/script/script_141b467b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b4b0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t class_14630e940::vf14(struct s_14052fe70_1 *a2)
{
    struct s_1406237a0_32 *v1;
    uint32_t v2, v9, v10, v11, v13;
    struct s_1406237a0_33 *v3;
    struct s_1406237a0_34 *v4;
    uint128_t v5, v8;
    uint16_t v6;
    uint64_t v7, v14;
    uint8_t v12, v15;
    uint8_t local_88[16];
    uint32_t local_78;

    v1 = (struct s_1406237a0_32 *)a2->f0x18_64;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 - 5 >= 0xfffffffe), 1)) {
        return 2;
    }
    v3 = (struct s_1406237a0_33 *)sub_140420340(((void *)(a2->f0x0_64)));
    v4 = (struct s_1406237a0_34 *)a2->f0x10_64;
    if (this->f0x8_32 == 0) {
        if (a2->f0x27_8 == 1) {
            sub_14052faa0(v4, ((uint64_t)a2 & 0xffffffffffff0000) | 3);
        }
    } else {
        if (__builtin_expect(!!(v2 > 1), 0)) {
            v5 = 0;
        } else {
            v6 = v3->f0x56_16;
            sub_14068d8a0(local_88);
            v7 = VCALL(v1, 0)(v1, local_88,   &v8);
            if (v6 == -360) {
                v5 = 0;
            } else if ((uint8_t)v7 == 0) {
                v5 = 0;
            } else {
                v5 = insert128(v8, as_u32((float)-(int32_t)v6 + v1->f0x14_f32), 0, 32);
            }
        }
        v9 = this->f0x8_32;
        if (((uint8_t)v9 & 5) != 0) {
            if (((uint8_t)v9 & 2) != 0) {
                v5 = 0;
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_88))->ctor();
            *(ptr_u *)local_88 = (void *)&g_14658ff50;
            if (v9 != 1) {
                v10 = *(uint32_u *)&g_14999a940;
            } else {
                sub_142a4b580(&local_78, v3->f0x40_32);
                v10 = local_78;
            }
            if (v10 != 0xd0a72564) {
                v11 = this->f0xc_32 + v10;
                sub_14052fbe0(v4->f0x0_32, ((void *)(v4->f0x8_64)), ((struct class_14658ff50 *)(&local_78)), 3);
                sub_14052fcd0(((struct s_14052fd40_0 *)(local_88)), ((struct s_14052fd10_1 *)(&local_78)));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->dtor();
                if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_88))) != 0) {
                    if ((uint8_t)sub_1417ca210(v4->f0x0_32, ((void *)(v4->f0x8_64)), 3, v11) == 0) goto L_b27;
                }
                v12 = this->f0xc_32 != 0;
                sub_141b467b0(v4, a2, v10, ((uint64_t)("heading")), 3, 3, v12);
                sub_14052fbe0(v4->f0x0_32, ((void *)(v4->f0x8_64)), ((struct class_14658ff50 *)(&local_78)), 3);
                sub_14052fcd0(((struct s_14052fd40_0 *)(local_88)), ((struct s_14052fd10_1 *)(&local_78)));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->dtor();
                if (((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_88))) & v12) != 1) {
                    sub_1417ca210(v4->f0x0_32, ((void *)(v4->f0x8_64)), 3, v11);
                } else {
                    sub_140ad63c0(this->f0xc_32, &local_78);
                    sub_1406c5220(((struct s_14052fd40_0 *)(local_88)), local_78);
                    sub_1417ca210(v4->f0x0_32, ((void *)(v4->f0x8_64)), 3, v11);
                }
            L_b27:
                v13 = this->f0x8_32 & 4;
                v14 = ((uint64_t)(v13 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v13 >> 2) | (*(uint8_t *)(a2->f0x18_64 + 8) == 4));
                sub_140623ab0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_88[8])));
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_88[8])), v14);
            } else {
                sub_14052fbe0(v4->f0x0_32, ((void *)(v4->f0x8_64)), ((struct class_14658ff50 *)(&local_78)), 5);
                sub_14052fcd0(((struct s_14052fd40_0 *)(local_88)), ((struct s_14052fd10_1 *)(&local_78)));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->dtor();
                if ((uint8_t)sub_1409e4610(((struct s_14052fd40_0 *)(local_88)), ((uint64_t)("setHeadingRotation"))) != 0) {
                    sub_1409e4390(((struct s_14052fd40_0 *)(local_88)), v5);
                    sub_1409e4590(((struct s_14052fd40_0 *)(local_88)), 0);
                }
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_88))->dtor();
            v15 = this->f0x8_32;
        } else {
            v15 = v9;
        }
        sub_140623aa0(((struct s_14052fd70_32 *)(v4->f0x18_64)));
    }
    return 2;
}

void sub_140623aa0(struct s_144e36e50_0 *a1)
{
    sub_140623ab0(a1); return;
}

void sub_140623ab0(struct s_144e36e50_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144e36e50(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1); return;
}
