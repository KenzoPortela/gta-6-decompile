#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453792b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4d50.h"

void sub_1453792b0(struct s_1453792b0_0 *a1, struct s_1453792b0_1 *a2, uint64_t a3)
{
    struct s_1453792b0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28;
    struct s_1453792b0_33 *v5;
    struct s_1453792b0_34 *v9;
    struct s_1453792b0_35 *v13;
    struct s_1453792b0_36 *v17;
    struct s_1453792b0_37 *v21;
    struct s_1453792b0_38 *v25;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (struct s_1453792b0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint32_u *)local_20 = v1->f0x12_32;
            *(uint16_u *)&local_20[4] = v1->f0x16_16;
            ((fn_t)v4)(v2, local_20, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v1->f0x16_16;
            ((fn_t)v4)(v3, v2, local_20, 5, 0, v1->f0x12_32);
        }
    }
    v5 = (struct s_1453792b0_33 *)a1->f0x40_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            *(uint16_u *)&local_18[4] = v5->f0x16_16;
            *(uint32_u *)local_18 = v5->f0x12_32;
            ((fn_t)v8)(v6, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v5->f0x16_16;
            ((fn_t)v8)(v7, v6, local_20, 5, 0, v5->f0x12_32);
        }
    }
    v9 = (struct s_1453792b0_34 *)a1->f0x60_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_64;
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            *(uint16_u *)&local_18[4] = v9->f0x16_16;
            *(uint32_u *)local_18 = v9->f0x12_32;
            ((fn_t)v12)(v10, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v9->f0x16_16;
            ((fn_t)v12)(v11, v10, local_20, 5, 0, v9->f0x12_32);
        }
    }
    v13 = (struct s_1453792b0_35 *)a1->f0x48_64;
    if (__builtin_expect(!!(v13 != NULL), 1)) {
        v14 = v13->f0x8_64;
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_64;
        if (__builtin_expect(!!(v15 == 0), 0)) {
            *(uint16_u *)&local_18[4] = v13->f0x16_16;
            *(uint32_u *)local_18 = v13->f0x12_32;
            ((fn_t)v16)(v14, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v13->f0x16_16;
            ((fn_t)v16)(v15, v14, local_20, 5, 0, v13->f0x12_32);
        }
    }
    v17 = (struct s_1453792b0_36 *)a1->f0x68_64;
    if (v17 != NULL) {
        v18 = v17->f0x8_64;
        v19 = a2->f0x0_64;
        v20 = a2->f0x8_64;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            *(uint16_u *)&local_18[4] = v17->f0x16_16;
            *(uint32_u *)local_18 = v17->f0x12_32;
            ((fn_t)v20)(v18, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v17->f0x16_16;
            ((fn_t)v20)(v19, v18, local_20, 5, 0, v17->f0x12_32);
        }
    }
    v21 = (struct s_1453792b0_37 *)a1->f0x88_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = v21->f0x8_64;
        v23 = a2->f0x0_64;
        v24 = a2->f0x8_64;
        if (v23 == 0) {
            *(uint32_u *)local_20 = v21->f0x12_32;
            *(uint16_u *)&local_20[4] = v21->f0x16_16;
            ((fn_t)v24)(v22, local_20, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v21->f0x16_16;
            ((fn_t)v24)(v23, v22, local_20, 5, 0, v21->f0x12_32);
        }
    }
    v25 = (struct s_1453792b0_38 *)a1->f0x70_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v26 = v25->f0x8_64;
        v27 = a2->f0x0_64;
        v28 = a2->f0x8_64;
        if (v27 == 0) {
            *(uint32_u *)local_20 = v25->f0x18_32;
            *(uint16_u *)&local_20[4] = v25->f0x1c_16;
            ((fn_t)v28)(v26, local_20, 1, 0);
        } else {
            *(uint16_u *)&local_20[4] = v25->f0x1c_16;
            ((fn_t)v28)(v27, v26, local_20, 1, 0, v25->f0x18_32);
        }
    }
    return;
}
