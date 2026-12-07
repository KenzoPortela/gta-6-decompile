#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e0b0.h"
#include "americas/src/sub_story/game/peds/peds_14598e940.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60d60.h"

void sub_14598e730(struct class_1463339b0 *a1, struct s_14598e730_1 *a2)
{
    struct class_146333980 *v1;
    uint32_t v2, v4, v6, v8, v11;
    struct s_14581e230_1 *v3;
    uint8_t v5;
    struct s_14581e230_0 *v7;
    uint64_t v9;
    struct s_140264ac0_0 *v10;
    struct s_14598e730_33 *v12;
    struct s_14598e730_32 *v13;
    struct s_141c95ee0_1 *v14;
    struct s_141c95ee0_0 *v15;
    struct s_141c95ee0_0 *v16;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 2) == 0) {
            local_50 = 0;
            sub_141c96600(a1, local_48, &local_50);
            v2 = v1->f0xb4_32;
            if (v2 != 0) {
                v3 = (struct s_14581e230_1 *)local_50;
                v4 = 0;
                v5 = 0;
                v6 = v2;
                do {
                    v7 = (struct s_14581e230_0 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v4);
                    if (v7 != NULL) {
                        v5 = v5 | (uint8_t)sub_14581e2a0(v7);
                        sub_14581e230(v7, v3);
                        v6 = v1->f0xb4_32;
                    }
                    v8 = v4 + 1;
                    v4 = v8;
                } while (v4 < v6);
                if ((v5 & 1) != 0) {
                    v9 = sub_144e6ea40(a2->f0x9c_32);
                    if (v9 != 0) {
                        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
                        local_51 = 1;
                        sub_140264ac0(v10, 0x3dd183d1, &local_51, 30);
                    }
                }
            }
        }
    }
    v11 = a1->f0x324_32;
    if ((v11 >> 11) & 1) {
        a1->f0x324_32 = v11 & 0xfffff7ff;
        v12 = (struct s_14598e730_33 *)sub_144e63d10(a2->f0x9c_32);
        if (v12 != NULL) {
            v12->f0x904_32 = 0;
        }
    }
    sub_14598e8e0(a1);
    v13 = (struct s_14598e730_32 *)a1->f0x350_64;
    if (v13 != NULL && v13->f0x1b0_32 != 0) {
        sub_14598e940(((struct s_14598e940_0 *)(v13)));
    }
    v14 = (struct s_141c95ee0_1 *)a1->f0x328_64;
    if (v14 == NULL) {
        sub_145a60d60(a1, 0);
        sub_144ecf9b0(); return;
    }
    v15 = (struct s_141c95ee0_0 *)sub_14196e770(a1, 0);
    if (v15 != NULL) {
        sub_141c95ee0(v15, v14, -1.0f);
    }
    v16 = (struct s_141c95ee0_0 *)sub_14196e770(a1, 1);
    if (v16 != NULL) {
        sub_141c95ee0(v16, v14, -1.0f);
    }
    sub_145a60d60(a1, 0);
    sub_144ecf9b0(); return;
}

void sub_14598e8e0(struct class_1463339b0 *a1)
{
    struct s_14598e8e0_32 *v1;
    struct s_14598e8e0_33 *v2;

    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)));
    v1 = (struct s_14598e8e0_32 *)sub_14196e770(a1, 0);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141a2fbc0)(v1->f0x28_64, 0);
    }
    v2 = (struct s_14598e8e0_33 *)sub_14196e770(a1, 1);
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141a2fbc0)(v2->f0x28_64, 1); return;
    }
    return;
}
