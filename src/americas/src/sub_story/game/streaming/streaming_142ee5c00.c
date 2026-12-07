#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5c00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

int32_t sub_142ee5c00(struct s_142ee5c00_0 *a1, struct s_142ee5c00_1 *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = a2->f0x38_32;
    if (v2 != *(uint32_u *)&g_1498f78f0 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x20_64 == 0) {
            return 1;
        }
    } else if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4 || a2->f0x20_64 == 0) {
        return 1;
    }
    if (a2->f0x47_8 == 2 || a1->f0x0_32 != v2) {
        return 1;
    }
    *(uint32_u *)a1->f0x8_64 = v1;
    return 0;
}
