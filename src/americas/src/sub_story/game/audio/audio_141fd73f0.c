#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd73f0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"

int32_t sub_141fd73f0(void *a1, struct s_141fd73f0_1 *a2)
{
    uint64_t v1;
    struct s_141fd73f0_32 *v2;
    uint32_t v3;

    v1 = sub_144f1fce0(a2->f0x4c_16, 0);
    v2 = (struct s_141fd73f0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x15671697)   == 0) {
        return 0;
    }
    if (v2->f0xd8_32 != 0) {
        v3 = v2->f0xd4_32;
        if (*(uint8_t *)a1 == 1) {
            return (uint32_t)(v3 != 0);
        }
        return (uint32_t)(v3 == 39);
    }
    return 0;
}
