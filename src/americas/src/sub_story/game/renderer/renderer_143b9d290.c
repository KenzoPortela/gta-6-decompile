#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"

int32_t class_146534210__vf4(uint64_t a1, struct s_143b9d290_1 *a2)
{
    struct s_143b9d290_32 *v1;

    v1 = (struct s_143b9d290_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f474e0(v1->f0x9c_32, 1);
}
