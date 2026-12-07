#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9cef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_144a9cef0(struct s_144a9cef0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9cef0_32 *v3;
    struct s_144a9cef0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9cef0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144a9cef0_33 *)sub_144e9dbe0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x63_8 = (v4->f0x63_8 & 0xfd) | (a2 << 1);
                sub_144ec4230(v4, 4, 1, 0, 0);
            }
        }
    }
    return;
}
