#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04200.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/system/system_1424700a0.h"
#include "americas/src/sub_story/game/system/system_142470730.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_144c04200(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_2c[20];

    *(uint128_t *)local_48 = 0;
    sub_140194450(sub_144ddb100(0), a1, local_48);
    v1 = *(uint64_u *)local_48;
    if (v1 != 0) {
        sub_1419770a0(&local_4c, 8, 0);
        if (a2 < 0) {
            sub_142470730(local_48, local_4c);
        } else {
            sub_1401773e0(local_2c, (uint32_t)a2, local_4c, 8);
            sub_1424700a0(local_48, local_2c);
        }
    }
    return v1 != 0;
}
