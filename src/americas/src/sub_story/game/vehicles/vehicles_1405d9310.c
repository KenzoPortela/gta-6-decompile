#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409f0f40.h"
#include "americas/src/sub_story/game/control/control_1409f22b0.h"
#include "americas/src/sub_story/game/system/system_140b1a130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420018b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142019480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac400.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453de9f0.h"

void sub_1405d9310(struct s_1405d9310_0 *a1, struct s_1405d9310_1 *a2, void *a3)
{
    struct s_1405d9310_32 *v1;
    struct s_1433b1d40_2 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v44, v45,
        v46, v47;
    uint32_t v7, v40, v41;
    float v20, v26, v27, v28, v31, v32, v33, v35;
    uint128_t v21, v23, v24, v25, v29, v30, v34, v36, v38, v42, v43, v48, v49;
    struct s_1405d9310_33 *v37, *v39;
    struct s_1405d9310_34 *v50, *v51;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    local_70 = 0;
    v1 = (struct s_1405d9310_32 *)sub_1453de9f0(a2->f0x9c_32, &local_70);
    if (v1 == NULL) {
        a1->f0x1a0_32 = a1->f0x1a0_32 | a1->f0x1a4_32;
        return;
    }
    sub_142019480(a1->f0xe0_64);
    if ((uint8_t)sub_1431ac3d0(v1, 0x17af88e6) != 0) {
        if (a1->f0x138_64 != 0) {
            sub_1431ac390(v1, &local_6c);
            v2 = (struct s_1433b1d40_2 *)((fn_t)a1->f0x138_64)(((uint64_t)a1 + 247) & 0xfffffffffffffff0, local_6c);
            if (v2 != NULL) {
                sub_1433b1d40(a1, a2, v2);
            }
        }
    }
    if ((uint8_t)sub_1431ac3d0(v1, 0xb1a080df) != 0) {
        sub_1433b2020(a1);
    }
    v3 = sub_1431ac3d0(v1, 0x4382c92a);
    sub_1409f0f40(a1, (uint8_t)v3);
    v4 = sub_1431ac3d0(v1, 0x3e91de44);
    sub_140b7fec0(a1, (uint8_t)v4);
    v5 = sub_1431ac3d0(v1, 0x4f367381);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffffffd) + ((uint64_t)(uint8_t)v5 << 1);
    v6 = sub_1431ac3d0(v1, 0xf650edc3);
    v7 = a1->f0x1a0_32;
    a1->f0x1a0_32 = ((uint32_t)((uint8_t)v7 ^ (uint8_t)v6) & 1) ^ v7;
    v8 = sub_1431ac3d0(v1, 0x9d7d8075);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffff7fff) | ((uint32_t)(uint8_t)v8 << 15);
    v9 = sub_1431ac3d0(v1, 0xb4c0a3f4);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v9 << 14);
    v10 = sub_1431ac3d0(v1, 0x8caab6b9);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffdfff) | ((uint32_t)(uint8_t)v10 << 13);
    v11 = sub_1431ac3d0(v1, 0xc41f0e91);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffefff) | ((uint32_t)(uint8_t)v11 << 12);
    v12 = sub_1431ac3d0(v1, 0xbf578ef8);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffffbf) | ((uint32_t)(uint8_t)v12 << 6);
    v13 = sub_1431ac3d0(v1, 0x95352fd3);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffff7f) | ((uint32_t)(uint8_t)v13 << 7);
    v14 = sub_1431ac3d0(v1, 0x88e067dd);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffffffdf) | ((uint32_t)(uint8_t)v14 << 5);
    v15 = sub_1431ac3d0(v1, 0x7f4d1753);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffff7ff) | ((uint32_t)(uint8_t)v15 << 11);
    v16 = sub_1431ac3d0(v1, 0xec24ca79);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffdffff) | ((uint32_t)(uint8_t)v16 << 17);
    v17 = sub_1431ac3d0(v1, 0xffc3197e);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffdfffff) | ((uint32_t)(uint8_t)v17 << 21);
    v18 = sub_1431ac3d0(v1, 0x6043f6fc);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfff7ffff) | ((uint32_t)(uint8_t)v18 << 19);
    v19 = sub_1431ac3d0(v1, 0xfe3776f2);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xffbfffff) | ((uint32_t)(uint8_t)v19 << 22);
    v20 = as_f32(local_70);
    ((void (*)(FD_ANYARGS))sub_1420018b0)(v1, v20,   &v21);
    a1->f0x1c8_32 = v21;
    v22 = sub_1431ac3d0(v1, 0x2eca406c);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfbffffff) | ((uint32_t)(uint8_t)v22 << 26);
    ((void (*)(FD_ANYARGS))sub_142001920)(v1, v20,   &v23);
    a1->f0x1cc_32 = v23;
    ((void (*)(FD_ANYARGS))sub_142001990)(v1, v20,   &v24);
    a1->f0x1d0_32 = v24;
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0x1b447c68,   &v25);
    if (!(0.0f >= as_f32((uint32_t)v25))) {
        v26 = v1->f0x48_f32;
        v27 = v1->f0x4c_f32;
        v28 = v27 - v26;
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v26 <= v27), (uint128_t)as_u32(v28 + 1.0f), (uint128_t)as_u32(v28));
        if (!(as_f32((uint32_t)v29) >= as_f32((uint32_t)v25))) {
            v25 = v29;
        }
    }
    if (!(as_f32((uint32_t)v25) > 0.0f)) {
        v30 = 0xbf800000;
    } else {
        v31 = v1->f0x48_f32;
        v32 = v1->f0x4c_f32;
        v33 = v32 - v31;
        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v31 <= v32), (uint128_t)as_u32(v33 + 1.0f), (uint128_t)as_u32(v33));
        v35 = f32_fma(-v20, as_f32((uint32_t)v34), as_f32((uint32_t)v34));
        v30 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)!(v35 <= as_f32((uint32_t)v25)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(1.0f - v35 / as_f32((uint32_t)v25)), 0, 32));
    }
    sub_140b1a130(a1, v30);
    if ((uint8_t)sub_1431ac3d0(v1, 0x7c761542) != 0) {
        a1->f0x1a1_8 = a1->f0x1a1_8 | 2;
    }
    if ((uint8_t)sub_1431ac3d0(v1, 0x7e27de22) != 0) {
        a1->f0x1a1_8 = a1->f0x1a1_8 & 0xfd;
    }
    if ((uint8_t)sub_1431ac3d0(v1, 0x345583fe) != 0) {
        a1->f0x1a2_8 = a1->f0x1a2_8 | 0x80;
    }
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0x237449e,   &v36);
    if (as_f32((uint32_t)v36) > 0.0f) {
        v37 = (struct s_1405d9310_33 *)a1->f0xe0_64;
        if (v37 != NULL) {
            sub_1433adf90(v37->f0x8b0_64, v36);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0xaec90d47,   &v38);
    if (as_f32((uint32_t)v38) >= 0.0f) {
        v39 = (struct s_1405d9310_33 *)a1->f0xe0_64;
        if (v39 != NULL) {
            sub_1433ad900(v39->f0x8b0_64, v38);
        }
    }
    if ((uint8_t)sub_1431ac3d0(v1, 0xea6e3eb4) != 0) {
        v40 = 4;
        a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffffff3) | v40;
    } else if ((uint8_t)sub_1431ac3d0(v1, 0x42992532) != 0) {
        v41 = 8;
        a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffffff3) | v41;
    }
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0xaee00fa1,   &v42);
    if ((int8_t)a1->f0x1a2_8 < 0) {
        v43 = u128(0x3f800000, 0x0);
    } else {
        v43 = *(uint128_t *)a3;
    }
    local_68 = v43;
    sub_1433b2040(a1, a2, v42, &local_68);
    v44 = sub_1431ac3d0(v1, 0x2666b2a1);
    sub_1409f22b0(a1, (uint8_t)v44);
    v45 = sub_1431ac3d0(v1, 0xed22185);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffffeff) | ((uint32_t)(uint8_t)v45 << 8);
    v46 = sub_1431ac3d0(v1, 0x57e1055d);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffffbff) | ((uint32_t)(uint8_t)v46 << 10);
    v47 = sub_1431ac3d0(v1, 0xe763cb2e);
    a1->f0x1a0_32 = (a1->f0x1a0_32 & 0xfffbffff) | ((uint32_t)(uint8_t)v47 << 18);
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0x77320519,   &v48);
    ((void (*)(FD_ANYARGS))sub_1431ac400)(v1, 0x4eb9924c,   &v49);
    if (as_f32((uint32_t)v48) >= 0.0f) {
        v50 = (struct s_1405d9310_34 *)a1->f0x198_64;
        if (v50 == NULL) {
            v50 = (struct s_1405d9310_34 *)sub_144f97130(128);
            if (v50 != NULL) {
                *(uint64_u *)v50 = 0;
                *(uint64_u *)((void *)v50 + 8) = 0x3f80000000000000;
                *(uint128_t *)((void *)v50 + 16) = 0;
                *(uint64_u *)((void *)v50 + 32) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v50 + 40) = 0x3f8000003f800000;
                v50->f0x30_64 = 0x1f400000000;
                *(uint64_u *)&v50->f0x38_32 = 0xbf800000bf800000;
                *(uint64_u *)((void *)v50 + 64) = 0xbf8000003ecccccd;
                *(uint64_u *)((void *)v50 + 80) = 0;
                *(uint64_u *)((void *)v50 + 88) = 0x3f80000000000000;
                *(uint64_u *)((void *)v50 + 96) = 0;
                *(uint64_u *)((void *)v50 + 104) = 0x3f80000000000000;
                v50->f0x70_64 = 0;
                v50->f0x78_8 = 0;
            }
            a1->f0x198_64 = (uint64_t)v50;
        }
        v50->f0x38_32 = v48;
    }
    if (!(as_f32((uint32_t)v49) >= 0.0f)) {
        a1->f0x1a0_32 = a1->f0x1a0_32 | a1->f0x1a4_32;
        return;
    }
    v51 = (struct s_1405d9310_34 *)a1->f0x198_64;
    if (v51 == NULL) {
        v51 = (struct s_1405d9310_34 *)sub_144f97130(128);
        if (v51 != NULL) {
            *(uint64_u *)v51 = 0;
            *(uint64_u *)((void *)v51 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v51 + 16) = 0;
            *(uint64_u *)((void *)v51 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v51 + 40) = 0x3f8000003f800000;
            v51->f0x30_64 = 0x1f400000000;
            *(uint64_u *)&v51->f0x38_32 = 0xbf800000bf800000;
            *(uint64_u *)((void *)v51 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v51 + 80) = 0;
            *(uint64_u *)((void *)v51 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v51 + 96) = 0;
            *(uint64_u *)((void *)v51 + 104) = 0x3f80000000000000;
            v51->f0x70_64 = 0;
            v51->f0x78_8 = 0;
        }
        a1->f0x198_64 = (uint64_t)v51;
    }
    v51->f0x3c_32 = v49;
    a1->f0x1a0_32 = a1->f0x1a0_32 | a1->f0x1a4_32;
    return;
}
