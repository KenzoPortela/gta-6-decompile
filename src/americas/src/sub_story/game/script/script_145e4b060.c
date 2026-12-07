#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e4b060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_1466143f0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145e4b060_32 *v1;
    struct s_145e4b060_33 *v2, *v3;

    v1 = (struct s_145e4b060_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4b060_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_145e4b060_33 *)sub_14089ce20(v2->f0x8_64, v2->f0x2148_64);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
