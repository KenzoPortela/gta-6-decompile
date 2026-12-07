#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf91f0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t sub_142cf91f0(struct s_142cf91f0_0 *a1)
{
    struct s_142cf91f0_32 *v1;

    v1 = (struct s_142cf91f0_32 *)sub_144f01450(a1);
    if (v1 != NULL) {
        v1 = (struct s_142cf91f0_32 *)v1->f0x1018_64;
        if (v1 != NULL) {
            return v1->f0x3a_8;
        }
    }
    return a1->f0x5a0_8 >> 7;
}
