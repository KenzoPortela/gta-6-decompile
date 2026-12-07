#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069d10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_142069d10(uint32_t a1)
{
    struct s_142069d10_32 *v1;
    uint32_t v2;

    v1 = (struct s_142069d10_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0), 0)) {
        v2 = (~v1->f0x14_32 >> 11) & 4;
    } else {
        v2 = 6;
    }
    return v2;
}
