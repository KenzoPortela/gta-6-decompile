#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142dccd70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"

int32_t sub_142dccd70(struct s_142dccd70_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_143022070(a1->f0x7d0_32, a1->f0x7d8_64, a2);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if (sub_140b0a3e0(a1->f0x34_32, a1->f0x38_64, 6, a2) != 0) {
            return v2;
        }
    }
    return 0;
}
