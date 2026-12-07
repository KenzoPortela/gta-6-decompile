#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9d70.h"

int8_t class_146618370::vf4(struct s_1443f9de0_1 *a2)
{
    struct s_1443f9de0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1443f9de0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 160) {
            v2 = v1->f0x158_32;
            return v2 == this->f0x10_32;
        }
    }
    return 0;
}
