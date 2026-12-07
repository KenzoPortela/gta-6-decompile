#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442b7340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c17090.h"
#include "americas/src/sub_story/game/script/script_140e5f750.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/audio/audio_1418a9d10.h"
#include "americas/src/sub_story/game/network/network_141a35ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141f87970.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/audio/audio_14205f0a0.h"
#include "americas/src/sub_story/game/network/network_1420bdf00.h"
#include "americas/src/sub_story/game/animation/animation_1420beee0.h"
#include "americas/src/sub_story/game/audio/audio_1420bf100.h"
#include "americas/src/sub_story/game/animation/animation_1420bf1c0.h"
#include "americas/src/sub_story/game/camera/camera_1442b6ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442b7340(struct class_1465cef20 *a1, struct s_1442b7340_1 *a2, struct s_1442b7340_2 *a3, struct s_1442b7340_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1442b7340_33 *v2;
    uint8_t v3, v5, v7, v11, v12, v17, v18, v19, v20, v24, v25, v28, v29, v31, v32, v34, v35, v36, v37,
        v39, v40, v41, v42, v43;
    struct s_1442b7340_34 *v4;
    uint32_t v6, v10, v22, v38, v44, v46;
    float v8;
    uint64_t v9, v15, v23, v26, v27, v30;
    struct s_1442b7340_35 *v13;
    struct s_1442b7340_36 *v14;
    struct s_1442b7340_39 *v16;
    struct s_1442b7340_38 *v21;
    struct s_1442b7a30_3 *v33;
    struct s_145392fe0_0 *v45;
    uint8_t local_ca;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[28];
    uint8_t local_78[21];
    uint8_t local_60[32];

    v1 = (void *)a6;
    v2 = (struct s_1442b7340_33 *)sub_14092e560(a3, a2);
    if ((a4->f0x1a_8 & 2) != 0) {
        v3 = 1;
    } else if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1442b7340_34 *)v2->f0x8_64;
        v5 = v4->f0x18_8;
        if ((v5 & 1) != 0) {
            v3 = 0;
        } else {
            v6 = v2->f0x58_32;
            if ((v6 & 0x40000) != 0) {
                v3 = 0;
            } else {
                v7 = v5 & 2;
                if (v7 == 0 || (v5 & 4) != 0 || (v6 & 0x400000) != 0) {
                    v8 = v4->f0x8_f32;
                    if (0.0f > v8) {
                        v3 = v7 >> 1;
                    } else if (0.01f > f32_min_x86(1.0f, v8)) {
                        v3 = v7 >> 1;
                    } else {
                        v3 = 0;
                    }
                } else {
                    v3 = v7 >> 1;
                }
            }
        }
    }
    local_c8 = (uint64_t)a4;
    v9 = sub_14124d990(a2, a3, a4);
    v10 = (uint32_t)sub_140e5f750(v1);
    a1->f0x7d_8 = ((uint8_t)sub_144e238f0(a2->f0x9c_32) ^ 1) & (v10 < 3);
    v11 = a1->f0x7e_8;
    v12 = v11;
    v13 = (struct s_1442b7340_35 *)sub_1400f7490(a3->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1442b7340_36 *)sub_140c17090((void *)v13 + 280, a1->f0x88_32);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = sub_14020cf90(v14->f0x10_64, a2);
        }
        a1->f0x7c_8 = v15;
    }
    *(uint64_u *)local_b0 = 0x4096b852c096b852;
    *(uint32_u *)&local_b0[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_98[12] = 0;
    *(uint128_u *)local_98 = 0;
    *(uint64_u *)&local_b0[12] = 0x200000001;
    *(uint32_u *)&local_b0[20] = 1;
    if ((v3 & (uint8_t)v9) == 0) {
        v16 = (struct s_1442b7340_39 *)a6;
        a1->f0x7e_8 = 0;
        v16->f0x164_8 = 0;
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            if (v3 == 0) {
                v17 = 0;
            } else {
                v17 = (*(uint8_t *)(local_c8 + 25) & 8) == 0;
            }
        } else {
            v18 = v3 ^ 1;
            if (((uint8_t)sub_145073ad0(1, 1, 0) | v18) == 0) {
                v17 = (*(uint8_t *)(local_c8 + 25) & 8) == 0;
            } else {
                v17 = 0;
            }
        }
        sub_1453a0550(local_98, 2, 2, v17 ^ 1);
        sub_1453a0550(local_98, 2, 1, v17);
        v19 = 1;
        v20 = 0;
    } else {
        v21 = (struct s_1442b7340_38 *)a6;
        v22 = a2->f0x9c_32;
        local_c9 = v11;
        v23 = sub_141ac9cc0(v22, v21);
        v24 = (uint8_t)sub_1420beee0(a2);
        local_ca = v24;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = (uint8_t)v23 | ((uint8_t)sub_1420bf100(a1->f0x10_64, a1->f0x78_32, v21->f0x168_32) ^ 1);
        }
        v26 = sub_1420bf1c0(v21);
        v27 = sub_141a35ab0(a1, a2, a3, local_c8, (uint8_t)v23);
        v28 = (uint8_t)v26 & (uint8_t)v27;
        v29 = v28;
        v30 = sub_144da28f0(a2->f0x9c_32);
        if ((v25 & v28) == 0) {
            if (v25 != 0) {
                if ((uint8_t)v30 != 0) goto L_1442b75c3;
                v21->f0x165_8 = v27;
                a1->f0x7e_8 = v29;
                goto L_b46;
            }
            if ((a1->f0x7e_8 | (uint8_t)v30) == 0) {
                v21->f0x165_8 = 0;
                goto L_b46;
            }
        }
        if (((uint8_t)v30 | v28) != 1) {
            local_c0 = (uint64_t)v13;
            v31 = 0;
            goto L_b35;
        }
    L_1442b75c3:
        v32 = a1->f0x7e_8;
        local_c0 = (uint64_t)v13;
        if (v32 != 0) {
            v31 = 0;
        } else if (a1->f0x70_32 != 0) {
            v31 = 0;
        } else {
            sub_1442b7a30(a1, a2, a3, local_c8, 1);
            v31 = 1;
        }
    L_b35:
        v33 = (struct s_1442b7a30_3 *)local_c8;
        local_b8 = (uint64_t)a2;
        v34 = (uint8_t)sub_1442b7e80(a1, a2, a3, v33, v21);
        v35 = v34 ^ 1;
        v36 = (uint8_t)v27 & v35;
        v37 = v28 & v35;
        v38 = v34 != 0 ? (uint32_t)local_ca : (uint32_t)v25;
        if (v31 == 0) {
            a2 = (struct s_1442b7340_1 *)local_b8;
            sub_1442b7a30(a1, a2, a3, v33, 0);
            v39 = v36 & (uint8_t)v38;
        } else {
            v39 = v36 & (uint8_t)v38;
            a2 = (struct s_1442b7340_1 *)local_b8;
        }
        v21->f0x165_8 = v39;
        v13 = (struct s_1442b7340_35 *)local_c0;
        if ((uint8_t)v38 != 0) {
            v25 = v38;
            a1->f0x7e_8 = v37;
        } else {
            v25 = v38;
        }
    L_b46:
        v40 = a1->f0x7d_8;
        v41 = a1->f0x7e_8;
        v12 = local_c9;
        v20 = v40 == 0 ? (uint32_t)v41 : 1;
        if (v40 != 1 || a1->f0x7c_8 == 1) {
            v42 = v41;
        } else {
            v42 = 0;
        }
        a1->f0x7f_8 = v42;
        v21->f0x164_8 = v42;
        sub_1453a0550(local_98, 2, 2, 0);
        sub_1453a0550(local_98, 2, 1, v42 & 1);
        v19 = v42 ^ 1;
    }
    sub_1453a0550(local_98, 2, 0, v19 & 1);
    v43 = a1->f0x7e_8;
    if (v12 != v43) {
        v44 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(a6 + 360) = v44;
        if (((v43 ^ 1) | (v13 == NULL)) == 0) {
            v13->f0x2c_32 = v44;
        }
    }
    v45 = (struct s_145392fe0_0 *)a5;
    if (a1->f0x7c_8 != 0 || a1->f0x7d_8 != 0 || v43 != 0) {
        v46 = a1->f0x88_32;
        *(ptr_u *)local_78 = a2;
        *(ptr_u *)&local_78[8] = a3;
        *(ptr_u *)local_60 = local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_1442b7fc0;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(uint32_u *)&local_78[16] = v46;
        *(uint8_t *)&local_78[20] = v20;
        sub_1402e5b80(4, local_60);
    }
    sub_145392fb0(v45, local_b0, 1);
    return;
}

void sub_1442b7860(uint32_t a1, struct s_1442b7860_1 *a2, struct s_145392fe0_0 *a3)
{
    struct s_1442b7860_32 *v1;
    struct s_1442b7860_33 *v2;
    struct s_1442b7860_34 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t v6;
    uint8_t local_4c[24];
    uint8_t local_34[12];

    if (a2 == NULL) {
        return;
    }
    if ((int8_t)a2->f0x1a_8 >= 0) {
        return;
    }
    v1 = (struct s_1442b7860_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442b7860_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442b7860_34 *)v2->f0x78_64;
    if (v3 == NULL) {
        return;
    }
    sub_1442b6ee0(local_4c);
    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0;
    sub_1453a0550(local_34, 2, 19, 1);
    sub_1453a0550(local_34, 2, 20, 1);
    v4 = *(uint64_u *)local_34 & v3->f0x30_64;
    *(uint64_u *)local_34 = v4;
    v5 = *(uint32_u *)&local_34[8] & v3->f0x38_32;
    *(uint32_u *)&local_34[8] = v5;
    v6 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v4, 0)));
    if ((v6 & 1) == 0 || v6 >> 1 == 0 || v5 != 0) {
        *(uint64_u *)&local_4c[12] = 0x200000006;
        *(uint32_u *)&local_4c[20] = 1;
        sub_145392fb0(a3, local_4c, 1);
    }
    return;
}

void sub_1442b7950(struct class_1465cef20 *a1, struct s_1442b7950_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8;
    struct s_1442b7950_32 *v2;
    uint64_t v3;
    uint8_t v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1442b7950_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_147c24d40;
    v5 = v4 + 8;
    if ((*(uint32_u *)(v3 + ((uint64_t)(v5 >> 5) << 2) + 136) >> (v5 & 0x1f)) & 1) {
        sub_141f87970(v1);
    }
    v6 = v4 + 9;
    if ((*(uint32_u *)(v3 + ((uint64_t)(v6 >> 5) << 2) + 136) >> (v6 & 0x1f)) & 1) {
        sub_1418a9d10(a2->f0x9c_32);
    }
    v7 = (uint8_t)sub_14205f0a0(a2);
    if (a1->f0x81_8 != v7) {
        a1->f0x81_8 = v7;
        v8 = a2->f0x9c_32;
        if (v7 == 0) {
            sub_1418a9d10(v8); return;
        }
        sub_141f87970(v8); return;
    }
    return;
}

void sub_1442b7a30(struct class_1465cef20 *a1, struct s_1442b7a30_1 *a2, struct s_1442b7fe0_3 *a3, struct s_1442b7a30_3 *a4, uint8_t a5)
{
    uint32_t v1, v18;
    uint64_t v2, v14, v15, v16, v17, v20, v21, v22, v23, v25, v29;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    uint128_t v10;
    struct s_140f0a560_0 *v11;
    struct s_1442b7a30_33 *v12;
    struct s_1442b7a30_34 *v13, *v19, *v26, *v28;
    uint16_t v24;
    void *v27;
    uint8_t local_dc8[16];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_d90, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    v9 = a5;
    *(ptr_u *)local_8c8 = local_428;
    v10 = a4->f0x40_32;
    sub_1442b7fe0(a1, local_dc8, a2, a3, a4);
    v11 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    sub_140f0a560(v11, local_dc8, local_db8);
    *(uint32_u *)&local_298[568] = 384;
    v12 = *(ptr_u *)local_8c8;
    v12->f0x1f_8 = (v12->f0x1f_8 & 0xf8) | 6;
    v12->f0x8_64 = sub_1452b3730(384);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1112] = 0x920d0000;
    *(uint64_u *)&local_8a0[1096] = 0x2002ac4;
    sub_144f64030(local_8c8, a2, 0);
    sub_144e71130(a1->f0x68_32);
    a1->f0x6e_16 = 0;
    a1->f0x70_32 = 0;
    v13 = (struct s_1442b7a30_34 *)a1->f0x50_64;
    if (v13 == NULL) {
        *(ptr_u *)&local_428[376] = (void *)a1 + 80;
    } else {
        memset(v13, 0, (uint32_t)a1->f0x6c_16 << 6);
        if (a1->f0x6c_16 == 0) {
            v14 = 0;
        } else {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = a1->f0x50_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v14 = a1->f0x6c_16;
                v16 = v16 + 64;
            } while (v15 < v14);
        }
        v18 = a1->f0x70_32;
        *(ptr_u *)&local_428[376] = (void *)a1 + 80;
        if (v18 == 3) {
            sub_144e71130(a1->f0x68_32);
            a1->f0x6e_16 = 0;
            a1->f0x70_32 = 0;
            v19 = (struct s_1442b7a30_34 *)a1->f0x50_64;
            if (v19 == NULL) goto L_b16;
            memset(v19, 0, (uint32_t)a1->f0x6c_16 << 6);
            if (a1->f0x6c_16 == 0) {
                v14 = 0;
            } else {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = a1->f0x50_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v14 = a1->f0x6c_16;
                    v21 = v21 + 64;
                } while (v20 < v14);
            }
        }
        v23 = a1->f0x50_64;
        if (v23 != 0) goto L_b21;
    }
L_b16:
    sub_144ec6720();
    v24 = a1->f0x6c_16;
    v25 = (uint32_t)v24 << 6;
    v26 = (struct s_1442b7a30_34 *)sub_144f97130(v25);
    if (v24 != 0 && v26 != NULL) {
        v27 = (void *)v26 + v25;
        v28 = v26;
        do {
            *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v28 = v256(0, 0, 0, 0);
            v28->f0x20_64 = 0xffffffff00000000;
            v28->f0x28_16 = 0xffff;
            v28 = (void *)v28 + 64;
        } while (v28 != v27);
    }
    a1->f0x50_64 = (uint64_t)v26;
    sub_144ec6670();
    a1->f0x74_8 = 1;
    v14 = a1->f0x6c_16;
    v23 = a1->f0x50_64;
L_b21:
    sub_144f65500(*(uint64_u *)local_8c8, v23, (uint16_t)v14, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 80;
    sub_1400d0610(local_8c8, v9 ^ 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

int8_t sub_1442b7e80(struct class_1465cef20 *a1, struct s_1450e1ce0_1 *a2, struct s_1442b7fe0_3 *a3, struct s_1442b7e80_3 *a4, uint64_t a5)
{
    struct s_1442b7e80_32 *v1;
    uint128_t v2, v7, v9, v10, v14;
    uint64_t v3, v4, v8, v12;
    float v5;
    void *v6;
    uint32_t v11, v13;
    uint128_t local_78;

    v1 = (struct s_1442b7e80_32 *)a5;
    if (a1->f0x70_32 == 4) {
        if (a1->f0x6e_16 != 0) {
            sub_1442b7fe0(a1, &local_78, a2, a3, a4);
            if (a1->f0x6e_16 != 0) {
                v2 = local_78;
                v3 = 0;
                v4 = 0;
                do {
                    v5 = a4->f0x40_f32;
                    v6 = (void *)(a1->f0x50_64 + v3);
                    v7 = v_fsub32x4(v2, *(uint128_u *)v6);
                    v8 = sub_1442b81a0(a1, v6);
                    if ((uint8_t)v8 != 0) goto continue_b6;
                    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if (!(v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) goto continue_b6;
                    v11 = v1->f0x174_32;
                    if (v11 != 0) {
                        v12 = v11;
                    } else {
                        v13 = *(uint32_u *)&g_14abbef40;
                        v1->f0x174_32 = v13;
                        v12 = v13;
                    }
                    if (a1->f0x7e_8 != 1) {
                        return 1;
                    }
                    v14 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v12);
                    return as_f32((uint32_t)v14) >= 0.4f;
                continue_b6:
                    v4 = v4 + 1;
                    v3 = v3 + 64;
                } while (v4 < a1->f0x6e_16);
            }
        }
    }
    if (v1->f0x174_32 != 0) {
        v1->f0x174_32 = 0;
    }
    return 0;
}

uint64_t sub_1442b7fc0(struct s_1442b7fc0_0 *a1)
{
    return sub_1420bdfc0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 156), a1->f0x10_32, a1->f0x14_8);
}

void sub_1442b7fe0(struct class_1465cef20 *a1, void *a2, struct s_1450e1ce0_1 *a3, struct s_1442b7fe0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    void *v3;
    uint8_t local_a8[60];

    v1 = sub_1450e1ce0(a4->f0x9c_32, a3, 1, 1, 0);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
    } else {
        v3 = (void *)a5;
        sub_14096f920(local_a8, a4, (uint32_t)v1);
        v4 = *(uint128_t *)((void *)a4 + 112);
        v5 = *(uint128_t *)((void *)a4 + 64);
        v6 = *(uint128_t *)((void *)a4 + 80);
        v7 = *(uint128_t *)((void *)a4 + 96);
        v8 = *(uint32_u *)&local_a8[8];
        v9 = *(uint32_u *)&local_a8[24];
        v10 = *(uint32_u *)&local_a8[40];
        v11 = *(uint32_u *)&local_a8[56];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint32_u *)local_a8;
        v14 = *(uint32_u *)&local_a8[4];
        v15 = *(uint32_u *)&local_a8[16];
        v16 = *(uint32_u *)&local_a8[20];
        v17 = *(uint32_u *)&local_a8[32];
        v18 = *(uint32_u *)&local_a8[36];
        v19 = *(uint32_u *)&local_a8[48];
        v20 = *(uint32_u *)&local_a8[52];
        v21 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(a1->f0x88_32 == 2) << 2));
        v22 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, 0x3f800000, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v21, 0, 1, 2, 4), *(uint128_u *)(v3 + 48));
        v23 = (uint32_t)v22;
        v2 = v_fmuladd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5))), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5))), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v4)))))));
    }
    *(uint128_t *)a2 = v2;
    return;
}

int32_t sub_1442b81a0(struct class_1465cef20 *a1, struct s_1442b81a0_1 *a2)
{
    uint64_t rsi;
    struct s_1442b81a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8;
    void *v4;
    uint128_t v9;
    uint64_t v10;
    struct s_1413ab740_1 *v11;

    v1 = (struct s_1442b81a0_32 *)sub_140aaaec0(a2->f0x20_32);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0x30_8;
    if (v2 == 4) {
        if ((v1->f0xb0_8 & 2) != 0 || (v1->f0x34_8 & 1) == 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((v1->f0xb4_32 & 0x3e) == 6) {
                return rsi;
            }
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0xc0_16 == 14) {
            return rsi;
        }
        if ((uint8_t)sub_144f40600(v1->f0x9c_32) != 0 || (v1->f0x101_8 & 8) != 0) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((v1->f0x31_8 & 2) == 0) {
        return rsi;
    }
    v3 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v4 = (void *)sub_144e58980(v3);
    v5 = v1->f0x9c_32;
    if (v4 != NULL) {
        if ((uint8_t)sub_144f011a0(v5, v4) != 0) {
            return rsi;
        }
    }
    if ((uint8_t)sub_14203ac90(v5) != 0) {
        return rsi;
    }
    if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        rsi = 0;
        return rsi;
    }
    v6 = a2->f0x20_32;
    v7 = *(uint32_u *)&g_149e41e38;
    v8 = *(uint32_u *)&g_149e41e34;
    v9 = *(uint32_u *)&g_149e41e2c;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v6 >> 16)) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)v10;
    }
    if ((uint8_t)sub_1413ab740(v1, v11, v9, v9, v8, 0, v7, 0x7f7fffff) != 0) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}
