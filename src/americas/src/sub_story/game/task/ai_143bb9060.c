#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9060.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316810.h"

uint64_t sub_143bb9060(struct s_143bb9060_0 *a1, struct s_144ff6c20_0 *a2)
{
    struct s_143bb9060_32 *v1;

    v1 = (struct s_143bb9060_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return sub_144ff6c20(a2);
    }
    if (v1->f0x8_32 == -1) {
        return sub_144ff6c20(a2);
    }
    if (v1->f0xc_32 != -1) {
        return sub_145316810(a1, a2, v1);
    }
    if (v1->f0x0_64 != -1) {
        return sub_145316810(a1, a2, v1);
    }
    return sub_144ff6c20(a2);
}
