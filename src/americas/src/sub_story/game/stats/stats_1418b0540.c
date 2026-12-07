#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b0540.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void *sub_1418b0540(void *a1, struct s_1441359c0_2 *a2, struct s_1441359c0_3 *a3)
{
    struct s_1418b0540_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t local_2c;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x14_8 != 0) {
        v2 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v1 + (v2 << 2) + 24), &local_2c);
            v3 = (void *)sub_1441359c0(a1, local_2c, a2, a3);
            if (v3 != NULL) {
                return v3;
            }
            v1 = *(ptr_u *)a1;
            v2 = v2 + 1;
        } while (v2 < v1->f0x14_8);
    }
    return NULL;
}
