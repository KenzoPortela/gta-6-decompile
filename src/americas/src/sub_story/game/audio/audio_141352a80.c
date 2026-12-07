#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141352a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t class_1464a2fb0__vf75(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v8;
    struct s_141352a80_32 *v2;
    struct s_141352a80_33 *v4;
    struct s_14014da20_0 *v6;
    struct s_140e8d610_0 *v7;
    struct s_141352a80_38 *v9;
    struct s_141352a80_34 *v10;
    struct s_141352a80_35 *v11;
    struct s_141352a80_36 *v12;
    struct s_141352a80_37 *v13;
    struct s_141352a80_39 *v14;
    uint128_t local_38;
    uint8_t local_28[16];

    if ((uint8_t)sub_141352bb0(*(uint64_u *)a2) != 0) {
        v1 = 642;
    } else {
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x9c_32;
        v4 = (struct s_141352a80_33 *)sub_144da6540(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v6 = (struct s_14014da20_0 *)v4->f0x10e8_64;
            if (v6 == NULL) {
                v5 = v3;
            } else {
                v7 = (struct s_140e8d610_0 *)sub_14501bb00(v6, 0, 0);
                v2 = *(ptr_u *)a2;
                v8 = v2->f0x9c_32;
                if (v7 != NULL) {
                    v9 = (struct s_141352a80_38 *)sub_145226dc0(v8);
                    if (v9 != NULL) {
                        if ((uint8_t)sub_1439a4d80(v9->f0x8_64, v9->f0x680_32, v7) != 0) {
                            v5 = v8;
                            goto L_b4;
                        }
                    }
                    if ((uint8_t)sub_140e8d610(v7) == 0) {
                        return 184;
                    }
                    v5 = v8;
                } else {
                    v5 = v8;
                }
            }
        }
    L_b4:
        v10 = (struct s_141352a80_34 *)sub_144da6540(v5);
        if (v10 == NULL) {
            return 1;
        }
        v11 = (struct s_141352a80_35 *)v10->f0x10c0_64;
        if (v11 == NULL) {
            return 1;
        }
        v12 = (struct s_141352a80_36 *)v11->f0x10_64;
        if (v12 == NULL) {
            return 1;
        }
        v13 = (struct s_141352a80_37 *)sub_145069ef0(v12->f0x18_64);
        if (v13 == NULL) {
            return 1;
        }
        if (v13->f0xd8_8 != 1) {
            return 1;
        }
        v14 = (struct s_141352a80_39 *)v13->f0xb0_64;
        if (v14 != NULL && v14->f0x80_8 == 1) {
            local_38 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_38, local_28);
            if ((uint8_t)sub_14361afe0(v13, local_28, 0.0)   == 0) {
                return 930;
            }
        }
        v1 = 1;
    }
    return v1;
}

int32_t sub_141352bb0(struct s_141352bb0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_13[2];

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v1 = sub_140c042d0(local_13, sub_144e6e9f0(v1));
        if (*(uint8_t *)&local_13[1] == 1) {
            v2 = sub_1406ceb60(a1->f0x9c_32);
            return v2;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
