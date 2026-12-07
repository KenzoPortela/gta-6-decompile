#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c460.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"

int32_t sub_142d9c460(struct s_142d9c460_0 *a1)
{
    struct s_142d9c460_32 *v1;
    uint32_t v2;

    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_142d9c460_32 *)sub_140d6b8e0(a1);
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (((uint8_t)v2 & 0x40) == 0) {
                return (v2 >> 9) & 1;
            }
        }
    }
    return 0;
}
