#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144954840.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/peds/peds_1453469c0.h"
#include "americas/src/sub_story/game/physics/physics_1455a3370.h"

uint64_t sub_14010a790(struct s_14010a790_0 *a1, struct s_14010a790_1 *a2, uint64_t a3)
{
    uint64_t v1, v14, v19, v21, v23, v27, v30, v31, v36, v40, v42, v43, v45;
    struct s_14010a790_32 *v2;
    void *v3, *v17, *v20, *v22, *v25, *v28, *v38, *v41, *v44;
    struct s_14010a790_33 *v4;
    struct s_14010a790_34 *v5;
    struct s_14010a790_35 *v6;
    uint32_t v7, v9, v33, v34;
    uint8_t v8;
    bool v10, v12;
    struct s_14010a790_36 *v11;
    struct s_14010a790_37 *v13;
    struct s_14010a790_39 *v15;
    uint16_t v16;
    struct s_14010a790_40 *v18;
    struct s_14010a790_43 *v24;
    struct s_144e06070_0 *v26;
    struct s_144e06070_0 *v29;
    struct s_14010a790_42 *v32;
    struct class_1463d1380 *v35;
    struct class_1463d19d0 *v37;
    uint128_t v39;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[40];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[28];
    uint8_t local_dc[9];
    uint8_t local_c8[12];
    uint8_t local_58[20];

    v1 = VCALL(a1, 11)(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_14010a790_32 *)a2->f0x0_64;
    v3 = (void *)a1->f0x20_64;
    *(uint64_u *)&local_128[32] = a3;
    v4 = *(ptr_u *)v3;
    sub_144f8bc00(v2->f0x8_64, local_128);
    sub_144f8a590(local_58, a1);
    v5 = (struct s_14010a790_34 *)v4->f0x8_64;
    v6 = *(ptr_u *)local_58;
    v7 = *(uint32_u *)&local_58[16];
    v1 = sub_144db6ef0(v5->f0x20_32);
    if ((uint32_t)v1 == 0) {
        v1 = sub_144f8a660(v5->f0x18_64);
        if ((uint32_t)v1 == 1) {
            v8 = 1;
            v9 = v7;
        } else {
            v1 = sub_144f8a660(*(uint64_u *)(v4->f0x8_64 + 24));
            v10 = (uint32_t)v1 == 2;
            v8 = v10;
            v9 = v10 ? v7 : 0xffffffff;
        }
    } else {
        v8 = 0;
        v9 = 0xffffffff;
    }
    if (v6 == NULL) {
        return v1;
    }
    v11 = *(ptr_u *)(v4->f0x8_64 + 24);
    v1 = VCALL(v11, 33)(v11);
    v12 = v7 == -1;
    if ((uint8_t)v1 == 0 || (v8 & v12) != 0) {
        return v1;
    }
    sub_140019da0(a2->f0x8_32, &local_fc);
    v1 = sub_140117a50(v6->f0x78_64, local_fc);
    if (v1 == 0) {
        return v1;
    }
    v13 = (struct s_14010a790_37 *)v6->f0x8_64;
    if (v7 == 0) {
        v14 = __clobbered_rcx;
    } else {
        v15 = (struct s_14010a790_39 *)sub_144da1090(*(uint64_u *)(v13->f0x80_64 + 64), v7, local_c8);
        v16 = v15->f0x48_16;
        v17 = (void *)v15 + (((-(uint64_t)v16 << 2) - v16) << 4);
        if (*(uint16_u *)(v17 + 72) >= v16 || *(uint16_u *)(v17 + 78) <= v16) {
            return (uint64_t)v15;
        }
        v14 = v16;
    }
    v18 = *(ptr_u *)local_128;
    v19 = (v14 & 0xffffffffffffff00) | a2->f0xc_8;
    local_130 = (uint64_t)v18;
    v20 = *(ptr_u *)(v18->f0x3b30_64 + 16);
    v21 = sub_144da4370(v19);
    *(ptr_u *)&local_128[16] = v20;
    if (v13 != v20 && (uint8_t)v21 != 0) {
        return v21;
    }
    if ((uint64_t)v13 == *(uint64_u *)&local_128[16]) {
        v22 = (void *)local_130;
        v23 = VCALL(v22, 30)(v22, *(uint32_u *)&local_128[8]);
        if (v7 == (uint32_t)v23) {
            return v23;
        }
        v24 = (struct s_14010a790_43 *)local_130;
        v25 = *(ptr_u *)local_128;
        local_138 = v1;
        v26 = (struct s_144e06070_0 *)v24->f0x8_64;
        v27 = VCALL(v25, 30)(v25, *(uint32_u *)&local_128[8]);
        v1 = sub_144e06070(v26, v7, (uint32_t)v27);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v28 = *(ptr_u *)local_128;
        v29 = *(ptr_u *)(local_130 + 8);
        v30 = VCALL(v28, 30)(v28, *(uint32_u *)&local_128[8]);
        v1 = local_138;
        v31 = sub_144e06070(v29, (uint32_t)v30, v7);
        if ((uint8_t)v31 != 0) {
            return v31;
        }
    }
    local_138 = v1;
    v32 = (struct s_14010a790_42 *)sub_144e3bfa0(v2);
    v33 = v32->f0x14_32;
    if (v33 != 0) {
        v34 = v33;
    } else {
        v35 = *(ptr_u *)&g_14ab7ef10;
        v36 = ((uint64_t)v2 & 0xffffffffffffff00) | v35->f0x244_8;
        *(ptr_u *)&local_128[24] = v35;
        if ((uint8_t)sub_144da4370(v36) != 0) {
            v34 = 0;
        } else {
            v37 = *(ptr_u *)(*(uint64_u *)&local_128[24] + 24);
            v37->vt->vf178(v37, local_c8);
            if ((uint64_t)v13 == *(uint64_u *)&local_128[16]) {
                *(uint64_u *)local_c8 = v12 ? 0 : local_130;
                *(uint32_u *)&local_c8[8] = v7;
                v1 = sub_144955090(local_f8, local_c8, local_128);
                v38 = *(ptr_u *)local_f8;
                if (v38 == NULL) {
                    return v1;
                }
                sub_1401a1510(v38, *(uint32_u *)&local_f8[8], &local_100);
                v34 = local_100;
            } else {
                v34 = *(uint32_u *)local_c8;
            }
        }
    }
    v39 = *(uint128_u *)v32;
    *(uint128_u *)&local_f8[12] = *(uint128_u *)((void *)v32 + 12);
    *(uint128_t *)local_f8 = v39;
    sub_144df8490(local_dc, v32->f0x1c_32);
    *(uint32_u *)&local_dc[4] = v32->f0x20_32;
    *(uint8_t *)&local_dc[8] = v32->f0x24_8;
    *(uint32_u *)&local_f8[12] = v34;
    v40 = v2->f0xc0_64;
    sub_1455a3370(local_c8, v4, local_f8, v40, v2->f0xc8_32, v9);
    v41 = *(ptr_u *)&local_128[32];
    v42 = *(uint64_u *)v41;
    v43 = *(uint64_u *)(v41 + 8);
    if (v42 == 0) {
        ((fn_t)v43)(local_c8, __noarg, local_f8, v40);
    } else {
        ((fn_t)v43)(v42, local_c8, local_f8, v40);
    }
    v44 = (void *)(local_138 + 376);
    v45 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xc_8);
    v1 = sub_1453469c0(v44, local_c8, (uint8_t)v45);
    return v1;
}
