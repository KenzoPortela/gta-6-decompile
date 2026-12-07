#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_14038d8d0(struct s_14038d8d0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 4;
    }
    v1 = a1->f0x264_32;
    return sub_14038d8f0(v1, a1->f0x294_8);
}

int32_t sub_14038d8f0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_144ead9f0(a1) == 0 ? (uint32_t)((a2 & 4) == 0) : 3;
    return v1;
}
