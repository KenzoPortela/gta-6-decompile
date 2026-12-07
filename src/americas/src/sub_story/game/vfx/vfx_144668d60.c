#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144668d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/task/ai_1436a5920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144668d60(uint32_t a1, uint32_t a2)
{
    struct s_144668d60_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint8_t local_58[72];

    if (((a1 != 0x1ffff) & (uint8_t)sub_1452cd3a0(a2)) != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v4 + v2 * v1->f0x8_32;
            sub_145224aa0(local_58, v5);
            sub_1436a5920(local_58, v5);
            sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x4d4533c1, local_58);
            sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x68fda19b, local_58);
        }
    }
    return;
}
