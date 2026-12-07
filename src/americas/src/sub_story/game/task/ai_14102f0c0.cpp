#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6aa60.h"
#include "americas/src/sub_story/game/network/network_141196a40.h"
#include "americas/src/sub_story/game/network/network_141852e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/task/ai_142cf1240.h"
#include "americas/src/sub_story/game/task/ai_142cf3a40.h"
#include "americas/src/sub_story/game/task/ai_142cf3a60.h"
#include "americas/src/sub_story/game/task/ai_142cf3a80.h"
#include "americas/src/sub_story/game/task/ai_142cf3ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e630.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f28d00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b80.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145361ba0.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14102f0c0(void)
{
    uint32_t v1;
    struct s_14102f0c0_32 *v2;
    uint64_t v3;
    uint32_t local_c;

    sub_14102f150();
    sub_14102f280();
    sub_14102f460();
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9e88c8 != 1), 1)) {
        return;
    }
    sub_1454bfed0(&local_c, *(uint32_u *)&g_14a9e88cc);
    v1 = local_c;
    if (v1 != 0) {
        v2 = (struct s_14102f0c0_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = ((uint64_t)(((char *)(sub_144f61f30(local_c))) + 836));
                if (__builtin_expect(!!(*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5), 0)) {
                    if (*(uint8_t *)v3 != 6) {
                        return;
                    }
                }
            }
        }
    }
    *(uint8_t *)&g_14a9e88c8 = 0;
    *(uint32_u *)&g_14a9e88cc = 0;
    return;
}

void sub_14102f150(void)
{
    uint32_t v1, v2, v4, v7, v8;
    uint32_t v3;
    uint64_t v5;
    struct s_14102f150_32 *v6;
    void *v9, *v10, *v11, *v18;
    v256_t v12, v13, v19, v20;
    uint128_t v14, v15, v16, v17, v21, v22;
    uint8_t local_78[48];
    uint8_t local_48[64];

    v1 = *(uint32_u *)&g_1491f914c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(uint32_u *)&g_1491f914c = v1 - 1;
    v2 = *(uint32_u *)&g_1491f9148;
    v3 = v2 != 24 ? v2 + 1 : 0;
    *(uint32_u *)&g_1491f9148 = v3;
    v4 = *(uint32_u *)(g_1491f90e0 + ((int64_t)v3 << 2));
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
    v11 = *(ptr_u *)(((char *)(v10)) + 56);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = *(v256_u *)(((char *)(v10)) + 64);
        v13 = *(v256_u *)(((char *)(v10)) + 80);
        v14 = trunc128_256(v13);
        v15 = extract128_256(v13, 128);
        v16 = trunc128_256(v12);
        v17 = extract128_256(v12, 128);
        v18 = ((char *)(v10)) + 112;
    } else {
        v19 = *(v256_u *)(((char *)(v11)) + 80);
        v20 = *(v256_u *)(((char *)(v11)) + 96);
        v14 = trunc128_256(v20);
        v15 = extract128_256(v20, 128);
        v16 = trunc128_256(v19);
        v17 = extract128_256(v19, 128);
        v18 = ((char *)(v11)) + 128;
    }
    *(v256_u *)&local_78[16] = concat256_128(v15, v14);
    *(v256_u *)local_78 = concat256_128(v17, v16);
    v21 = *(uint128_t *)v18;
    *(v256_u *)&local_48[16] = *(v256_u *)&local_78[16];
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_48 = *(v256_u *)local_78;
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    sub_14102fa60(((struct s_1400016d0_33 *)(v10)), ((struct s_14102fa60_1 *)(local_48)));
    return;
}

void sub_14102f280(void)
{
    struct s_14102f280_32 *v1, *v12, *v13;
    uint32_t v2, v3, v4, v6, v7, v15, v17;
    uint64_t v5, v14;
    struct s_14102f280_35 *v8;
    struct s_14102f280_33 *v9;
    uint8_t v10, v18, v20;
    bool v11, v19;
    struct s_14102f280_34 *v16;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_14924f9a0));
    if (v1->f0x8_8 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 - *(uint32_u *)&g_1491c1bc0 <= 499) {
            v3 = v2;
            goto L_b2;
        }
    }
    v4 = *(uint32_u *)&g_1491f9170;
    if (v4 == 0) {
        v1->f0x8_8 = 0;
        *(uint32_u *)&g_1491c1bc0 = *(uint32_u *)&g_14abbef40;
    } else {
        v5 = sub_1402561b0(v4);
        v6 = *(uint32_u *)&g_1491f9170;
        if ((uint32_t)v5 == 0) {
            v7 = *(uint32_u *)&g_14abbef40;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_14924f9a0));
            *(uint32_u *)&g_1491c1bc0 = v7;
            v8->f0x8_8 = 0;
            if (v6 != 0) {
                v3 = v7;
                goto L_b2;
            }
        } else {
            v9 = ((struct s_14102f280_33 *)(*(ptr_u *)&g_1491f9078));
            if (v9->f0x28_32 == v6) {
                v10 = atomic_cas8((uint64_t)&v9->f0xed_8, 5, 6);
                v11 = v10 == 5;
                if ((uint8_t)((uint8_t)(v11 ? (v5 & 0xffffffffffffff00) | 5 : (v5 & 0xffffffffffffff00) | v10) - 5) <= 1) {
                    *(uint32_u *)&g_1491f9170 = 0;
                    v9->f0x28_32 = 0;
                    v9->f0xed_8 = 0;
                    v9->f0xee_8 = 0;
                    v9->f0xd8_64 = 0x1ffff0001ffff;
                    *(uint32_u *)&g_1491c1bc0 = *(uint32_u *)&g_14abbef40;
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_14924f9a0));
                    v12->f0x8_8 = 0;
                    goto L_b10;
                }
            }
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_14924f9a0));
            *(uint32_u *)&g_1491f9170 = 0;
            v13->f0x8_8 = 0;
            *(uint32_u *)&g_1491c1bc0 = *(uint32_u *)&g_14abbef40;
        }
    }
L_b10:
    v14 = sub_14102f8d0();
    v3 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_1491f9170 = v14;
L_b2:
    if (v3 - *(uint32_u *)&g_1491c1bd0 <= 499) {
        return;
    }
    v15 = *(uint32_u *)&g_1491f9174;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        if ((uint32_t)sub_1402561b0(v15) != 0) {
            v16 = ((struct s_14102f280_33 *)(*(ptr_u *)&g_1491f9080));
            v17 = v16->f0x28_32;
            if (v17 != *(uint32_u *)&g_1491f9174) {
                *(uint32_u *)&g_1491f9174 = 0;
            } else {
                v18 = atomic_cas8((uint64_t)&v16->f0xed_8, 5, 6);
                v19 = v18 == 5;
                if (__builtin_expect(!!((uint8_t)((uint8_t)(v19 ? ((uint64_t)v17 & 0xffffffffffffff00) | 5 : ((uint64_t)v17 & 0xffffffffffffff00) | v18) - 5) > 1), 1)) {
                    *(uint32_u *)&g_1491f9174 = 0;
                } else {
                    *(uint32_u *)&g_1491f9174 = 0;
                    v16->f0x28_32 = 0;
                    v16->f0xed_8 = 0;
                    v16->f0xee_8 = 0;
                    v16->f0xd8_64 = 0x1ffff0001ffff;
                }
            }
        }
    }
    v20 = *(uint8_t *)&g_1491c1be4;
    *(uint32_u *)&g_1491c1bd0 = *(uint32_u *)&g_14abbef40;
    if ((v20 != 0 || *(uint32_u *)&g_1491c7cb0 == 1) && *(uint32_u *)&g_1491f9174 == 0) {
        *(uint32_u *)&g_1491f9174 = (uint32_t)sub_143a8c930();
    }
    return;
}

void sub_14102f460(void)
{
    uint32_t v1, v3, v7, v10, v14, v18, v20;
    uint64_t v2, v4, v5, v6, v9, v13, v17, v32, v34, v36, v41;
    void *v8, *v16, *v31, *v35;
    struct s_14102f460_32 *v11;
    struct s_14102f460_33 *v12;
    struct s_14102f460_34 *v15;
    struct s_14102f460_35 *v19;
    uint8_t v21, v22;
    bool v23;
    uint128_t v24, v25, v26, v27, v38, v39;
    int16_t v28, v30;
    struct s_14102f460_37 *v29;
    struct s_14102f460_38 *v33;
    v256_t v37, v40;
    uint8_t local_14c[12];
    uint8_t local_13c[52];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = *(uint32_u *)&g_149247e1c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_149247e20 + v2 * 24;
        if (*(uint64_u *)(v4 + 8) == *(uint64_u *)(v4 + 16)) goto continue_b47;
        v5 = *(uint64_u *)v4;
        *(uint64_u *)&local_13c[12] = v4;
        v6 = ((uint64_t)(sub_143a6b410(v5)));
        if (v6 == 0) goto continue_b47;
        sub_1423d75d0(((struct s_14001b020_1 *)(local_108)), v5);
        v7 = *(uint32_u *)&local_108[8];
        if (v7 == 0) goto continue_b47;
        v8 = *(ptr_u *)local_108;
        *(uint64_u *)&local_14c[4] = v6;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v8)) + (v9 << 2));
            if ((~v10 & 0x3fffff) == 0) goto continue_b45;
            v11 = (struct s_14102f460_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v10);
            if ((v11->f0x28_8 & 1) == 0) goto continue_b45;
            v12 = ((struct s_140007210_32 *)(*(ptr_u *)&local_13c[12]));
            v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
            *(uint64_u *)&local_13c[44] = v13;
            if ((v12->f0x8_64 & v13) != 0) goto continue_b45;
            sub_144d9edb0(*(uint32_u *)&g_14a024238, local_14c, v10);
            v14 = *(uint32_u *)local_14c & 0xfffffff;
            sub_144da2320(((uint64_t)(v14 == 0xfffffff ? 0xffffffff : v14) << 2) + *(uint64_u *)&g_14abcc598, local_b8);
            if ((uint8_t)sub_144da2360(local_b8) == 0) goto continue_b45;
            v15 = (struct s_14102f460_34 *)v11->f0x0_64;
            if (v15 == NULL) goto continue_b45;
            v16 = (void *)v15->f0x8_64;
            *(uint64_u *)&local_13c[36] = v2;
            v17 = 0;
            for (;;) {
                if (v15 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v15->f0x10_32;
                }
                if (v17 >= v18) break;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                if (v19 == NULL) goto continue_b42;
                v20 = *(uint64_u *)(v19->f0x20_64 + 80);
                if ((v20 >> 28) & 1) goto continue_b42;
                v21 = v19->f0x30_8;
                if (!(v21 == 1)) {
                    if (v21 != 4 || (*(uint8_t *)*(uint64_u *)&local_14c[4] & 2) == 0) goto continue_b42;
                    v22 = ((v20 & 0x8000020) != 0) | ((v19->f0x36_8 & 2) >> 1);
                    if (v19->f0x38_64 == 0) {
                        v23 = v22 == 0;
                    } else if ((uint8_t)sub_145302b80(v19) == 0) {
                        v23 = v22 == 0;
                    } else {
                        v23 = (((*(uint8_t *)(v19->f0x20_64 + 83) & 8) >> 3) & v22) == 0;
                    }
                    if (v23) goto continue_b42;
                } else {
                    if ((*(uint8_t *)*(uint64_u *)&local_14c[4] & 1) == 0) goto continue_b42;
                }
                VCALL(v19, 70)(v19, local_b8);
                v24 = *(uint128_t *)local_b8;
                v25 = *(uint128_t *)&local_b8[16];
                v26 = atan2f(v19->f0x44_32, v19->f0x54_32);
                local_f8 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                sub_144dc3790(&local_f8, &local_c8);
                v27 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v25, v24), local_c8);
                *(uint32_u *)local_13c = 0x1ffff;
                local_d8 = v_fsub32x4(v25, v24);
                local_e8 = v27;
                sub_145361ba0(local_14c, &local_e8, &local_d8, v26, 7, ((uint64_t)(local_13c)));
                v28 = *(uint16_u *)local_14c;
                if (v28 > 2047) goto continue_b42;
                v29 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)&local_14c[4]));
                v30 = v29->f0x10_16;
                v31 = (void *)v29->f0x8_64;
                if (__builtin_expect(!!(v30 != v29->f0x12_16), 0)) {
                    v32 = v30;
                    v33 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)&local_14c[4]));
                } else {
                    *(ptr_u *)&local_13c[4] = v31;
                    v34 = (uint64_t)v30 << 1;
                    v31 = (void *)sub_144d9c140(2, v34 + 32);
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        v35 = *(ptr_u *)&local_13c[4];
                        if (v30 != 16) {
                            if (v30 != 32) {
                                *(uint64_u *)&local_13c[20] = v30;
                                memcpy(v31, v35, v34);
                                v36 = *(uint64_u *)&local_13c[20];
                                goto L_b31;
                            }
                            v37 = *(v256_u *)v35;
                            *(v256_u *)(((char *)(v31)) + 32) = *(v256_u *)(((char *)(v35)) + 32);
                            v38 = trunc128_256(v37);
                            v39 = extract128_256(v37, 128);
                        } else {
                            v40 = *(v256_u *)v35;
                            v38 = trunc128_256(v40);
                            v39 = extract128_256(v40, 128);
                        }
                        *(v256_u *)v31 = concat256_128(v39, v38);
                        v36 = v30;
                        goto L_b39;
                    }
                    v36 = v30;
                L_b31:
                    v35 = *(ptr_u *)&local_13c[4];
                    if (v35 != NULL) {
                    L_b39:
                        *(ptr_u *)&local_13c[28] = v31;
                        sub_144d9c130(((uint64_t)(v35)));
                        v31 = *(ptr_u *)&local_13c[28];
                    }
                    v33 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)&local_14c[4]));
                    v33->f0x12_16 = v36 + 16;
                    v32 = v33->f0x10_16;
                    v33->f0x8_64 = (uint64_t)v31;
                }
                v33->f0x10_16 = v32 + 1;
                *(uint16_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v32 << 1)) = v28;
            continue_b42:
                v15 = (struct s_14102f460_34 *)v11->f0x0_64;
                v17 = v17 + 1;
            }
            v2 = *(uint64_u *)&local_13c[36];
            v41 = *(uint64_u *)&local_13c[12] + 8;
            *(uint64_u *)v41 = *(uint64_u *)v41 | *(uint64_u *)&local_13c[44];
        continue_b45:
            v9 = v9 + 1;
        } while (v9 != v7);
        v3 = *(uint32_u *)&g_149247e1c;
    continue_b47:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_14102f8d0(void)
{
    uint32_t v1, v3, v4;
    struct class_146526970 *v2;
    struct s_14102f8d0_32 *v5;
    uint8_t v6;
    uint64_t local_20;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = ((struct class_146526970 *)(*(ptr_u *)&g_1491f9078));
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf5)(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v4 = v3 + 1;
            v5 = (struct s_14102f8d0_32 *)v2->vt->vf4(v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v5->f0x8_32 = v4;
                v5->f0x28_32 = 0;
                v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v5->f0xc8_32 = 0;
                v5->f0x20_32 = 0;
                v6 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
                sub_14516b880(&local_20);
                sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_20)), ((struct s_140004220_32 *)(v5)));
                sub_14516b870();
                sub_1402564f0();
                v1 = v4;
            }
        }
    }
    return v1;
}

int8_t class_146526970::vf5()
{
    if (__builtin_expect(!!(this->f0xf0_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

uint64_t class_146526970::vf4(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint8_t v5;

    v1 = (int32_t)this->f0x18_32;
    this->f0x18_32 = 0;
    v2 = v1 * 208;
    v3 = ((char *)((void *)this)) + v2;
    v4 = ((char *)(v3)) + 237;
    v5 = atomic_cas8((uint64_t)v4, 0, 1);
    if ((uint8_t)-v5 != 0) {
        v6 = NULL;
    } else {
        v6 = ((char *)(v3)) + 32;
        this->f0xc_32 = *(uint32_u *)&g_14abbef40;
        VCALL(v6, 1)(v6, v2, 1);
        *(uint32_u *)(((char *)(v3)) + 44) = 11;
    }
    return (uint64_t)v6;
}

int32_t sub_14102fa00(struct s_14102fa00_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    return 0;
}

void sub_14102fa60(struct s_14102fa60_0 *a1, struct s_14102fa60_1 *a2)
{
    struct s_142e2e630_0 *v1;
    uint64_t v2, v3, v15, v16, v17, v22, v23, v25, v44, v45;
    uint128_t v4, v5, v35, v36, v38, v39;
    int32_t v6;
    v256_t v7, v8;
    int64_t v9, v10, v11, v12;
    int32_t v13, v19, v21, v26, v27, v30, v31, v34, v42;
    struct s_14102fa60_32 *v14;
    uint8_t v18, v29;
    void *v20, *v28, *v32, *v33, *v43, *v46;
    uint16_t v24;
    float v37, v40, v41;
    uint8_t local_2288[48];
    uint8_t local_2258[32];
    uint8_t local_2238[12];
    uint8_t local_2228[80];
    uint128_t local_21d8;
    uint8_t local_21c8[8324];

    __chkstk();
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142e2e630_0 *)sub_144ed8740(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_21d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_21d8, local_2238);
    v2 = sub_144f28d20(a1);
    v3 = sub_143a8ca00((uint32_t)v2);
    sub_141196a40(((struct s_141196a60_0 *)(local_21c8)));
    sub_142cf1240(((struct s_140700010_34 *)(local_21c8)), (uint32_t)v2);
    ((void (*)(FD_ANYARGS))sub_141852e90)(local_21c8, a1, (uint8_t)v3,   &v4,   &v5);
    v6 = *(uint32_u *)&local_21c8[8320];
    v7 = concat256_128(v4, v5);
    v8 = v_eq32x8(v7, v7);
    *(v256_u *)&local_2228[48] = v8;
    *(v256_u *)&local_2228[16] = v8;
    v9 = (uint32_t)(v6 < 32 ? v6 : 32);
    if (v6 < 1) {
        v10 = v9;
        v9 = 0;
    } else {
        v11 = 0;
        v12 = v9;
        do {
            v13 = a1->f0x9c_32;
            if (v11 >= (int32_t)sub_145485740(v13)) {
                v14 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
                if (v14->f0x30_32 == 2048) {
                    v10 = (uint32_t)v11;
                    *(uint16_u *)(local_2288 + (v10 << 1) + 112) = 0xfffe;
                    v9 = v11;
                    goto L_b16;
                }
                v15 = 0x4fe96;
                v16 = 192;
                for (;;) {
                    v17 = v14->f0x20_64 + v15;
                    v18 = atomic_cas8(v17, 0, 1);
                    if ((uint8_t)-v18 == 0) break;
                    if (v16 == 2047) {
                        v10 = (uint32_t)v11;
                        *(uint16_u *)(local_2288 + (v10 << 1) + 112) = 0xfffe;
                        v9 = v11;
                        goto L_b16;
                    }
                    v15 = v15 + 1696;
                    v16 = v16 + 1;
                }
                v19 = atomic_add32((uint64_t)&v14->f0x30_32, 1);
                *(ptr_u *)&local_2258[16] = v1;
                *(uint16_u *)(local_2288 + (v11 << 1) + 112) = v16;
                *(uint64_u *)&local_2258[24] = v12;
                v20 = (void *)((uint64_t)(uint16_t)v16 * 1696 + v14->f0x20_64);
                sub_1406815b0(((struct s_1406815b0_0 *)(v20)));
                v12 = *(uint64_u *)&local_2258[24];
                sub_140681530(((struct s_140050480_35 *)(((char *)((void *)v14)) + 32)), ((struct s_140681530_1 *)(v20)));
                v1 = ((struct class_1465ea210 *)(*(ptr_u *)&local_2258[16]));
                sub_141dd5e90(((struct s_14007cb10_16 *)(*(uint64_u *)&local_2258[16])), (uint16_t)v16);
            } else {
                sub_145310610(v13, local_2258, (uint32_t)v11);
                *(uint16_u *)(local_2288 + (v11 << 1) + 112) = *(uint16_u *)local_2258;
            }
            v11 = v11 + 1;
        } while (v11 != v12);
        v10 = v9;
    }
L_b16:
    for (;;) {
        v21 = a1->f0x9c_32;
        if ((int32_t)v9 >= (int32_t)sub_145485740(v21)) break;
        sub_145310610(v21, local_2258, (uint32_t)v9);
        sub_1403375f0(*(uint16_u *)local_2258);
        v9 = (uint32_t)v9 + 1;
    }
    sub_142e2e630(v1, (uint32_t)v10);
    if ((int32_t)v10 < 1) {
        return;
    }
    v22 = *(uint64_u *)atan2f;
    v23 = 0;
    do {
        v24 = *(uint16_u *)(local_2288 + (v23 << 1) + 112);
        if (v24 > 2047) goto continue_b31;
        v25 = (uint64_t)v24 * 1696 + *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
        v26 = (uint32_t)sub_142cf3a60(local_21c8, (uint32_t)v23);
        v27 = v26 < 16 ? v26 : 16;
        if (__builtin_expect(!!(v26 > 2), 1)) {
            v28 = (void *)(v25 + 1682);
            v29 = atomic_xchg8((uint64_t)v28, 1);
            if (v29 != 0) break;
            sub_142cf3a80(local_21c8, local_2258, (uint32_t)v23);
            v30 = *(uint32_u *)local_2258;
            sub_142cf3ab0(local_21c8, local_2228, (uint32_t)v23);
            v31 = *(uint32_u *)local_2228;
            v32 = (void *)sub_142cf3a40(((struct s_142cf3a40_0 *)(local_21c8)), (uint32_t)v23);
            v33 = (void *)(v25 + 672);
            sub_140f6aa60(((struct s_14033a450_0 *)(v33)), v32, v27, v31, v30);
            v34 = *(uint32_u *)&local_2238[8];
            *(uint64_u *)v33 = *(uint64_u *)local_2238;
            *(uint32_u *)(v25 + 680) = v34;
            v35 = ((fn_t)v22)((uint128_t)a2->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
            v36 = ((fn_t)v22)(a2->f0x20_32, a2->f0x0_32);
            v37 = a2->f0x18_f32;
            v38 = (uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)(v25 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v38), v37)), v36, v35);
            v39 = ((fn_t)v22)((uint128_t)a2->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x28_32, v38);
            v40 = a2->f0x18_f32;
            *(uint32_u *)(v25 + 1284) = ~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40)) & (uint32_t)v39;
            v41 = a2->f0x18_f32;
            if (!(v41 > -1.0f)) {
                v42 = 0xbfc90fdb;
            } else if (!(1.0f > v41)) {
                v42 = 0x3fc90fdb;
            } else {
                v42 = (uint32_t)as_u128(asinf(v41));
            }
            *(uint32_u *)(v25 + 1288) = v42;
            *(uint32_u *)(v25 + 1292) = a2->f0x28_32;
            *(uint8_t *)(v25 + 1297) = 1;
            v43 = (void *)(v25 + 1664);
            v44 = *(uint64_u *)v43;
            if (a1->f0x30_8 == 2) {
                v44 = v44 | 0x40001000;
                *(uint64_u *)v43 = v44;
            }
            v45 = v44 & 0xffffdffefffffdff;
            *(uint64_u *)v43 = ((uint8_t)sub_143a8c910(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0 ? (uint64_t)0x200040000000 : 0) | v45 | 0x100000200;
            *(uint8_t *)v28 = 0;
        } else {
            v46 = (void *)(v25 + 1668);
            *(uint8_t *)v46 = *(uint8_t *)v46 & 0xfe;
        }
    continue_b31:
        v23 = v23 + 1;
    } while ((uint32_t)v10 != v23);
    return;
}
