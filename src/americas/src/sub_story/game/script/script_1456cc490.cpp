#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1456cc490.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_1419cd040.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

uint64_t class_14631eb90::vf9(uint32_t a2)
{
    uint64_t v1;

    v1 = ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->vf9(a2);
    if (a2 != 0) {
        return v1;
    }
    return sub_1456cc4c0(this);
}

uint64_t sub_1456cc4c0(struct class_14631eb90 *a1)
{
    struct s_1456cc4c0_32 *v1;

    v1 = (struct s_1456cc4c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_1456cc4c0_32 *)sub_1456cc4f0(v1->f0xb4_16);
        a1->f0x40_8 = 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_1456cc4f0(uint16_t a1)
{
    return ((uint64_t)(sub_144fffaf0(a1)));
}
