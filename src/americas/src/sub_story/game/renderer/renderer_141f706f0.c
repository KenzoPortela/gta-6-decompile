#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f706f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_141f706f0(uint64_t a1, struct s_141f706f0_1 *a2)
{
    struct s_141f706f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141f706f0_32 *)sub_144eda820(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x15_8 & 0x40) >> 6;
    }
    return v2;
}
