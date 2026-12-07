#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142988fd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_142988fd0(struct s_142988fd0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x50_16;
    if (((uint8_t)sub_144ddb170(v1) != 0 && v1 != *(uint16_u *)a2) || a1->f0x62_8 != 0) {
        return 2;
    }
    sub_140127760(a1);
    sub_141fba120(a1, a2);
    v2 = (uint32_t)sub_1401276e0(a1);
    if (v2 == 1) {
        return sub_140c40e40(a1, (void *)a1 + 80);
    }
    if (v2 != 0) {
        v3 = 2;
    } else {
        v3 = 0;
    }
    return v3;
}
