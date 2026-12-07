#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"

int8_t sub_143c2ccf0(struct s_143c2ccf0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1411ac480_0 *v3;
    struct s_143c2ccf0_32 *v4;
    struct s_143c2ccf0_33 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1411ac480_0 *)sub_1407ba630(local_10);
    if (v3 != NULL) {
        v4 = (struct s_143c2ccf0_32 *)sub_1411ac480(v3);
        if (v4 != NULL) {
            v5 = (struct s_143c2ccf0_33 *)v4->f0x20_64;
            if (v5 != NULL) {
                if ((v5->f0x413_8 & 0x20) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
