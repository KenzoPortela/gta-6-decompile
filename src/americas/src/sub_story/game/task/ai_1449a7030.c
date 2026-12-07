#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a7030.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1449a7030(int32_t a1, uint32_t a2, void *a3)
{
    struct s_1449a7030_32 *rax;
    struct s_142e50120_0 *v1;

    if (a1 >= 0) {
        rax = (struct s_1449a7030_32 *)sub_144eb3640(a2);
        if (rax != NULL) {
            v1 = (struct s_142e50120_0 *)rax->f0x3e88_64;
            if (v1 != NULL) {
                return sub_142e50120(v1, a3);
            }
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}
