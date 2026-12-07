#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b9d20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_1436949d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464a39f0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156))));
    if (v1 != 0) {
        local_14 = 0;
        sub_142844c00(((void *)(v1 + 0x2e50)), 3, &local_14);
        v2 = local_14;
        if (v2 == 0) {
            v1 = v2;
        } else {
            a2->f0x78_32 = v2;
            v1 = v2;
        }
    }
    return v1;
}
