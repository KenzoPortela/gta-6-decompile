#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/animation/animation_143158970.h"
#include "americas/src/sub_story/game/animation/animation_143158f80.h"

void sub_144c04ad0(uint32_t a1, void *a2)
{
    struct s_144c04ad0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_20;
    uint8_t local_18[8];

    if ((uint8_t)sub_143158f80(a1) != 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_144c04ad0_32 *)local_20;
        }
    }
    if (v1 != NULL) {
        sub_140198500(v1->f0x10_64, local_18);
        sub_143158970(a1, local_18);
    }
    return;
}
