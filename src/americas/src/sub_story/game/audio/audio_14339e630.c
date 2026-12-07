#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339e630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_14339e630(struct s_14339e640_0 *a1)
{
    sub_14339e640(a1); return;
}

void sub_14339e640(struct s_14339e640_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v11, v12, v13, v18, v19, v20, v21, v23, v24, v25, v26, v27, v30, v33,
        v34;
    struct s_14339e640_32 *v2;
    struct s_14339e640_33 *v6;
    uint64_t v8, v15, v28, v38;
    struct s_145025b00_1 *v9;
    struct s_14339e640_34 *v10;
    struct s_14339e640_35 *v14;
    struct s_14339e640_37 *v16;
    struct s_14339e640_36 *v17;
    struct s_14339e640_38 *v22;
    bool v29;
    uint8_t v31, v32;
    float v35, v36;
    uint128_t v37, v39;
    uint128_t local_d8;
    uint8_t local_c0[34];
    uint8_t local_98[64];

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_14339e640_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x10_32;
    v14 = (struct s_14339e640_35 *)a1->f0x0_64;
    v15 = (uint64_t)v13 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_14339e640_37 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    if (((v14 == NULL) | (v9 == NULL)) != 0) {
        return;
    }
    v20 = a1->f0x18_32;
    v21 = a1->f0x14_32;
    v22 = (struct s_14339e640_38 *)sub_14117e830(v14->f0x8_32);
    if (v22 == NULL) {
        return;
    }
    v23 = (uint32_t)sub_1405fb4b0(v6->f0x340_64, v22->f0x10_32);
    if (v21 != 1) {
        v24 = v23;
    } else {
        v25 = v22->f0x14_32;
        if (v25 == 0) {
            v24 = v23;
        } else {
            v26 = (uint32_t)sub_1405fb4b0(v6->f0x340_64, v25);
            v24 = v26 != -1 ? v26 : v23;
        }
    }
    if (v24 == -1) {
        return;
    }
    v27 = v22->f0x8_32;
    v28 = sub_145073ad0(1, 1, 0);
    v29 = v16 == NULL;
    if (v29 || (uint8_t)v28 == 0) {
        v30 = v27;
        v31 = 0;
    } else {
        v32 = v16->f0x30_8;
        if (v32 != 3) {
            if (v32 != 2 || *(uint64_u *)&g_14ab760c8 != (uint64_t)v16) {
                v30 = v27;
                v31 = 0;
            } else {
                v33 = v22->f0xc_32;
                v30 = v33 != 0 ? v33 : v27;
                v31 = 1;
            }
        } else if ((uint8_t)sub_144da28f0(v16->f0x9c_32) != 0) {
            v34 = v22->f0xc_32;
            v30 = v34 != 0 ? v34 : v27;
            v31 = 1;
        } else {
            v30 = v27;
            v31 = 0;
        }
    }
    if (v30 == 0) {
        return;
    }
    sub_145025b00(local_98, v9, v24, 0, 0, 1);
    v35 = v22->f0x18_f32;
    v36 = v35 * v35;
    local_d8 = *(uint128_t *)&local_98[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v37);
    if (as_f32((uint32_t)v37) >= v36) {
        return;
    }
    if (v29 || v16->f0x30_8 != 3) {
        v38 = 0;
    } else {
        v38 = sub_144da28f0(v16->f0x9c_32);
    }
    *(uint32_u *)local_c0 = v30;
    *(ptr_u *)&local_c0[8] = v9;
    *(uint32_u *)&local_c0[16] = v24;
    *(uint32_u *)&local_c0[20] = v20;
    v39 = v22->f0x1c_64;
    *(uint64_u *)&local_c0[24] = v_shuffle32x4(v39, v39, 1, 0, 6, 7);
    *(uint8_t *)&local_c0[32] = v31;
    *(uint8_t *)&local_c0[33] = v38;
    sub_14339e910(local_c0);
    return;
}

void sub_14339e910(struct s_14339e910_0 *a1)
{
    struct s_14339e910_32 *v1;
    uint32_t v2, v3;
    float v4;

    v1 = (struct s_14339e910_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    v2 = v1->f0x3bc_32;
    v3 = a1->f0x21_8 == 0 ? v2 : v2 | 0x10;
    v1->f0x3bc_32 = a1->f0x20_8 == 0 ? v3 & 0xffffdfff : v3 | 0x10002000;
    v4 = a1->f0x1c_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(50.0f, v4));
    sub_144e90390(v1, 0xb19506b0, a1->f0x14_32);
    sub_144e90390(v1, 0xfdafb23b, a1->f0x18_32);
    sub_140b6c9d0(v1); return;
}
