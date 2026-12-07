#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1f5b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/peds/peds_1458c6750.h"

uint64_t sub_142f1f5b0(uint64_t a1)
{
    struct s_142f1f5b0_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_1492e3320;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_1415a7d40((a1 & 0xffffffffffffff00) | v1->f0x30_8);
    } else {
        v2 = 0;
    }
    sub_1458c6750(0xc0000002, v2);
    return sub_1458c6750(0xc0000003, v2);
}
