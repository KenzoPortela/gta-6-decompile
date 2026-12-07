#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_1404be110.h"
#include "americas/src/sub_story/game/task/ai_14068ac20.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/physics/physics_1421205e0.h"
#include "americas/src/sub_story/game/physics/physics_142120ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3140.h"
#include "americas/src/sub_story/game/audio/audio_1455a22c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74120.h"

int8_t sub_140c9b750(uint8_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    sub_140c9b760(a1, a2, a3, a4);
    return 1;
}

void sub_140c9b760(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t local_4048[16392];
    uint8_t local_40[48];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_4048, 0x4000);
            sub_140c9b7f0(*(uint32_u *)&g_14aa31a7c, __noarg, __noarg, a4);
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_140c9b7f0(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t local_11;

    sub_144e52970(&local_11, 0);
    sub_140c9c200(a1, 0, __noarg, a4);
    sub_140c9c6d0(a1);
    sub_140c9b980();
    sub_140c9ba60();
    sub_140c9b8e0(a1);
    sub_140c9c3d0();
    sub_140c9b850();
    sub_140c9cc30();
    sub_140c9d210(a1);
    sub_144e52950(local_11);
    return;
}

void sub_140c9b850(void)
{
    uint32_t v1, v2;
    int64_t v3, v8;
    uint64_t v4, v5;
    float v6;
    int32_t v7;
    void *v9;

    v1 = *(uint32_u *)&g_149e74b28;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)v2 << 4;
        v5 = v4 + (uint64_t)g_149e74a30;
        v6 = *(float_u *)v5;
        *(float_u *)*(uint64_u *)(g_149e74a28 + v4) = v6;
        if (0.0f >= v6) {
            v7 = (uint32_t)v3 - 1;
            if ((int32_t)v2 >= v7) {
                v3 = (uint32_t)v7;
            } else {
                v8 = (int32_t)v2;
                v9 = (void *)&g_149e74a38 + (v8 << 4);
                do {
                    v8 = v8 + 1;
                    *(uint128_u *)(v9 - 16) = *(uint128_u *)v9;
                    v3 = (int64_t)*(int32_u *)&g_149e74b28 - 1;
                    v9 = v9 + 16;
                } while (v8 < v3);
            }
            *(uint32_u *)&g_149e74b28 = v3;
        } else {
            *(uint32_u *)v5 = 0;
            v2 = v2 + 1;
        }
    } while (v2 < (uint32_t)v3);
    return;
}

void sub_140c9b8e0(uint64_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;
    uint32_t v6;

    if (__builtin_expect(!!(*(uint32_u *)&g_149e74b94 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149e74b98;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v1 + v2;
        if ((uint32_t)a1 - *(uint32_u *)(v4 + 12) >= 1001) {
            *(uint32_u *)(*(uint64_u *)v4 + 48) = a1 + f32_to_i32_trunc(1000.0f * *(float_u *)(v4 + 8)) - 1000;
            v5 = *(uint32_u *)&g_149e74b94 - 1;
            if (v3 != v5) {
                *(uint128_u *)v4 = *(uint128_u *)(v1 + (v5 << 4));
                v1 = *(ptr_u *)&g_149e74b98;
            }
            v6 = atomic_add32((uint64_t)&g_149e74b94, 0xffffffff);
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v3 >= *(uint32_u *)&g_149e74b94) break;
    }
    return;
}

void sub_140c9b980(void)
{
    uint32_t v1, v3, v5;
    bool v2;
    uint64_t v4, v6;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1451a1110(&local_24);
    v1 = local_24;
    v2 = (uint16_t)v1 != *(uint16_u *)&g_14a9f4980;
    if (v2) {
        *(uint32_u *)&g_14a9f49b8 = 0;
        *(uint32_u *)&g_14a9f4984 = 0xffffffff;
    } else {
        v3 = v1 >> 16;
        v4 = sub_144d9d7a0((uint16_t)v1, v3);
        if (v2 || (uint8_t)v4 == 0) {
            *(uint32_u *)&g_14a9f4980 = v1;
            return;
        }
        v5 = *(uint32_u *)&g_14a9f49b8;
        if (__builtin_expect(!!(v5 < 15), 0)) {
            *(uint32_u *)&g_14a9f49b8 = v5 + 1;
            if (v5 != 14) {
                *(uint32_u *)&g_14a9f4980 = v1;
                return;
            }
        }
        sub_144d9d8a0((uint16_t)v3, &local_28);
        if (__builtin_expect(!!(local_28 != *(uint32_u *)&g_14a9f4984), 0)) {
            if (*(uint32_u *)&g_14a9f3f1c != 0) {
                v6 = 0;
                do {
                    sub_1408925a0(*(uint64_u *)(*(uint64_u *)&g_14a9f3f20 + (v6 << 3)));
                    v6 = v6 + 1;
                } while (v6 < *(uint32_u *)&g_14a9f3f1c);
            }
        }
        sub_144d9d8a0((uint16_t)v3, &local_2c);
        *(uint32_u *)&g_14a9f4984 = local_2c;
    }
    *(uint32_u *)&g_14a9f4980 = v1;
    return;
}

void sub_140c9ba60(void)
{
    uint32_t v1, v5;
    struct s_140c9ba60_32 *v2;
    uint64_t v3, v6;
    struct s_140c9ba60_33 *v4;
    struct s_140c9ba60_34 *v7;
    void *v8, *v9, *v10;
    uint8_t local_48[8];
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14a9f3ebc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14a9f49c8 = *(uint32_u *)&g_14a9f49c8 + 1;
        return;
    }
    *(uint32_u *)local_48 = 2;
    v2 = (struct s_140c9ba60_32 *)sub_1450c39a0(0);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_145211da0(v2->f0x24cc0_32) == 0) {
        v3 = 0;
    } else {
        local_38 = *(uint128_t *)((void *)v2 + 0x24ca0);
        v3 = 1;
    }
    v4 = (struct s_140c9ba60_33 *)sub_1450c39a0(1);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145211da0(v4->f0x24cc0_32) != 0), 0)) {
            *(uint128_t *)((void *)&local_38 + ((uint32_t)v3 << 4)) = *(uint128_t *)((void *)v4 + 0x24ca0);
            v3 = (uint32_t)(v3 + 1);
        }
    }
    v5 = *(uint32_u *)&g_14a9f49c8;
    *(uint32_u *)&local_48[4] = v3;
    v6 = (uint64_t)(v5 % v1) << 3;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ec0 + v6);
    sub_1454b3140(v7, local_48);
    if (v7->f0x0_64 == 0) {
        v8 = *(ptr_u *)&g_14a9f3ec0;
        v9 = v8 + v6;
        v10 = v9 + 8;
        memmove(v9, v10, v8 + ((uint64_t)*(uint32_u *)&g_14a9f3ebc << 3) - (uint64_t)v10);
        *(uint32_u *)&g_14a9f3ebc = *(uint32_u *)&g_14a9f3ebc - 1;
    }
    *(uint32_u *)&g_14a9f49c8 = *(uint32_u *)&g_14a9f49c8 + 1;
    return;
}

void sub_140c9bb60(struct s_140c9bb60_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v5, v9, v11, v14, v17, v21, v23, v27, v28, v29, v30, v33, v37, v38, v39, v40, v43, v50,
        v54, v56, v58, v61, v65, v67, v70, v74, v81;
    struct s_140c9bb60_35 *v3;
    uint32_t v4, v6, v7, v8, v10, v16, v18, v19, v20, v22, v32, v42, v49, v51, v52, v53, v55, v60, v62,
        v63, v64, v66, v75, v77, v78, v79, v82, v84, v86;
    bool v12, v24, v31, v41, v47, v57, v68, v80, v83, v88, v92;
    struct s_140c9bb60_36 *v13, *v45, *v73;
    struct s_140c9bb60_37 *v15;
    struct s_144dd3390_0 *v25;
    struct s_140c9bb60_33 *v26;
    void *v34, *v44;
    struct s_140c9bb60_34 *v35, *v46, *v71, *v72;
    struct s_140c9bb60_38 *v36;
    struct s_140c9bb60_40 *v48;
    struct s_140c9bb60_41 *v59;
    struct s_140c9bb60_32 *v69;
    struct s_140c9bb60_39 *v76;
    int64_t v85, v87, v89, v90, v91;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a1->f0x0_64 == 0;
    if ((v1 & (uint8_t)a2) != 1) {
        if (((uint8_t)a2 | v1) != 0) {
            return;
        }
        sub_140152eb0(a1->f0x10_64, (a2 & 0xffffffffffffff00) | 1);
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_149e8e208;
            v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = v3->f0x20_64;
            v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7fe0000) | v4) + 0x20000;
            v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v10 = v7 & 0x7fe0000;
            v9 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) + 0x100000000) | v9);
                v12 = v5 == v11;
                if (v5 != v11) {
                    v5 = v12 ? v5 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        }
        v13 = (struct s_140c9bb60_36 *)a1->f0x0_64;
        if (v13 != NULL) {
            v13->f0x4_32 = 0;
            v14 = v13->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v13->f0x0_32 = 0;
            v13->f0x8_64 = 0;
            v15 = *(ptr_u *)&g_149e71c98;
            v16 = ((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32;
            v17 = v15->f0x20_64;
            v18 = ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16) + 0x1000000;
            v19 = (v18 & 0x7f000000) != 0 ? v18 : (v16 & 0xffffff) | 0x1000000;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v22 = v19 & 0x7f000000;
            v21 = v19 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v17 & 0xffffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v17, ((v17 & 0xffffffff00000000) + 0x100000000) | v21);
                v24 = v17 == v23;
                if (v17 != v23) {
                    v17 = v24 ? v17 : v23;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v13);
            }
        }
        a1->f0x10_64 = 0;
        a1->f0x0_64 = 0;
    } else {
        local_48 = 0;
        v25 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_144ffdf80(v25, *(uint32_u *)(a1->f0x8_64 + 12), &local_48) == 0) {
            return;
        }
        v26 = *(ptr_u *)&g_149e8e208;
        if (v26->f0xc_32 != v26->f0x10_32) {
            v27 = v26->f0x20_64;
            for (;;) {
                if ((uint32_t)v27 == 0x1fffe) break;
                v28 = (uint64_t)(uint32_t)v27 << 2;
                v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                v31 = v27 == v30;
                if (v27 == v30) {
                    v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v33 = v26->f0x28_64 + v28;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                    v34 = (void *)v26->f0x0_64;
                    if (v34 == NULL) break;
                    v35 = v34 + v26->f0x8_32 * (uint32_t)v27;
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v35);
                    }
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    *(uint16_u *)((void *)v35 + 18) = 1;
                    a1->f0x10_64 = (uint64_t)v35;
                    goto L_b25;
                }
                v27 = v31 ? v27 : v30;
            }
            __trap("bp");
        }
    L_b25:
        v36 = *(ptr_u *)&g_149e71c98;
        if (v36->f0xc_32 != v36->f0x10_32) {
            v37 = v36->f0x20_64;
            for (;;) {
                if ((uint32_t)v37 == 0xfffffe) break;
                v38 = (uint64_t)(uint32_t)v37 << 2;
                v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0xffffff) | (v37 & 0xffffffff00000000);
                v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
                v41 = v37 == v40;
                if (v37 == v40) {
                    v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                    v43 = v36->f0x28_64 + v38;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
                    v44 = (void *)v36->f0x0_64;
                    if (v44 == NULL) break;
                    v45 = v44 + v36->f0x8_32 * (uint32_t)v37;
                    if (v36->f0x18_64 != 0) {
                        sub_14004c030(v36, v45);
                    }
                    *(uint128_u *)v45 = 0;
                    v45->f0x10_64 = 0;
                    v45->f0x18_32 = 0x1ffff;
                    *(uint64_u *)((void *)v45 + 32) = 0;
                    *(uint32_u *)((void *)v45 + 40) = 0xffffffff;
                    *(uint16_u *)((void *)v45 + 44) = 256;
                    a1->f0x0_64 = (uint64_t)v45;
                    goto L_b34;
                }
                v37 = v41 ? v37 : v40;
            }
            __trap("bp");
        }
        v45 = (struct s_140c9bb60_36 *)a1->f0x0_64;
    L_b34:
        v46 = (struct s_140c9bb60_34 *)a1->f0x10_64;
        v47 = v46 == NULL;
        if (v47 || v45 == NULL) {
            if (!v47) {
                v48 = *(ptr_u *)&g_149e8e208;
                v49 = ((uint64_t)v46 - v48->f0x0_64) / v48->f0x8_32;
                v50 = v48->f0x20_64;
                v51 = ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0x7fe0000) | v49) + 0x20000;
                v52 = (v51 & 0x7fe0000) != 0 ? v51 : (v49 & 0x1ffff) | 0x20000;
                v53 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
                v55 = v52 & 0x7fe0000;
                v54 = v52 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v48->f0x28_64 + (v54 << 2)) = ((uint32_t)v50 & 0x1ffff) | v55;
                    v56 = atomic_cas64((uint64_t)&v48->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v54);
                    v57 = v50 == v56;
                    if (v50 != v56) {
                        v50 = v57 ? v50 : v56;
                    } else {
                        break;
                    }
                }
                if (v48->f0x18_64 != 0) {
                    sub_140189080(v48, v46);
                }
                v45 = (struct s_140c9bb60_36 *)a1->f0x0_64;
            }
            if (__builtin_expect(!!(v45 == NULL), 1)) {
                return;
            }
            v45->f0x4_32 = 0;
            v58 = v45->f0x8_64;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            v45->f0x0_32 = 0;
            v45->f0x8_64 = 0;
            v59 = *(ptr_u *)&g_149e71c98;
            v60 = ((uint64_t)v45 - v59->f0x0_64) / v59->f0x8_32;
            v61 = v59->f0x20_64;
            v62 = ((*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0x7f000000) | v60) + 0x1000000;
            v63 = (v62 & 0x7f000000) != 0 ? v62 : (v60 & 0xffffff) | 0x1000000;
            v64 = atomic_add32((uint64_t)&v59->f0x10_32, 0xffffffff);
            v66 = v63 & 0x7f000000;
            v65 = v63 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v59->f0x28_64 + (v65 << 2)) = ((uint32_t)v61 & 0xffffff) | v66;
                v67 = atomic_cas64((uint64_t)&v59->f0x20_64, v61, ((v61 & 0xffffffff00000000) + 0x100000000) | v65);
                v68 = v61 == v67;
                if (v61 != v67) {
                    v61 = v68 ? v61 : v67;
                } else {
                    break;
                }
            }
            if (v59->f0x18_64 != 0) {
                sub_140189080(v59, v45);
            }
        } else {
            v69 = (struct s_140c9bb60_32 *)a1->f0x8_64;
            v46->f0x0_64 = v69->f0x10_64;
            v46->f0x8_32 = v69->f0x18_32;
            v70 = sub_144e66270(v69->f0xc_32);
            v71 = (struct s_140c9bb60_34 *)a1->f0x10_64;
            v71->f0x14_32 = v70;
            v71->f0x18_32 = 0x7aedddcd;
            v71->f0x1c_8 = (v71->f0x1c_8 & 0xfe) | (*(uint8_t *)(a1->f0x8_64 + 28) == 1);
            v72 = (struct s_140c9bb60_34 *)a1->f0x10_64;
            v72->f0xc_64 = 0x1000000000000;
            v72->f0x1c_8 = v72->f0x1c_8 | 4;
            v73 = (struct s_140c9bb60_36 *)a1->f0x0_64;
            v73->f0x10_64 = a1->f0x8_64;
            v74 = a1->f0x10_64;
            if (v74 == 0) {
                v75 = 0x1ffff;
            } else {
                v76 = *(ptr_u *)&g_149e8e208;
                v77 = (uint32_t)((v74 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                v75 = (*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) & 0xfffe0000) | v77;
            }
            v73->f0x18_32 = v75;
            v78 = *(uint32_u *)&g_149e71418;
            for (;;) {
                if ((v78 & 0x10000ff) == 0) {
                    v79 = atomic_cas32((uint64_t)&g_149e71418, v78, v78 | 0x1000000);
                    v80 = v78 == v79;
                    if (v78 == v79) {
                        sub_1411c7c20(&local_48, 0, a1->f0x0_64);
                        sub_140465670(&g_149e71418);
                        break;
                    }
                    v78 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                } else {
                    v81 = v78;
                    v82 = atomic_cas32((uint64_t)&g_149e71418, v78, v78 + 0x10000);
                    v83 = v78 == v82;
                    if (v78 != v82) {
                        v78 = v83 ? v81 : (uint64_t)v82;
                        continue;
                    }
                    v84 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
                    v85 = *(uint64_u *)&g_149e71428;
                    v86 = v84;
                    while (v86 != 0) {
                        if (__builtin_expect(!!(v85 < 4294967296), 0)) {
                            pause();
                            v85 = *(uint64_u *)&g_149e71428;
                        } else {
                            v87 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                            v88 = v85 == v87;
                            v89 = v88 ? v85 : v87;
                            if (v85 == v89) goto L_b69;
                            v85 = v89;
                        }
                        v86 = v86 - 1;
                    }
                    v90 = *(uint64_u *)&g_149e71428;
                    do {
                        local_50 = v90;
                        for (; v90 <= 4294967295; v90 = local_50) {
                            if ((uint8_t)sub_140006180(&g_149e71428, 1, &local_50) != 0) goto L_b69;
                        }
                        v91 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                        v92 = v90 == v91;
                        v90 = v92 ? v90 : v91;
                    } while (local_50 != (uint64_t)v90);
                L_b69:
                    v78 = v81;
                }
            }
        }
    }
    return;
}

void sub_140c9c200(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v5, v10, v15, v17, v19;
    bool v4, v16, v21, v25;
    void *v6, *v8, *v9;
    uint64_t v7, v11, v14;
    struct s_140c9c200_34 *v12;
    uint8_t v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v2 = *(uint32_u *)&g_149e713e8;
    v1 = *(uint32_u *)&g_14abbef44;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (__builtin_expect(!!(v2 != v3), 1)) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704) = 1;
            v5 = *(uint32_u *)&g_14a9f3f0c;
            if (v5 == 0) {
                sub_140323580(&g_149e713e8); return;
            }
            v6 = *(ptr_u *)&g_14a9f3f10;
            v7 = 0;
            v8 = *(ptr_u *)&g_14a9f48e8;
            v9 = *(ptr_u *)&g_14a9f48e0;
            v10 = v5;
            do {
                v11 = v7 << 3;
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == v8 || v12 == v9) goto continue_b24;
                v13 = v1 ^ (uint32_t)v7;
                if ((v13 & 1) == 0) {
                    sub_145404a00(v12, a1);
                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + v11);
                    a4 = __clobbered_xmm3;
                }
                v12->f0x104_8 = (v12->f0x104_8 & 0x7f) | (~v13 << 7);
                sub_14003ef50(*(uint64_u *)(*(uint64_u *)&g_14a9f3f10 + v11), __noarg, __noarg, a4);
                v10 = *(uint32_u *)&g_14a9f3f0c;
                v6 = *(ptr_u *)&g_14a9f3f10;
                v8 = *(ptr_u *)&g_14a9f48e8;
                v9 = *(ptr_u *)&g_14a9f48e0;
                a4 = __clobbered_xmm3;
            continue_b24:
                v7 = v7 + 1;
            } while (v7 < v10);
            sub_140323580(&g_149e713e8); return;
        }
        v14 = v2;
        v15 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 256);
        v16 = v2 == v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149e713f0;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_149e713f0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149e713f0;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40, a4 = __clobbered_xmm3) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_40) != 0) {
                    a4 = __clobbered_xmm3;
                    goto L_b17;
                }
            }
            v24 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v2 = v14;
    }
}

void sub_140c9c3d0(void)
{
    uint32_t v1, v2, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_145320c60_0 *v4;
    struct s_145320c60_0 *v5;
    struct s_145320c60_0 *v6;
    struct s_145320c60_0 *v7;
    struct s_145320c60_0 *v8;
    struct s_145320c60_0 *v9;
    struct s_145320c60_0 *v10;
    struct s_145320c60_0 *v11;
    struct s_145320c60_0 *v12;
    struct s_145320c60_0 *v13;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_149e74948;
            if (v4 != NULL) {
                sub_145320c60(v4, 0xe865cde8, *(uint32_u *)&g_149e74938);
                sub_140d65520(*(uint64_u *)&g_149e74948, *(uint32_u *)&g_149e74938);
            }
            v5 = *(ptr_u *)&g_149e74960;
            if (v5 != NULL) {
                sub_145320c60(v5, 0xe865cde8, *(uint32_u *)&g_149e74950);
                sub_140d65520(*(uint64_u *)&g_149e74960, *(uint32_u *)&g_149e74950);
            }
            v6 = *(ptr_u *)&g_149e74978;
            if (v6 != NULL) {
                sub_145320c60(v6, 0xe865cde8, *(uint32_u *)&g_149e74968);
                sub_140d65520(*(uint64_u *)&g_149e74978, *(uint32_u *)&g_149e74968);
            }
            v7 = *(ptr_u *)&g_149e74990;
            if (v7 != NULL) {
                sub_145320c60(v7, 0xe865cde8, *(uint32_u *)&g_149e74980);
                sub_140d65520(*(uint64_u *)&g_149e74990, *(uint32_u *)&g_149e74980);
            }
            v8 = *(ptr_u *)&g_149e749a8;
            if (v8 != NULL) {
                sub_145320c60(v8, 0xe865cde8, *(uint32_u *)&g_149e74998);
                sub_140d65520(*(uint64_u *)&g_149e749a8, *(uint32_u *)&g_149e74998);
            }
            v9 = *(ptr_u *)&g_149e749c0;
            if (v9 != NULL) {
                sub_145320c60(v9, 0xe865cde8, *(uint32_u *)&g_149e749b0);
                sub_140d65520(*(uint64_u *)&g_149e749c0, *(uint32_u *)&g_149e749b0);
            }
            v10 = *(ptr_u *)&g_149e749d8;
            if (v10 != NULL) {
                sub_145320c60(v10, 0xe865cde8, *(uint32_u *)&g_149e749c8);
                sub_140d65520(*(uint64_u *)&g_149e749d8, *(uint32_u *)&g_149e749c8);
            }
            v11 = *(ptr_u *)&g_149e749f0;
            if (v11 != NULL) {
                sub_145320c60(v11, 0xe865cde8, *(uint32_u *)&g_149e749e0);
                sub_140d65520(*(uint64_u *)&g_149e749f0, *(uint32_u *)&g_149e749e0);
            }
            v12 = *(ptr_u *)&g_149e74a08;
            if (v12 != NULL) {
                sub_145320c60(v12, 0xe865cde8, *(uint32_u *)&g_149e749f8);
                sub_140d65520(*(uint64_u *)&g_149e74a08, *(uint32_u *)&g_149e749f8);
            }
            v13 = *(ptr_u *)&g_149e74a20;
            if (v13 != NULL) {
                sub_145320c60(v13, 0xe865cde8, *(uint32_u *)&g_149e74a10);
                sub_140d65520(*(uint64_u *)&g_149e74a20, *(uint32_u *)&g_149e74a10);
            }
            sub_140323580(&g_149e74bb8); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_149e74bb8, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e74bc0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149e74bc0;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_149e74bc0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149e74bc0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149e74bc0;
        do {
            local_30 = v23;
            for (; v23 <= 4294967295; v23 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e74bc0, 1, &local_30) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_149e74bc0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_30 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_140c9c6d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v12, v15, v16, v18, v19, v22, v24, v26, v37, v47, v51, v53, v55, v64, v66, v68;
    uint64_t v2, v6, v7, v13, v14, v21, v40, v41, v43, v49, v50, v52, v58, v59, v61;
    bool v4, v20, v23, v28, v32, v65, v70, v74;
    void *v8, *v9, *v17, *v33, *v36, *v38, *v39, *v42, *v44, *v45, *v54, *v56, *v57, *v60, *v62, *v63;
    struct s_140c9c6d0_32 *v10;
    struct s_140c9c6d0_33 *v11;
    int64_t v25, v27, v29, v30, v31, v67, v69, v71, v72, v73;
    struct s_140c9c6d0_34 *v34;
    struct s_140c9c6d0_35 *v35;
    struct s_140c9c6d0_36 *v46;
    uint8_t v48;
    uint8_t local_a8[24];
    uint8_t local_90[80];

    *(ptr_u *)&local_a8[16] = local_90;
    *(uint64_u *)&local_a8[8] = 10;
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9f3f1c;
            if (v5 != 0) {
                v6 = *(uint32_u *)&g_14a9f49c4 % v5;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)&g_14a9f3f20;
                    if (__builtin_expect(!!(v6 == v7), 0)) {
                        sub_145404a00(*(uint64_u *)(v8 + (v6 << 3)), a1);
                        v8 = *(ptr_u *)&g_14a9f3f20;
                    }
                    v9 = v8 + (v7 << 3);
                    v10 = *(ptr_u *)v9;
                    if ((v10->f0x104_8 & 0x10) != 0) {
                        sub_1455a22c0((uint32_t)v7);
                    } else {
                        v11 = (struct s_140c9c6d0_33 *)v10->f0x8_64;
                        if ((uint8_t)sub_142120ff0(v11->f0x34_32, v11->f0x38_64) != 0) goto continue_b34;
                        v12 = *(uint32_u *)&local_a8[12];
                        if (v12 != *(uint32_u *)&local_a8[8]) {
                            v13 = v12;
                            v14 = *(uint64_u *)&local_a8[16];
                        } else {
                            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                            if (v15 < 11) {
                                v16 = v12;
                                v14 = (uint64_t)local_90;
                            } else {
                                v14 = sub_144d9c140(8, (uint64_t)v15 << 3);
                                v16 = *(uint32_u *)&local_a8[12];
                            }
                            v17 = *(ptr_u *)&local_a8[16];
                            if (v16 != 0) {
                                memcpy(v14, v17, (uint64_t)v16 << 3);
                                v17 = *(ptr_u *)&local_a8[16];
                            }
                            if (((v17 == NULL) | ((void *)local_90 == v17)) == 0) {
                                sub_144d9c130(v17);
                            }
                            *(uint64_u *)&local_a8[16] = v14;
                            *(uint32_u *)&local_a8[8] = v15;
                            v13 = *(uint32_u *)&local_a8[12];
                        }
                        *(uint32_u *)&local_a8[12] = v13 + 1;
                        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)v9;
                    }
                continue_b34:
                    v7 = v7 + 1;
                } while (v7 < *(uint32_u *)&g_14a9f3f1c);
                *(uint32_u *)&g_14a9f49c4 = *(uint32_u *)&g_14a9f49c4 + 1;
            }
            sub_140323580(&g_149e713b8);
            if (*(uint32_u *)&local_a8[12] != 0) {
                v18 = *(uint32_u *)&g_149e713b8;
                for (;;) {
                    if ((v18 & 0x10000ff) == 0) {
                        v19 = atomic_cas32((uint64_t)&g_149e713b8, v18, v18 | 0x1000000);
                        v20 = v18 == v19;
                        if (v18 == v19) break;
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                    } else {
                        v21 = v18;
                        v22 = atomic_cas32((uint64_t)&g_149e713b8, v18, v18 + 0x10000);
                        v23 = v18 == v22;
                        if (v18 != v22) {
                            v18 = v23 ? v21 : (uint64_t)v22;
                            continue;
                        }
                        v24 = ((uint32_t)*(uint64_u *)&g_149e713c8 >> 7) & 0xffffff;
                        if (v24 != 0) {
                            v25 = *(uint64_u *)&g_149e713c8;
                            v26 = v24;
                            for (;;) {
                                if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                                    pause();
                                    v25 = *(uint64_u *)&g_149e713c8;
                                } else {
                                    v27 = atomic_cas64((uint64_t)&g_149e713c8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                    v28 = v25 == v27;
                                    v29 = v28 ? v25 : v27;
                                    if (v25 == v29) goto L_b54;
                                    v25 = v29;
                                }
                                if (v26 == 1) break;
                                v26 = v26 - 1;
                            }
                        }
                        v30 = *(uint64_u *)&g_149e713c8;
                        do {
                            *(uint64_u *)local_a8 = v30;
                            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_a8) {
                                if ((uint8_t)sub_140006180(&g_149e713c8, 1, local_a8) != 0) goto L_b54;
                            }
                            v31 = atomic_cas64((uint64_t)&g_149e713c8, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                            v32 = v30 == v31;
                            v30 = v32 ? v30 : v31;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v30);
                    L_b54:
                        v18 = v21;
                    }
                }
                if (*(uint32_u *)&local_a8[12] != 0) {
                    v33 = *(ptr_u *)&local_a8[16];
                    do {
                        v34 = *(ptr_u *)v33;
                        v35 = (struct s_140c9c6d0_35 *)v34->f0x20_64;
                        if (__builtin_expect(!!(v35 != NULL), 0)) {
                            sub_144dd3330(v35->f0x30_32, local_a8);
                            if (*(uint32_u *)local_a8 + 2 > 2) {
                                v36 = *(ptr_u *)&g_14a9f3f40;
                                v37 = *(uint32_u *)&g_14a9f3f3c;
                                if (__builtin_expect(!!(v37 == 0), 0)) {
                                    v38 = v36;
                                } else {
                                    v39 = v36;
                                    v40 = (uint64_t)v37 << 3;
                                    while (*(uint64_u *)v39 != (uint64_t)v34) {
                                        if (v40 == 8) goto L_b58;
                                        v39 = v39 + 8;
                                        v40 = v40 - 8;
                                    }
                                    if (v40 == 8) {
                                        v38 = v39;
                                    } else {
                                        v41 = 8;
                                        v38 = v39;
                                        do {
                                            v42 = *(ptr_u *)(v39 + v41);
                                            if (v42 != v34) {
                                                *(ptr_u *)v38 = v42;
                                                v38 = v38 + 8;
                                            }
                                            v41 = v41 + 8;
                                        } while (v40 != v41);
                                    }
                                }
                                v43 = (uint64_t)v37 << 3;
                                v44 = v36 + v43;
                                if (v38 != v44) {
                                    memmove(v38, v44, v43 + *(uint64_u *)&g_14a9f3f40 - (uint64_t)v44);
                                    *(uint32_u *)&g_14a9f3f3c = *(uint32_u *)&g_14a9f3f3c - (uint32_t)(((uint64_t)v44 - (uint64_t)v38) >> 3);
                                }
                            }
                        }
                    L_b58:
                        ((void (*)(FD_ANYARGS))sub_14068ac20)(v34,   &v45);
                        v46 = *(ptr_u *)&g_149e72050;
                        v47 = ((uint64_t)v34 - v46->f0x0_64) / v46->f0x8_32;
                        v48 = (uint8_t)v47 & 0x1f;
                        v49 = (v47 >> 3) & 0x1ffc;
                        v50 = *(uint64_u *)&g_149e714a0 + v49;
                        v51 = atomic_or32(v50, shl32(1, v48));
                        sub_144e98dd0(&g_149e71490, v47, 2);
                        v52 = *(uint64_u *)&g_149e714a0 + v49;
                        v53 = atomic_and32(v52, rol32(0xfffffffe, v48));
                        v54 = *(ptr_u *)&g_14a9f3f20;
                        v55 = *(uint32_u *)&g_14a9f3f1c;
                        if (v55 == 0) {
                            v56 = v54;
                        } else {
                            v57 = v54;
                            v58 = (uint64_t)v55 << 3;
                            while (*(uint64_u *)v57 != (uint64_t)v34) {
                                if (v58 == 8) goto continue_b77;
                                v57 = v57 + 8;
                                v58 = v58 - 8;
                            }
                            if (v58 == 8) {
                                v56 = v57;
                            } else {
                                v59 = 8;
                                v56 = v57;
                                do {
                                    v60 = *(ptr_u *)(v57 + v59);
                                    if (v60 != v34) {
                                        *(ptr_u *)v56 = v60;
                                        v56 = v56 + 8;
                                    }
                                    v59 = v59 + 8;
                                } while (v58 != v59);
                            }
                        }
                        v61 = (uint64_t)v55 << 3;
                        v62 = v54 + v61;
                        if (v56 != v62) {
                            memmove(v56, v62, v61 + *(uint64_u *)&g_14a9f3f20 - (uint64_t)v62);
                            *(uint32_u *)&g_14a9f3f1c = *(uint32_u *)&g_14a9f3f1c - (uint32_t)(((uint64_t)v62 - (uint64_t)v56) >> 3);
                        }
                    continue_b77:
                        v33 = v33 + 8;
                    } while (v33 != v45);
                }
                sub_140465670(&g_149e713b8);
            }
            *(uint32_u *)&local_a8[12] = 0;
            v63 = *(ptr_u *)&local_a8[16];
            if (__builtin_expect(!!((void *)local_90 != v63 && v63 != NULL), 0)) {
                sub_144d9c130(v63);
            }
            return;
        }
        v64 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
        v65 = v1 == v64;
        if (v1 != v64) {
            v1 = v65 ? v2 : (uint64_t)v64;
            continue;
        }
        v66 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        if (v66 != 0) {
            v67 = *(uint64_u *)&g_149e713c0;
            v68 = v66;
            for (;;) {
                if (__builtin_expect(!!(v67 < 4294967296), 0)) {
                    pause();
                    v67 = *(uint64_u *)&g_149e713c0;
                } else {
                    v69 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                    v70 = v67 == v69;
                    v71 = v70 ? v67 : v69;
                    if (v67 == v71) goto L_b17;
                    v67 = v71;
                }
                if (v68 == 1) break;
                v68 = v68 - 1;
            }
        }
        v72 = *(uint64_u *)&g_149e713c0;
        do {
            *(uint64_u *)local_a8 = v72;
            for (; v72 <= 4294967295; v72 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_a8) != 0) goto L_b17;
            }
            v73 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
            v74 = v72 == v73;
            v72 = v74 ? v72 : v73;
        } while (*(uint64_u *)local_a8 != (uint64_t)v72);
    L_b17:
        v1 = v2;
    }
}

void sub_140c9cc30(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v45;
    uint64_t v2, v3, v4, v5, v6, v8, v13, v17, v26, v28, v30;
    void *v7, *v16;
    float v9, v10, v11, v12, v24, v25, v27, v31, v38, v42, v43, v44;
    struct s_1450c6e10_0 *v14;
    uint128_t v15, v36, v37, v40, v41;
    struct s_140c9cc30_33 *v18;
    uint32_t v19, v22, v33, v35;
    struct s_140c9cc30_34 *v20, *v21;
    uint8_t v23, v39;
    struct s_140c9cc30_36 *v29;
    struct s_140c9cc30_37 *v32;
    struct s_140c9cc30_38 *v34;
    uint8_t local_128[48];
    uint32_t local_f4;
    uint8_t local_f0[4];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_140c9d1b0(&g_14a9ecd60);
    v1 = *(uint32_u *)&g_14a9f3f3c;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_128 - v3;
    v5 = 0;
    do {
        *(uint64_u *)(v4 + v5) = 0;
        v5 = v5 + 8;
    } while (v2 != v5);
    v6 = *(uint64_u *)&g_14ab56e38;
    v7 = *(ptr_u *)&g_14a9f3f40;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0;
    *(uint64_u *)&local_128[24] = v6;
    v8 = 0;
    v9 = 0.0f;
    v10 = 0.0f;
    v11 = 0.0f;
    v12 = 0.0f;
    do {
        v13 = v8 << 3;
        v14 = *(ptr_u *)(v7 + v13);
        if (v14 == NULL) goto continue_b17;
        *(uint128_t *)local_128 = *(uint128_t *)&g_14a9f4920;
        v15 = sub_1450c6e10(v14, local_128);
        v16 = *(ptr_u *)&g_14a9f3f40;
        v17 = v4 + v13;
        *(uint32_u *)v17 = v15;
        v18 = *(ptr_u *)(*(uint64_u *)(v16 + v13) + 32);
        if (v18 == NULL) {
            local_f4 = 0xffffffff;
            v19 = 0xffffffff;
        } else {
            sub_144dd3330(v18->f0x30_32, &local_f4);
            v19 = local_f4;
        }
        v20 = (struct s_140c9cc30_34 *)sub_144dd3550(sub_144ddb100(0), v19, 48);
        v7 = *(ptr_u *)&g_14a9f3f40;
        if (__builtin_expect(!!(v20 != NULL), 1)) {
            if (__builtin_expect(!!(*(uint64_u *)&local_128[24] == 0), 0)) {
                v21 = v20;
            } else {
                v22 = v20->f0x4_32 & 3;
                if (v22 != 1) {
                    v21 = (struct s_140c9cc30_34 *)(uint64_t)v22;
                } else {
                    v23 = *(uint8_t *)(*(uint64_u *)(v7 + v13) + 259);
                    sub_144dece10(local_f0, *(uint64_u *)&local_128[24]);
                    v21 = (struct s_140c9cc30_34 *)sub_144d9d7a0(*(uint16_u *)local_f0, *(uint16_u *)&local_f0[2]);
                    v7 = *(ptr_u *)&g_14a9f3f40;
                    if ((uint8_t)(v23 != 1) != (uint8_t)(uint64_t)v21) {
                        *(uint32_u *)(v17 + 4) = v15;
                        v9 = v9 + as_f32((uint32_t)v15);
                        v10 = f32_max_x86(v10, as_f32((uint32_t)v15));
                    }
                }
            }
            if (as_f32((uint32_t)v15) > v11) {
                *(uint64_u *)&local_128[32] = ((uint64_t)v21 & 0xffffffffffffff00) | v20->f0x58_8;
                *(uint64_u *)&local_128[40] = ((uint64_t)v21 & 0xffffffffffffff00) | v20->f0x59_8;
            }
        }
        v11 = f32_max_x86(v11, as_f32((uint32_t)v15));
        v12 = v12 + as_f32((uint32_t)v15);
    continue_b17:
        v8 = v8 + 1;
    } while ((uint64_t)v1 != v8);
    if (__builtin_expect(!!(!(v12 > 0.0f)), 1)) {
        return;
    }
    v24 = 1.0f / v12;
    v25 = 1.0f / v9;
    v26 = 0;
    v27 = 0.0f;
    do {
        v28 = v26 << 3;
        v29 = *(ptr_u *)(v7 + v28);
        if (v29 == NULL) goto continue_b29;
        if (v9 != 0.0f) {
            v27 = v25 * *(float_u *)(v4 + v28 + 4);
        }
        v30 = v4 + v28;
        v31 = v24 * *(float_u *)v30;
        v32 = (struct s_140c9cc30_37 *)v29->f0x20_64;
        if (v32 == NULL) {
            local_ec = 0xffffffff;
            v33 = 0xffffffff;
        } else {
            sub_144dd3330(v32->f0x30_32, &local_ec);
            v33 = local_ec;
        }
        v34 = (struct s_140c9cc30_38 *)sub_144dd3550(sub_144ddb100(0), v33, 48);
        v7 = *(ptr_u *)&g_14a9f3f40;
        if (v34 == NULL) goto continue_b29;
        v35 = v34->f0x4_32;
        if ((v35 & 3) == 1) {
            v36 = v34->f0x8_64;
            *(uint64_u *)&g_14a9f3d20 = v_fadd32x4(v_fcmp_une32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v36), (uint128_t)*(uint64_u *)&g_14a9f3d20);
            *(float_u *)&g_14a9f3d28 = f32_fma(v27, v34->f0x10_f32, *(float_u *)&g_14a9f3d28);
        }
        v37 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
        *(uint64_u *)&g_14a9f3d34 = v_fmuladd32x4(v37, (uint128_t)v34->f0x1c_64, (uint128_t)*(uint64_u *)&g_14a9f3d34);
        *(float_u *)&g_14a9f3d3c = f32_fma(v31, v34->f0x24_f32, *(float_u *)&g_14a9f3d3c);
        *(float_u *)&g_14a9f3d4c = f32_fma(v31, v34->f0x34_f32, *(float_u *)&g_14a9f3d4c);
        *(uint8_t *)&g_14a9f3d40 = *(uint8_t *)&g_14a9f3d40 + (uint8_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v34->f0x28_8 * *(float_u *)v30);
        *(uint32_u *)&g_14a9f3d1c = v35;
        *(uint64_u *)&g_14a9f3d44 = v34->f0x2c_64;
        *(float_u *)&g_14a9f3d5c = f32_fma(v31, v34->f0x44_f32, *(float_u *)&g_14a9f3d5c);
        *(uint64_u *)&g_14a9f3d68 = v_fmuladd32x4(v37, (uint128_t)v34->f0x50_64, (uint128_t)*(uint64_u *)&g_14a9f3d68);
        *(uint8_t *)&g_14a9f3d72 = *(uint8_t *)&g_14a9f3d72 | v34->f0x5a_8;
    continue_b29:
        v26 = v26 + 1;
    } while ((uint64_t)v1 != v26);
    v38 = *(float_u *)&g_14a9f3d5c;
    v39 = *(uint64_u *)&local_128[32];
    *(uint32_u *)&g_14a9f3d5c = (uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38));
    v40 = *(uint64_u *)&g_14a9f3d68;
    *(uint64_u *)&g_14a9f3d68 = (uint64_t)v_fcmp_uge32x4(v40, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
    v41 = *(uint64_u *)&g_14a9f3d20;
    *(uint64_u *)&g_14a9f3d20 = (uint64_t)v_fcmp_uge32x4(v41, 0) & (uint64_t)v_fmin_x86_32x4(0x412000003f800000, v41);
    v42 = *(float_u *)&g_14a9f3d28;
    *(uint32_u *)&g_14a9f3d28 = (uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(10.0f, v42));
    v43 = *(float_u *)&g_14a9f3d3c;
    *(uint32_u *)&g_14a9f3d3c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < -100.0f), 0xc2c80000, (uint128_t)as_u32(f32_min_x86(0.0f, v43)));
    v44 = *(float_u *)&g_14a9f3d4c;
    *(uint32_u *)&g_14a9f3d4c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < -100.0f), 0xc2c80000, (uint128_t)as_u32(f32_min_x86(0.0f, v44)));
    *(uint8_t *)&g_14a9f3d70 = v39;
    *(uint8_t *)&g_14a9f3d71 = *(uint64_u *)&local_128[40];
    v45 = f32_to_i32_trunc((float)(int32_t)(uint32_t)*(uint8_t *)&g_14a9f3d40 / v12);
    *(uint8_t *)&g_14a9f3d40 = (uint8_t)((uint8_t)v45 < 4 ? v45 : 4) + 1;
    *(float_u *)&g_14a9f4988 = v11;
    *(float_u *)&g_14a9f498c = v10;
    return;
}

void sub_140c9d1b0(struct s_140c9d1b0_0 *a1)
{
    a1->f0x7c28_64 = 0;
    a1->f0x6fc0_64 = 0;
    a1->f0x6fc8_32 = 0;
    a1->f0x6fec_32 = 0;
    a1->f0x6fd4_64 = 0;
    a1->f0x6fd9_64 = 0;
    a1->f0x6fe4_32 = 0xffffffff;
    a1->f0x6fbc_32 = 0xaaaaaaaa;
    a1->f0x6ffc_32 = 0;
    a1->f0x7008_64 = 0;
    a1->f0x7012_8 = 0;
    return;
}

void sub_140c9d210(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v8, v10, v23, v29, v36, v39, v40, v44, v45, v46, v49, v53, v54, v57, v59,
        v61, v68, v71, v72, v75, v77, v80, v81, v83, v87, v89, v90, v92, v93, v95, v97;
    bool v4, v7, v12, v16, v22, v48, v55, v58, v63, v67;
    uint64_t v5, v24, v25, v30, v31, v34, v37, v41, v43, v52, v56, v69, v73, v78, v82, v85, v94;
    int64_t v9, v11, v13, v14, v15, v26, v27, v32, v33, v60, v62, v64, v65, v66;
    struct s_140c9d210_32 *v17;
    uint128_t v18, v20;
    struct s_140c9d210_33 *v19;
    int32_t v21, v28;
    struct s_140c9d210_34 *v35;
    void *v38, *v42, *v50, *v51, *v70, *v79, *v88, *v96;
    struct s_140c9d210_35 *v47;
    struct s_140c9d210_36 *v74;
    struct s_140c9d210_37 *v76;
    struct s_140c9d210_38 *v84;
    struct s_140c9d210_39 *v86;
    struct s_140c9d210_40 *v91;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a94378c;
    local_cc = a1;
    if ((v1 & 0x1f) == 14 || *(uint8_t *)&g_14a9f49d4 != 0) {
        v2 = *(uint32_u *)&g_149e71400;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149e71410 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_149e71410;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = *(uint64_u *)&g_149e71410;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_149e71410, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b19;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_149e71410;
                do {
                    *(uint64_u *)local_c8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180(&g_149e71410, 1, local_c8) != 0) goto L_b19;
                    }
                    v15 = atomic_cas64((uint64_t)&g_149e71410, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_c8 != (uint64_t)v14);
            L_b19:
                v2 = v5;
            }
        }
        *(uint32_u *)&g_14a9f3f2c = 0;
        *(uint32_u *)&g_14a9f3e9c = 0;
        *(uint32_u *)&g_14a9f3eac = 0;
        v17 = (struct s_140c9d210_32 *)sub_1450c39a0(0);
        if (v17 != NULL) {
            if ((uint8_t)sub_145211da0(v17->f0x24cc0_32) != 0) {
                sub_1450c6c10(v17, local_c8);
                local_58 = *(uint128_t *)&local_b8[32];
                sub_144f3ce30(&local_78, &local_58);
                v18 = local_78;
                *(ptr_u *)local_c8 = (void *)&g_146683ef0;
                *(ptr_u *)&local_c8[8] = (void *)&g_14a9f3e98;
                *(ptr_u *)local_b8 = (void *)&g_14a9f3ea8;
                *(uint32_u *)&local_b8[8] = 625;
                local_88 = v18;
                sub_1450b8a10(&g_14a9f3d80, &local_88, local_c8);
            }
        }
        v19 = (struct s_140c9d210_33 *)sub_1450c39a0(1);
        if (v19 != NULL) {
            if ((uint8_t)sub_145211da0(v19->f0x24cc0_32) != 0) {
                sub_1450c6c10(v19, local_c8);
                local_68 = *(uint128_t *)&local_b8[32];
                sub_144f3ce30(&local_78, &local_68);
                v20 = local_78;
                *(ptr_u *)local_c8 = (void *)&g_146683ef0;
                *(ptr_u *)&local_c8[8] = (void *)&g_14a9f3e98;
                *(ptr_u *)local_b8 = (void *)&g_14a9f3ea8;
                *(uint32_u *)&local_b8[8] = 625;
                local_88 = v20;
                sub_1450b8a10(&g_14a9f3d80, &local_88, local_c8);
            }
        }
        v21 = *(uint32_u *)&g_14a9f3e9c;
        v22 = v21 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = *(uint64_u *)&g_14ab7ef38;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v25;
            v26 = (uint32_t)v25 & 0x7fffffff;
            v27 = v26 / v21;
            if ((int32_t)v27 != v27) __trap("de");
            v23 = v26 % v21;
        }
        *(uint32_u *)&g_14a9f49bc = v23;
        v28 = *(uint32_u *)&g_14a9f3eac;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = *(uint64_u *)&g_14ab7ef38;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v31;
            v32 = (uint32_t)v31 & 0x7fffffff;
            v33 = v32 / v28;
            if ((int32_t)v33 != v33) __trap("de");
            v29 = v32 % v28;
        }
        *(uint32_u *)&g_14a9f49c0 = v29;
        *(uint8_t *)&g_14a9f49d4 = 0;
        if (!v22) {
            v34 = 0;
            do {
                v35 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ea0 + (v34 << 3));
                if (sub_1450b8cc0(v35->f0x20_64) == 0) goto continue_b40;
                v36 = *(uint32_u *)&g_14a9f3f2c;
                if (v36 != *(uint32_u *)&g_14a9f3f28) {
                    v37 = v36;
                    v38 = *(ptr_u *)&g_14a9f3f30;
                } else {
                    v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                    v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
                    v40 = *(uint32_u *)&g_14a9f3f2c;
                    if (v40 != 0) {
                        memcpy(v38, *(uint64_u *)&g_14a9f3f30, (uint64_t)v40 << 3);
                    }
                    v41 = *(uint64_u *)&g_14a9f3f30;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    *(ptr_u *)&g_14a9f3f30 = v38;
                    *(uint32_u *)&g_14a9f3f28 = v39;
                    v37 = *(uint32_u *)&g_14a9f3f2c;
                }
                *(uint32_u *)&g_14a9f3f2c = v37 + 1;
                *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v35;
            continue_b40:
                v34 = v34 + 1;
            } while (v34 < *(uint32_u *)&g_14a9f3e9c);
        }
        v42 = *(ptr_u *)&g_14a9f3f30;
        v43 = *(uint32_u *)&g_14a9f3f2c;
        sub_1421205e0(v42, v42 + (v43 << 3), v43);
        sub_140465670(&g_149e71400);
    }
    v44 = 0;
    do {
        v45 = *(uint32_u *)&g_14a9f3e9c;
        if (v44 >= v45) break;
        v46 = *(uint32_u *)&g_14a9f49bc;
        v47 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ea0 + ((uint64_t)v46 << 3));
        *(uint32_u *)&g_14a9f49bc = (v46 + 1) % v45;
        v48 = (v47->f0x104_8 & 0x10) != 0;
        if (v48) {
            v44 = v44 + 1;
        } else {
            sub_145404a00(v47, local_cc);
            if ((v47->f0x104_8 & 0x10) == 0) break;
            v49 = *(uint32_u *)&g_14a9f3f1c;
            if (v49 != 0) {
                v50 = *(ptr_u *)&g_14a9f3f20;
                v51 = v50;
                v52 = (uint64_t)v49 << 3;
                do {
                    if (*(uint64_u *)v51 == (uint64_t)v47) {
                        if ((~((uint64_t)v51 - (uint64_t)v50) & 0x7fffffff8) != 0) goto continue_b88;
                        break;
                    }
                    v51 = v51 + 8;
                    v52 = v52 - 8;
                } while (v52 != 0);
            }
            v53 = *(uint32_u *)&g_149e713b8;
            for (;;) {
                if ((v53 & 0x10000ff) == 0) {
                    v54 = atomic_cas32((uint64_t)&g_149e713b8, v53, v53 | 0x1000000);
                    v55 = v53 == v54;
                    if (v53 == v54) break;
                    v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                } else {
                    v56 = v53;
                    v57 = atomic_cas32((uint64_t)&g_149e713b8, v53, v53 + 0x10000);
                    v58 = v53 == v57;
                    if (v53 != v57) {
                        v53 = v58 ? v56 : (uint64_t)v57;
                        continue;
                    }
                    v59 = ((uint32_t)*(uint64_u *)&g_149e713c8 >> 7) & 0xffffff;
                    if (v59 != 0) {
                        v60 = *(uint64_u *)&g_149e713c8;
                        v61 = v59;
                        for (;;) {
                            if (__builtin_expect(!!(v60 < 4294967296), 0)) {
                                pause();
                                v60 = *(uint64_u *)&g_149e713c8;
                            } else {
                                v62 = atomic_cas64((uint64_t)&g_149e713c8, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                v63 = v60 == v62;
                                v64 = v63 ? v60 : v62;
                                if (v60 == v64) goto L_b70;
                                v60 = v64;
                            }
                            if (v61 == 1) break;
                            v61 = v61 - 1;
                        }
                    }
                    v65 = *(uint64_u *)&g_149e713c8;
                    do {
                        *(uint64_u *)local_c8 = v65;
                        for (; v65 <= 4294967295; v65 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180(&g_149e713c8, 1, local_c8) != 0) goto L_b70;
                        }
                        v66 = atomic_cas64((uint64_t)&g_149e713c8, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                        v67 = v65 == v66;
                        v65 = v67 ? v65 : v66;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v65);
                L_b70:
                    v53 = v56;
                }
            }
            v68 = *(uint32_u *)&g_14a9f3f1c;
            if (v68 != *(uint32_u *)&g_14a9f3f18) {
                v69 = v68;
                v70 = *(ptr_u *)&g_14a9f3f20;
            } else {
                v71 = (v68 < 2 ? 1 : v68 >> 1) + v68;
                v70 = (void *)sub_144d9c140(8, (uint64_t)v71 << 3);
                v72 = *(uint32_u *)&g_14a9f3f1c;
                if (v72 != 0) {
                    memcpy(v70, *(uint64_u *)&g_14a9f3f20, (uint64_t)v72 << 3);
                }
                v73 = *(uint64_u *)&g_14a9f3f20;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(ptr_u *)&g_14a9f3f20 = v70;
                *(uint32_u *)&g_14a9f3f18 = v71;
                v69 = *(uint32_u *)&g_14a9f3f1c;
            }
            *(uint32_u *)&g_14a9f3f1c = v69 + 1;
            *(ptr_u *)(v70 + ((uint64_t)(uint32_t)v69 << 3)) = v47;
            v74 = *(ptr_u *)&g_149e72050;
            v75 = ((uint64_t)v47 - v74->f0x0_64) / v74->f0x8_32;
            sub_144e98dd0(&g_149e71490, v75, 1);
            v76 = (struct s_140c9d210_37 *)v47->f0x20_64;
            if (v76 != NULL) {
                sub_144dd3330(v76->f0x30_32, local_c8);
                if (*(uint32_u *)local_c8 + 2 >= 3) {
                    v77 = *(uint32_u *)&g_14a9f3f3c;
                    if (v77 != *(uint32_u *)&g_14a9f3f38) {
                        v78 = v77;
                        v79 = *(ptr_u *)&g_14a9f3f40;
                    } else {
                        v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                        v79 = (void *)sub_144d9c140(8, (uint64_t)v80 << 3);
                        v81 = *(uint32_u *)&g_14a9f3f3c;
                        if (v81 != 0) {
                            memcpy(v79, *(uint64_u *)&g_14a9f3f40, (uint64_t)v81 << 3);
                        }
                        v82 = *(uint64_u *)&g_14a9f3f40;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        *(ptr_u *)&g_14a9f3f40 = v79;
                        *(uint32_u *)&g_14a9f3f38 = v80;
                        v78 = *(uint32_u *)&g_14a9f3f3c;
                    }
                    *(uint32_u *)&g_14a9f3f3c = v78 + 1;
                    *(ptr_u *)(v79 + ((uint64_t)(uint32_t)v78 << 3)) = v47;
                }
            }
            sub_140465670(&g_149e713b8);
        }
    continue_b88:;
    } while (v48);
    v83 = *(uint32_u *)&g_14a9f3eac;
    if (v83 == 0) {
        return;
    }
    *(uint32_u *)local_c8 = 2;
    v84 = (struct s_140c9d210_38 *)sub_1450c39a0(0);
    if (v84 == NULL) {
        v85 = 0;
    } else if ((uint8_t)sub_145211da0(v84->f0x24cc0_32) == 0) {
        v85 = 0;
    } else {
        *(uint128_t *)local_b8 = *(uint128_t *)((void *)v84 + 0x24ca0);
        v85 = 1;
    }
    v86 = (struct s_140c9d210_39 *)sub_1450c39a0(1);
    if (v86 != NULL) {
        if ((uint8_t)sub_145211da0(v86->f0x24cc0_32) != 0) {
            *(uint128_t *)(local_b8 + ((uint32_t)v85 << 4)) = *(uint128_t *)((void *)v86 + 0x24ca0);
            v85 = (uint32_t)(v85 + 1);
        }
    }
    v87 = *(uint32_u *)&g_14a9f49c0;
    v88 = *(ptr_u *)&g_14a9f3eb0;
    *(uint32_u *)&local_c8[4] = v85;
    v89 = v83;
    v90 = 0;
    do {
        v91 = *(ptr_u *)(v88 + ((uint64_t)v87 << 3));
        v92 = (v87 + 1) % v89;
        *(uint32_u *)&g_14a9f49c0 = v92;
        if (v91->f0x0_64 != 0) {
            v87 = v92;
            goto continue_b100;
        }
        sub_1454b3140(v91, local_c8);
        if (v91->f0x0_64 != 0) {
            v93 = *(uint32_u *)&g_14a9f3ebc;
            if (v93 != *(uint32_u *)&g_14a9f3eb8) {
                v94 = v93;
            } else {
                v95 = v93 >> 1;
                ((void (*)(FD_ANYARGS))sub_145e74120)((v93 > 1 ? v95 : 1) + v93, (uint8_t)v95);
                v94 = *(uint32_u *)&g_14a9f3ebc;
            }
            v96 = *(ptr_u *)&g_14a9f3ec0;
            *(uint32_u *)&g_14a9f3ebc = v94 + 1;
            *(ptr_u *)(v96 + ((uint64_t)(uint32_t)v94 << 3)) = v91;
            return;
        }
        v87 = *(uint32_u *)&g_14a9f49c0;
        v89 = *(uint32_u *)&g_14a9f3eac;
        v88 = *(ptr_u *)&g_14a9f3eb0;
    continue_b100:
        v97 = v90 + 1;
        v90 = v97;
    } while (v90 < v89);
    return;
}
