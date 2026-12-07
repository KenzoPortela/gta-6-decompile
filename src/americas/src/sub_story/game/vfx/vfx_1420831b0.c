#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420831b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_1420831b0(struct s_1420831b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1420831b0_32 *v3;
    uint32_t v4;
    struct s_1420831b0_33 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1420831b0_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        v4 = a2;
        v3->f0xec_32 = (v3->f0xec_32 & 0xffffffbf) | (v4 << 6);
        if (v3->f0x30_8 == 2) {
            v5 = (struct s_1420831b0_33 *)sub_144db7a10(v3->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x220_32 = (v5->f0x220_32 & 0xff7fffff) | (v4 << 23);
            }
        }
    }
    return;
}
