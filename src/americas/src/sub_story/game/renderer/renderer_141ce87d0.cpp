#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980980.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86a60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40e00.h"

void sub_141ce87d0(struct s_141ce87d0_0 *a1, void *a2, struct s_141ce87d0_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v10, v14, v18, v21, v22, v23;
    uint128_t v3, v4, v5, v24;
    float v6, v8;
    struct s_141ce87d0_34 *v7;
    void *v9, *v25;
    struct s_141ce87d0_35 *v11;
    uint64_t v12, v13;
    struct s_141ce87d0_36 *v15;
    struct s_14146d7d0_0 *v16;
    struct s_141ce87d0_38 *v17;
    struct s_141ce87d0_37 *v19;
    struct s_141980980_1 *v20;
    uint64_t local_140;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[24];

    v1 = a1->f0x30_8;
    v2 = a1->f0x9c_32;
    local_140 = (uint64_t)a2;
    *(ptr_u *)&local_138[24] = a1;
    if ((uint8_t)sub_144dd12a0(v1, v2, local_138) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_138 << 4));
    }
    v4 = v_fmul32x4(v3, v3);
    v5 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v2))));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v6 > 0.25f)) {
        if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 0.1f)) {
            return;
        }
    }
    v7 = (struct s_141ce87d0_34 *)sub_144eb3780(*(uint32_u *)(local_140 + 156));
    v8 = f32_sqrt(v6);
    v9 = ((char *)((void *)v7)) + 64;
    v10 = 0;
    for (;;) {
        if (v10 >= (uint32_t)sub_144db6280(v7->f0x8_64)) {
            return;
        }
        v11 = (struct s_141ce87d0_35 *)sub_144db6390(v9, v10);
        if (v11 == NULL) goto continue_b7;
        v12 = sub_144f3aef0(v11->f0x9c_32);
        if (v12 != 0) {
            v13 = sub_1450e52e0(((void *)(v12 + 16)), 157);
            if ((uint32_t)v13 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 157)   <= 249) goto continue_b7;
            }
        }
        v14 = v11->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v14) == 0) goto continue_b7;
        *(uint64_u *)&local_138[32] = v12;
        v15 = (struct s_141ce87d0_36 *)sub_1451e6790(v14);
        if (v15 != NULL) {
            v16 = (struct s_14146d7d0_0 *)v15->f0x10_64;
            v17 = (struct s_141ce87d0_38 *)sub_14146d7d0(v16);
            if (v17 == NULL || v17->f0x30_8 != 3) {
                v17 = NULL;
            }
            if ((uint64_t)v17 != sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_138[24] + 156))) {
                v18 = 0;
            } else {
                v18 = (uint32_t)sub_14146d7f0(v16);
            }
        } else {
            v18 = 0;
        }
        *(ptr_u *)&local_138[40] = v7;
        v19 = (struct s_141ce87d0_37 *)sub_140871a00();
        v20 = (struct s_141980980_1 *)local_140;
        if (v19 != NULL) {
            v21 = a3->f0x124_32;
            local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            sub_140aa8120(&local_d8, v21, local_c8);
            sub_145a40de0(a3, local_b8);
            v22 = a3->f0x11c_32;
            sub_141a10c20(local_a0);
            ((struct class_14621c380 *)((struct class_14621c380 *)v19))->ctor(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_140001830_35 *)(local_a0)), v18, v22, ((uint64_t)(local_b8)), ((uint64_t)(local_c8)));
        }
        v23 = a3->f0x128_32;
        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        sub_140aa8120(&local_e8, v23, local_138);
        v24 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        local_108 = *(uint128_u *)local_138 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_f8 = v24;
        v19->f0x10c_32 = (uint32_t)sub_145a40e00(&local_f8, &local_108);
        v19->f0x108_8 = 1;
        v19->f0x104_f32 = v8;
        sub_140871790(v11->f0x9c_32, v19);
        v25 = *(ptr_u *)&local_138[32];
        v7 = ((struct s_140007210_32 *)(*(ptr_u *)&local_138[40]));
        if (v25 != NULL) {
            sub_145478af0(((char *)(v25)) + 16, 157, *(uint32_u *)&g_14abbef40);
        }
    continue_b7:
        v10 = v10 + 1;
    }
}
