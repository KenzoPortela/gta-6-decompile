#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26240.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

void sub_143c26240(struct s_143c26240_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c26240_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c26240_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            v3->f0xec_32 = (v3->f0xec_32 & 0xfffff7ff) | ((uint32_t)a2 << 11);
        }
    }
    return;
}
