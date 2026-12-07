#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140676730.h"
#include "americas/src/sub_story/game/camera/camera_1407ed780.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/script/script_1429260b0.h"
#include "americas/src/sub_story/game/peds/peds_1437edf20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e4bb0.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/audio/audio_1455af990.h"
#include "americas/src/sub_story/game/audio/audio_1455b03a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da270.h"

void sub_1407ed790(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1407edd70();
            sub_1453e4bb0(*(uint32_u *)&g_1476b4fb8); return;
        }
    }
    return;
}

uint64_t sub_1407ed7d0(struct s_1407ed7d0_0 *a1, struct s_1453e4c60_0 *a2)
{
    struct s_1407eecc0_0 *v1;
    uint32_t v2, v10, v20, v21, v26, v29, v34, v35, v40;
    struct s_1407ed7d0_32 *v3;
    struct s_1407ed7d0_33 *v4;
    struct s_1407ed7d0_34 *v5;
    bool v6, v11;
    float v7;
    uint8_t v8;
    struct s_1407ed7d0_35 *v9;
    void *v12, *v16, *v19;
    uint128_t v13, v14, v17, v18, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v36, v37, v38, v39;
    struct s_1407ed7d0_37 *v15;
    uint128_t local_2c8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint8_t local_298[48];
    uint128_t local_268;
    uint8_t local_258[40];

    v1 = (struct s_1407eecc0_0 *)a1->f0x28_64;
    if ((uint8_t)sub_1407eecc0(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1407ed7d0_32 *)sub_144f80af0(v2);
    v4 = (struct s_1407ed7d0_33 *)sub_144dd1230(v2);
    v5 = (struct s_1407ed7d0_34 *)sub_144e98ba0(v2);
    if (0.0f > a1->f0x68_f32) {
        return 0;
    }
    v6 = v4 == NULL;
    if (!v6) {
        v7 = v4->f0x44_f32;
        if (v7 == 1.0f) {
            return 0;
        }
    }
    if ((uint8_t)sub_1455b03a0(v2) != 0 || ((a1->f0xe8_32 & 0x380000) == 0x180000 && (a1->f0x37_8 & 2) != 0)) {
        return 0;
    }
    if ((int32_t)sub_1455af990(((struct s_1400016d0_33 *)(a1))) < 249) {
        return 0;
    }
    v8 = a1->f0x30_8;
    v9 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) {
        return 0;
    }
    if ((a1->f0x35_8 & 0x10) != 0) {
        return 0;
    }
    if (v3 != NULL) {
        if ((v3->f0x610_8 & 2) == 0) {
            if (*(uint8_t *)(a1->f0x20_64 + 819) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14528e7f0(v2) == 0 || v3->f0x630_32 != 2) goto L_b19;
            return 0;
        }
        if (v3->f0x514_f32 >= 1.0f) {
            return 0;
        }
    }
    if (*(uint8_t *)(a1->f0x20_64 + 819) != 0) {
        return 0;
    }
L_b19:
    v11 = v5 == NULL;
    if (!v11) {
        if ((uint8_t)sub_1437edf20(((struct s_1403ac9f0_33 *)(v5->f0xa0_64))) != 0) {
            return 0;
        }
        v12 = ((char *)((void *)v5)) + 48;
        v13 = sub_1452ff750(((struct s_140554bc0_33 *)(v12)), 0, 0);
        v14 = sub_140676730(((struct s_140554bc0_33 *)(v12)), 0, 0);
        if (as_f32((uint32_t)v13) > 0.0f) {
            if (!(1.0f > as_f32((uint32_t)v14) / as_f32((uint32_t)v13))) {
                return 0;
            }
        }
    }
    v15 = (struct s_1407ed7d0_37 *)sub_1429260b0(v1);
    if (__builtin_expect(!!(v11 || v6 || v15 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v16 = ((char *)((void *)v5)) + 48;
    v17 = sub_1452ff750(((struct s_140554bc0_33 *)(v16)), 0, 0);
    v18 = sub_140676730(((struct s_140554bc0_33 *)(v16)), 0, 0);
    if (!(as_f32((uint32_t)v17) > 0.0f)) {
        return (uint64_t)v1;
    }
    if (!(as_f32((uint32_t)v18) / as_f32((uint32_t)v17) > 0.0f)) {
        return (uint64_t)v1;
    }
    v19 = ((char *)((void *)a1)) + 112;
    local_268 = *(uint128_t *)v19;
    sub_144dc3790(&local_268, local_258);
    *(uint64_u *)&local_258[16] = 0x3e4ccccd00000000;
    *(ptr_u *)local_298 = &local_29c;
    *(v256_u *)&local_298[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[24] = 0;
    *(ptr_u *)&local_258[32] = a2;
    *(uint64_u *)&local_298[40] = 0;
    v20 = (uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v4)) + 16)), ((struct s_1453325c0_1 *)(local_258)), ((struct s_1453325c0_2 *)(local_298)));
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return (uint64_t)v1;
    }
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->ctor_2();
    sub_1456da340(((struct class_1465f4440 *)(local_258)), ((struct s_14098c0e0_32 *)(v15->f0x8_64)));
    v21 = *(uint32_u *)(*(uint64_u *)(v15->f0x8_64 + 64) + 312);
    if (__builtin_expect(!!(v21 <= 1023), 1)) {
        ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
        return (uint64_t)v1;
    }
    v22 = *(uint128_t *)v19;
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v26 = v21 >> 10;
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v22);
    if (v20 != 1) {
        v29 = 0;
        do {
            sub_1407f0420(((struct s_1407f0420_0 *)(local_258)), ((struct s_14005d3e0_0 *)(local_298)), v29);
            v30 = *(uint32_u *)local_298;
            v31 = *(uint32_u *)&local_298[4];
            v32 = *(uint32_u *)&local_298[8];
            v33 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28)));
            if (as_f32(local_29c) > as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))) {
                ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
                return 0;
            }
            v34 = v29 + 1;
            v29 = v34;
        } while (v26 != v29);
    } else {
        v35 = 0;
        do {
            sub_1407f0420(((struct s_1407f0420_0 *)(local_258)), ((struct s_14005d3e0_0 *)(local_298)), v35);
            v36 = *(uint32_u *)local_298;
            v37 = *(uint32_u *)&local_298[4];
            v38 = *(uint32_u *)&local_298[8];
            v39 = v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28)));
            local_2a0 = local_29c;
            local_2c8 = 0;
            sub_1453e4c60(a2, v39, v_shuffle32x4(v39, v39, 1, 1, 3, 3), &local_2a0, __unset(stack_28), __unset(stack_30), 1, 0);
            if (as_f32(local_2a0) > as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))) {
                ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
                return 0;
            }
            v40 = v35 + 1;
            v35 = v40;
        } while (v26 != v35);
    }
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
    return (uint64_t)v1;
}

void sub_1407edc70(struct s_1407edc70_0 *a1)
{
    a1->f0xe0_32 = 4;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xff7fffff;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    a1->f0x68_32 = 0xff7fffff;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    a1->f0xa0_32 = 0xff7fffff;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    a1->f0xd8_32 = 0xff7fffff;
    return;
}

int8_t sub_1407edce0(uint32_t a1)
{
    struct s_1407edce0_32 *v1;

    v1 = (struct s_1407edce0_32 *)sub_144f80af0(a1);
    if (v1 != NULL && (v1->f0x610_8 & 2) != 0) {
        if (__builtin_expect(!!(v1->f0x5b4_f32 > 0.0f), 0)) {
            return 1;
        }
    }
    return 0;
}

uint128_t sub_1407edd20(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab760c8 == (uint64_t)a1), 0)) {
        return 0;
    }
    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
}

void sub_1407edd70(void)
{
    uint32_t v1, v3, v6, v7, v9;
    void *v2, *v4;
    uint64_t v5;
    struct s_1407edd70_32 *v8;

    v1 = *(uint32_u *)&g_1476b84f0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)&g_1476b4ffc;
    v3 = *(uint32_u *)&g_1476b4fb8;
    v4 = (void *)&g_1476b4fbc;
    v5 = 0;
    v6 = v1;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v2 == v3), 0)) {
            v7 = *(uint32_u *)v4;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        if (v8->f0x0_64 != 0) goto continue_b4;
                    }
                }
            }
        }
        sub_1407ede20((uint32_t)v5);
        v6 = *(uint32_u *)&g_1476b84f0;
        v3 = *(uint32_u *)&g_1476b4fb8;
    continue_b4:
        v5 = v5 + 1;
        v2 = ((char *)(v2)) + 3392;
        v4 = ((char *)(v4)) + 12;
    } while (v5 < v6);
    return;
}

void sub_1407ede20(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = a1;
    v3 = v1 * 12;
    v2 = v1 * 3392;
    *(uint64_u *)(g_1476b4fbc + v3) = 0x1ffff;
    *(uint32_u *)(g_1476b4fc4 + v3) = 0;
    *(uint8_t *)(g_1476b4ff0 + v2) = 0;
    *(uint32_u *)(g_1476b4ff4 + v2) = 0x7f7fffff;
    *(uint128_u *)(g_1476b4ff8 + v2) = 0;
    *(uint32_u *)(g_1476b5050 + v2) = 0x7fffffff;
    *(uint32_u *)(g_1476b5160 + v2) = 0;
    *(uint32_u *)(g_1476b5464 + v2) = 0;
    *(uint64_u *)(g_1476b5470 + v2) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(g_1476b5470 + v2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(g_1476b5480 + v2) = 0xff7fffffff7fffff;
    *(uint64_u *)(g_1476b5480 + v2 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)(g_1476b54a0 + v2) = 0;
    return;
}

void sub_1407edec0(void)
{
    void *v1, *v2, *v8;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1407edec0_32 *v5;
    struct s_1407eecc0_0 *v9;

    if (*(uint32_u *)&g_1476b84f0 == 0) {
        return;
    }
    v1 = (void *)&g_1476b4fbc;
    v2 = (void *)&g_1476b5000;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v1;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((struct s_1407eecc0_0 *)(*(ptr_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 40)));
                        if ((uint8_t)sub_1407eecc0(v9) != 0) {
                            *(ptr_u *)v2 = v9;
                            goto continue_b9;
                        }
                    }
                }
            }
        }
        sub_1407ede20((uint32_t)v3);
    continue_b9:
        v3 = v3 + 1;
        v1 = ((char *)(v1)) + 12;
        v2 = ((char *)(v2)) + 3392;
    } while (v3 < *(uint32_u *)&g_1476b84f0);
    return;
}
