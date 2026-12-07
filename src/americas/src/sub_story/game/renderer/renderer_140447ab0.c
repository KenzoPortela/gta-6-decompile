#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f718f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71960.h"
#include "americas/src/sub_story/game/audio/audio_142428790.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int32_t sub_140447ab0(struct class_1461dc790 *a1, struct s_140447ab0_1 *a2)
{
    uint64_t rbp;
    struct s_140447ab0_32 *v1;
    struct s_140447ab0_33 *v2;
    struct s_140447ab0_34 *v3;
    struct s_140447ab0_35 *v4;
    void *v5, *v12, *v13;
    uint8_t v6, v15, v17;
    uint32_t v7, v9, v10, v11, v14, v16;
    struct s_140447ab0_36 *v8;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140447ab0_32 *)a1->f0x40_64;
    v2 = (struct s_140447ab0_33 *)sub_144f3d090(v1->f0x290_64);
    if (v2 == NULL) {
        v3 = (struct s_140447ab0_34 *)v1->f0x3c8_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_140447ab0_35 *)v3->f0x40_64;
            if (v4 == NULL) {
                v2 = (struct s_140447ab0_33 *)v3->f0x60_64;
            } else {
                v5 = (void *)v4->f0x348_64;
                if (v5 == NULL) {
                    v2 = (struct s_140447ab0_33 *)v3->f0x60_64;
                } else {
                    v2 = (struct s_140447ab0_33 *)VCALL(v5, 11)(v5);
                    if (v2 == NULL) {
                        v2 = (struct s_140447ab0_33 *)v3->f0x60_64;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141f718f0(v1) == 0) {
        v6 = 0;
    } else {
        v7 = a2->f0x30_32;
        v6 = 1;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe940;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) <= 0x1ffff) {
                v11 = v8->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + v9 * v8->f0x8_32;
                        if (*(int32_u *)(v13 + 4512) >= 1) {
                            if ((*(uint8_t *)(v13 + 4555) & 2) != 0) {
                                v14 = *(uint32_u *)(v13 + 824);
                                v6 = *(int32_u *)((v14 < *(uint16_u *)(v13 + 816) ? (uint64_t)v14 * 20 + *(uint64_u *)(v13 + 808) : 0) + 12) > 0;
                            } else {
                                v6 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_142428790(a1, a2);
    if ((uint8_t)sub_140881410(a1, a2) == 0) {
        return 0;
    }
    a2->f0xd0_32 = (uint32_t)sub_141f71960(v1);
    VCALL(v1, 25)(v1, &local_48);
    *(uint128_t *)a2 = local_48;
    v15 = (int32_t)a2->f0xdc_32 > 0;
    v16 = (rbp & 0xffffffffffffff00) | v15;
    if ((uint8_t)sub_140a77d80(a2->f0x30_32) == 0) {
        return v16;
    }
    if (sub_144da31b0((void *)a1 + 376) == 0) {
        return v16;
    }
    v17 = (v2 != NULL) & (a2->f0xd0_32 != 0);
    if ((v6 & v17) != 1) {
        return (__clobbered_rcx & 0xffffffffffffff00) | (~v17 & v15);
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0 || (*(uint8_t *)&g_1475a1d24 == 0 && *(uint8_t *)&g_149e2ff10 != 1)) {
        return v16;
    }
    return 0;
}
