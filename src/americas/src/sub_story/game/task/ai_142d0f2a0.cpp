#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_14226d430.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_1429eb250.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff760.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff910.h"
#include "americas/src/sub_story/game/task/ai_144056430.h"
#include "americas/src/sub_story/game/task/ai_144d96af0.h"
#include "americas/src/sub_story/game/task/ai_144d96b00.h"
#include "americas/src/sub_story/game/task/ai_144d96b10.h"
#include "americas/src/sub_story/game/task/ai_144d96b20.h"
#include "americas/src/sub_story/game/task/ai_144d96b30.h"
#include "americas/src/sub_story/game/task/ai_144d96b40.h"
#include "americas/src/sub_story/game/task/ai_144d96b50.h"
#include "americas/src/sub_story/game/task/ai_144d96b60.h"
#include "americas/src/sub_story/game/task/ai_144d96b70.h"
#include "americas/src/sub_story/game/task/ai_144d96b80.h"
#include "americas/src/sub_story/game/task/ai_144d96b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d0f2a0(void *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    if (a2 != 0) {
        *(uint32_u *)sub_142d0f2d0(((struct s_1400fb5b0_0 *)(((char *)(a1)) + 48)), &local_4) = 0;
    }
    return;
}

void *sub_142d0f2d0(struct s_142d0f2d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v20;
    void *v7, *v11, *v17;
    struct s_142d0f2d0_32 *v8, *v9;
    struct s_142d0f2d0_33 *v15, *v16;
    struct s_142d0f2d0_34 *v19;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_142d0f2d0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_142d0f2d0_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 == v2) {
        if (a1->f0x17_8 == 0) {
            v11 = v7;
        } else {
            v12 = (uint32_t)sub_1400f6200(v2);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
            memset(v11, 0, v13);
            v14 = 0;
            do {
                v15 = ((struct s_142d0f2d0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142d0f2d0_33 *)v15->f0x8_64;
                    v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                    v15->f0x8_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v2);
            a1->f0x8_32 = v12;
            if (v7 == NULL) {
                v18 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v18 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v11;
            v2 = v18;
            v7 = v11;
        }
        v6 = *(uint32_u *)a2 % v2;
        v8 = ((struct s_142d0f2d0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_142d0f2d0_34 *)sub_144f97130(16);
    if (v19 != NULL) {
        v19->f0x0_32 = *(uint32_u *)a2;
        v19->f0x4_32 = 0;
        v19->f0x8_64 = (uint64_t)v8;
    }
    v20 = v6 << 3;
    *(ptr_u *)(((char *)(v7)) + v20) = v19;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v20) + 4);
}

void sub_142d0f460(struct s_142d0f460_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142d0f460_32 *v3, *v4;

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x30_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_142d0f460_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142d0f460_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    a1->f0x40_32 = a1->f0x40_32 - 1;
    return;
}

void sub_142d0f4d0(struct s_142d0f4d0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1;
    struct s_142d0f4d0_32 *v2;
    uint32_t local_1c;

    local_1c = a2;
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142d0f4d0_32 *)(*(ptr_u *)(a1->f0x30_64 + ((uint64_t)(a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_142d0f4d0_32 *)(v2->f0x8_64))) {
        if (v2->f0x0_32 == a2) {
            *(float_u *)sub_142d0f2d0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 48)), &local_1c) = a3;
            break;
        }
    }
    return;
}

float sub_142d0f530(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142d0f530_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = ((struct s_142d0f530_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_142d0f530_32 *)v1->f0x8_64;
    }
    return as_f32(v2);
}

void sub_142d0f560(uint8_t a1)
{
    struct s_142d0f560_32 *v1;

    v1 = (struct s_142d0f560_32 *)sub_142d0f590(a1);
    if ((uint8_t)sub_142d0f5b0(((struct s_1401774e0_33 *)(v1))) != 0) {
        sub_142d0f5d0(((struct s_142d0f5d0_0 *)(v1)));
        v1->f0x38_32 = 1;
    }
    return;
}

void *sub_142d0f590(uint8_t a1)
{
    return ((char *)((void *)g_147c30a88)) + (uint64_t)a1 * 104;
}

int8_t sub_142d0f5b0(struct s_142d0f5b0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint8_t v2;
    bool v3;

    v1 = (rax & 0xffffffffffffff00) | a1->f0x60_8;
    for (;;) {
        if ((uint8_t)v1 == 255) break;
        v2 = atomic_cas8((uint64_t)&a1->f0x60_8, (uint8_t)v1, (uint8_t)(v1 + 1));
        v3 = (uint8_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffffff00) | v2;
        if ((uint8_t)v1 == v2) {
            return (uint8_t)v4 == 0;
        }
        v1 = v4;
    }
    return 0;
}

void sub_142d0f5d0(struct s_142d0f5d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_20[12];
    uint8_t local_10[12];

    v1 = a1->f0x10_64;
    v2 = a1->f0xc_32;
    v3 = ((char *)((void *)a1)) + 24;
    if (a1->f0x0_8 != 1) {
        *(uint64_u *)local_20 = v1;
        *(uint32_u *)&local_20[8] = v2;
        sub_1439f9510(((struct s_140004ce0_1 *)(local_20)), ((struct s_140c57080_0 *)(v3)));
    } else {
        *(uint64_u *)local_10 = v1;
        *(uint32_u *)&local_10[8] = v2;
        sub_1439ff760(((struct s_140004ce0_1 *)(local_10)), ((struct s_140c57080_0 *)(v3)));
    }
    return;
}

void sub_142d0f610(uint8_t a1)
{
    struct s_142d0f610_32 *v1;

    v1 = (struct s_142d0f610_32 *)sub_142d0f590(a1);
    if ((uint8_t)sub_142d0f640(((struct s_1401774e0_33 *)(v1))) != 0) {
        sub_142d0f660(((struct s_142d0f660_0 *)(v1)));
        v1->f0x38_32 = 0;
    }
    return;
}

int8_t sub_142d0f640(struct s_142d0f640_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint8_t v2;
    bool v3;

    v1 = (rax & 0xffffffffffffff00) | a1->f0x60_8;
    for (;;) {
        if ((uint8_t)v1 == 0) break;
        v2 = atomic_cas8((uint64_t)&a1->f0x60_8, (uint8_t)v1, (uint8_t)(v1 - 1));
        v3 = (uint8_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffffff00) | v2;
        if ((uint8_t)v1 == v2) {
            return (uint8_t)v4 == 1;
        }
        v1 = v4;
    }
    return 0;
}

void sub_142d0f660(struct s_142d0f660_0 *a1)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14501e9e0_0 *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = ((struct s_140324ed0_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14501e9e0_0 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

int8_t sub_142d0f6c0(uint8_t a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_142d0f590(a1))) + 56) == 2;
    return v1;
}

void sub_142d0f6e0(uint8_t a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm7;
    struct s_142d0f6e0_33 *v1;
    void *v2, *v6, *v13, *v25, *v45, *v60, *v64, *v66, *v80, *v81, *v86, *v87, *v88, *v99, *v102;
    uint128_t v3, v29, v34, v36;
    uint64_t v4, v5, v7, v10, v11, v12, v14, v20, v22, v26, v31, v38, v39, v40, v41, v43, v47, v50, v53,
        v54, v56, v57, v61, v71, v78, v82, v83, v84, v85, v90, v95, v98, v100;
    uint32_t v8, v9, v15, v16, v17, v18, v19, v21, v23, v24, v42, v46, v48, v55, v62, v63, v65, v68, v69,
        v72, v73, v74, v76, v79, v89, v92, v93;
    v256_t v27, v28, v30, v32, v33, v35;
    struct s_142d0f6e0_34 *v37;
    struct s_142d0f6e0_35 *v44;
    struct s_140d95680_0 *v49, *v52;
    struct s_142d0f6e0_36 *v51;
    uint16_t v58, v59, v67, v70;
    uint32_t v75;
    struct s_142d0f6e0_37 *v77;
    struct s_142d0f6e0_43 *v91, *v96;
    struct s_140d95680_0 *v94, *v97;
    struct s_14192d780_1 *v101;
    uint8_t local_e4[108];

    *(uint64_u *)&local_e4[36] = a3;
    v1 = (struct s_142d0f6e0_33 *)sub_142d0f590(a1);
    v2 = ((char *)((void *)v1)) + 64;
    *(ptr_u *)&local_e4[44] = v2;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    *(uint64_u *)&local_e4[28] = a2;
    v3 = v_eq32x4(xmm7, xmm7);
    v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_e4[52] = (uint32_t)(v5 >> 33) ^ (uint32_t)v5;
    v7 = *(uint64_u *)v6;
    *(uint64_u *)&local_e4[20] = v7 + 5208;
    *(uint64_u *)&local_e4[12] = v7 + 5232;
    *(v256_u *)&local_e4[76] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(ptr_u *)&local_e4[60] = v1;
    for (;;) {
        v8 = v1->f0x28_32;
        *(uint64_u *)&local_e4[4] = v1->f0x30_64;
        if (v8 != 0) {
            v9 = v8 - 1;
            v10 = *(uint64_u *)&local_e4[4];
            v11 = *(uint64_u *)&local_e4[28];
            v12 = v9 & *(uint32_u *)&local_e4[52];
            v13 = (void *)(v10 + v12 * 24);
            v14 = *(uint64_u *)v13;
            if (__builtin_expect(!!(v14 != v11), 0)) {
                while (v14 != 0) {
                    v12 = ((uint32_t)(((uint64_t)v13 - v10 + 24) >> 3) * 0xaaaaaaab) & v9;
                    v13 = (void *)(v10 + v12 * 24);
                    v14 = *(uint64_u *)v13;
                    if (v14 == v11) goto L_b84;
                }
                if (__builtin_expect(!!(v1->f0x2c_32 == v8 * 75 / 100), 1)) {
                    v15 = v8;
                    goto L_b8;
                }
                *(uint64_u *)v13 = *(uint64_u *)&local_e4[28];
                v1->f0x2c_32 = v1->f0x2c_32 + 1;
                v10 = v1->f0x30_64;
                v16 = v1->f0x28_32;
                v17 = (uint32_t)(((uint64_t)v13 - v10) >> 3) * 0xaaaaaaab;
                if (v16 == v17) {
                    v18 = v17;
                } else {
                    v18 = v17;
                    for (;;) {
                        if (*(uint64_u *)(v10 + (uint64_t)v18 * 24) != 0) break;
                        v19 = v18 + 1;
                        if (v16 == v19) {
                            v18 = v16;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = v18;
                *(uint128_u *)(v10 + v20 * 24 + 8) = 0;
                v21 = 0;
                break;
            }
            for (;;) {
            L_b84:
                if (v8 == (uint32_t)v12) {
                    v22 = v8;
                    break;
                }
                v22 = (uint32_t)v12;
                if (*(uint64_u *)(v10 + v22 * 24) != 0) break;
                v12 = (uint32_t)v12 + 1;
            }
            v20 = (uint32_t)v22;
            v21 = *(uint32_u *)(v10 + v20 * 24 + 8);
            break;
        }
        v15 = 0;
    L_b8:
        v23 = v8 << 1;
        v24 = v23 < 33 ? 32 : v23;
        v25 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
        v1->f0x30_64 = (uint64_t)v25;
        v1->f0x28_32 = v24;
        v26 = ((uint64_t)v24 + 3) & 0xfffffffffffffffc;
        v27 = zext256_64((uint64_t)v24 - 1);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = xor256(v28, *(v256_u *)&local_e4[76]);
        v31 = 0;
        do {
            v32 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            if (__builtin_expect(!!(((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v29) & 1) != 0), 0)) {
                *(uint64_u *)v25 = 0;
            }
            v33 = or256(v32, *(v256_u *)&g_145f43780);
            v34 = v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v29);
            if (((uint8_t)((v_shuffle32x4(v34, v34, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 24) = 0;
            }
            v35 = v_sgt64x4(xor256(v33, *(v256_u *)&local_e4[76]), v30);
            v36 = extract64_256(v35, 128);
            if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v3) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 72) = 0;
            }
            v31 = v31 + 4;
            v25 = ((char *)(v25)) + 96;
        } while (v26 != v31);
        if (v15 != 0) {
            v37 = ((struct s_142d0f6e0_34 *)(*(ptr_u *)&local_e4[4]));
            *(ptr_u *)&local_e4[68] = ((char *)((void *)v37)) + (uint64_t)v15 * 24;
            do {
                v38 = v37->f0x0_64;
                if (v38 == 0) goto continue_b77;
                v39 = v1->f0x30_64;
                v40 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                v42 = v1->f0x28_32 - 1;
                v43 = ((uint32_t)(v41 >> 33) ^ (uint32_t)v41) & v42;
                v44 = (struct s_142d0f6e0_35 *)(v39 + v43 * 24);
                if (v44->f0x0_64 != 0) {
                    v45 = (void *)(v39 + 24);
                    do {
                        v43 = ((uint32_t)(((uint64_t)v45 + v43 * 24 - v39) >> 3) * 0xaaaaaaab) & v42;
                        v44 = (struct s_142d0f6e0_35 *)(v39 + v43 * 24);
                    } while (v44->f0x0_64 != 0);
                }
                v44->f0x0_64 = v38;
                *(uint128_u *)&v44->f0x8_32 = 0;
                v46 = v37->f0xc_32;
                if (v46 != 0 && v37->f0x8_32 == 0) {
                    v44->f0x10_64 = 0;
                    v44->f0x8_32 = 0;
                    v47 = sub_144d9c140(8, (uint64_t)v46 << 5);
                    v44->f0x10_64 = v47;
                    if (v47 == 0) {
                        __trap("bp");
                    }
                    v44->f0x8_32 = v46;
                    v48 = v37->f0xc_32;
                    if (v48 != 0) {
                        v49 = (struct s_140d95680_0 *)v37->f0x10_64;
                        v50 = (uint64_t)v48 << 5;
                        v51 = (struct s_142d0f6e0_36 *)v44->f0x10_64;
                        v52 = v49;
                        v53 = v50;
                        do {
                            if (v51 != NULL) {
                                v51->f0x8_8 = 0;
                                v51->f0x0_64 = 0;
                                *(uint128_u *)(((char *)((void *)v51)) + 16) = 0;
                                sub_14192d780(v51, v52);
                            }
                            v51 = ((struct s_140d95680_0 *)(((char *)((void *)v51)) + 32));
                            v52 = ((struct s_140d95680_0 *)(((char *)((void *)v52)) + 32));
                            v53 = v53 - 32;
                        } while (v53 != 0);
                        v1 = ((struct s_1401ff740_32 *)(*(ptr_u *)&local_e4[60]));
                        do {
                            sub_140d95680(v49);
                            v49 = ((struct s_140d95680_0 *)(((char *)((void *)v49)) + 32));
                            v50 = v50 - 32;
                        } while (v50 != 0);
                    }
                }
                v44->f0x8_64 = v37->f0x8_64;
                v37->f0x8_64 = 0;
                v54 = v44->f0x10_64;
                if (v54 == 0) {
                    v55 = 0;
                } else {
                    sub_144d9c130(v54);
                    v55 = v37->f0xc_32;
                }
                v44->f0x10_64 = 0;
                v44->f0x10_64 = v37->f0x10_64;
                v37->f0x10_64 = 0;
                v37->f0x8_32 = 0;
                if (v55 == 0) {
                    v37->f0xc_32 = 0;
                } else {
                    v56 = (uint64_t)v55 << 5;
                    v57 = 0;
                    do {
                        v58 = *(uint16_u *)(v57 + 26);
                        if (v58 != 0) {
                            v59 = *(uint16_u *)(v57 + 24);
                            if (v59 != 0) {
                                v60 = *(ptr_u *)(v57 + 16);
                                v61 = 0;
                                for (;;) {
                                    v62 = *(uint32_u *)(((char *)(v60)) + (v61 << 2));
                                    if (v62 != 0) break;
                                    v61 = v61 + 1;
                                    if (v59 == v61) goto L_b42;
                                }
                                v63 = (uint32_t)v59 - 1;
                                v64 = *(ptr_u *)&g_14aad4518;
                                v65 = ((uint32_t)(uint16_t)v61 << 5) | ctz32(v62);
                                for (;;) {
                                    do {
                                        v66 = ((char *)(v64)) + ((uint64_t)v65 << 1);
                                        v67 = *(uint16_u *)v66;
                                        v68 = (uint64_t)v67 - 1;
                                        v69 = v68 & 0x7fff;
                                        v70 = atomic_cas16((uint64_t)v66, v67, (uint16_t)(v69 != 0 ? v68 : v69));
                                    } while (v67 != v70);
                                    v71 = (uint32_t)((int32_t)v65 / 32);
                                    v72 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v65 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v60)) + (v71 << 2));
                                    if (__builtin_expect(!!(v72 != 0), 0)) {
                                        v73 = v72;
                                        goto continue_b65;
                                    }
                                    do {
                                        if (v63 == (uint32_t)v71) goto L_b42;
                                        v71 = (uint32_t)v71 + 1;
                                        v74 = *(uint32_u *)(((char *)(v60)) + (v71 << 2));
                                    } while (v74 == 0);
                                    v73 = v74;
                                continue_b65:
                                    v75 = ((uint32_t)v71 << 5) | ctz32(v73);
                                    if (((v75 < v58) & (v75 != -1)) == 0) break;
                                    v65 = v75;
                                }
                            }
                        }
                    L_b42:
                        sub_1454bfed0(local_e4, *(uint32_u *)v57);
                        v76 = *(uint32_u *)local_e4;
                        if (v76 != 0) {
                            v77 = (struct s_142d0f6e0_37 *)sub_144f61f30(v76);
                            if (v77 != NULL) {
                                if (v77->f0x344_8 != 7) {
                                    v78 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_e4))) + 836));
                                    if (*(uint8_t *)v78 != 4 && *(uint8_t *)v78 != 5) {
                                        if (*(uint8_t *)v78 != 6) goto L_b44;
                                    }
                                }
                            }
                        }
                        v79 = *(uint32_u *)(v57 + 4);
                        if (v79 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v80 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e4[20] << 3)) + 136);
                            sub_140004b40(((struct s_140004b40_0 *)(v80)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v81 = *(ptr_u *)*(uint64_u *)&local_e4[12];
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v81 = *(ptr_u *)*(uint64_u *)&local_e4[12];
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v81)) + 5512)), v79, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e4[20] << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(v80)));
                        }
                    L_b44:
                        v82 = v57 + 16;
                        v83 = *(uint64_u *)v82;
                        if (v83 != 0) {
                            sub_144d9c130(v83);
                        }
                        *(uint64_u *)v82 = 0;
                        *(uint32_u *)(v57 + 24) = 0;
                        v57 = v57 + 32;
                    } while (v57 != v56);
                    v84 = v37->f0x10_64;
                    v37->f0xc_32 = 0;
                    if (v84 != 0) {
                        sub_144d9c130(v84);
                    }
                }
                v37->f0x8_32 = 0;
                v37->f0x10_64 = 0;
                v37->f0x0_64 = 0;
            continue_b77:
                v37 = ((struct s_142d0f6e0_34 *)(((char *)((void *)v37)) + 24));
            } while ((uint64_t)v37 != *(uint64_u *)&local_e4[68]);
        }
        v85 = *(uint64_u *)&local_e4[4];
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
    }
    v86 = (void *)(v10 + v20 * 24);
    v87 = ((char *)(v86)) + 8;
    v88 = ((char *)(v86)) + 12;
    v89 = *(uint32_u *)v88;
    if (v89 != v21) {
        v90 = v89;
        v91 = ((struct s_140d95680_0 *)(*(ptr_u *)(((char *)(v86)) + 16)));
    } else {
        v92 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v91 = (struct s_142d0f6e0_43 *)sub_144d9c140(8, (uint64_t)v92 << 5);
        v93 = *(uint32_u *)v88;
        if (v93 != 0) {
            v94 = ((struct s_140d95680_0 *)(*(ptr_u *)(((char *)(v86)) + 16)));
            v95 = (uint64_t)v93 << 5;
            v96 = v91;
            v97 = v94;
            v98 = v95;
            do {
                if (v96 != NULL) {
                    v96->f0x8_8 = 0;
                    v96->f0x0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v96)) + 16) = 0;
                    sub_14192d780(v96, v97);
                }
                v96 = ((struct s_140d95680_0 *)(((char *)((void *)v96)) + 32));
                v97 = ((struct s_140d95680_0 *)(((char *)((void *)v97)) + 32));
                v98 = v98 - 32;
            } while (v98 != 0);
            do {
                sub_140d95680(v94);
                v94 = ((struct s_140d95680_0 *)(((char *)((void *)v94)) + 32));
                v95 = v95 - 32;
            } while (v95 != 0);
        }
        v99 = ((char *)(v86)) + 16;
        v100 = *(uint64_u *)v99;
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        *(ptr_u *)v99 = v91;
        *(uint32_u *)v87 = v92;
        v90 = *(uint32_u *)v88;
    }
    *(uint32_u *)v88 = v90 + 1;
    if (v91 != NULL) {
        v101 = ((struct s_140d95680_0 *)(*(ptr_u *)&local_e4[36]));
        v102 = ((char *)((void *)v91)) + ((uint64_t)(uint32_t)v90 << 5);
        *(uint8_t *)(((char *)(v102)) + 8) = 0;
        *(uint64_u *)v102 = 0;
        *(uint128_u *)(((char *)(v102)) + 16) = 0;
        sub_14192d780(((struct s_140d95680_0 *)(v102)), v101);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_e4[44]))); return;
}

void sub_142d0ff50(struct s_142d0ff50_0 *a1)
{
    uint32_t v1, v4, v6, v11, v13, v16, v17, v21, v22, v23, v24, v26, v29, v33;
    struct s_142d0ff50_33 *v2;
    struct s_142d0ff50_34 *v3;
    struct s_142d0ff50_35 *v5;
    uint64_t v7, v10, v20, v28, v32, v34;
    uint16_t v8, v15, v18;
    void *v9, *v12, *v14, *v19, *v30;
    int32_t v25;
    struct s_142d0ff50_36 *v27;
    uint8_t v31;
    uint8_t local_5c[28];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_142d0ff50_33 *)a1->f0x8_64;
        v3 = ((struct s_141d608b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_5c[12] = ((char *)((void *)v3)) + 5208;
        v4 = v1;
        do {
            if (v2->f0x0_64 == 0) goto continue_b42;
            v2->f0x0_64 = 0;
            v5 = (struct s_142d0ff50_35 *)v2->f0x10_64;
            v6 = v2->f0xc_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 5) + (uint64_t)v5;
                do {
                    if (v5->f0x1a_16 != 0) {
                        v8 = v5->f0x18_16;
                        if (v8 != 0) {
                            v9 = (void *)v5->f0x10_64;
                            v10 = 0;
                            for (;;) {
                                v11 = *(uint32_u *)(((char *)(v9)) + (v10 << 2));
                                if (v11 != 0) break;
                                v10 = v10 + 1;
                                if (v8 == v10) goto L_b6;
                            }
                            v12 = *(ptr_u *)&g_14aad4518;
                            v13 = ((uint32_t)(uint16_t)v10 << 5) | ctz32(v11);
                            for (;;) {
                                do {
                                    v14 = ((char *)(v12)) + ((uint64_t)v13 << 1);
                                    v15 = *(uint16_u *)v14;
                                    v16 = (uint64_t)v15 - 1;
                                    v17 = v16 & 0x7fff;
                                    v18 = atomic_cas16((uint64_t)v14, v15, (uint16_t)(v17 != 0 ? v16 : v17));
                                } while (v15 != v18);
                                v19 = (void *)v5->f0x10_64;
                                v20 = (uint32_t)((int32_t)v13 / 32);
                                v21 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v13 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v19)) + (v20 << 2));
                                if (v21 != 0) {
                                    v22 = v21;
                                    goto continue_b30;
                                }
                                v23 = (uint32_t)v5->f0x18_16 - 1;
                                do {
                                    if (v23 == (uint32_t)v20) goto L_b6;
                                    v20 = (uint32_t)v20 + 1;
                                    v24 = *(uint32_u *)(((char *)(v19)) + (v20 << 2));
                                } while (v24 == 0);
                                v22 = v24;
                            continue_b30:
                                v25 = ((uint32_t)v20 << 5) | ctz32(v22);
                                if (((v25 < v5->f0x1a_16) & (v25 != -1)) == 0) break;
                                v13 = v25;
                            }
                        }
                    }
                L_b6:
                    sub_1454bfed0(local_5c, v5->f0x0_32);
                    v26 = *(uint32_u *)local_5c;
                    if (v26 != 0) {
                        v27 = (struct s_142d0ff50_36 *)sub_144f61f30(v26);
                        if (v27 != NULL) {
                            if (v27->f0x344_8 != 7) {
                                v28 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_5c))) + 836));
                                if (*(uint8_t *)v28 != 4 && *(uint8_t *)v28 != 5) {
                                    if (*(uint8_t *)v28 != 6) goto L_b8;
                                }
                            }
                        }
                    }
                    v29 = v5->f0x4_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v30 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_5c[12] << 3)) + 136);
                        *(ptr_u *)&local_5c[20] = v30;
                        sub_140004b40(((struct s_140004b40_0 *)(v30)));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_5c[4] = v3->f0x1470_64;
                            if (v31 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint64_u *)&local_5c[4] = v3->f0x1470_64;
                        }
                        sub_140c18c80(((struct s_140c18c80_0 *)(*(uint64_u *)&local_5c[4] + 5512)), v29, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_5c[12] << 3)) + 129) & 1);
                        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_5c[20])));
                    }
                L_b8:
                    v32 = v5->f0x10_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    v5->f0x10_64 = 0;
                    v5->f0x18_32 = 0;
                    v5 = ((struct s_142cb18b0_34 *)(((char *)((void *)v5)) + 32));
                } while ((uint64_t)v5 != v7);
                v5 = (struct s_142d0ff50_35 *)v2->f0x10_64;
            }
            v2->f0xc_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v2->f0x8_32 = 0;
            v2->f0x10_64 = 0;
            v33 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v33;
            v4 = v33;
        continue_b42:
            v2 = ((struct s_142d0ff50_33 *)(((char *)((void *)v2)) + 24));
        } while (v4 != 0);
    }
    if (a1->f0x0_32 != 0) {
        v34 = a1->f0x8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

int8_t sub_142d10290(void *a1)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 0x91dcaca9;
    return v1;
}

struct class_146353fb0 *class_146353fb0::ctor()
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_146353fb0_vtbl *)((void *)&g_146353fb0));
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0x333fc632;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    this->f0x60_32 = 0x3f800000;
    return this;
}

int8_t class_146353fb0::vf0()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x14_32;
    v2 = (sub_144056430(v1) != 0) & (v1 != 0);
    return v2;
}

struct s_142d10330_1 *class_146353fb0::vf1(struct s_142d10330_1 *a2)
{
    struct class_146353fc0 *v1;
    struct class_1463699c0 *v2;

    v1 = (struct class_146353fc0 *)sub_144f97130(208);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146353fc0 *)(v1))->ctor(this);
        v2 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)v2;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    return a2;
}

struct class_146353fc0 *class_146353fc0::ctor(struct class_146353fb0 *a2)
{
    this->vt = ((struct class_146353fc0_vtbl *)((void *)&g_146353fc0));
    this->f0x8_32 = a2->f0x14_32;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    this->f0x20_32 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    this->f0x50_32 = a2->f0x60_32;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 148) = v256(0, 0, 0, 0);
    this->f0xb4_32 = 0xffffffff;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0xffffffff003fffff;
    this->f0xc8_32 = 0;
    return this;
}

void class_1463699c0::vf1()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, 1);
    }
    this->f0x10_64 = 0;
    return;
}

int8_t sub_142d10470(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5e5f537f) | (a2 == 0x63744b01);
}

uint64_t sub_142d10490(void)
{
    return 0x63744b01;
}

int32_t class_146353fc0::vf4()
{
    struct s_14231ea30_0 *v1;
    float v2;
    uint32_t v3;
    uint32_t local_14;

    this->f0xb0_32 = this->f0x8_32;
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_144ec8b40();
    v1 = (struct s_14231ea30_0 *)sub_14047e780();
    v2 = this->f0x50_f32;
    sub_1416d5ff0(v1, &local_14, this->f0x20_32, (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))));
    v3 = local_14;
    this->f0xb4_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48), 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)this)) + 64);
    return v3;
}

uint64_t class_146353fc0::vf5()
{
    struct s_14231ea30_0 *v1;
    float v2;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = (struct s_14231ea30_0 *)sub_14047e780();
    v2 = this->f0x50_f32;
    sub_1416d5ff0(v1, &local_14, this->f0x20_32, (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))));
    this->f0xb4_32 = local_14;
    return sub_1439ff910(((struct s_140082520_32 *)(((char *)((void *)this)) + 96)));
}

struct class_146354000 *class_146354000::ctor()
{
    this->f0x8_8 = 1;
    this->vt = ((struct class_146354000_vtbl *)((void *)"pH"));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0x3f800000;
    return this;
}

struct s_142d105f0_1 *class_146354000::vf1(struct s_142d105f0_1 *a2)
{
    struct class_1463699e0 *v1;
    struct class_146354020 *v2, *v4;
    bool v3;
    struct class_1463699c0 *v5;
    struct class_1463699c0 *v6;
    uint64_t local_1b8;
    uint8_t local_1b0[32];
    uint64_t local_190;
    uint8_t local_188[32];
    uint64_t local_168;
    uint8_t local_160[32];
    uint64_t local_140;
    uint8_t local_138[32];
    uint64_t local_118;
    uint8_t local_110[32];
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint64_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct class_1463699e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463699e0_vtbl *)((void *)&g_1463699e0));
        v1->f0x8_8 = 0;
        v1->f0x27_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_32 = 0;
    }
    v2 = (struct class_146354020 *)sub_144f97130(112);
    v3 = v2 == NULL;
    if (v3) {
        *(v256_u *)local_1b0 = v256(0, 0, 0, 0);
        sub_144d96b00(local_1b0);
        v4 = NULL;
    } else {
        ((struct class_146354020 *)(v2))->ctor(this);
        *(v256_u *)local_1b0 = v256(0, 0, 0, 0);
        ((struct class_146354020 *)(v2))->sub_144d96af0(local_1b0);
        v4 = v2;
    }
    local_1b8 = (uint64_t)v4;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(1, ((struct s_142d109b0_2 *)(&local_1b8)));
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10ae0)), local_48);
    local_50 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(2, ((struct s_142d109b0_2 *)(&local_50)));
    *(v256_u *)local_70 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b00)), local_70);
    local_78 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(3, ((struct s_142d109b0_2 *)(&local_78)));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b20)), local_98);
    local_a0 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(4, ((struct s_142d109b0_2 *)(&local_a0)));
    *(v256_u *)local_c0 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b40)), local_c0);
    local_c8 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(7, ((struct s_142d109b0_2 *)(&local_c8)));
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b60)), local_e8);
    local_f0 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(8, ((struct s_142d109b0_2 *)(&local_f0)));
    *(v256_u *)local_110 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b00)), local_110);
    local_118 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(9, ((struct s_142d109b0_2 *)(&local_118)));
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10b80)), local_138);
    local_140 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(10, ((struct s_142d109b0_2 *)(&local_140)));
    *(v256_u *)local_160 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d10ba0)), local_160);
    local_168 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(5, ((struct s_142d109b0_2 *)(&local_168)));
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    ((struct class_146354020 *)(v2))->sub_144d96b10(local_188);
    local_190 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(6, ((struct s_142d109b0_2 *)(&local_190)));
    v5 = (struct class_1463699c0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_64 = 0x100000001;
        v5->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
        v5->f0x10_64 = (uint64_t)v1;
    }
    if (v3) {
        v6 = NULL;
    } else {
        v6 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v6->f0x10_64 = (uint64_t)v2;
        }
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (uint64_t)v6;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)v5;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    return a2;
}

struct class_146354020 *class_146354020::ctor(struct class_146354000 *a2)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_146354020_vtbl *)((void *)&g_146354020));
    this->f0x10_32 = 0;
    this->f0x14_8 = a2->f0x20_8;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x30_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x60_32 = a2->f0x50_32;
    this->f0x64_8 = 0;
    return this;
}

uint64_t sub_142d10990(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0x19759604;
    return sub_142d10bc0(a1, &local_4, 0);
}

void class_1463699e0::sub_142d109b0(uint8_t a2, struct s_142d109b0_2 *a3)
{
    uint64_t v1, v6, v7, v8;
    struct s_142d109b0_32 *v2, *v3;
    bool v4;
    struct s_142d109b0_33 *v5;
    void *v9;
    struct s_142d109b0_34 *v10, *v11;
    struct s_142d109b0_35 *v12, *v13;
    struct s_142d109b0_36 *v14;
    uint8_t local_9;

    local_9 = a2;
    v1 = ((uint64_t)(sub_142d10cc0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 16)), &local_9)));
    if (v1 != (uint64_t)a3) {
        *(uint128_u *)v1 = *(uint128_u *)a3;
    }
    v2 = (struct s_142d109b0_32 *)a3->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d109b0_32 *)atomic_cas64((uint64_t)&a3->f0x20_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        return;
    }
    v5 = (struct s_142d109b0_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_142d109b0_33 *)(v5->f0x0_64))) {
        v6 = v5->f0x8_64;
        if (v6 != (uint64_t)a3 || v6 == v5->f0x18_64) continue;
        if (a3 == NULL) {
            v7 = v5->f0x10_64;
            if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) == 0) {
                v8 = v7 & 0xfffffffffffffffe;
                v5->f0x10_64 = v8;
                v5->f0x8_64 = *(uint64_u *)v8;
            }
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        } else {
            v9 = (void *)(v6 + 16);
            v5->f0x8_64 = *(uint64_u *)v9;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v10 = (struct s_142d109b0_34 *)v2->f0x0_64;
    if (__builtin_expect(!!((void *)v10 == a3), 0)) {
        v2->f0x0_64 = v10->f0x10_64;
        a3->f0x10_64 = 0;
        v11 = (struct s_142d109b0_34 *)v2->f0x0_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v11->f0x18_64 = 0;
        } else {
            v2->f0x8_64 = 0;
        }
    } else {
        v12 = (struct s_142d109b0_35 *)v2->f0x8_64;
        if ((void *)v12 == a3) {
            v2->f0x8_64 = v12->f0x18_64;
            a3->f0x18_64 = 0;
            v13 = (struct s_142d109b0_35 *)v2->f0x8_64;
            if (v13 != NULL) {
                v13->f0x10_64 = 0;
            }
        } else {
            v14 = (struct s_142d109b0_36 *)a3->f0x10_64;
            *(ptr_u *)(a3->f0x18_64 + 16) = v14;
            v14->f0x18_64 = a3->f0x18_64;
            *(uint128_u *)&a3->f0x10_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return;
}

uint64_t sub_142d10ae0(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0x1884f554;
    return sub_142d10bc0(a1, &local_4, 0);
}

uint64_t sub_142d10b00(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0x4367d27f;
    return sub_142d10bc0(a1, &local_4, 0);
}

uint64_t sub_142d10b20(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0xff6220a6;
    return sub_142d10bc0(a1, &local_4, 0);
}

uint64_t sub_142d10b40(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0x19759604;
    return sub_142d10bc0(a1, &local_4, 1);
}

uint64_t sub_142d10b60(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0x1884f554;
    return sub_142d10bc0(a1, &local_4, 1);
}

uint64_t sub_142d10b80(struct s_142d10bc0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0xff6220a6;
    return sub_142d10bc0(a1, &local_4, 1);
}

void sub_142d10ba0(struct s_142d10ba0_0 *a1)
{
    a1->f0x64_8 = 1;
    return;
}

void sub_142d10bb0(struct s_142d10bb0_0 *a1)
{
    a1->f0x64_8 = 0;
    return;
}

uint64_t sub_142d10bc0(struct s_142d10bc0_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_30[17];

    if (a3 == 0) {
        v1 = (void *)sub_144d9c140(4, 4);
        v2 = *(uint32_u *)a2;
        *(ptr_u *)&local_30[8] = v1;
        *(uint64_u *)local_30 = 0x100000001;
        *(uint32_u *)v1 = v2;
        *(uint8_t *)&local_30[16] = 0;
        sub_1439f4780(a1->f0x10_32, ((struct s_1413d55f0_0 *)(local_30)));
        *(uint32_u *)&local_30[4] = 0;
        sub_144d9c130(((uint64_t)(v1)));
    } else {
        sub_1439f9b70(a1->f0x10_32, a2);
    }
    return sub_142d10c40(a1);
}

uint64_t sub_142d10c40(struct s_142d10c40_0 *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    sub_1439fa040(a1->f0x10_32, a1->f0x30_32);
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_1439f9db0(a1->f0x10_32, &local_18, 1);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    sub_1439f9db0(a1->f0x10_32, &local_28, 0);
    sub_1439f9e50(a1->f0x10_32, a1->f0x60_32, 1);
    return sub_1439f9e50(a1->f0x10_32, a1->f0x60_32, 0);
}

void *sub_142d10cc0(struct s_142d10cc0_0 *a1, void *a2)
{
    int32_t v1, v2, v11, v19;
    int32_t v3, v13;
    int64_t v4, v6, v7, v14, v15, v21;
    uint8_t v5;
    void *v8, *v12, *v18;
    struct s_142d10cc0_32 *v9, *v10;
    struct s_142d10cc0_33 *v16, *v17;
    struct s_142d10cc0_34 *v20;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint8_t *)a2;
    v6 = v2;
    v7 = v5 % v6;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_142d10cc0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    v10 = v9;
    while (v10 != NULL) {
        if (__builtin_expect(!!(v5 == v10->f0x0_8), 1)) {
            return ((char *)((void *)v10)) + 8;
        }
        v10 = (struct s_142d10cc0_32 *)v10->f0x30_64;
    }
    v11 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v11;
    if (v11 == v2) {
        if (a1->f0x17_8 == 0) {
            v12 = v8;
        } else {
            v13 = (uint32_t)sub_1400f6200(v2);
            v14 = (uint64_t)(uint32_t)v13 << 3;
            v12 = (void *)sub_144f97130(v13 > -1 ? v14 : 0xffffffffffffffff);
            memset(v12, 0, v14);
            v15 = 0;
            do {
                v16 = ((struct s_142d10cc0_33 *)(*(ptr_u *)(((char *)(v8)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_142d10cc0_33 *)v16->f0x30_64;
                    v18 = ((char *)(v12)) + ((v16->f0x0_8 % (uint64_t)(uint32_t)v13) << 3);
                    *(ptr_u *)v18 = v16;
                    v16->f0x30_64 = *(uint64_u *)v18;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v6);
            a1->f0x8_32 = v13;
            if (v8 == NULL) {
                v19 = v13;
            } else {
                sub_144d9c130(((uint64_t)(v8)));
                v19 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v12;
            v2 = v19;
            v8 = v12;
        }
        v7 = *(uint8_t *)a2 % (uint64_t)v2;
        v9 = ((struct s_142d10cc0_32 *)(*(ptr_u *)(((char *)(v12)) + (v7 << 3))));
    }
    v20 = (struct s_142d10cc0_34 *)sub_144f97130(56);
    if (v20 != NULL) {
        v20->f0x0_8 = *(uint8_t *)a2;
        *(v256_u *)(((char *)((void *)v20)) + 8) = v256(0, 0, 0, 0);
        v20->f0x28_64 = 0;
        v20->f0x30_64 = (uint64_t)v9;
    }
    v21 = v7 << 3;
    *(ptr_u *)(((char *)(v8)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}

int8_t sub_142d10e60(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1eb247c9) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x5e5f537f) | (a2 == 0x63744b01);
    }
    return v1;
}

uint64_t sub_142d10e80(void)
{
    return 0x1eb247c9;
}

int8_t sub_142d10e90(uint64_t a1, void *a2)
{
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 0xd095859f) {
        return sub_142d10290(a2);
    }
    return 1;
}

uint64_t class_146354020::vf4()
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_58[80];

    v1 = this->f0x14_8 != 0 ? (uint32_t)0x35344d2b : 0x3485ca1f;
    *(uint32_u *)local_58 = v1;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint64_u *)&local_58[16] = 0x3f800000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[56] = 0x3f800000;
    *(uint128_t *)&local_58[64] = v2;
    this->f0x10_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1439f9750)(local_58, (uint8_t)v1);
    return sub_142d10c40(this);
}

void class_146354020::vf5()
{
    void *v1;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (this->f0x64_8 == 1) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            local_38 = u128(0x3f800000, 0x0);
            local_78 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_78, local_48);
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 32);
            sub_142d10fd0(local_68, &local_58, local_48, &local_38);
            sub_142d112a0(this, local_68);
        }
    }
    return;
}

int32_t sub_142d10fc0(struct s_142d10fc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return sub_1439f9da0(a1->f0x10_32, a1->f0x8_8, __noarg, a4);
}

void sub_142d10fd0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    local_a8 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    local_98 = v2;
    local_b8 = v1;
    sub_142d112d0(&local_88, &local_98, &local_a8, &local_b8);
    v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v6 = v_fmuladd32x4(v3, v5, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v7 = (uint32_t)v3;
    v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v6)));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
    v12 = v_select32x4(v11, v5, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
    v13 = v_select32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    v14 = rcpps(v12);
    v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    *(uint128_t *)a1 = v_fmul32x4(v_select32x4(v10, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v12, v15), v_select32x4(v_fcmp_olt32x4(0, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)));
    return;
}

void sub_142d112a0(struct s_142d112a0_0 *a1, void *a2)
{
    uint128_t local_18;

    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a2;
    sub_1439f9db0(a1->f0x10_32, &local_18, 0);
    return;
}

void sub_142d112d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v1);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v7);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v21 = u128(0x3f80000000000000, 0x0);
    } else {
        v22 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v24 = (uint32_t)v22;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v27 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v25, v23), v_select32x4(v_fcmp_olt32x4(v25, v26), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v23, v26), 0x3f80000000000000, u128(0x3f800000, 0x0))), v17);
        v28 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v20), 0, 1, 2, 4);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    }
    *(uint128_t *)a1 = v21;
    return;
}

int8_t class_1463699e0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4430bd70) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x5e5f537f) | (a2 == 0x3c9908f3);
    }
    return v1;
}

uint64_t class_1463699e0__vf1(void)
{
    return 0x4430bd70;
}

struct class_1463699e0 *class_1463699e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463699e0_vtbl *)((void *)&g_1463699e0));
    sub_142d115b0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1463699e0__vf3(uint64_t a1, void *a2)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0x6a192143;
    return v1;
}

void class_1463699e0::vf4(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_142d11560_32 *v4;

    this->f0x8_8 = a2;
    v1 = this->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2;
    v3 = (uint8_t)a2 % (uint64_t)v1;
    v4 = ((struct s_142d11560_32 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
    for (;;) {
        if (v4 == NULL) break;
        if (v4->f0x0_8 != (uint8_t)a2) goto continue_142d11589;
        v5 = v4->f0x8_64;
        v6 = v4->f0x10_64;
        if (v5 == 0) {
            ((fn_t)v6)(v5, v3, v2, v1); return;
        }
        ((fn_t)v6)(v5, v3, v2, v1); return;
    continue_142d11589:
        v4 = (struct s_142d11560_32 *)v4->f0x30_64;
    }
    return;
}

void sub_142d115b0(struct s_142d115b0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v17;
    struct s_142d115b0_32 *v4, *v6;
    struct s_142d115b0_35 *v5, *v7;
    bool v8;
    void *v9;
    struct s_142d115b0_36 *v10;
    struct s_142d115b0_37 *v11;
    struct s_142d115b0_34 *v12, *v13;
    struct s_142d115b0_33 *v14, *v15;
    struct s_142d115b0_38 *v16;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142d115b0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_142d115b0_35 *)v4->f0x28_64;
                    v6 = (struct s_142d115b0_32 *)v4->f0x30_64;
                    if (v5 == NULL) goto continue_b21;
                    v7 = (struct s_142d115b0_35 *)atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v5, 0);
                    v8 = v5 == v7;
                    if ((uint64_t)v5 != (v8 ? (uint64_t)v5 : (uint64_t)v7)) goto continue_b21;
                    v9 = ((char *)((void *)v4)) + 8;
                    v10 = (struct s_142d115b0_36 *)v5->f0x18_64;
                    for (; v10 != NULL; v10 = ((struct s_142d115b0_36 *)(v10->f0x0_64))) {
                        v11 = (struct s_142d115b0_37 *)v10->f0x8_64;
                        if ((uint64_t)v11 != v10->f0x18_64 && v9 == v11) {
                            v10->f0x8_64 = v11->f0x10_64;
                            v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                        }
                    }
                    v12 = (struct s_142d115b0_34 *)v5->f0x0_64;
                    if (v12 == v9) {
                        v4->f0x18_64 = 0;
                        v5->f0x0_64 = v12->f0x10_64;
                        v13 = (struct s_142d115b0_34 *)v5->f0x0_64;
                        if (v13 != NULL) {
                            v13->f0x18_64 = 0;
                        } else {
                            v5->f0x8_64 = 0;
                        }
                    } else {
                        v14 = (struct s_142d115b0_33 *)v5->f0x8_64;
                        if (v14 == v9) {
                            v4->f0x20_64 = 0;
                            v5->f0x8_64 = v14->f0x18_64;
                            v15 = (struct s_142d115b0_33 *)v5->f0x8_64;
                            if (v15 != NULL) {
                                v15->f0x10_64 = 0;
                            }
                        } else {
                            v16 = (struct s_142d115b0_38 *)v4->f0x18_64;
                            *(ptr_u *)(v4->f0x20_64 + 16) = v16;
                            v16->f0x18_64 = v4->f0x20_64;
                            *(uint128_u *)&v4->f0x18_64 = 0;
                        }
                    }
                    v5->f0x10_64 = v5->f0x10_64 - 1;
                continue_b21:
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                    v4 = v6;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v17 = a1->f0x0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142d11710(struct s_142d11710_0 *a1, void *a2)
{
    uint128_t local_18;

    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a2;
    sub_1439f9db0(a1->f0x10_32, &local_18, 1);
    return;
}

void sub_142d11740(void *a1, struct s_142d112a0_0 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)(((char *)(a1)) + 16) == 1) {
        local_28 = *(uint128_t *)(((char *)(a1)) + 32);
        sub_142d11710(a2, &local_28);
    }
    if (*(uint8_t *)(((char *)(a1)) + 48) == 1) {
        local_38 = *(uint128_t *)(((char *)(a1)) + 64);
        sub_142d112a0(a2, &local_38);
    }
    return;
}

void sub_142d11790(void *a1, struct s_142d11790_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110;
    float v18, v21, v51, v60, v61, v62;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = *(uint128_t *)a2;
    local_c8 = v1;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    local_d8 = v2;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v11, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v10, 0x3f80000000000000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v18 = a2->f0x30_f32 * 0.017453292f;
    if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)as_u128(cosf(v18))))), 0)) {
        v19 = v9;
        v20 = u128(0x3f800000, 0x0);
    } else {
        v21 = as_f32((uint32_t)as_u128(acosf(1.0f))) - v18;
        v22 = (uint128_t)as_u32(v21 * 0.31830987f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint128_t)as_u32(v21 * 0.5f);
        v25 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v23, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = v26 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
        v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
        v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = v_shuffle32x4(v_fmul32x4(v17, v35), v36, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
        v40 = v_fmuladd32x4(v39, v11, v_fmul32x4(v10, v38));
        v41 = v_fadd32x4(v40, v40);
        v42 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
        v43 = v_fmuladd32x4(v39, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v38, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
        v44 = v_fadd32x4(v43, v43);
        v17 = v_fadd32x4(v_fmuladd32x4(v42, v44, v17), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v38)));
        v45 = v_shuffle32x4(v_fmul32x4(v17, v35), v36, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v48 = v_fmuladd32x4(v47, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v46, 0x3f800000));
        v49 = v_fadd32x4(v48, v48);
        v19 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)), v_fmuladd32x4(v42, v41, v9));
        v20 = v_fadd32x4(v_fmuladd32x4(v49, v42, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)));
    }
    v50 = v_fsub32x4(v2, v1);
    v51 = a2->f0x34_f32 * 0.017453292f;
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v9), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = cosf(v51);
    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)) & 0x7fffffff);
    if (as_f32((uint32_t)v59) > v60) {
        v61 = as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, v60)))) - v51;
        v62 = f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61);
        v63 = v_shuffle32x4(v_fmul32x4(v56, v17), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) >= 0.0f)), 0)) {
            v65 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v65 = v19;
        }
        v66 = (uint128_t)as_u32(v62 * 0.31830987f);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = (uint128_t)as_u32(v62 * 0.5f);
        v69 = (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v70 = v_ftosi_rtz32x4(v_fadd32x4(v67, v69));
        v71 = v_sitof32x4(v70);
        v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v68, v68, 0, 0, 0, 0)));
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
        v75 = v70 & u128(0x100000001, 0x100000001);
        v76 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = v_select32x4(v_eq32x4(v75, 0), v74, v76);
        v78 = v_select32x4(v_sub32x4(0, v75), v74, v76);
        v79 = v_select32x4(v_eq32x4(v_sub32x4(v70, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
        v80 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), v65), v79, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
        v82 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
        v83 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
        v84 = v_fmuladd32x4(v83, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v85 = v_fadd32x4(v84, v84);
        v86 = v_fmuladd32x4(v83, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
        v87 = v_fadd32x4(v86, v86);
        v88 = v_fmuladd32x4(v83, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v89 = v_fadd32x4(v88, v88);
        v17 = v_fadd32x4(v_fmuladd32x4(v81, v87, v17), v_fmuladd32x4(v83, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v82)));
        v20 = v_fadd32x4(v_fmuladd32x4(v89, v81, v20), v_fmuladd32x4(v83, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v82)));
        v19 = v_fadd32x4(v_fmuladd32x4(v81, v85, v19), v_fmuladd32x4(v83, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v82)));
    }
    v90 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v91 = (uint32_t)v20;
    v92 = (uint32_t)v19;
    v93 = rcpps(v90);
    v94 = v_fmuladd32x4(v_fmuladd32x4(v90, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93));
    v95 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v96 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v97 = rsqrtps(v96);
    v98 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v95), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v95));
    v99 = v_select32x4(v98, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v94, v_shuffle32x4(v91, v91, 0, 0, 0, 0)));
    v100 = v_select32x4(v98, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97)), v19, 1, 3), v_shuffle64x2(v19, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v94, v_shuffle32x4(v92, v92, 0, 0, 0, 0)));
    v101 = rcpps(v100);
    v102 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v99);
    v104 = rcpps(v103);
    v105 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v106 = v_select32x4(v105, v_fmuladd32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104)), v103);
    v107 = v_fmul32x4(v106, v106);
    v108 = v_fmul32x4(v107, v107);
    v109 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v105 & ((v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v106)));
    v110 = v_select32x4(v_fcmp_oeq32x4(v100, v102), v_select32x4(v_fcmp_olt32x4(0, v99), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v100, v102), v_fadd32x4(v109, v_select32x4(v_fcmp_olt32x4(v99, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v109));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v_select32x4(v98, v110, (uint128_t)(uint64_t)v_fmul32x4(v90, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v110, 4, 1, 2, 3), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    return;
}

struct class_146354060 *class_146354060::ctor()
{
    v256_t v1;

    this->f0x8_8 = 2;
    this->vt = ((struct class_146354060_vtbl *)((void *)&g_146354060));
    this->f0x24_32 = 0;
    this->f0x28_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 0;
    v1 = *(v256_u *)&g_147c30a30;
    *(v256_u *)(((char *)((void *)this)) + 44) = v_shuffle64x4(v1, v1, 3, 0, 1, 2);
    return this;
}

int32_t class_146354060::vf0()
{
    uint64_t v1;
    float v2, v3, v4, v5;

    v1 = this->f0x34_64;
    if (!(as_f32((uint32_t)(v1 >> 32)) >= as_f32((uint32_t)v1))) {
        return 0;
    }
    v2 = this->f0x3c_f32;
    v3 = this->f0x40_f32;
    if (__builtin_expect(!!(!(v3 >= v2)), 1)) {
        return 0;
    }
    if ((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)as_u32(v2), 0, 1, 4, 3), (uint128_t)as_u32(v3), 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v4 = this->f0x48_f32;
    if (v4 == 0.0f) {
        return 0;
    }
    v5 = this->f0x44_f32;
    if (v5 != 0.0f) {
        return this->f0x30_f32 > this->f0x2c_f32;
    }
    return 0;
}

struct s_142d12090_1 *class_146354060::vf1(struct s_142d12090_1 *a2)
{
    struct class_1463699e0 *v1;
    struct class_146354080 *v2;
    uint128_t v3, v5, v9;
    struct class_1463699c0 *v4;
    struct class_146197490 *v6;
    struct class_146354760 *v7;
    struct class_1463699c0 *v8;
    struct class_1463699c0 *v10;
    bool v11;
    uint32_t v12, v14, v15;
    struct class_146197490 *v13;
    uint64_t local_b0;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[32];
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct class_1463699e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463699e0_vtbl *)((void *)&g_1463699e0));
        v1->f0x8_8 = 0;
        v1->f0x27_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_32 = 0;
    }
    v2 = (struct class_146354080 *)sub_144f97130(288);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        ((struct class_146354080 *)(v2))->ctor(this);
        v4 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v4 == NULL) {
            v3 = (uint128_t)(uint64_t)v2;
            v4 = NULL;
        } else {
            v4->f0x8_64 = 0x100000001;
            v4->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v4->f0x10_64 = (uint64_t)v2;
            v3 = (uint128_t)(uint64_t)v2;
        }
    }
    v5 = insert128(v3, (uint64_t)v4, 64, 64);
    v6 = (struct class_146197490 *)sub_144f97130(24);
    if (v6 != NULL) {
        local_a8 = v5;
        ((struct class_146197490 *)(v6))->ctor(((struct s_14226d430_1 *)(&local_a8)));
    }
    local_b0 = (uint64_t)v6;
    ((struct class_146354080 *)(v2))->sub_142d123c0(&local_b0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    ((struct class_146354080 *)(v2))->sub_144d96b30(local_68);
    local_70 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(1, ((struct s_142d109b0_2 *)(&local_70)));
    *(v256_u *)local_90 = v256(0, 0, 0, 0);
    ((struct class_146354080 *)(v2))->sub_144d96b20(local_90);
    local_98 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(2, ((struct s_142d109b0_2 *)(&local_98)));
    if (__builtin_expect(!!(this->f0x28_8 != 0), 0)) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v7 = (struct class_146354760 *)sub_144f97130(48);
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v7->vt = ((struct class_146354760_vtbl *)((void *)&g_146354760));
            *(uint128_t *)(((char *)((void *)v7)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
            v9 = this->f0x2c_64;
            v7->f0x20_64 = v_fmul32x4(v9, v9);
            v7->f0x28_64 = (uint64_t)v1;
            v8 = (struct class_1463699c0 *)sub_144f97130(24);
            if (v8 != NULL) {
                v8->f0x8_64 = 0x100000001;
                v8->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
                v8->f0x10_64 = (uint64_t)v7;
            }
        }
    }
    v10 = (struct class_1463699c0 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x8_64 = 0x100000001;
        v10->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
        v10->f0x10_64 = (uint64_t)v1;
    }
    *(uint128_u *)a2 = v5;
    v11 = v4 == NULL;
    if (!v11) {
        v12 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    }
    v13 = (struct class_146197490 *)local_b0;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)v10;
    a2->f0x20_64 = (uint64_t)v7;
    a2->f0x28_64 = (uint64_t)v8;
    if (v13 != NULL) {
        v13->vt->vf4_deleting_dtor(v13, 1);
    }
    if (!v11) {
        v14 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v4->vt->vf1(v4);
            v15 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v4->vt->vf2(v4);
            }
        }
    }
    return a2;
}

struct class_146354080 *class_146354080::ctor(struct class_146354060 *a2)
{
    this->vt = ((struct class_146354080_vtbl *)((void *)&g_146354080));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x20_8 = a2->f0x20_8;
    this->f0x21_8 = a2->f0x21_8;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    this->f0x84_32 = 0xffffffff;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0xffffffff003fffff;
    this->f0x98_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0xff7fffffff7fffff;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_u *)(((char *)((void *)a2)) + 52);
    this->f0xf0_64 = a2->f0x44_64;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 260) = 0;
    return this;
}

void class_146354080::sub_142d123c0(void *a2)
{
    uint8_t v1;
    void *v2, *v6, *v10;
    struct s_142d123c0_32 *v3;
    uint64_t v4, v7, v8, v11, v12;
    uint32_t v5, v9;

    v1 = this->f0x20_8;
    sub_144ec8b40();
    v2 = (void *)sub_140c1a840();
    if (v1 != 1) {
        v3 = (struct s_142d123c0_32 *)sub_140c1c150(v2, *(uint32_u *)&g_147c30a50, a2);
        if (v3 == NULL) {
            v4 = 0;
            this->f0xc0_32 = v4;
            sub_142d0f2a0(((void *)(*(uint64_u *)&g_149aa53b0)), v4); return;
        }
        v5 = *(uint32_u *)&g_147c30a5c;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_147c30a60;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                sub_140c1bb10(v3, *(uint32_u *)(((char *)(v6)) + v8));
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    } else {
        v3 = (struct s_142d123c0_32 *)sub_140c1c150(v2, *(uint32_u *)&g_147c30a68, a2);
        if (v3 == NULL) {
            v4 = 0;
            this->f0xc0_32 = v4;
            sub_142d0f2a0(((void *)(*(uint64_u *)&g_149aa53b0)), v4); return;
        }
        v9 = *(uint32_u *)&g_147c30a74;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_147c30a78;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                sub_140c1bb10(v3, *(uint32_u *)(((char *)(v10)) + v12));
                v12 = v12 + 4;
            } while (v11 != v12);
        }
    }
    v4 = v3->f0x140_32;
    this->f0xc0_32 = v4;
    sub_142d0f2a0(((void *)(*(uint64_u *)&g_149aa53b0)), v4); return;
}

float sub_142d124a0(struct s_142d124a0_0 *a1)
{
    uint32_t v1;

    a1->f0x28_8 = 1;
    a1->f0x100_32 = 0;
    v1 = a1->f0xf0_32;
    a1->f0xfc_32 = v1;
    a1->f0xf8_32 = 5;
    a1->f0x110_32 = 0x3f800000;
    return as_f32(v1);
}

int32_t sub_142d124e0(struct s_142d124e0_0 *a1)
{
    a1->f0x28_8 = 0;
    a1->f0x100_32 = 0;
    a1->f0xfc_32 = a1->f0xf4_32;
    a1->f0xf8_32 = 5;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    return 0;
}

int8_t class_146354760__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5e5f537f) | (a2 == 0x3b735c4);
}

uint64_t class_146354760__vf1(void)
{
    return 0x3b735c4;
}

uint64_t class_146354760::vf4()
{
    void *v1;
    struct class_1463699e0 *v2, *v8, *v9;
    uint128_t v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = (struct class_1463699e0 *)this->f0x28_64;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v1 = (void *)v2->vt->vf5(v2, &local_38);
    if ((uint8_t)(uint64_t)v1 != 2) {
        if (!(this->f0x20_f32 > as_f32((uint32_t)v6))) {
            return (uint64_t)v1;
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
    } else {
        v8 = (struct class_1463699e0 *)this->f0x28_64;
        v1 = (void *)v8->vt->vf5(v8);
        if ((uint8_t)(uint64_t)v1 == 1) {
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > this->f0x24_f32)), 1)) {
            return (uint64_t)v1;
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v9 = (struct class_1463699e0 *)this->f0x28_64;
    v1 = (void *)v9->vt->vf4(v9, v7);
    return (uint64_t)v1;
}

int32_t class_146354080::vf4()
{
    uint32_t v1;
    uint32_t local_14;

    this->f0x80_32 = 0x94fdae17;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_142d129c0(&local_14);
    v1 = local_14;
    this->f0x84_32 = v1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return v1;
}

void class_146354080::vf5()
{
    void *v1, *v3;
    uint128_t v2, v4, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v34;
    uint64_t v5, v6, v7;
    float v8, v10, v11, v30, v32;
    bool v9, v31;
    uint32_t v14, v33;
    struct s_142d0f4d0_0 *v35;
    uint32_t local_7c;
    uint8_t local_78[16];

    v1 = ((char *)((void *)this)) + 160;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 176;
    v4 = *(uint128_t *)v3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v4)) & 7) != 0) {
        v5 = ((uint64_t)(sub_144056430(0x94fdae17)));
        if (v5 == 0) {
            return;
        }
        v6 = *(uint64_u *)v5;
        *(uint32_u *)local_78 = 0x3fffff;
        v7 = sub_1400bf810(v6, local_78, 0);
        if (v7 != 0) {
            *(uint128_t *)v1 = *(uint128_t *)(v7 + 48);
            *(uint128_t *)v3 = *(uint128_t *)(v7 + 64);
            v2 = *(uint128_t *)v1;
            v4 = *(uint128_t *)v3;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v4)) & 7) != 0) {
            sub_142d0f4d0(((struct s_14056fec0_46 *)(*(uint64_u *)&g_149aa53b0)), this->f0xc0_32, 0.0);
        }
    }
    v8 = this->f0x100_f32;
    v9 = f32_unordered(v8, 0.0f);
    if (!f32_lessgreater(v8, 0.0f) && !v9) {
        this->f0x104_32 = this->f0x68_32;
        this->f0x10c_f32 = (float)(int32_t)(uint32_t)this->f0x87_8 * 0.003921569f;
    }
    v10 = this->f0xfc_f32;
    v11 = *(float_u *)&g_14abbef4c;
    if (v10 >= v8) {
        ((void (*)(FD_ANYARGS))sub_1439f78a0)(this->f0xf8_32, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v10, v8)))) / v10,   &v12);
    } else {
        v12 = 0xbf800000;
    }
    this->f0x100_f32 = v11 + v8;
    sub_142d129c0(&local_7c);
    this->sub_142d129f0(((struct s_1400044d0_16 *)(local_78)), v12);
    v13 = this->sub_142d12b90(v12, __noarg);
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)local_78;
    v14 = local_7c;
    this->f0x84_32 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v13), 255.0f, 0.5f)) << 24) | (v14 & 0xffffff);
    ((uint64_t (*)(FD_ANYARGS))sub_1439ff910)(((char *)((void *)this)) + 48, (uint8_t)v14);
    v15 = *(uint128_t *)local_78;
    v16 = *(uint128_t *)v1;
    v17 = *(uint128_t *)v3;
    v18 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v19 = v_shuffle32x4(v15, v15, 0, -1, -1, 4);
    v20 = v_shuffle32x4(0, v15, 0, 5, 2, 3);
    v21 = v_shuffle32x4(0, v15, 0, 1, 6, 3);
    v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v17, v16));
    v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v16));
    v24 = (uint32_t)v22;
    v25 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)));
    v26 = (uint32_t)v23;
    v27 = v_fmuladd32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v28 = v_fadd32x4(v25, v27);
    v29 = v_shuffle64x2(v28, v28, 1, 2);
    if (this->f0x28_8 == 0) {
        v30 = this->f0x108_f32;
        v31 = f32_unordered(v30, 0.0f);
        if (!f32_lessgreater(v30, 0.0f) && !v31) {
            v32 = this->f0x24_f32;
            if (__builtin_expect(!!(v32 > as_f32((uint32_t)v29)), 0)) {
                v29 = (uint128_t)as_u32(v32);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fsub32x4(v25, v27), v28), v18), insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2))), 0, 32), 0, 1, 4, 3);
    sub_144ec8b40();
    v33 = *(uint32_u *)(((char *)(sub_1451cc760())) + 16);
    if (this->f0x21_8 != 0) {
        v34 = 0x3f800000;
    } else {
        v34 = v13;
    }
    v35 = ((struct s_14056fec0_46 *)(*(ptr_u *)&g_149aa53b0));
    if (v33 != 4) {
        v34 = v13;
    }
    sub_142d0f4d0(v35, this->f0xc0_32, v34);
    return;
}

void class_146354080::vf6()
{
    void *v1;

    sub_142d0f460(((struct s_142d0f460_0 *)(*(uint64_u *)&g_149aa53b0)), this->f0xc0_32);
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    sub_1401f13d0(v1, this->f0xc0_32); return;
}

void *class_146354080::vf7(void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a3 != 3 ? (uint64_t)this + 16 : (uint64_t)this + 208);
    return a2;
}

void sub_142d129c0(void *a1)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a1, *(uint32_u *)&g_147c30a80); return;
}

void class_146354080::sub_142d129f0(struct s_1400044d0_16 *a2, float a3)
{
    void *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f8000003f800000;
    if (v1 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (this->f0x28_8 == 1) {
        v8 = this->f0xe0_f32;
        v9 = this->f0xe4_f32;
        v10 = this->f0xe8_f32;
        this->f0x108_f32 = (as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v7))))) - v8) * (this->f0xec_f32 - v10) / (v9 - v8) + v10;
    }
    if (a3 >= 0.0f) {
        v11 = this->f0x104_f32;
        v12 = this->f0x108_f32;
        v13 = f32_fma(v12 - v11, a3, v11);
        if (this->f0x68_f32 > v12) {
            v14 = this->f0xe4_f32;
            v15 = this->f0xe0_f32;
            v16 = this->f0xe8_f32;
            v13 = f32_min_x86((as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(v14, as_f32((uint32_t)v7))))) - v15) * (this->f0xec_f32 - v16) / (v14 - v15) + v16, v13);
        }
    } else {
        v13 = this->f0x108_f32;
    }
    a2->f0x8_f32 = v13;
    return;
}

uint128_t class_146354080::sub_142d12b90(uint128_t a2, uint128_t a3)
{
    float v1, v2;

    if (as_f32((uint32_t)a2) >= 0.0f) {
        v1 = this->f0x10c_f32;
        v2 = f32_fma(this->f0x110_f32 - v1, as_f32((uint32_t)a2), v1) * *(float_u *)&g_147c30a84;
        return ~insert128(a2, (uint32_t)-(int32_t)(v2 < 0.01f), 0, 32) & insert128(a2, as_u32(v2), 0, 32);
    }
    return insert128(a3, as_u32((float)(int32_t)(uint32_t)this->f0x87_8 * 0.003921569f), 0, 32);
}

struct class_1463540c0 *class_1463540c0::ctor()
{
    this->f0x8_8 = 3;
    this->vt = ((struct class_1463540c0_vtbl *)((void *)"pH"));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0x3f800000;
    return this;
}

struct s_142d12c10_1 *class_1463540c0::vf1(struct s_142d12c10_1 *a2)
{
    struct class_1463699e0 *v1;
    struct class_1463540e0 *v2, *v4;
    bool v3;
    struct class_1463699c0 *v5;
    struct class_1463699c0 *v6;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint64_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct class_1463699e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463699e0_vtbl *)((void *)&g_1463699e0));
        v1->f0x8_8 = 0;
        v1->f0x27_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_32 = 0;
    }
    v2 = (struct class_1463540e0 *)sub_144f97130(80);
    v3 = v2 == NULL;
    if (v3) {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        sub_144d96b50(local_e8);
        v4 = NULL;
    } else {
        ((struct class_1463540e0 *)(v2))->ctor(this);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        ((struct class_1463540e0 *)(v2))->sub_144d96b40(local_e8);
        v4 = v2;
    }
    local_f0 = (uint64_t)v4;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(1, ((struct s_142d109b0_2 *)(&local_f0)));
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d12ee0)), local_48);
    local_50 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(2, ((struct s_142d109b0_2 *)(&local_50)));
    *(v256_u *)local_70 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d12f50)), local_70);
    local_78 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(3, ((struct s_142d109b0_2 *)(&local_78)));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_140e14270(v2, ((uint64_t)(sub_142d12fc0)), local_98);
    local_a0 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(4, ((struct s_142d109b0_2 *)(&local_a0)));
    *(v256_u *)local_c0 = v256(0, 0, 0, 0);
    ((struct class_1463540e0 *)(v2))->sub_144d96b60(local_c0);
    local_c8 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(5, ((struct s_142d109b0_2 *)(&local_c8)));
    v5 = (struct class_1463699c0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_64 = 0x100000001;
        v5->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
        v5->f0x10_64 = (uint64_t)v1;
    }
    if (v3) {
        v6 = NULL;
    } else {
        v6 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v6->f0x10_64 = (uint64_t)v2;
        }
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (uint64_t)v6;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)v5;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    return a2;
}

struct class_1463540e0 *class_1463540e0::ctor(struct class_1463540c0 *a2)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463540e0_vtbl *)((void *)&g_1463540e0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    this->f0x40_32 = a2->f0x30_32;
    this->f0x44_8 = 0;
    return this;
}

void sub_142d12e70(struct s_142d12e70_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_28[17];

    v1 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_28[8] = v1;
    *(uint64_u *)local_28 = 0x100000001;
    *(uint32_u *)v1 = 0x19759604;
    *(uint8_t *)&local_28[16] = 0;
    sub_1439f4780(a1->f0x10_32, ((struct s_1413d55f0_0 *)(local_28)));
    sub_142d12fe0(a1);
    *(uint32_u *)&local_28[4] = 0;
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_142d12ee0(struct s_142d12ee0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_28[17];

    v1 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_28[8] = v1;
    *(uint64_u *)local_28 = 0x100000001;
    *(uint32_u *)v1 = 0x4367d27f;
    *(uint8_t *)&local_28[16] = 0;
    sub_1439f4780(a1->f0x10_32, ((struct s_1413d55f0_0 *)(local_28)));
    sub_142d12fe0(a1);
    *(uint32_u *)&local_28[4] = 0;
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_142d12f50(struct s_142d12f50_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_28[17];

    v1 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_28[8] = v1;
    *(uint64_u *)local_28 = 0x100000001;
    *(uint32_u *)v1 = 0xff6220a6;
    *(uint8_t *)&local_28[16] = 0;
    sub_1439f4780(a1->f0x10_32, ((struct s_1413d55f0_0 *)(local_28)));
    sub_142d12fe0(a1);
    *(uint32_u *)&local_28[4] = 0;
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_142d12fc0(struct s_142d12fc0_0 *a1)
{
    a1->f0x44_8 = 1;
    return;
}

void sub_142d12fd0(struct s_142d12fd0_0 *a1)
{
    a1->f0x44_8 = 0;
    return;
}

uint64_t sub_142d12fe0(struct s_142d12fe0_0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_1439f9db0(a1->f0x10_32, &local_18, 0);
    return sub_1439f9e50(a1->f0x10_32, a1->f0x40_32, 0);
}

uint64_t class_1463540e0::vf4()
{
    uint128_t v1;
    uint8_t local_58[80];

    *(uint32_u *)local_58 = 0xeb1fe70;
    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint64_u *)&local_58[16] = 0x3f800000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[56] = 0x3f800000;
    *(uint128_t *)&local_58[64] = v1;
    this->f0x10_32 = (uint32_t)sub_1439f9750(local_58);
    return sub_142d12fe0(this);
}

void class_1463540e0::vf5()
{
    void *v1;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (this->f0x44_8 == 1) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            local_38 = u128(0x3f800000, 0x0);
            local_78 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_78, local_48);
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 32);
            sub_142d10fd0(local_68, &local_58, local_48, &local_38);
            this->sub_142d13110(local_68);
        }
    }
    return;
}

void class_1463540e0::sub_142d13110(void *a2)
{
    uint128_t local_18;

    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a2;
    sub_1439f9db0(this->f0x10_32, &local_18, 0);
    return;
}

struct class_146354120 *class_146354120::ctor()
{
    this->f0x8_8 = 4;
    this->vt = ((struct class_146354120_vtbl *)((void *)&g_146354120));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_8 = 0;
    this->f0x3c_64 = 0xffffffffffffffff;
    return this;
}

int8_t class_146354120::vf0()
{
    uint32_t v1, v2;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x2c_32;
    if (v2 == 0) {
        return 0.0f != this->f0x20_f32;
    }
    return v2 == v1;
}

struct s_142d131b0_1 *class_146354120::vf1(struct s_142d131b0_1 *a2)
{
    struct class_146354140 *v1;
    struct class_1463699c0 *v2;

    v1 = (struct class_146354140 *)sub_144f97130(112);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146354140 *)(v1))->ctor(this);
        v2 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)v2;
    *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
    return a2;
}

struct class_146354140 *class_146354140::ctor(struct class_146354120 *a2)
{
    struct class_146354140 *self = this;
    uint32_t v1, v6, v8;
    void *v2, *v4, *v5, *v7, *v10, *v12;
    uint64_t v3, v9, v11, v13;

    self->f0x8_8 = 0;
    self->vt = ((struct class_146354140_vtbl *)((void *)&g_146354140));
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 5;
        v2 = (void *)a2->f0x18_64;
        v4 = (void *)sub_144d9c140(16, v3);
        self->f0x40_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x38_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x3c_32 = v1;
    }
    *(uint128_u *)&self->f0x48_32 = 0;
    self->f0x58_8 = a2->f0x38_8;
    v5 = ((char *)((void *)self)) + 96;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x2c_32;
    if (__builtin_expect(!!(((v1 != v6) | (v6 == 0)) != 0), 0)) {
        v7 = (void *)sub_144d9c140(4, 4);
        v8 = self->f0x4c_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v7, ((void *)(self->f0x50_64)), (uint64_t)v8 << 2);
        }
        v9 = self->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        self->f0x50_64 = (uint64_t)v7;
        *(uint32_u *)v7 = a2->f0x20_32;
        self->f0x48_64 = 0x100000001;
    } else {
        v10 = (void *)a2->f0x30_64;
        v11 = (uint64_t)v1 << 2;
        self->f0x48_32 = 0;
        v12 = (void *)sub_144d9c140(4, v11);
        self->f0x50_64 = (uint64_t)v12;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            __trap("bp");
        }
        self->f0x48_32 = v1;
        memcpy(v12, v10, v11);
        self->f0x4c_32 = v1;
    }
    v13 = a2->f0x3c_64;
    *(uint128_u *)v5 = v_select64x2(v_sext32to64x2((uint64_t)v_sgt32x4((uint128_t)v13, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1))), v_fmul64x2(v_fsub64x2(v_zext32to64x2(v13) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)), u128(0x3f50624dd2f1a9fc, 0x3f50624dd2f1a9fc)), u128(0x3ff0000000000000, 0x3fb999999999999a));
    return self;
}

struct class_146354140 *class_146354140::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146354140_vtbl *)((void *)&g_146354140));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146354140::vf4()
{
    uint32_t v1, v2, v3, v5, v8, v9, v11, v39;
    void *v4, *v10;
    uint64_t v6, v7, v12, v13, v14, v15, v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    uint8_t local_128[80];

    v1 = this->f0x14_32;
    v2 = this->f0x3c_32;
    if (v1 < v2) {
        if (this->f0x10_32 >= v2) {
            v3 = v1;
            v4 = (void *)this->f0x18_64;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
            v5 = this->f0x14_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                memcpy(v4, ((void *)(this->f0x18_64)), (uint64_t)v5 << 2);
            }
            v6 = this->f0x18_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            this->f0x18_64 = (uint64_t)v4;
            this->f0x10_32 = v2;
            v3 = this->f0x14_32;
        }
        if (v3 != v2) {
            v7 = (uint64_t)v3 << 2;
            memset(((char *)(v4)) + v7, 0, ((uint64_t)v2 << 2) - v7);
        }
    }
    this->f0x14_32 = v2;
    v8 = this->f0x2c_32;
    if (v8 >= v2) {
        this->f0x2c_32 = v2;
        if (v2 == 0) {
            return;
        }
    } else {
        if (this->f0x28_32 >= v2) {
            v9 = v8;
            v10 = (void *)this->f0x30_64;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
            v11 = this->f0x2c_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                memcpy(v10, ((void *)(this->f0x30_64)), (uint64_t)v11 << 2);
            }
            v12 = this->f0x30_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            this->f0x30_64 = (uint64_t)v10;
            this->f0x28_32 = v2;
            v9 = this->f0x2c_32;
        }
        if (v9 != v2) {
            v13 = (uint64_t)v9 << 2;
            memset(((char *)(v10)) + v13, 0, ((uint64_t)v2 << 2) - v13);
        }
        this->f0x2c_32 = v2;
    }
    v14 = 16;
    v15 = 0;
    for (;;) {
        *(uint32_u *)local_128 = this->f0x58_8 != 0 ? (uint32_t)0x6538c6cc : 0xc7928b7e;
        v16 = this->f0x40_64 + v14;
        v17 = v_shuffle32x4(0, *(uint128_u *)v16, 4, 5, 6, 3);
        v18 = v_fmul32x4(v17, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v24 = v19 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
        v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v29, v28, 2, 6, 3, 7);
        v32 = (uint32_t)v28;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v29;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = *(uint128_t *)(v16 - 16);
        v37 = v_fmul32x4(v31, v_shuffle32x4(v28, v29, 1, 1, 5, 4));
        v38 = v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_128[16] = v_fmul32x4(v31, v_shuffle32x4(v29, v30, 1, 1, 5, 4));
        *(uint128_t *)&local_128[32] = v_fmuladd32x4(v38, v35, v_fmul32x4(v37, v33));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_fneg32x4(v33), v38, v_fmul32x4(v35, v37));
        *(uint128_t *)&local_128[64] = v36;
        v39 = (uint32_t)sub_1439f9750(local_128);
        if (v39 != -1) {
            *(uint32_u *)(this->f0x18_64 + (v15 << 2)) = v39;
            this->sub_142d13a30((uint32_t)v15);
        }
        v15 = v15 + 1;
        if (v2 == v15) {
            return;
        }
        v14 = v14 + 32;
    }
}

void class_146354140::vf5()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    int32_t v4;

    this->f0x20_f64 = f64_min_x86((double)*(float_u *)&g_14abbef4c, 0.05) + this->f0x20_f64;
    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint32_t)sub_142d13950(this->f0x60_64, this->f0x68_64, this->f0x20_64, (uint32_t)v2);
        v5 = this->f0x30_64 + (v2 << 2);
        if (v4 > *(int32_u *)v5) {
            *(uint32_u *)v5 = v4;
            this->sub_142d13980((uint32_t)v2);
            v3 = this->f0x14_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void class_146354140::vf6(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x8_8;
    v3 = (void *)this->f0x18_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v6 != -1) {
            sub_1439f9da0(v6, v2, __noarg, a4);
            a4 = __clobbered_r9;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}

uint64_t sub_142d13950(double a1, double a2, double a3, uint32_t a4)
{
    double v1;

    v1 = f64_fma(-a1, (double)(int64_t)(uint64_t)a4, a3);
    return !(0.0 > v1) ? f64_to_i32_trunc(f64_round_floor(v1 / a2)) : 0xffffffff;
}

void class_146354140::sub_142d13980(uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_38[17];

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    if (v1 != -1) {
        v2 = sub_144d9c140(4, 4);
        *(uint64_u *)local_38 = 0x100000001;
        *(uint64_u *)&local_38[8] = v2;
        *(uint32_u *)v2 = 0x622421c8;
        *(uint8_t *)&local_38[16] = 0;
        sub_1439f4780(v1, ((struct s_1413d55f0_0 *)(local_38)));
        ((void (*)(FD_ANYARGS))sub_142d13a20)(this->f0x4c_32, this->f0x50_64, a2,   &v3);
        sub_1439f9e50(v1, v3, 0);
        *(uint32_u *)&local_38[4] = 0;
        v4 = *(uint64_u *)&local_38[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d13a20(uint64_t a1, void *a2, uint64_t a3)
{
    return;
}

void class_146354140::sub_142d13a30(uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_38[17];

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    if (v1 != -1) {
        v2 = sub_144d9c140(4, 4);
        *(uint64_u *)local_38 = 0x100000001;
        *(uint64_u *)&local_38[8] = v2;
        *(uint32_u *)v2 = 0xb68b7ff0;
        *(uint8_t *)&local_38[16] = 0;
        sub_1439f4780(v1, ((struct s_1413d55f0_0 *)(local_38)));
        ((void (*)(FD_ANYARGS))sub_142d13a20)(this->f0x4c_32, this->f0x50_64, a2,   &v3);
        sub_1439f9e50(v1, v3, 0);
        *(uint32_u *)&local_38[4] = 0;
        v4 = *(uint64_u *)&local_38[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

struct class_146354180 *class_146354180::ctor()
{
    this->f0x8_8 = 5;
    this->vt = ((struct class_146354180_vtbl *)((void *)"pH"));
    this->f0x10_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    return this;
}

struct s_142d13b10_1 *class_146354180::vf1(struct s_142d13b10_1 *a2)
{
    struct class_1463699e0 *v1;
    struct class_1463541a0 *v2, *v4;
    bool v3;
    struct class_1463699c0 *v5;
    struct class_1463699c0 *v6;
    uint64_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct class_1463699e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463699e0_vtbl *)((void *)&g_1463699e0));
        v1->f0x8_8 = 0;
        v1->f0x27_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_32 = 0;
    }
    v2 = (struct class_1463541a0 *)sub_144f97130(208);
    v3 = v2 == NULL;
    if (v3) {
        *(v256_u *)local_70 = v256(0, 0, 0, 0);
        sub_144d96b80(local_70);
        v4 = NULL;
    } else {
        ((struct class_1463541a0 *)(v2))->ctor(this);
        *(v256_u *)local_70 = v256(0, 0, 0, 0);
        ((struct class_1463541a0 *)(v2))->sub_144d96b70(local_70);
        v4 = v2;
    }
    local_78 = (uint64_t)v4;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(1, ((struct s_142d109b0_2 *)(&local_78)));
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    ((struct class_1463541a0 *)(v2))->sub_144d96b90(local_48);
    local_50 = (uint64_t)v2;
    ((struct class_1463699e0 *)(v1))->sub_142d109b0(2, ((struct s_142d109b0_2 *)(&local_50)));
    v5 = (struct class_1463699c0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_64 = 0x100000001;
        v5->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
        v5->f0x10_64 = (uint64_t)v1;
    }
    if (v3) {
        v6 = NULL;
    } else {
        v6 = (struct class_1463699c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_1463699c0_vtbl *)((void *)&g_1463699c0));
            v6->f0x10_64 = (uint64_t)v2;
        }
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = (uint64_t)v6;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)v5;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    return a2;
}

struct class_1463541a0 *class_1463541a0::ctor(struct class_146354180 *a2)
{
    this->vt = ((struct class_1463541a0_vtbl *)((void *)&g_1463541a0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    this->f0x64_32 = 0xffffffff;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0xffffffff003fffff;
    this->f0x78_32 = 0;
    this->f0x84_8 = a2->f0x10_8;
    *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    return this;
}
