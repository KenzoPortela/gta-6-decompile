#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674a0.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674e0.h"

int8_t sub_144f674a0(struct s_144f674a0_0 *a1, struct s_144f674a0_1 *a2)
{
    uint64_t v1;

    if (a1->f0x7_8 == a2->f0x7_8 && a1->f0x0_32 == a2->f0x0_32) {
        v1 = sub_144f674e0((void *)a1 + 4, (void *)a2 + 4);
        if ((uint8_t)v1 == 0) {
            return a1->f0x8_8 == a2->f0x8_8;
        }
    }
    return 0;
}
