#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2abb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"

void sub_143c2abb0(struct s_143c2abb0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2abb0_32 *v3, *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2abb0_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            for (;;) {
                v4 = (struct s_143c2abb0_32 *)sub_144de6230(v3->f0x9c_32);
                if (v4 != NULL) {
                    v3 = v4;
                } else {
                    break;
                }
            }
            sub_144f1b5f0(v3, 0); return;
        }
    }
    return;
}
