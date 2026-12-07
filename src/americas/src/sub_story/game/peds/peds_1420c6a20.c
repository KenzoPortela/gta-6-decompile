#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c6a20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_1420c6a20(uint32_t a1)
{
    struct s_1420c6a20_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420c6a20_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x777_8;
    }
    return v2;
}
