#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d33600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_143d33600(void *a1)
{
    uint32_t v1, v3, v4, v7, v21;
    struct s_143d33600_32 *v2;
    void *v5, *v6, *v23, *v24, *v25;
    struct s_143d33600_33 *v8;
    struct s_143d33600_34 *v9;
    struct s_143d33600_35 *v10;
    uint128_t v11, v12, v13, v14;
    struct s_143d33600_36 *v15;
    uint64_t v16, v17, v18, v19, v22;
    bool v20;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_143d33600_33 *)sub_144fe39f0(v7);
    if (v8 != NULL) {
        v9 = (struct s_143d33600_34 *)sub_1451a56d0(((struct class_146628a10 *)(v8->f0x78_64)));
        if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 538) {
            return;
        }
    }
    v10 = (struct s_143d33600_35 *)sub_145049640(v7);
    if (v10 != NULL) {
        v11 = *(uint128_t *)(*(uint8_t *)&g_14a210ca8 != 0 ? (uint64_t)&g_14a210c80 : (uint64_t)&g_14a15dff0);
        local_48 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v12 = v_fsub32x4(v11, local_38);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 90000.0f) {
            v10->f0x11_8 = v10->f0x11_8 | 0x40;
        }
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v24))->ctor();
            local_50 = (uint64_t)v24;
            v25 = ((char *)(v24)) + 600;
            *(uint32_u *)v25 = (*(uint32_u *)v25 & 0xfffffff8) | 4;
            sub_1428540b0(((struct s_1400016d0_33 *)(v6)), &local_50);
            return;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}
