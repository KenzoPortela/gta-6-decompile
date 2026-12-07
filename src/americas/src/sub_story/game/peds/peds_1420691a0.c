#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420691a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

void *sub_1420691a0(struct s_1420691a0_0 *a1, void *a2)
{
    void *v1;
    struct s_1420691a0_32 *v2;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 1)) {
        v1 = (void *)sub_144fc0590(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1;
        }
    }
    *(uint8_t *)a2 = 1;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return NULL;
    }
    return sub_144fc0590(v2->f0x9c_32);
}
