#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void *sub_140fec570(struct s_140fec570_0 *a1, struct s_144e91330_0 *a2, struct s_140fec570_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint16_t v3, v4;

    v1 = (void *)sub_140fec5c0((void *)a1 + 24, 10, a3, a2);
    v2 = sub_144f40700(a1->f0x28_64);
    v3 = a3->f0x32_16;
    if ((uint8_t)v2 == 0) {
        v4 = (uint32_t)v3 & 0xfeff;
    } else {
        v4 = (uint32_t)v3 | 0x100;
    }
    a3->f0x32_16 = v4;
    return v1;
}
