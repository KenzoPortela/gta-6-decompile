#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183b230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_14183b230(struct s_14183b230_0 *a1)
{
    struct s_14183b230_32 *v1;
    struct s_14183b230_33 *v2;

    v1 = (struct s_14183b230_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        v2 = (struct s_14183b230_33 *)a1->f0x10_64;
        if ((uint8_t)sub_14183b280(v1->f0x39_8, (uint8_t)v1->f0x678_32, v2->f0x9c_32) != 0) {
            return sub_14183b2b0(v2, a1->f0xa9a_8);
        }
    }
    return 0;
}

int8_t sub_14183b280(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;

    if ((a1 & 2) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_1413c4b10(a3, a2, 0, 0, 1);
    }
    return v1;
}

int8_t sub_14183b2b0(struct s_14183b2b0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 2) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_14183b2f0(v1) == 0) {
            return sub_140e07e90(a1->f0x20_64, v1);
        }
    }
    return 1;
}

int8_t sub_14183b2f0(uint32_t a1)
{
    struct s_14183b2f0_32 *v1;
    struct s_14183b2f0_33 *v2;

    v1 = (struct s_14183b2f0_32 *)sub_144f013e0(a1);
    if (v1 != NULL && (v1->f0x5a1_8 & 1) != 0) {
        v2 = (struct s_14183b2f0_33 *)sub_144f01450(v1);
        if (v2 != NULL) {
            return (v2->f0x12d9_32 & 0x40000002) != 0;
        }
    }
    return 0;
}
