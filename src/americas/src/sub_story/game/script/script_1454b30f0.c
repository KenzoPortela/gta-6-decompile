#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454b30f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/system/system_140c9b5a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"

void sub_1454b30f0(struct s_1454b30f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_140c9b5a0_0 *v3;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x30_64 + v1);
        if (v3 != NULL) {
            sub_140c9b5a0(v3);
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}
