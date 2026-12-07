#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eeb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_1410eeb70(struct s_1410eeb70_0 *a1, struct s_1410eeb70_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v12, v13, v15, v19, v20, v21, v24, v25, v26, v27, v28;
    struct s_1410eeb70_32 *v2;
    uint64_t v4, v6, v16, v18, v32, v36, v37;
    struct s_1410eeb70_38 *v5;
    uint8_t v10, v22, v29, v30, v31;
    struct s_1410eeb70_37 *v11;
    struct s_1410eeb70_33 *v14;
    struct s_1410eeb70_36 *v17;
    struct s_1410eeb70_35 *v23;
    float v33, v34;
    bool v35;
    uint128_t v38;
    uint32_t local_28;

    v1 = a2->f0x10_32;
    if (v1 != a1->f0x40_32) {
        a1->f0x40_32 = v1;
    }
    v2 = (struct s_1410eeb70_32 *)VCALL(a2, 57)(a2);
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        if (v2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v2->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | v13;
            v6 = v13;
        }
        a1->f0x58_32 = v9;
    }
    v14 = (struct s_1410eeb70_33 *)VCALL(a2, 61)(a2, v6);
    v15 = a1->f0x70_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x30_32;
            v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v18 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
        }
    } else {
        v18 = 0;
    }
    if (v18 != (uint64_t)v14) {
        if (v14 == NULL) {
            v21 = 0x1ffff;
        } else {
            v22 = v14->f0x30_8;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
            v24 = (uint32_t)(((uint64_t)v14 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x70_32 = v21;
    }
    VCALL(a2, 59)(a2, &local_28);
    sub_1451b9ca0((void *)a1 + 128, &local_28);
    VCALL(a2, 63)(a2, &local_28);
    sub_1451b9ca0((void *)a1 + 160, &local_28);
    v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, &local_28);
    if (a1->f0xd0_32 != v25) {
        a1->f0xd0_32 = v25;
    }
    v26 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
    sub_140019da0(v26, &local_28);
    v27 = local_28;
    if (a1->f0xe8_32 != v27) {
        a1->f0xe8_32 = v27;
    }
    v28 = *(uint32_u *)VCALL(a2, 113)(a2, &local_28);
    if (a1->f0x100_32 != v28) {
        a1->f0x100_32 = v28;
    }
    v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2);
    if (a1->f0x138_8 != v29) {
        a1->f0x138_8 = v29;
    }
    v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2);
    if (a1->f0x150_8 != v30) {
        a1->f0x150_8 = v30;
    }
    v31 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    if (a1->f0x168_8 != v31) {
        a1->f0x168_8 = v31;
    }
    if ((a2->f0x28_8 & 2) == 0) {
        v32 = 0;
    } else {
        v32 = sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x112_8);
    }
    if (a1->f0x180_8 != (uint8_t)v32) {
        a1->f0x180_8 = v32;
    }
    a1->f0x11c_32 = 0xbf800000;
    v33 = a2->f0x58_f32;
    v34 = a2->f0x5c_f32;
    v35 = f32_unordered(v33, 0.0f);
    if (f32_lessgreater(v33, 0.0f) || v35 || v34 != 0.0f) {
        if (!(v33 > 0.0f) || !(v34 > 0.0f)) {
            return;
        }
        v36 = *(uint64_u *)&g_146df5b88;
        v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
        *(uint64_u *)&g_146df5b88 = v37;
        v38 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), (v34 - v33) * 3.051851e-5f, v33));
    } else {
        v38 = VCALL(a2, 4)(a2, v33, 0.0);
    }
    a1->f0x11c_32 = v38;
    return;
}
