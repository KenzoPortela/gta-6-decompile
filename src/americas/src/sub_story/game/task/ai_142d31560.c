#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_146375530__vf38(uint64_t a1, struct s_142d31560_1 *a2)
{
    struct s_142d31560_32 *v1;
    void *v2;

    v1 = (struct s_142d31560_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            return VCALL(v2, 144)(v2, 1);
        }
    }
    return 0;
}
