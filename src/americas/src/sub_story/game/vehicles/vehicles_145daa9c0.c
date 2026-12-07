#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ea90.h"
#include "americas/src/sub_story/game/peds/peds_14302c290.h"

void sub_145daa9c0(struct s_145daa9c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145daa9c0_32 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daa9c0_32 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xec_32;
    if ((uint8_t)((v4 >> 16) & 1) != a2) {
        if (a2 == 0) {
            sub_1415a1c30(v3, 0);
            sub_1415a1ab0(v3, 0);
            v3->f0xee_8 = v3->f0xee_8 & 0xfe;
            sub_14302c290(v3); return;
        }
        v3->f0xec_32 = v4 | 0x10000;
        ((void (*)(FD_ANYARGS))sub_14286ea90)(v3, (uint8_t)v4); return;
    }
    return;
}
