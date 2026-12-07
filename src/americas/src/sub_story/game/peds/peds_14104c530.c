#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14104c530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/scene/scene_1439c5fe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

int32_t sub_14104c530(struct s_14104c530_0 *a1)
{
    uint64_t v1, v2, v6, v10;
    void *v3, *v4;
    uint32_t v5, v9, v14, v16;
    struct s_14104c530_32 *v7;
    struct s_14104c530_33 *v8;
    struct s_14104c530_34 *v11;
    struct s_14104c530_35 *v12;
    struct s_14104c530_36 *v13;
    struct s_14399c030_0 *v15;
    struct s_14104c530_37 *v17;
    struct s_144f3ea40_0 *v18;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x8_64;
    v2 = sub_14104c720(v1);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = v3 + 156;
    v5 = *(uint32_u *)v4;
    v6 = sub_1450bd950(v5);
    if (v6 != 0) {
        if (*(int8_t *)(v6 + 16) < 0 || (*(uint8_t *)(v6 + 8532) & 4) != 0) {
            return 6;
        }
    }
    v7 = (struct s_14104c530_32 *)sub_144ef6310(v5);
    if (v7 != NULL) {
        v8 = (struct s_14104c530_33 *)sub_144fce000(v7->f0x14_32);
        if (v8 != NULL) {
            v9 = v8->f0x84_32;
            if (v9 != 5) {
                if (v9 != 3) {
                    return 3;
                }
            }
        }
    }
    v10 = sub_144ef6280(v5);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 68) & 2) != 0 || (*(uint8_t *)(v10 + 208) & 2) != 0) goto L_14104c615;
    }
    if ((*(uint32_u *)(v3 + 232) & 0x380000) == 0x180000) {
        v11 = (struct s_14104c530_34 *)sub_145451dc0(a1);
        if (v11->f0x344_32 != 0) {
            return 8;
        }
        if ((v11->f0x450_8 & 0x20) != 0) {
            return 8;
        }
        v12 = (struct s_14104c530_35 *)a1->f0x1b80_64;
        if (v12 != NULL && (v12->f0x18_8 & 1) != 0) {
            return 9;
        }
    }
L_14104c615:
    v13 = (struct s_14104c530_36 *)sub_145451d80(a1);
    if (v13 == NULL || (v13->f0x33_8 & 1) == 0) {
        if ((uint8_t)sub_1450a0e20(v3, 0) != 0) {
            v2 = 4;
        } else {
            local_41 = 0;
            v14 = *(uint32_u *)v4;
            v15 = (struct s_14399c030_0 *)sub_145226dc0(v14);
            if (v15 != NULL) {
                *(ptr_u *)local_38 = &local_40;
                *(ptr_u *)&local_38[8] = (void *)sub_1439c5fe0;
                local_40 = (uint64_t)&local_41;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_14399c030(v15, local_38);
                if ((local_41 & 1) != 0) {
                    return 5;
                }
                v16 = *(uint32_u *)v4;
            } else {
                v16 = v14;
            }
            v17 = (struct s_14104c530_37 *)sub_144da10f0(v16);
            if (v17 == NULL) {
                return 0;
            }
            v18 = (struct s_144f3ea40_0 *)v17->f0x650_64;
            if (sub_144f3ea40(v18, 434) != 0) {
                return 10;
            }
            if (sub_144f3ea40(v18, 413) != 0) {
                return 11;
            }
            v2 = 0;
        }
    } else {
        v2 = 12;
    }
    return v2;
}

int32_t sub_14104c720(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_14104c720_32 *v2;
    struct s_144f02e30_0 *v4;
    uint64_t v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_14104c720_32 *)sub_144fa1860(v1);
    if (v2 == NULL || (v2->f0xe59_8 & 0x10) == 0) {
        if ((uint8_t)sub_144e52850(v1) == 0) {
            v3 = (uint8_t)sub_144e3fa30(v1);
            return v3;
        }
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
        if (v4 != NULL) {
            v5 = sub_144f02e30(v4, 0);
            if (v5 != 0) {
                if ((int32_t)sub_1454c6bf0(v5 + 32) > 1) {
                    v3 = (uint8_t)sub_144e3fa30(v1);
                    return v3;
                }
            }
        }
        if ((uint8_t)sub_144e725b0(v1) == 0) {
            return 7;
        }
        v3 = (uint8_t)sub_144e3fa30(v1);
    } else {
        v3 = 2;
    }
    return v3;
}
