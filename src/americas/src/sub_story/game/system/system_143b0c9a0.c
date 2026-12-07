#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0c9a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

void sub_143b0c9a0(struct s_143b0c9a0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_143b0c9a0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143b0c9a0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x2a4_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
