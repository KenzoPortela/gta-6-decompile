#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"

int8_t sub_1451d81f0(struct s_1451d81f0_0 *a1)
{
    struct s_1451d81f0_32 *rax;

    if (a1 != NULL) {
        rax = (struct s_1451d81f0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(rax->f0x4_32 == rax->f0x0_32), 0)) {
            return 0;
        }
    }
    return 1;
}
