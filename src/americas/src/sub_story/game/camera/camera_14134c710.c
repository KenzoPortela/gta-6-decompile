#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"

int8_t sub_14134c710(struct s_14134c710_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 < 2)) == 0), 0)) {
        v1 = 1;
        if ((a1->f0xd0_32 & 0x7ff) == 18) {
            return v1;
        }
    }
    return 0;
}
