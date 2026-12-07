#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142044d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fc350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044d00_32 *v1;
    uint64_t v2, v3, v6;
    struct s_140140130_0 *v4;
    uint32_t v5, v7, v8;
    bool v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_142044d00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 1;
            v1 = NULL;
        } else {
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
            local_28 = 0;
            sub_140140130(v4, 0xed9a9404, &local_28);
            v5 = local_28;
            local_24 = 0;
            ((int32_t (*)(FD_ANYARGS))sub_140140130)(v4, 0x4251e263, &local_24,   &v6);
            v7 = local_24;
            v1 = (struct s_142044d00_32 *)((v6 & 0xffffffffffffff00) | 1);
            if (v7 == 0 || v5 == 0 || v5 == v7) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
            }
            v8 = v7 & 0xfffffffd;
            v9 = v5 != 4;
            if (v9 && v5 != 2) {
                if (v8 != 1) {
                    v2 = 1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
                }
            } else {
                if (v8 == 1) {
                    v2 = 1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
                }
                if (v5 != 2 && v9) {
                    v2 = 1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
                }
            }
            v2 = 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
}
