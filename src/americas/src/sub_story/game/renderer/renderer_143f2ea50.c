#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc280.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/camera/camera_1406041d0.h"
#include "americas/src/sub_story/game/audio/audio_140637c00.h"
#include "americas/src/sub_story/game/task/ai_14068f0e0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ecec30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b1d0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1451c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e70.h"
#include "americas/src/sub_story/game/system/system_145227280.h"
#include "americas/src/sub_story/game/camera/camera_14549b110.h"
#include "americas/src/sub_story/game/renderer/renderer_145544b80.h"
#include "americas/src/sub_story/game/network/network_1455c8a50.h"
#include "americas/src/sub_story/game/network/network_1455c8a90.h"
#include "americas/src/sub_story/game/network/network_1455c8bb0.h"
#include "americas/src/sub_story/game/network/network_1455c8d40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_143f2ea50(void *a1)
{
    sub_143f2f610(*(uint64_u *)a1);
    return 1;
}

int8_t sub_143f2ea70(void *a1)
{
    struct s_143f2ea70_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_143f2f600(v1->f0x18_64, v1->f0x39a5_8);
}

int8_t sub_143f2ea90(void)
{
    sub_1406041d0(*(uint64_u *)&g_14ab56e30);
    return 1;
}

int8_t sub_143f2eab0(void)
{
    return *(uint16_u *)(*(uint64_u *)&g_14ab56e30 + 5478) != 0;
}

int8_t sub_143f2ead0(void *a1, struct s_1402b5780_2 *a2)
{
    sub_143f2ec60(*(uint64_u *)a1, a2);
    return 1;
}

int32_t sub_143f2eaf0(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_149974a50);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_149974a74 != 0);
    sub_144d9dab0(&g_149974a50);
    return v1;
}

int8_t sub_143f2eb20(void *a1)
{
    struct s_143f2eb20_32 *v1;

    v1 = *(ptr_u *)a1;
    ((fn_t)v1->f0x508_64)(((uint64_t)v1 + 1223) & 0xfffffffffffffff0);
    v1->f0x4b3_8 = 1;
    return 1;
}

int8_t sub_143f2eb50(void *a1)
{
    return *(uint64_u *)(*(uint64_u *)a1 + 1288) != 0;
}

int8_t sub_143f2eb60(struct s_143f2eb60_0 *a1)
{
    struct s_143f2eb60_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint16_t v4;

    v1 = (struct s_143f2eb60_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0x3918_64 + ((uint64_t)v2 << 5) + 4;
    v4 = *(uint16_u *)v3;
    if (v4 == 0xffff) {
        v5 = 0xffff;
    } else {
        *(uint16_u *)v3 = 0xffff;
        v5 = v4;
    }
    sub_144f4b1d0(v1, v2, v5);
    return 1;
}

void sub_143f2ebb0(struct s_143f2ebb0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3;
    float v4, v6;
    uint128_t v5;

    v1 = a1->f0x4_32;
    v3 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14abbef44;
    if (__builtin_expect(!!(((v1 == v2) | (v1 == 0)) == 0), 1)) {
        v4 = (float)(int64_t)(uint64_t)(v3 - a1->f0x8_32) * 0.001f / a1->f0x10_f32;
        v5 = insert128(xmm0, as_u32(v4), 0, 32);
        if (__builtin_expect(!!(!(0.1f > v4)), 0)) {
            v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)as_u128(expf(v5 ^ u128(0x8000000080000000, 0x8000000080000000))))), 0, 32);
        }
        v6 = a1->f0xc_f32;
        a1->f0xc_f32 = f32_fma(as_f32((uint32_t)v5), (float)(int64_t)(uint64_t)a1->f0x0_32 - v6, v6);
        a1->f0x0_32 = 0;
    }
    a1->f0x4_32 = v2;
    a1->f0x8_32 = v3;
    a1->f0x0_32 = a1->f0x0_32 + a1->f0x3870_32;
    return;
}

void sub_143f2ec60(struct s_143f2ec60_0 *a1, struct s_1402b5780_2 *a2)
{
    struct s_143f2ec60_32 *v1;
    int32_t v2;

    v1 = (struct s_143f2ec60_32 *)a1->f0x3960_64;
    v2 = v1->f0x866_16;
    if ((int32_t)(v1->f0x862_16 - (uint32_t)v1->f0x860_16 + v2) % v2 != 0) {
        a1->f0x39a0_32 = 1;
        sub_14549b110(a1);
    }
    a1->f0x3990_32 = 1;
    sub_1400bc640(a1, a2); return;
}

void sub_143f2ecd0(struct s_143f2ecd0_0 *a1, struct s_1402b5780_2 *a2)
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    sub_144f4b4a0(a1, a2);
    v1 = atomic_add16((uint64_t)&a1->f0x387c_16, 0xffff);
    if (v1 == 1) {
        sub_1451c8fd0(a1, 0);
    }
    v2 = atomic_add16((uint64_t)&a1->f0x387e_16, 0xffff);
    if (v2 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v3 = atomic_add16((uint64_t)&a1->f0x3880_16, 0xffff);
    if (v3 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2);
    }
    v4 = atomic_add16((uint64_t)&a1->f0x3882_16, 0xffff);
    if (v4 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3);
    }
    v5 = atomic_add16((uint64_t)&a1->f0x3884_16, 0xffff);
    if (v5 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4);
    }
    v6 = atomic_add16((uint64_t)&a1->f0x3886_16, 0xffff);
    if (v6 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 5);
    }
    v7 = atomic_add16((uint64_t)&a1->f0x3888_16, 0xffff);
    if (v7 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 6);
    }
    v8 = atomic_add16((uint64_t)&a1->f0x388a_16, 0xffff);
    if (v8 == 1) {
        sub_1451c8fd0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 7);
    }
    v9 = atomic_add32((uint64_t)&a1->f0x3954_32, 0xffffffff);
    if (v9 != 1) {
        return;
    }
    sub_1400bc5a0(a1, 0xffff, a2); return;
}

int32_t sub_143f2edb0(struct s_143f2edb0_0 *a1, struct s_143f2edb0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v5, v11, v12, v14, v15, v17, v19, v23, v26, v33, v37, v51, v52, v55, v56, v58, v60,
        v62;
    int32_t v3, v7, v25, v29, v30, v32, v34, v35, v50, v53, v64;
    struct s_143f2edb0_32 *v4;
    int32_t v6, v20;
    int64_t v8, v28;
    uint8_t v9, v61, v63;
    int16_t v10;
    void *v13, *v16, *v21, *v22, *v27, *v39;
    struct s_143f2edb0_33 *v18;
    uint16_t v24, v38, v41, v42, v43, v44, v45, v46, v47, v48, v54, v59;
    struct s_143f2edb0_34 *v31;
    bool v36, v49, v57;
    int8_t v40;
    uint8_t local_7b8[368];
    uint8_t local_648[512];
    uint8_t local_448[8];
    uint8_t local_440[1024];

    v1 = a3;
    v2 = v1 * 3;
    v3 = *(uint32_u *)(a2->f0x10_64 + v1 * 12);
    *(uint64_u *)&local_7b8[80] = v3;
    v4 = (struct s_143f2edb0_32 *)sub_144dd0bd0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0xffffffff;
    }
    *(uint64_u *)local_448 = 512;
    *(uint32_u *)&local_7b8[96] = 128;
    *(uint64_u *)&local_7b8[88] = v2;
    v5 = sub_145044930(v4->f0x30_8, v4->f0x9c_32);
    v6 = a2->f0x1c_32;
    *(uint8_t *)&local_7b8[52] = v5;
    *(ptr_u *)&local_7b8[72] = a2;
    if (v6 < 1) {
        v7 = 0;
    } else {
        *(uint32_u *)&local_7b8[68] = a3;
        v8 = 0;
        v7 = 0;
        do {
            v9 = *(uint8_t *)(a2->f0x60_64 + ((uint64_t)(a2->f0x68_32 * (uint32_t)v8 + (uint32_t)v1) << 1));
            if (v9 == 0) goto continue_b20;
            v10 = *(uint16_u *)(a2->f0x20_64 + (v8 << 1));
            if (v9 != 1) {
                v11 = (uint32_t)v10;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                v12 = a1->f0x3908_64 + (v11 << 5);
                v13 = (void *)(v12 + 20);
                if (*(uint32_u *)v13 != 0) {
                    *(uint64_u *)&local_7b8[56] = v11;
                    v14 = 0;
                    do {
                        sub_145204e70(a1->f0x428_64, a1->f0x438_64, local_448, *(uint16_u *)(*(uint64_u *)(v12 + 24) + (v14 << 1)), a4);
                        v14 = v14 + 1;
                    } while (v14 < *(uint32_u *)v13);
                    a2 = *(ptr_u *)&local_7b8[72];
                    v1 = *(uint32_u *)&local_7b8[68];
                    v11 = *(uint64_u *)&local_7b8[56];
                }
            } else {
                if (*(uint8_t *)&local_7b8[52] != 0) goto continue_b20;
                v11 = (uint32_t)v10;
                v15 = a1->f0x3908_64 + (v11 << 5);
                v16 = (void *)(v15 + 4);
                if (__builtin_expect(!!(*(uint32_u *)v16 == 0), 0)) {
                    rbp = 0;
                } else {
                    *(uint64_u *)&local_7b8[56] = v11;
                    v17 = 0;
                    do {
                        sub_145204e70(a1->f0x428_64, a1->f0x438_64, local_448, *(uint16_u *)(*(uint64_u *)(v15 + 8) + (v17 << 1)), a4);
                        v17 = v17 + 1;
                    } while (v17 < *(uint32_u *)v16);
                    rbp = 0;
                    v1 = *(uint32_u *)&local_7b8[68];
                    v11 = *(uint64_u *)&local_7b8[56];
                }
            }
            v18 = (struct s_143f2edb0_33 *)a1->f0x18_64;
            v19 = v18->f0x68_64 + v11 * 40;
            v20 = *(uint32_u *)(v19 + 12);
            if (v20 < 1) goto continue_b20;
            v21 = (void *)v18->f0x20_64;
            v22 = *(ptr_u *)(v19 + 16);
            v23 = 0;
            do {
                v24 = *(uint16_u *)(v22 + (v23 << 1));
                if (*(uint8_t *)(v21 + ((uint32_t)v24 << 5) + 16) == (uint8_t)rbp) {
                    *(uint16_u *)(local_7b8 + ((uint64_t)v7 << 1) + 104) = v24;
                    v7 = v7 + 1;
                }
                v23 = v23 + 1;
            } while ((uint64_t)v20 != v23);
        continue_b20:
            v8 = v8 + 1;
        } while (v8 < (int32_t)a2->f0x1c_32);
    }
    *(uint32_u *)&local_7b8[100] = v7;
    v25 = (*(uint32_u *)&local_7b8[80] >> 17) & 0x1f;
    if (v25 < a1->f0x397c_32) {
        v26 = a1->f0x3980_64 + (v25 << 4);
        v27 = (void *)(v26 + 4);
        if (*(int32_u *)v27 >= 1) {
            v28 = 0;
            do {
                sub_145204e70(a1->f0x428_64, a1->f0x438_64, local_448, *(uint16_u *)(*(uint64_u *)(v26 + 8) + (v28 << 1)), a4);
                v28 = v28 + 1;
            } while (v28 < *(int32_u *)v27);
        }
    }
    v29 = *(uint32_u *)&local_448[4];
    if ((v7 | v29) == 0) {
        return 0xffffffff;
    }
    v30 = a1->f0x3864_32;
    v31 = *(ptr_u *)&local_7b8[72];
    v32 = a1->f0x3878_32;
    for (;;) {
        v33 = v32;
        v34 = v32 + 1;
        if (__builtin_expect(!!(v34 > v30), 1)) {
            return 0xffffffff;
        }
        v35 = atomic_cas32((uint64_t)&a1->f0x3878_32, v32, v34);
        v36 = v32 == v35;
        if (v32 != v35) {
            v32 = v36 ? v33 : (uint64_t)v35;
        } else {
            break;
        }
    }
    v37 = a1->f0x3868_64 + v33 * 48;
    *(uint32_u *)v37 = *(uint64_u *)&local_7b8[80];
    *(uint64_u *)(v37 + 4) = 0xffffffffffffffff;
    *(uint32_u *)(v37 + 32) = 7;
    *(uint16_u *)(v37 + 14) = 0;
    *(uint8_t *)(v37 + 16) = 0;
    *(uint8_t *)(v37 + 17) = 0;
    v38 = *(uint16_u *)(v31->f0x10_64 + (*(uint64_u *)&local_7b8[88] << 2) + 10);
    v39 = (void *)(v37 + 12);
    *(uint16_u *)v39 = v38;
    if (((uint8_t)v38 & 1) == 0) {
        v40 = v38;
    } else {
        v41 = atomic_add16((uint64_t)&a1->f0x387c_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 2) != 0) {
        v42 = atomic_add16((uint64_t)&a1->f0x387e_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 4) != 0) {
        v43 = atomic_add16((uint64_t)&a1->f0x3880_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 8) != 0) {
        v44 = atomic_add16((uint64_t)&a1->f0x3882_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 0x10) != 0) {
        v45 = atomic_add16((uint64_t)&a1->f0x3884_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 0x20) != 0) {
        v46 = atomic_add16((uint64_t)&a1->f0x3886_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if ((v40 & 0x40) != 0) {
        v47 = atomic_add16((uint64_t)&a1->f0x3888_16, 1);
        v40 = *(uint16_u *)v39;
    }
    if (v40 <= -1) {
        v48 = atomic_add16((uint64_t)&a1->f0x388a_16, 1);
    }
    *(uint64_u *)(v37 + 40) = 0;
    *(uint16_u *)(v37 + 18) = 0;
    *(uint16_u *)(v37 + 20) = 0;
    *(uint16_u *)(v37 + 22) = 0;
    *(uint16_u *)(v37 + 24) = 0;
    *(uint16_u *)(v37 + 26) = 0;
    *(uint16_u *)(v37 + 28) = 0;
    *(uint16_u *)(v37 + 30) = 0;
    v49 = v7 == 0;
    if (v49) {
        v50 = v29;
    } else {
        *(uint32_u *)&local_7b8[360] = 128;
        if (v49 | ((v7 >> 31) & 1)) {
            v50 = v29;
        } else {
            v51 = a1->f0x18_64;
            *(uint32_u *)&local_7b8[52] = v29;
            *(uint64_u *)&local_7b8[56] = v51;
            v52 = 0;
            v53 = 0;
            do {
                v54 = *(uint16_u *)(local_7b8 + (v52 << 1) + 104);
                ((__regs_t (*)(FD_ANYARGS))sub_145227280)(a1->f0x18_64, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_7b8[56] + 32) + ((uint32_t)v54 << 5) + 4), *(uint64_u *)&local_7b8[72], (uint32_t)v1,   &v55);
                if ((uint8_t)v55 != 0) {
                    v56 = (uint64_t)local_7b8 + ((uint64_t)v53 << 2);
                    *(uint16_u *)(v56 + 368) = *(uint16_u *)(a1->f0x3928_64 + ((uint64_t)v54 << 1));
                    *(uint16_u *)(v56 + 370) = v54;
                    v53 = v53 + 1;
                }
                v52 = v52 + 1;
            } while (v7 != v52);
            *(uint32_u *)&local_7b8[364] = v53;
            v57 = v53 == 0;
            if (v57) {
                v50 = *(uint32_u *)&local_7b8[52];
            } else {
                if (v57 | ((v53 >> 31) & 1)) {
                    v50 = *(uint32_u *)&local_7b8[52];
                } else {
                    v58 = 0;
                    do {
                        v59 = *(uint16_u *)(local_7b8 + (v58 << 2) + 368);
                        if (v58 != 0) {
                            v60 = 0;
                            v61 = 0;
                            do {
                                v62 = v60 + 1;
                                v63 = v61 | (*(uint16_u *)(local_7b8 + (v60 << 2) + 368) == v59);
                                v60 = v62;
                                v61 = v63;
                            } while (v58 != v60);
                            if ((v63 & 1) != 0) goto continue_b64;
                        }
                        sub_145204e70(a1->f0x428_64, a1->f0x438_64, local_448, v59, a4);
                    continue_b64:
                        v58 = v58 + 1;
                    } while (v58 != v53);
                    v50 = *(uint32_u *)&local_448[4];
                }
                sub_143f2f580(a1, local_648, v53, (uint16_t)v32);
            }
        }
    }
    if (v50 == 0) {
        return v33;
    }
    v64 = atomic_add32((uint64_t)&a1->f0x3948_32, v50);
    sub_1455c8bb0(a1, local_440, v50, (uint16_t)v32);
    return v33;
}

void sub_143f2f2b0(struct s_143f2f2b0_0 *a1)
{
    struct s_143f2f2b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143f2f2b0_32 *)a1->f0x8_64;
    sub_143f2f300(v1, a1->f0x0_16);
    sub_144eced30(v1, a1->f0x0_16);
    sub_144eced50(v1, a1->f0x0_16);
    v2 = atomic_add32((uint64_t)&v1->f0x3958_32, 0xffffffff);
    if (v2 != 1) {
        return;
    }
    sub_143f2ecd0(v1, 0); return;
}

void sub_143f2f300(struct s_143f2f300_0 *a1, uint16_t a2)
{
    uint64_t v1, v7, v13, v15, v19, v21, v26, v27, v28, v30;
    uint16_t v2, v8, v20, v23, v31, v32;
    uint32_t v3, v6, v11, v12, v14, v18, v29;
    void *v4, *v5, *v9, *v25;
    uint8_t v10, v22;
    int32_t v16;
    int64_t v17, v24;
    uint8_t local_1098[80];
    uint8_t local_1048[1032];
    uint8_t local_c40[6];
    uint8_t local_c36[3062];

    __chkstk();
    *(uint32_u *)&local_1098[72] = 512;
    v1 = a1->f0x3868_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    v2 = *(uint16_u *)(v1 + 4);
    v3 = *(uint16_u *)(v1 + 6);
    if ((int32_t)(v3 - v2) < 2) {
        return;
    }
    *(uint64_u *)&local_1048[1024] = 512;
    v4 = (void *)a1->f0x3828_64;
    v5 = (void *)a1->f0x428_64;
    v6 = v2;
    v7 = 0;
    do {
        v8 = *(uint16_u *)(v4 + (uint64_t)(uint16_t)v6 * 20);
        v9 = v5 + (uint64_t)v8 * 2000;
        v10 = *(uint8_t *)(v9 + 1991);
        v11 = *(uint32_u *)(v9 + 12);
        if (__builtin_expect(!!(((v11 == 0) & (v10 ^ 1)) == 0), 1)) {
            v12 = v7 + 1;
            *(uint32_u *)&local_1048[1028] = v12;
            v13 = (uint64_t)local_c40 + (uint64_t)(uint32_t)v7 * 6;
            *(uint16_u *)v13 = v6;
            *(uint16_u *)(v13 + 2) = v8;
            *(uint16_u *)(v13 + 4) = (uint32_t)(((uint32_t)*(uint8_t *)(v9 + 25) << 10) + ((uint64_t)*(uint8_t *)(v9 + 27) << 2)) | (uint32_t)(v10 + ((uint64_t)(v11 != 0) << 1));
            v7 = v12;
        }
        v14 = v6 + 1;
        v6 = v14;
    } while (v3 != v6);
    if ((uint32_t)v7 < 2) {
        return;
    }
    v15 = (uint32_t)v7;
    sub_145544b80(local_c40, local_c40 + v15 * 6, v15);
    v16 = *(uint32_u *)&local_1048[1028];
    if (v16 < 1) {
        return;
    }
    *(ptr_u *)&local_1098[40] = a1;
    v17 = 0;
    v18 = v16;
    v19 = (uint64_t)local_c36;
    v20 = (uint32_t)*(uint16_u *)&local_c40[4] >> 2;
    v21 = 1;
    do {
        if (v17 == 0) {
            v22 = *(uint16_u *)&local_c40[4];
        } else {
            v23 = *(uint16_u *)(local_c40 + v17 * 6 + 4);
            v22 = v23;
            v20 = (uint32_t)v23 >> 2;
        }
        if ((v22 & 2) != 0) {
            v24 = v17 + 1;
            if (v24 >= (int32_t)v18) {
                v17 = v24;
                goto continue_b24;
            }
            v25 = (void *)a1->f0x3828_64;
            v26 = a1->f0x428_64;
            *(uint64_u *)&local_1098[48] = v24;
            *(uint32_u *)&local_1098[36] = v18;
            v27 = *(uint16_u *)(local_c40 + v17 * 6);
            *(uint64_u *)&local_1098[64] = v26;
            *(uint64_u *)&local_1098[56] = v27;
            *(uint16_u *)&local_1098[34] = *(uint16_u *)(v25 + v27 * 20);
            v28 = v19;
            v29 = 0;
            v30 = v18;
            do {
                v31 = *(uint16_u *)v28;
                if ((uint16_t)((uint32_t)v31 >> 2) != v20) break;
                if (((uint8_t)v31 & 1) == 0) goto continue_b19;
                v32 = *(uint16_u *)(v28 - 4);
                if (__builtin_expect(!!((uint8_t)sub_1455c8a50(*(uint64_u *)&local_1098[64], *(uint16_u *)&local_1098[34], *(uint16_u *)(v25 + (uint64_t)v32 * 20)) != 0), 0)) {
                    *(uint16_u *)(local_1098 + ((uint64_t)v29 << 1) + 80) = v32;
                    v29 = v29 + 1;
                }
            continue_b19:
                v30 = v30 - 1;
                v28 = v28 + 6;
            } while (v21 != v30);
            *(uint32_u *)&local_1098[76] = v29;
            if (v29 == 0) {
                v18 = *(uint32_u *)&local_1098[36];
                a1 = *(ptr_u *)&local_1098[40];
            } else {
                a1 = *(ptr_u *)&local_1098[40];
                sub_1455c8a90(a1, *(uint64_u *)&local_1098[56], local_1048, v29);
                v18 = *(uint32_u *)&local_1048[1028];
            }
            v17 = *(uint64_u *)&local_1098[48];
        } else {
            v17 = v17 + 1;
        }
    continue_b24:
        v19 = v19 + 6;
        v21 = v21 + 1;
    } while (v17 < (int32_t)v18);
    return;
}

int32_t sub_143f2f580(struct s_143f2f580_0 *a1, void *a2, int32_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;

    v1 = atomic_add32((uint64_t)&a1->f0x3874_32, (uint32_t)a3);
    v2 = (uint16_t)v1 + (uint32_t)a3;
    if (__builtin_expect(!!(v2 > a1->f0x3834_32), 0)) {
        v3 = atomic_sub32((uint64_t)&a1->f0x3874_32, (uint32_t)a3);
    } else {
        if (a3 >= 1) {
            v4 = 0;
            do {
                v5 = v4 + 1;
                *(uint32_u *)(a1->f0x3838_64 + ((uint64_t)(uint16_t)(v1 + v4) << 2)) = *(uint32_u *)(a2 + (v4 << 2));
                v4 = v5;
            } while ((uint32_t)a3 != v4);
        }
        v6 = a1->f0x3868_64 + ((uint32_t)((uint64_t)a4 * 3) << 4);
        *(uint16_u *)(v6 + 8) = v1;
        *(uint16_u *)(v6 + 10) = v2;
    }
    return v1;
}

int8_t sub_143f2f600(struct s_143f2f600_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0;
    }
    return a1->f0xfb4_8;
}

void sub_143f2f610(struct s_143f2f610_0 *a1)
{
    struct s_143f2f610_32 *v1;
    uint32_t v2, v4, v11;
    uint64_t v3, v7, v10, v12;
    struct s_143f2f610_33 *v5;
    int32_t v6, v9;
    int64_t v8;
    uint8_t local_50[16];

    if (a1->f0x39a5_8 != 1) {
        return;
    }
    v1 = (struct s_143f2f610_32 *)a1->f0x18_64;
    if (v1->f0xfb4_8 != 1) {
        return;
    }
    v2 = v1->f0xf8c_32;
    if (v2 == 0) {
        sub_140637c00(a1, 0);
        return;
    }
    *(ptr_u *)&local_50[8] = v1;
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(v1->f0xf90_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b14;
        v6 = v5->f0xc_32;
        if (v6 < 1) goto continue_b14;
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = v5->f0x10_64 + v7;
            if (*(uint16_u *)(v10 + 6) == 0) goto continue_b12;
            v11 = *(uint32_u *)v10;
            if ((uint8_t)sub_1455c8d40(a1, v11) == 0) goto continue_b12;
            *(uint32_u *)local_50 = v11;
            *(uint8_t *)&local_50[4] = 0;
            v12 = sub_143f2edb0(a1, v5, (uint32_t)v8, local_50);
            if ((int32_t)v12 >= 0) {
                sub_144ecec30(a1, (uint16_t)v12);
            }
            v9 = v5->f0xc_32;
        continue_b12:
            v8 = v8 + 1;
            v7 = v7 + 12;
        } while (v8 < v9);
        v1 = *(ptr_u *)&local_50[8];
        v4 = v1->f0xf8c_32;
    continue_b14:
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_140637c00(a1, 0);
    return;
}
