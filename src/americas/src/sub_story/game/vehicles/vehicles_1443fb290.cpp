#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb290.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb1e0.h"

int8_t class_146617dd0::vf11(void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_11;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        local_11 = 0;
        v2 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v1)), a2, a3, ((uint64_t)(&local_11)));
        if ((uint8_t)v2 != 0) {
            return (uint8_t)((v2 & 0xffffffffffffff00) | local_11) & 1;
        }
    }
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v1 != 0);
    return (uint8_t)v3 & 1;
}
