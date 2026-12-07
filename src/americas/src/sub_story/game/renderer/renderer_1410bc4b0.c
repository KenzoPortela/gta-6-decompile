#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc4b0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_1410bc500.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

int8_t sub_1410bc4b0(struct s_1410bc4c0_1 *a1, uint32_t a2)
{
    return sub_1410bc4c0(a2, a1);
}

int8_t sub_1410bc4c0(uint32_t a1, struct s_1410bc4c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1410bc500(a1);
    if ((uint8_t)v1 != 0) {
        if (a2 != NULL) {
            v1 = sub_1452fecb0(a2->f0x48_32, 16);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
