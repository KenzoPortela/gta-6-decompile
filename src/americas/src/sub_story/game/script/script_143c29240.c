#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c29240(struct s_143c29240_0 *a1, struct s_143c29240_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v7;
    struct s_143c29240_33 *v3;
    uint32_t v4, v5, v6, v9, v10, v13, v16;
    struct s_143c29240_36 *v8;
    void *v11, *v12;
    struct s_141bd34a0_0 *v14;
    struct s_143c29240_37 *v15;
    uint8_t local_a5;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_70[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a0 = v1;
    *(uint64_u *)&local_a0[8] = v2;
    if (v1 == 0) {
        return;
    }
    local_a5 = a3;
    v3 = (struct s_143c29240_33 *)sub_14526e340(local_a0);
    if (v3 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v4 + 40);
        sub_144f3ef00(local_70, v3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_a4 = 0xffffffff;
        sub_140545750(local_70, local_a0, v5, &local_a4);
        v6 = *(uint32_u *)(sub_144f3f090(local_a0) + 8);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b7;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b7;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b7;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b7;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(v12 + 48) != 4) goto continue_b7;
        v13 = v3->f0x9c_32;
        if (sub_141f7d270(v13, v12, 0) == 0) {
            v14 = (struct s_141bd34a0_0 *)sub_1450da490(*(uint32_u *)(v12 + 156));
            if (v14 != NULL) {
                sub_141bd34a0(v14, local_a5, 2);
            }
        } else {
            v15 = (struct s_143c29240_37 *)sub_144ef6280(v13);
            if (v15 != NULL) {
                v15->f0x53_8 = v15->f0x53_8 | 0x40;
            }
        }
    continue_b7:
        v16 = v4 + 1;
        v4 = v16;
    } while (v4 < a2->f0x8_32);
    return;
}
