#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458f2db0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"

void sub_1458f2db0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1458f2de0(a1) != 0), 0)) {
        v1 = sub_141460980(a1) + 17;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    }
    return;
}

int8_t sub_1458f2de0(uint32_t a1)
{
    struct s_1458f2de0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1458f2de0_32 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x11_8 & 2) >> 1;
    }
    return v2;
}
