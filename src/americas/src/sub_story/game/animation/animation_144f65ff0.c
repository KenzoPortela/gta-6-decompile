#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f65ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/task/ai_142671ef0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_144f65ff0(struct s_144f65ff0_0 *a1, struct s_144f65ff0_1 *a2)
{
    uint32_t v1, v8, v10;
    struct s_144f65ff0_32 *v2;
    uint8_t v3, v4, v6, v7;
    struct s_144f65ff0_33 *v5;
    void *v9, *v11, *v12;
    uint8_t local_33[2];
    uint8_t local_31;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f65ff0_32 *)sub_1450ed6c0(v1);
    *(uint16_u *)local_33 = 0;
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        if ((a1->f0xfa_8 & 0xfe) != 12) {
            sub_144f66130(v2, sub_142671ef0, local_33);
            v3 = *(uint8_t *)&local_33[1];
            v4 = *(uint8_t *)local_33;
        } else {
            v5 = (struct s_144f65ff0_33 *)sub_144faf160(v1);
            if (v5 == NULL) {
                sub_144f66130(v2, sub_142671ef0, local_33);
                v3 = *(uint8_t *)&local_33[1];
                v4 = *(uint8_t *)local_33;
            } else {
                v6 = v5->f0xb7_8;
                v3 = v6;
                *(uint8_t *)&local_33[1] = v6;
                if (v6 == 0) {
                    sub_144f66130(v2, sub_142671ef0, local_33);
                    v3 = *(uint8_t *)&local_33[1];
                    v4 = *(uint8_t *)local_33;
                } else {
                    v4 = 0;
                }
            }
        }
    } else {
        sub_144f66130(v2, sub_142671ef0, local_33);
        v3 = *(uint8_t *)&local_33[1];
        v4 = *(uint8_t *)local_33;
    }
    v7 = v3 | v4;
    *(uint8_t *)&local_33[1] = v7;
    if (v7 != 0) {
        v8 = a2->f0x4_32;
        if (v8 != a2->f0x0_32) {
            v9 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v8 + 1;
            if (v9 != NULL) {
                *(uint32_u *)(v9 + ((uint64_t)v8 << 3)) = 0x1ffff;
            }
            v10 = a1->f0x9c_32;
            v11 = v9 + ((uint64_t)v8 << 3);
            *(uint32_u *)v11 = v10;
            if (__builtin_expect(!!((v4 & 1) == 0 && v2->f0x14c_8 != 0 && v2->f0x10_64 == 0), 0)) {
                v12 = (void *)sub_144d9fa40(v10);
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    v4 = 0;
                } else {
                    sub_144f97b70(v12, &local_31);
                    v4 = local_31 < 2;
                }
                *(uint8_t *)local_33 = v4;
            }
            if ((v4 & 1) == 0) {
                *(uint8_t *)(v11 + 4) = 0;
                return;
            }
            *(uint8_t *)(v11 + 4) = 1;
        }
    }
    if (sub_144de6230(a1->f0x9c_32) != 0) {
        return;
    }
    sub_144f1b5f0(a1, 0);
    return;
}

int32_t sub_144f66130(struct s_144f66130_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    struct s_144f66130_32 *v1;
    uint64_t v2;
    struct s_144f66130_33 *v3;

    for (;;) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2))(a1, a3)   == 0) {
            rbp = 0;
            return rbp;
        }
        v1 = (struct s_144f66130_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = sub_1450ed6c0(v1->f0x9c_32);
            if (v2 != 0) {
                if ((uint8_t)sub_144f66130(v2, a2, a3)   == 0) {
                    rbp = 0;
                    return rbp;
                }
            }
        }
        v3 = (struct s_144f66130_33 *)a1->f0x20_64;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v3 == NULL) break;
        a1 = (struct s_144f66130_0 *)sub_1450ed6c0(v3->f0x9c_32);
        if (a1 == NULL) break;
    }
    return rbp;
}
