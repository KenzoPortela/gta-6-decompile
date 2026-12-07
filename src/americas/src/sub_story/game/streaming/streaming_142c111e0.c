#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c111e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142c111e0(struct s_142c111e0_0 *a1, struct s_142c111e0_1 *a2, uint64_t a3)
{
    struct s_142c111e0_32 *v1;
    struct s_142c11230_0 *v2;

    v1 = (struct s_142c111e0_32 *)a2->f0x28_64;
    if (v1 != NULL && a3 != 0 && v1->f0x30_8 == 3) {
        v2 = (struct s_142c11230_0 *)sub_14152fd10(a1->f0x70_32, a1->f0x78_64, a3);
        if (v2 != NULL) {
            sub_142c11230(v2, v1); return;
        }
    }
    return;
}

int32_t sub_142c11230(struct s_142c11230_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142c11230_32 *v2;

    v1 = a1->f0x970_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v3 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            sub_142bed820(a1, a1->f0x974_32, 1, a2, (void *)a1 + 2424, 0, 1);
        }
    }
    a1->f0x970_64 = 0xffffffff0001ffff;
    a1->f0x978_32 = 0;
    a1->f0x980_64 = 0;
    a1->f0x988_32 = 0;
    return 0;
}
