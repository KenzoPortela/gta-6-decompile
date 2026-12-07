#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"

int8_t sub_144dd7660(int32_t a1, uint32_t a2)
{
    struct s_144dd7660_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144dd7660_32 *)sub_144dd7690((uint32_t)a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x28_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
