#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/system/system_140324530.h"
#include "americas/src/sub_story/game/system/system_142219970.h"

int8_t sub_1451e1790(struct s_1451e1790_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140324530();
    v2 = 1;
    if (a1->f0x10_64 == 0 && a1->f0x8_64 == 0) {
        v2 = *(uint64_u *)v1 == (uint64_t)a1;
    }
    return v2;
}
