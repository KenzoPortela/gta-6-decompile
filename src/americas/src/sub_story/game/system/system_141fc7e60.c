#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t sub_141fc7e60(struct s_141fc7e60_0 *a1)
{
    struct s_1404f2ef0_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_1404f2ef0_0 *)sub_1450bcca0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404f2ef0)(rax, 0x8ab01550);
        }
    }
    return   (uint64_t)rax;
}
