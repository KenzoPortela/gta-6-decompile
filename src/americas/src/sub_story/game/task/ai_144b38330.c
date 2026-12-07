#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b38330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t sub_144b38330(struct s_144b38330_0 *a1)
{
    struct s_144b38330_34 *v1;
    uint32_t v2;

    if (a1->f0x240_8 != 1) {
        v1 = *(ptr_u *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 4584);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x93c_32;
        }
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - a1->f0x238_32;
    }
    return v2;
}
