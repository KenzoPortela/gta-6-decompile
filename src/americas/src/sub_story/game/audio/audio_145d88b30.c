#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1420457e0.h"
#include "americas/src/sub_story/game/audio/audio_143714cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464fa850 *sub_145d88b30(void)
{
    struct class_1464fa850 *v1;

    v1 = (struct class_1464fa850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_32 = 0xffff0000;
    v1->f0xc_8 = 1;
    v1->vt = (void *)&g_1464fa850;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1c_32 = 0;
    }
    return v1;
}
