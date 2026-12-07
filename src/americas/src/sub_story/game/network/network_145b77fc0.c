#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b77fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

int8_t sub_145b77fc0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_145b77fe0(&local_18, 1);
}

int8_t sub_145b77fe0(struct s_145b77fe0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v8, v13;
    struct s_145b77fe0_32 *v3;
    uint8_t v4;
    uint32_t v5;
    struct s_145b77fe0_38 *v6;
    struct s_145b77fe0_35 *v7;
    struct s_145b77fe0_33 *v9;
    struct s_145b77fe0_36 *v10;
    struct s_145b77fe0_34 *v11;
    struct s_145b77fe0_37 *v12;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return (uint8_t)0 & 1;
    }
    v3 = (struct s_145b77fe0_32 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return (uint8_t)0 & 1;
    }
    v4 = v3->f0x30_8;
    v5 = v3->f0x9c_32;
    if (v4 != 3) {
        if (v4 != 4) {
            v6 = (struct s_145b77fe0_38 *)sub_144dd1230(v5);
            if (v6 == NULL) {
                return (uint8_t)0 & 1;
            }
            return (uint8_t)(((uint64_t)v6 & 0xffffffffffffff00) | v6->f0x10_8) & 1;
        }
        v7 = (struct s_145b77fe0_35 *)sub_144dd1230(v5);
        if (v3->f0x20_64 == 0) {
            v8 = sub_142bf8b20(v3);
        } else {
            if (v7 == NULL) {
                return (uint8_t)0 & 1;
            }
            v8 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x10_8;
        }
        if ((((v7 == NULL) | (uint8_t)v8) & 1) != 0) {
            return (uint8_t)v8 & 1;
        }
    } else {
        v9 = (struct s_145b77fe0_33 *)sub_144dd7510(v5);
        if (((a2 ^ 1) | (v9 == NULL)) == 0) {
            v10 = (struct s_145b77fe0_36 *)sub_144db7a10(v9->f0x9c_32);
            return (uint8_t)(((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x222_8) & 1;
        }
        if ((uint8_t)sub_144ed28b0(v5) != 0) {
            v11 = (struct s_145b77fe0_34 *)sub_144e63d10(v5);
            if ((v11->f0x234_8 & 0x40) != 0) {
                return (uint8_t)(((uint64_t)v11 & 0xffffffffffffff00) | 1) & 1;
            }
        }
        if ((uint8_t)sub_144e23920(v5) != 0) {
            if ((uint8_t)sub_144ed28b0(v5) != 0) {
                v12 = (struct s_145b77fe0_37 *)sub_144e63d10(v5);
                v8 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                if ((v12->f0x226_8 & 2) != 0) {
                    return (uint8_t)v8 & 1;
                }
            }
        }
        v7 = (struct s_145b77fe0_35 *)sub_144dd1230(v5);
        if (v7 == NULL) {
            return (uint8_t)0 & 1;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1453f8460)(v7,   &v13);
    return (uint8_t)((v13 & 0xffffffffffffff00) | v7->f0x10_8) & 1;
}
