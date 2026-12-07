#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416f2ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/audio/audio_14339e9e0.h"
#include "americas/src/sub_story/game/physics/physics_14405b610.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

uint64_t sub_1416f2ea0(struct s_1416f2ea0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v17, v18, v19, v21, v22, v27, v28, v44, v46, v47;
    uint64_t v2, v8, v14, v23, v37, v38, v41;
    struct s_1416f2ea0_32 *v3;
    struct s_145025b00_1 *v9;
    struct s_1416f2ea0_33 *v10;
    struct s_1416f2ea0_34 *v15;
    struct s_1416f2ea0_35 *v16;
    struct s_1416f2ea0_36 *v20;
    uint8_t v24, v39, v40, v48;
    bool v25;
    struct s_1416f2ea0_37 *v26;
    float v29, v31;
    uint128_t v30, v32, v33, v34, v35, v36, v45;
    struct s_1416f2ea0_38 *v42;
    struct s_14504fc60_0 *v43;
    uint64_t local_140;
    uint8_t local_138[121];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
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
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = (struct s_1416f2ea0_34 *)0x1ffff;
        v16 = NULL;
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (struct s_1416f2ea0_35 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
        }
    }
    if (v2 == 0 || v9 == NULL) {
        return (uint64_t)v15;
    }
    v19 = a1->f0x14_32;
    if (v19 == -1) {
        return (uint64_t)v15;
    }
    v20 = (struct s_1416f2ea0_36 *)a1->f0x0_64;
    v21 = a1->f0x18_32;
    v22 = a1->f0x1c_32;
    v23 = sub_14117f370();
    v24 = (uint8_t)v23 ^ 1;
    v15 = (struct s_1416f2ea0_34 *)((v23 & 0xffffffffffffff00) | v24);
    v25 = v16 == NULL;
    if ((v25 | v24) == 0 && v16->f0x30_8 == 3) {
        v15 = (struct s_1416f2ea0_34 *)sub_144da28f0(v16->f0x9c_32);
        if (((v20 == NULL) | (uint8_t)(uint64_t)v15) != 0) {
            return (uint64_t)v15;
        }
    } else if (v20 == NULL) {
        return (uint64_t)v15;
    }
    if (v22 != 0) {
        if (v22 != 1) {
            return (uint64_t)v15;
        }
        v26 = (struct s_1416f2ea0_37 *)sub_14405b610(v20->f0x14_32);
        v27 = 24;
        v28 = v21 + 16;
        v15 = (struct s_1416f2ea0_34 *)v26;
    } else {
        v26 = (struct s_1416f2ea0_37 *)sub_1416f3300(v20->f0x10_32);
        v27 = 8;
        v28 = v21;
        v15 = (struct s_1416f2ea0_34 *)v26;
    }
    if (v26 == NULL) {
        return (uint64_t)v15;
    }
    local_140 = v2;
    sub_145025b00(local_a8, v9, v19, 0, 0, 1);
    v29 = v26->f0x8_f32;
    v30 = *(uint128_t *)&local_a8[48];
    v31 = v29 * v29;
    local_b8 = v30;
    v15 = (struct s_1416f2ea0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_b8, 0,   &v32);
    if (as_f32((uint32_t)v32) >= v31) {
        return (uint64_t)v15;
    }
    v15 = (struct s_1416f2ea0_34 *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v33 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v34 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v35 = (uint32_t)v30;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    if (((v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v36, *(uint128_u *)((void *)v15 + 1536), v_fmuladd32x4(v34, *(uint128_u *)((void *)v15 + 1552), v_fmuladd32x4(v33, *(uint128_t *)((void *)v15 + 1568), *(uint128_u *)((void *)v15 + 1584))))) | v_fcmp_ugt32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v36, *(uint128_u *)((void *)v15 + 1472), v_fmuladd32x4(v34, *(uint128_u *)((void *)v15 + 1488), v_fmuladd32x4(v33, *(uint128_t *)((void *)v15 + 1504), *(uint128_u *)((void *)v15 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return (uint64_t)v15;
    }
    v37 = v21 + v27;
    v38 = sub_145073ad0(1, 1, 0);
    if (v25 || (uint8_t)v38 == 0) {
        v39 = 0;
    } else {
        v40 = v16->f0x30_8;
        if (v40 == 2) {
            v39 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v16;
        } else if (v40 != 3) {
            v39 = 0;
        } else {
            v41 = sub_144da28f0(v16->f0x9c_32);
            v39 = -(uint8_t)v41;
        }
    }
    v42 = (struct s_1416f2ea0_38 *)local_140;
    *(uint64_u *)local_138 = 0x1ffff;
    v43 = *(ptr_u *)&g_14ab56e38;
    *(ptr_u *)&local_138[8] = v42;
    *(uint64_u *)&local_138[16] = v28;
    v44 = v26->f0x0_32;
    *(uint32_u *)&local_138[24] = v44;
    *(ptr_u *)&local_138[32] = v9;
    *(uint32_u *)&local_138[40] = v19;
    ((void (*)(FD_ANYARGS))sub_141180150)(v43,   &v45);
    *(uint32_u *)&local_138[112] = v45;
    *(float_u *)&local_138[116] = v42->f0xcc4_f32 + v42->f0xc74_f32;
    *(uint8_t *)&local_138[120] = v39 & 1;
    if (v44 != 0) {
        if (v26->f0xc_8 != 1) {
            sub_14339e9e0(local_138, 0);
        } else {
            sub_1416f3320(local_138, 0);
        }
    }
    *(uint64_u *)&local_138[16] = v37;
    v46 = v26->f0x4_32;
    if (v46 == 0) {
        v47 = v44;
    } else {
        *(uint32_u *)&local_138[24] = v46;
        v47 = 1;
    }
    v48 = v47 != 0;
    if ((v39 & v48) == 1) {
        if (v26->f0xc_8 != 1) {
            v15 = (struct s_1416f2ea0_34 *)sub_14339e9e0(local_138, 1);
        } else {
            v15 = (struct s_1416f2ea0_34 *)sub_1416f3320(local_138, 1);
        }
    } else {
        v15 = (struct s_1416f2ea0_34 *)(((uint64_t)v46 & 0xffffffffffffff00) | v48);
    }
    return (uint64_t)v15;
}

uint64_t sub_1416f3300(uint32_t a1)
{
    return sub_140a9ef10(a1, *(uint64_u *)&g_149e49570, *(uint16_u *)&g_149e49578);
}

struct s_1416f3320_16 *sub_1416f3320(struct s_1416f3320_0 *a1, uint8_t a2)
{
    struct s_1416f3320_16 *v1;
    uint32_t v2, v3, v5, v6, v7;
    uint8_t v4;

    v1 = (struct s_1416f3320_16 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    if (a2 != 0) {
        sub_144e90590(v1, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v2 = v1->f0x3bc_32;
        v1->f0x3bc_32 = v2 | 0x2000;
        if (a1->f0x78_8 == 1) {
            v3 = v2 | 0x10002000;
            v1->f0x3bc_32 = v3;
        }
    } else {
        v4 = a1->f0x78_8;
        sub_144e90590(v1, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v5 = v1->f0x3bc_32;
        if (v4 == 1) {
            v6 = v5 | 0x4000;
            v1->f0x3bc_32 = v6;
        } else {
            v7 = v5 & 0xffffbfff;
            v1->f0x3bc_32 = v7;
        }
    }
    v1->f0x364_32 = a1->f0x70_32;
    sub_144e90390(v1, 0xb19506b0, a1->f0x74_32);
    return sub_140b6c9d0(v1);
}
