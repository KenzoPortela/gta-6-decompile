#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141738400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

void sub_141738400(struct s_141738400_0 *a1, struct class_1463da560 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    if (a2 != NULL) {
        a2->vt->vf0_deleting_dtor(a2, 1);
    }
    if ((int32_t)a3 >= 0) {
        v1 = a1->f0x4_32;
        if (v1 > a3) {
            v2 = (void *)a1->f0x8_64;
            v3 = v2 + ((uint64_t)a3 << 3);
            v4 = v3 + 8;
            memmove(v3, v4, v2 + ((uint64_t)v1 << 3) - (uint64_t)v4);
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    }
    return;
}
