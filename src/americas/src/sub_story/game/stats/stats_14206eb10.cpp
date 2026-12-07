#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14206eb10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"

float class_146523ca0::vf143(void *a2, void *a3)
{
    uint32_t v1;

    if ((this->f0x96e_8 & 0x18) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1404e3730(((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)(this->f0x488_64 + 1154)) != 0) {
        v1 = 0;
    } else {
        v1 = 0x80000000;
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = 0;
    return as_f32(v1);
}
