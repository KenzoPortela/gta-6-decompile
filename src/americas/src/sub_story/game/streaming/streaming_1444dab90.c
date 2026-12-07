#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444dab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_140803db0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"
#include "americas/src/sub_story/game/physics/physics_142fff3d0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444da000.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"

int32_t sub_1444dab90(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1;
    struct s_1444dab90_32 *v2;
    struct s_1444dab90_33 *v3;
    struct s_1444dab90_34 *v4;
    struct s_1444dab90_35 *v5;
    uint64_t v6, v10;
    v256_t v7, v8;
    uint32_t v9, v12, v14;
    struct s_1444dab90_37 *v11;
    struct s_1444dab90_38 *v13;
    uint8_t local_14c[4];
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[44];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_148 = v1;
        *(uint64_u *)&local_148[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1444dab90_32 *)sub_1407ba630(local_148);
            if (v2 != NULL) {
                if (v2->f0x30_8 != 3) {
                    return 0;
                }
            }
        }
    }
    sub_145071840(local_88);
    sub_145bee410(local_88, a2 + 16, 0);
    v3 = (struct s_1444dab90_33 *)sub_144fa4640(*(uint32_u *)&local_88[40]);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 != 2) {
        return 0;
    }
    v4 = (struct s_1444dab90_34 *)sub_144f1bf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1444dab90_35 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, a3);
    if (v5 == NULL) {
        return 0;
    }
    sub_145071840(local_c8);
    v6 = sub_140803db0(v3, v5);
    if ((uint8_t)sub_142fff3d0(v3, (uint32_t)v6, local_c8) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v5->f0x8_64 + 24) & 1) != 0) {
        return 0;
    }
    if ((v5->f0x58_32 & 0x40000) != 0) {
        return 0;
    }
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)(a2 + 32);
    *(v256_u *)&local_148[64] = *(v256_u *)(a2 + 64);
    *(v256_u *)&local_148[32] = v8;
    *(v256_u *)local_148 = v7;
    sub_141fedfc0(&local_148[16], local_c8);
    *(uint32_u *)&local_148[4] = 0;
    v9 = 2 - (uint32_t)a4;
    if ((*(uint32_u *)&local_148[12] | *(uint32_u *)&local_148[8]) == 0) {
        if ((uint8_t)sub_1405d29c0(v3, (uint32_t)v6, 9) == 0) {
            if ((uint8_t)sub_1405d29c0(v3, (uint32_t)v6, 11) == 0) {
                return 0;
            }
            sub_141028c50(local_14c, v9, v3);
            v10 = (uint64_t)local_14c;
        } else {
            sub_140d22ea0(local_14c, v9, v3, v2);
            v10 = (uint64_t)local_14c;
        }
        v11 = *(ptr_u *)&g_14ab7f650;
        v12 = *(uint32_u *)v10;
        if (sub_1400ff260(v11->f0xb8_64, v11->f0xc0_16, v12) == 0) {
            if (sub_1400ff260(v11->f0x2c8_64, v11->f0x2d0_16, v12) == 0) {
                return 0;
            }
            *(uint32_u *)&local_148[12] = v12;
        } else {
            *(uint32_u *)&local_148[8] = v12;
        }
    }
    local_d8 = *(uint128_u *)a1;
    v13 = (struct s_1444dab90_38 *)sub_1444d5d90(&local_d8, local_148);
    if (v13 == NULL) {
        return 0;
    }
    if (v13->f0xb10_32 != (uint32_t)v6) {
        v13->f0xb10_32 = v6;
    }
    if (v13->f0xaf8_32 != v9) {
        v13->f0xaf8_32 = v9;
    }
    local_e8 = *(uint128_u *)a1;
    v14 = (uint32_t)sub_1444d60b0(&local_e8, local_148, v13);
    return v14;
}
