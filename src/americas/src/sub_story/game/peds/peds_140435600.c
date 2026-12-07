#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_140435600(struct s_140435600_0 *a1)
{
    uint64_t v1;
    struct s_140435600_32 *v2;
    struct s_140435600_33 *v3;

    v1 = a1->f0x0_64 + 151;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
    v2 = (struct s_140435600_32 *)a1->f0x0_64;
    if (v2 != NULL && v2->f0x74_16 != 0xffff) {
        v3 = (struct s_140435600_33 *)sub_1451c6b80(v2, a1->f0x10_32);
        if (v3 != NULL) {
            v3->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
