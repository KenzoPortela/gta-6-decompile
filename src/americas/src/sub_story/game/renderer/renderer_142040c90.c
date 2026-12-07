#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t class_1464be1d0__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_142040c90_33 *v1;
    struct s_142040c90_34 *v2;

    if (__builtin_expect(!!(a3 != 433), 1)) {
        return 1;
    }
    v1 = (struct s_142040c90_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142040c90_34 *)v1->f0x1080_64;
        if (v2 != NULL) {
            if (((uint32_t)v2->f0x1c_16 & 0x102) != 0) {
                return 433;
            }
        }
    }
    return 1;
}
