#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1810.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"

int8_t sub_1424a1810(uint32_t a1)
{
    struct s_1424a1810_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(g_14763a738 + ((uint64_t)a1 << 3));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((int32_t)v1->f0x20_32 > 0) {
            if (v1->f0x4_32 - 1001 >= 0xfffffc18) {
                v1->f0x4_64 = 0;
                v1->f0xc_32 = 0;
                v2 = atomic_add8((uint64_t)&g_14763a938, 255);
                return 1;
            }
        }
    }
    return 0;
}
