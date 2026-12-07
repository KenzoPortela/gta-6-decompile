#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a470.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"

int8_t sub_14471a470(struct s_14471a470_0 *a1)
{
    uint8_t v1, v4;
    struct s_1405c74a0_0 *v2, *v3;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        v1 = 0;
    } else {
        v2 = (struct s_1405c74a0_0 *)sub_14050c810(a1->f0x20_64, a1->f0x68_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_1405c74a0_0 *)sub_1405c74a0(v2, 0);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}
