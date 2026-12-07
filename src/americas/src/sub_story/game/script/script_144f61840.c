#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61840.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/peds/peds_1456a55f0.h"

int8_t sub_144f61840(struct s_144f61840_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = (a1->f0x71_8 & 4) >> 2;
    v2 = (rax & 0xffffffffffffff00) | (v1 ^ (uint8_t)a2);
    if (v1 != (uint8_t)a2) {
        return (uint8_t)v2 ^ 1;
    }
    v2 = v2;
    if ((uint8_t)sub_1400c6b50(a1->f0x4c_16) != 0) {
        sub_1456a55f0(a1);
    } else {
        if ((uint8_t)a2 == 0) {
            sub_1400f8220(a1, a3);
        } else {
            sub_1452c6b90(a1);
        }
        if (a4 == 0) {
            return (uint8_t)v2 ^ 1;
        }
        sub_1400c6d90(*(uint64_u *)&g_149df7ad8, a1);
    }
    return (uint8_t)v2 ^ 1;
}
