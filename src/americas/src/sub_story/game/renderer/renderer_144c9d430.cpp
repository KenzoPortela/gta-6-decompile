#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d430.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_142cdb690.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d330.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d640.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

uint64_t class_14670da90::vf11(struct class_1463cd830 *a2, void *a3)
{
    uint64_t v1, v4, v5, v8, v11, v12, v13, v14, v17;
    struct s_144c9d430_32 *v2;
    uint32_t v3, v7, v16;
    struct s_144c9d430_33 *v6;
    struct s_144c9d430_34 *v9;
    struct s_144c9d430_35 *v10;
    bool v15;
    void *v18, *v19;
    uint8_t local_60[20];
    uint8_t local_48[32];

    v1 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_144c9d430_32 *)VCALL(a3, 51)(a3, a2, v1);
    if (v2 != NULL) {
        v3 = v2->f0xd0_32;
        if ((v3 & 0x7ff) == 141) {
            sub_1416f9540(v2, VCALL(a3, 50)(a3), 22);
            v4 = 440;
            sub_14034bbb0(((struct s_14034bbb0_0 *)(((char *)((void *)v2)) + v4)), 2);
        } else if ((int32_t)(v3 << 21) >> 21 == 1) {
            sub_140e28390(v2, VCALL(a3, 50)(a3), 22);
            v5 = 2304;
            sub_14034bbb0(((struct s_14034bbb0_0 *)(((char *)((void *)v2)) + v5)), 2);
        }
    }
    v6 = (struct s_144c9d430_33 *)this->f0x18_64;
    v7 = v6->f0x18_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        sub_140240750(a2, local_60, v7, 1, 0);
        v9 = ((struct s_14023f840_35 *)(*(ptr_u *)local_60));
        if (v9 == NULL) {
            v8 = 0;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   != 2) {
            v8 = 0;
        } else {
            v8 = sub_144eae890(v9->f0x110_32);
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_14665fc80 *)((struct class_14665fc80 *)v19))->ctor(f32_to_i64_trunc(1000.0f * v6->f0x20_f32), ((void *)(v8)), f32_to_i64_trunc(1000.0f * v6->f0x24_f32), v6->f0x8_8);
            *(ptr_u *)local_48 = local_60;
            *(ptr_u *)&local_48[8] = (void *)sub_144c9d640;
            *(uint64_u *)local_60 = v1;
            *(ptr_u *)&local_60[8] = v19;
            *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_60[16] = 2;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            v1 = sub_140242550(local_48);
            return v1;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
