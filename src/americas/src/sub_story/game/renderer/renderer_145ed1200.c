#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"

int8_t sub_145ed1200(struct class_1463b0070 *a1)
{
    struct s_145ed1200_32 *v1;
    uint32_t v2;

    v1 = (struct s_145ed1200_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = a1->f0xd0_32 & 0x3800;
        if (__builtin_expect(!!(v2 != 2048), 1)) {
            return (a1->f0x139_8 & 2) == 0;
        }
    }
    return 0;
}
