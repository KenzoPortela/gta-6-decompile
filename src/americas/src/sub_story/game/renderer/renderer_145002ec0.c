#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

int8_t sub_145002ec0(struct s_145002ec0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x348_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        v2 = 0;
    } else if (((v1 & 0x10000) | (a1->f0x344_32 & 0x8000)) == 0) {
        v2 = a1->f0x39e_8;
    } else {
        v2 = 1;
    }
    return v2;
}
