#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a4c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

int32_t sub_14471a4c0(struct s_14471a4c0_0 *a1)
{
    struct s_1405c74a0_0 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v1 = (struct s_1405c74a0_0 *)sub_14050c810(a1->f0x20_64, a1->f0x68_32);
        if (v1 != NULL) {
            return sub_1405c74a0(v1, 0);
        }
    }
    return 0;
}
