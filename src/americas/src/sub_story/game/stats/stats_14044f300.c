#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f300.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t class_1465adf70__vf9(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e761d0();
    v2 = *(uint8_t *)(v1 + 1014);
    if ((v2 & 1) != 0) {
        return sub_1401a19d0(v2, *(uint8_t *)(v1 + 1015));
    }
    return 0;
}
