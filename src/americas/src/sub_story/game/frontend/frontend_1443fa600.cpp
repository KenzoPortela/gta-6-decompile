#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa600.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd090.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa590.h"

int8_t class_146617ef0::vf4(struct s_1443fa600_1 *a2)
{
    struct s_1443fa600_32 *v1;
    uint32_t v2;

    v1 = (struct s_1443fa600_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 354) {
            v2 = this->f0x10_32;
            if (v2 != -1) {
                if (v1->f0xc8_32 == v2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
