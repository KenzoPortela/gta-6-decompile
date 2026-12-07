#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14197a4a0.h"
#include "americas/src/sub_story/game/system/system_1443fe4a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t class_146617070::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_145e49f40_32 *v1;
    struct s_145e49f40_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_145e49f40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e49f40_33 *)sub_144da10f0(v1->f0x9c_32);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)(uint64_t)v2);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if ((*(uint8_t *)(v2->f0x580_64 + 196) & 0x10) != 0) {
            v3 = 0;
            v2 = NULL;
            v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)(uint64_t)v2);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v2 = (struct s_145e49f40_33 *)sub_1452e3580(((struct class_146628a10 *)(v2->f0x650_64)));
        if (v2 != NULL) {
            v2 = (struct s_145e49f40_33 *)sub_14197a4a0(((struct class_1463ca1c0 *)(v2)), v1);
            v3 = 0;
            v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)(uint64_t)v2);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)(uint64_t)v2);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
