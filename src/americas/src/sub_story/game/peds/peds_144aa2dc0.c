#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"

void sub_144aa2dc0(struct s_144aa2dc0_0 *a1, float a2, float a3, float a4)
{
    uint64_t v1, v2;
    struct s_141155000_0 *v3;
    struct s_144aa2dc0_32 *v4;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141155000_0 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_144aa2dc0_32 *)sub_141155000(v3);
            if (v4 != NULL) {
                v4->f0xcd0_32 = as_u32(a2);
                v4->f0xcd8_32 = as_u32(a4);
                v4->f0xcd4_32 = as_u32(a3);
                v4->f0x3078_8 = v4->f0x3078_8 | 2;
            }
        }
    }
    return;
}
