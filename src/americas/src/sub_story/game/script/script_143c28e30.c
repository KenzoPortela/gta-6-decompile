#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c28e30(struct s_143c28e30_0 *a1, struct s_143c28e30_1 *a2)
{
    uint64_t v1, v2, v11, v16;
    struct s_143c28e30_33 *v3;
    uint32_t v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v23;
    struct s_143c28e30_34 *v6;
    struct s_140a96670_0 *v7;
    struct s_143c28e30_35 *v12;
    struct s_143c28e30_38 *v17;
    void *v20, *v21;
    struct s_141d0b690_0 *v22;
    uint32_t local_a8;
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
    v3 = (struct s_143c28e30_33 *)sub_14526e340(local_a0);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x9c_32;
    local_a8 = v5;
    v6 = (struct s_143c28e30_34 *)sub_144f3e9a0(v5, 0, 0xffffffff);
    if (v6 != NULL) {
        if ((uint8_t)sub_14308bdf0(v6->f0xd0_32, v6->f0x518_64) != 0) {
            v7 = (struct s_140a96670_0 *)sub_140a09d30(v6->f0x138_64, v6->f0x140_16, 0);
            if (v7 != NULL) {
                sub_140a96670(v7, local_a0);
                v8 = a2->f0x10_32;
                v9 = *(uint32_u *)local_a0;
                v10 = 0;
                v11 = 0;
                do {
                    if (v9 != *(uint32_u *)((void *)a2 + v10 + 40)) goto continue_143c28f0e;
                    v12 = (struct s_143c28e30_35 *)sub_144ef6280(local_a8);
                    if (v12 != NULL) {
                        v12->f0x53_8 = v12->f0x53_8 & 0xbf;
                        if (a2->f0x8_32 != 0) break;
                        return;
                    }
                continue_143c28f0e:
                    v11 = v11 + 1;
                    v10 = v10 + v8;
                } while (v11 < v4);
            }
        }
    }
    v13 = 0;
    do {
        v14 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v13 + 40);
        sub_144f3ef00(local_70, v3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_a4 = 0xffffffff;
        sub_140545750(local_70, local_a0, v14, &local_a4);
        v15 = *(uint32_u *)(sub_144f3f090(local_a0) + 8);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) goto continue_b15;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) goto continue_b15;
        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b15;
        v19 = v17->f0x30_32;
        if ((v18 & v19) != v19) goto continue_b15;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b15;
        v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
        if (*(uint8_t *)(v21 + 48) != 4) goto continue_b15;
        v22 = (struct s_141d0b690_0 *)sub_1450da490(*(uint32_u *)(v21 + 156));
        if (v22 != NULL) {
            sub_141d0b690(v22, 2);
        }
    continue_b15:
        v23 = v13 + 1;
        v13 = v23;
    } while (v13 < a2->f0x8_32);
    return;
}
