#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c6800.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t sub_1420c6800(uint32_t a1)
{
    struct s_1420c6800_32 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1420c6800_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x8451f94f;
    } else {
        v3 = v1->f0x17fc_32;
        if (v3 != 0x8451f94f) {
            v2 = v3;
        } else {
            v2 = v1->f0x17f8_32;
        }
    }
    return v2;
}
