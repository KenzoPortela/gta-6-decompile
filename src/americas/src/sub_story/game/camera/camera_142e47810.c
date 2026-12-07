#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e47810.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/network/network_14184a2b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"

__regs_t sub_142e47810(struct s_142e47810_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    void *v1;
    struct s_142e47810_32 *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_142e47810_32 *)sub_140e7b900(a1->f0x6c_32, v1, a2);
    if (v2 == NULL || v2->f0x50_32 != 1) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if ((uint8_t)sub_144ff8f50(a1->f0x30_64) == 0) {
        if (v2->f0x78_8 != 1) {
            return __tailcall(sub_140e7b930(v2));
        }
        v3 = sub_14184a2b0(1, ((uint64_t)v1 & 0xffffffffffff0000) | 5);
        sub_140e7b980(v2, 3);
        if ((uint8_t)v3 == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
        return __tailcall(sub_140e7b920(a1, v4));
    }
    sub_140e7b920(a1, 0);
    return __tailcall(sub_140e7b930(v2));
}
