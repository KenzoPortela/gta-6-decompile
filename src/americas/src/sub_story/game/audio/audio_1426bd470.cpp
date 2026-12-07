#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426bd470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_14628b4f0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;

    if (((uint64_t)(sub_145245810(((struct class_14626b050 *)(this))))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        v2 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v1 = v2 > 7 ? v2 : 1;
    }
    return v1;
}
