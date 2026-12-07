#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_140d660f0(struct s_144db62b0_0 *a1, uint8_t a2)
{
    struct s_140d660f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v7;
    struct s_140d660f0_33 *v5;
    struct s_140d660f0_34 *v6;

    v1 = (struct s_140d660f0_32 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x83d_8;
    if (a2 != 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_140d660f0_33 *)sub_145305070(a1, v3);
            if (v5 == NULL || (v5->f0x31_8 & 8) != 0) goto continue_b10;
            v6 = (struct s_140d660f0_34 *)sub_1451edd10(a1, v3);
            if (v6 != NULL) {
                v4 = v4 + ((v6->f0x1f_8 & 2) == 0);
            }
        continue_b10:
            v7 = v3 + 1;
            v3 = v7;
        } while (v2 != v3);
    } else {
        v4 = v2;
    }
    return v4;
}
