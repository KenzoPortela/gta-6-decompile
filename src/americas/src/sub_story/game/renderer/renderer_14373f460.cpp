#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f460.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/task/ai_1433b7ea0.h"

int8_t class_1463fe0d0::vf4(struct s_14373f460_1 *a2)
{
    struct s_14373f460_32 *v1;
    struct s_14373f460_33 *v2;
    uint8_t v3;

    v1 = (struct s_14373f460_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x10_32 == 285 && v1->f0xc4_32 == this->f0x10_32) {
        v2 = (struct s_14373f460_33 *)a2->f0x58_64;
        if (v2 != NULL) {
            v3 = 1;
            if ((v2->f0xd0_32 & 0x7ff) == 114) {
                return v3;
            }
        }
    }
    return 0;
}
