#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c1a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

void sub_144c1a1f0(struct s_144c1a1f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c1a1f0_32 *v3;
    struct s_144c1a1f0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1a1f0_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c1a1f0_33 *)sub_144e98ba0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe8_8 = (v4->f0xe8_8 & 0xf7) | (a2 << 3);
            }
        }
    }
    return;
}
