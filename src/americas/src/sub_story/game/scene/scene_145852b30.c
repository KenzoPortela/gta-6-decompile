#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145852b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14040.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_145852b30(struct s_145852b30_0 *a1, uint64_t a2)
{
    struct s_145852b30_32 *v1;
    uint32_t v2, v7, v13;
    struct s_145852b30_33 *v3;
    uint8_t v4, v5, v11;
    uint64_t v6, v9, v15;
    struct s_145852b30_34 *v8;
    bool v10;
    struct s_145852b30_35 *v12;
    struct s_145852b30_36 *v14;
    uint32_t local_44;

    v1 = (struct s_145852b30_32 *)a1->f0x20_64;
    if ((uint8_t)sub_140512e20(v1->f0x5c_32) == 0) {
        if (a2 != 0) {
            return 1;
        }
        v2 = a1->f0x9c_32;
        v3 = (struct s_145852b30_33 *)sub_144eb3750(v2);
        if (v3 == NULL) {
            v4 = (uint8_t)sub_145852d10(v2, 0);
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3->f0x9c_32;
            v8 = (struct s_145852b30_34 *)sub_144fc04a0(v7);
            if (v8 != NULL) {
                sub_140019da0(v8->f0x14_32, &local_44);
                v6 = sub_140c5f790(local_44);
            } else {
                v6 = 0;
            }
            v4 = (uint8_t)sub_145852d10(v2, v3);
            v5 = (uint8_t)sub_144e72580(v7);
        }
        v9 = sub_144fe39f0(v2);
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (*(uint8_t *)(v9 + 97) & 8) >> 3;
        }
        v12 = (struct s_145852b30_35 *)sub_144eb3780(v2);
        if (((v5 ^ 1) | (v12 == NULL)) == 0) {
            if (v12->f0x41_8 != 0) {
                return 29;
            }
        }
        if ((v4 | v11) == 1) {
            return (uint8_t)(a1->f0xfa_8 - 7) < 2 ? (uint32_t)27 : 10;
        }
        if (!v10) {
            if ((*(uint8_t *)(v9 + 96) & 2) != 0) {
                return ((uint32_t)((uint8_t)(a1->f0xfa_8 - 7) < 2) << 4) | 9;
            }
        }
        if (v6 == 0) {
            if ((uint8_t)sub_14506c670(v1, v2) == 0) {
                return 1;
            }
        } else {
            v13 = *(uint32_u *)v6;
            if (v13 == 1) {
                return (uint8_t)(a1->f0xfa_8 - 7) < 2 ? (uint32_t)27 : 10;
            }
            if ((uint8_t)sub_14506c670(v1, v2) == 0 && v13 != 0) {
                return 1;
            }
        }
        v14 = (struct s_145852b30_36 *)sub_140649910(v2);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = v14->f0x1acc_32;
        }
        return sub_142e14040(v15);
    }
    return 16;
}

int8_t sub_145852d10(uint32_t a1, struct s_145852d10_1 *a2)
{
    struct s_145852d10_32 *v1;
    struct s_145852d10_33 *v2;
    struct s_145852d10_34 *v3;

    if (a2 != NULL) {
        v1 = (struct s_145852d10_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v1 != NULL && (v1->f0xe48_8 & 0x40) != 0) {
            return 1;
        }
    }
    v2 = (struct s_145852d10_33 *)sub_144fe39f0(a1);
    if (v2 != NULL) {
        v3 = (struct s_145852d10_34 *)sub_144eb7510(v2->f0x78_64, 497);
        if (v3 != NULL) {
            return (v3->f0x90f_8 & 4) >> 2;
        }
    }
    return 0;
}
