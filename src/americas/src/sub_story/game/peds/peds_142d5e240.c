#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e240.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_142d5e240(struct s_142d5e240_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144e72530(a2);
    if ((uint8_t)v1 != 0 && a1 != NULL) {
        if (a1->f0x264_32 == *(uint32_u *)&g_14a94b644) {
            return 1;
        }
    }
    return 0;
}
