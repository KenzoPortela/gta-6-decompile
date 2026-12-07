#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_1454f9dd0_0 *sub_1454f9dd0(struct s_1454f9dd0_0 *a1, struct s_1454f9dd0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v18, v20, v24, v25, v26, v30, v31, v32, v35, v37;
    uint64_t v2, v8, v10, v21, v27, v29;
    struct s_1454f9dd0_34 *v3;
    struct s_1454f9dd0_32 *v4;
    struct s_1454f9dd0_38 *v9;
    uint8_t v14, v33;
    struct s_1454f9dd0_36 *v15;
    uint128_t v17, v36;
    uint16_t v19, v38;
    struct s_1454f9dd0_35 *v22;
    struct s_1454f9dd0_33 *v23;
    struct s_1454f9dd0_39 *v28;
    struct s_1454f9dd0_37 *v34;
    void *v39, *v40, *v41, *v42, *v43, *v44;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_1454f9dd0_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = a1->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v4) {
        if (v4 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v4->f0x30_8;
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
            v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x40_32 = v13;
    }
    v17 = a1->f0x44_32;
    v18 = a2->f0x44_32;
    local_48 = v18;
    local_38 = v17;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
        a1->f0x44_32 = v18;
    }
    if (a2->f0x58_64 != a1->f0x58_64 || a2->f0x60_16 != a1->f0x60_16 || a2->f0x62_8 != a1->f0x62_8 || a2->f0x63_8 != a1->f0x63_8) {
        *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&a2->f0x58_64;
    }
    v19 = a2->f0x78_16;
    if (v19 != a1->f0x78_16) {
        a1->f0x78_16 = v19;
    }
    a1->f0x80_64 = a2->f0x80_64;
    v20 = a2->f0x98_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 != 0x1ffff) {
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
        if (v22 == NULL) {
            v23 = NULL;
        } else {
            v24 = v22->f0x30_32;
            v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v23 = (struct s_1454f9dd0_33 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0);
        }
    } else {
        v23 = NULL;
    }
    v26 = a1->f0x98_32;
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 != 0x1ffff) {
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v30 = v28->f0x30_32;
            v31 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            v29 = (((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0;
        }
    } else {
        v29 = 0;
    }
    if (v29 != (uint64_t)v23) {
        if (v23 == NULL) {
            v32 = 0x1ffff;
        } else {
            v33 = v23->f0x30_8;
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
            v35 = (uint32_t)(((uint64_t)v23 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x98_32 = v32;
    }
    v36 = a1->f0x9c_32;
    v37 = a2->f0x9c_32;
    local_68 = v37;
    local_58 = v36;
    if ((uint8_t)sub_144fdb170(&local_58, &local_68) != 0) {
        a1->f0x9c_32 = v37;
    }
    if (a2->f0xb0_64 != a1->f0xb0_64 || a2->f0xb8_16 != a1->f0xb8_16 || a2->f0xba_8 != a1->f0xba_8 || a2->f0xbb_8 != a1->f0xbb_8) {
        *(uint128_t *)&a1->f0xb0_64 = *(uint128_t *)&a2->f0xb0_64;
    }
    v38 = a2->f0xd0_16;
    if (v38 != a1->f0xd0_16) {
        a1->f0xd0_16 = v38;
    }
    a1->f0xe8_32 = a2->f0xe8_32;
    *(uint128_u *)((void *)a1 + 216) = *(uint128_u *)((void *)a2 + 216);
    v39 = (void *)a1 + 256;
    v40 = (void *)a2 + 256;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v39, *(uint128_u *)v40)) & 7) != 0) {
        *(uint128_t *)v39 = *(uint128_t *)v40;
    }
    v41 = (void *)a1 + 288;
    v42 = (void *)a2 + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v41, *(uint128_u *)v42)) & 7) != 0) {
        *(uint128_t *)v41 = *(uint128_t *)v42;
    }
    v43 = (void *)a1 + 320;
    v44 = (void *)a2 + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v43, *(uint128_u *)v44)) & 7) != 0) {
        *(uint128_t *)v43 = *(uint128_t *)v44;
    }
    a1->f0x160_64 = a2->f0x160_64;
    *(uint128_t *)((void *)a1 + 336) = *(uint128_t *)((void *)a2 + 336);
    return a1;
}
