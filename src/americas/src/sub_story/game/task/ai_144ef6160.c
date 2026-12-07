#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int32_t sub_144ef6160(struct s_144ef6160_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    struct s_144ef62d0_0 *v3;
    struct s_144ef6160_32 *v7;
    struct s_144ef6160_33 *v8;
    struct s_144ef6160_38 *v9;
    struct s_144ef6160_34 *v10;
    struct s_144ef6160_35 *v11;
    struct s_144ef6160_36 *v12;
    struct s_144ef6160_37 *v13;
    uint8_t v14;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 28) & 1) != 0 || (*(uint8_t *)(v2 + 168) & 1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    v4 = sub_144ef62d0(v3, 0);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_144ef6160_32 *)sub_144ef6310(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144ef6160_33 *)sub_144fce000(v7->f0x14_32);
    if (v8 != NULL) {
        v9 = (struct s_144ef6160_38 *)sub_144fcdfb0(v8->f0x88_32);
        if (v9 != NULL && v9->f0x2b58_32 == 1) {
            if ((uint32_t)sub_140e6b1c0(v9->f0x2b50_32) == 0) {
                return v5;
            }
        }
    }
    v10 = (struct s_144ef6160_34 *)sub_140f371e0(v7->f0x1c_32);
    if (v10 == NULL || v10->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint32_t)sub_140e6b1c0(v10->f0x2b50_32) != 0) {
        return 0;
    }
    v11 = (struct s_144ef6160_35 *)sub_1451ad2b0(v10->f0x2a78_32);
    v12 = (struct s_144ef6160_36 *)sub_144e591d0(v6);
    if (v11 == NULL) {
        return 0;
    }
    v13 = (struct s_144ef6160_37 *)sub_144e59150(v11->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v14 = v13->f0x2b_8;
    if ((v14 & 2) == 0 || (v14 & 1) != 0 || (v12->f0x10_8 & 1) == 0) {
        return 0;
    }
    return v5;
}
