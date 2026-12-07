#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f09a10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"
#include "americas/src/sub_story/game/audio/audio_141fe8910.h"
#include "americas/src/sub_story/game/renderer/renderer_142f099d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbfb60.h"

int8_t class_1463a1940::vf4(struct s_140151410_33 *a2)
{
    void *v1;
    struct s_142f09a10_32 *v2;
    struct s_142f09a10_33 *v3;
    struct s_144fbfb60_0 *v4;
    uint32_t v5;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_142f09a10_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142f09a10_33 *)v2->f0x120_64;
    if (v3 != NULL) {
        v4 = (struct s_144fbfb60_0 *)v3->f0x10_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_144fbfb60(v4) != 9) {
                return 0;
            }
        }
    }
    v5 = this->f0x10_32;
    return (*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v5 >> 5) << 2) + 352) >> (v5 & 0x1f)) & 1;
}
