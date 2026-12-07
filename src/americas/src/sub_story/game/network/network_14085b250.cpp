#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/task/ai_140133b40.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/peds/peds_141042580.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_1452dd840.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcae0.h"

void class_1465374c0::vf10(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3)
{
    struct s_14085b250_32 *v1;
    uint128_t v2, v3, v5, v7, v10, v11, v14;
    void *v4;
    uint32_t v6, v8, v9;
    float v12, v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14085b250_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        ((struct class_146537530 *)((struct class_146537530 *)this))->vf10(a2, a3); return;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = ((char *)((void *)a2)) + 544;
    v5 = *(uint128_t *)v4;
    v6 = a2->f0x2bc_32;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v6 != 0) {
        if ((uint32_t)sub_144dc06c0(v6) <= 400) goto L_b3;
    }
    local_88 = v5;
    sub_14085da80(&local_78, v1->f0x30_8, v1->f0x9c_32, &local_88);
    v5 = local_78;
    a2->f0x2bc_32 = *(uint32_u *)&g_14abbef40;
L_b3:
    v8 = a2->f0x2c0_32;
    if (v8 != 0) {
        v9 = a2->f0x230_32;
        if ((uint32_t)sub_144dc06c0(v8) <= 200) goto L_b5;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = sub_14085d930(v1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32));
    a2->f0x2c0_32 = *(uint32_u *)&g_14abbef40;
    v9 = v14;
L_b5:
    a2->f0x234_8 = 1;
    *(uint128_t *)(((char *)((void *)a2)) + 512) = v3;
    *(uint128_t *)(((char *)((void *)a2)) + 528) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)v4 = v5;
    a2->f0x230_32 = v9;
    a2->f0x254_32 = 0;
    ((struct class_146537530 *)((struct class_146537530 *)this))->vf10(a2, a3); return;
}

void class_146537530::vf10(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3)
{
    struct s_14085b840_0 *v1;

    a2->f0x250_8 = 0;
    sub_14085b470(((struct s_140040480_32 *)(a2)));
    sub_14085b4d0(a2);
    this->sub_14085bca0(a2, a3);
    a2->f0x2a4_32 = 0;
    v1 = (struct s_14085b840_0 *)sub_145238e40(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14085b840(v1); return;
}

void sub_14085b470(struct s_14085b470_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = ((char *)((void *)a1)) - 64;
    v4 = (uint64_t)v1 * 112;
    for (;;) {
        v5 = ((char *)(v3)) + v4;
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(v5))) == 0) {
            sub_1456dcae0(((struct s_140001550_33 *)(v2)), ((struct s_1456dcae0_1 *)(v5)));
        }
        v6 = v4 - 112;
        if (v4 == 112) break;
        v4 = v6;
    }
    return;
}

void sub_14085b4d0(struct s_14085b4d0_0 *a1)
{
    void *v1, *v2, *v4, *v8;
    struct s_14085b4d0_32 *v3;
    uint8_t v5;
    float v6, v9;
    uint64_t v7, v11;
    uint128_t v10;
    int64_t v12;
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x338_64;
    v2 = ((char *)((void *)a1)) + 528;
    local_68 = *(uint128_t *)v2;
    v3 = (struct s_14085b4d0_32 *)VCALL(v1, 9)(v1, &local_68);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = ((char *)((void *)a1)) + 840;
        *(uint64_u *)&local_98[16] = v3->f0x28_64;
        *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)v3)) + 24);
        sub_143c54090(((struct s_14085b680_0 *)(v4)), ((struct s_143c54090_1 *)(local_98)));
        a1->f0x360_64 = a1->f0x0_64;
        if (*(uint8_t *)&local_98[16] != 1) {
            sub_143c54170(((struct s_14085b680_0 *)(v4)));
            v5 = 0;
        } else {
            v6 = a1->f0x27c_f32;
            v7 = sub_141042580(a1->f0x368_32);
            v8 = *(ptr_u *)&local_98[8];
            if (!(v6 > 0.0f)) {
                v9 = as_f32((uint32_t)sub_143c4e380(v8, (uint32_t)v7));
            } else {
                v9 = as_f32((uint32_t)sub_143c4e3a0(v8, (uint32_t)v7));
            }
            if (!(v9 + 0.5f > as_f32(as_u32(v6) & 0x7fffffff))) {
                sub_143c54170(((struct s_14085b680_0 *)(v4)));
                v5 = 0;
            } else {
                sub_143c54100(((struct s_14085b680_0 *)(v4)));
                v5 = 1;
            }
        }
        local_78 = *(uint128_t *)v2;
        ((void (*)(FD_ANYARGS))sub_143c544e0)(local_98, &local_78,   &v10);
        a1->f0x278_32 = v10;
        sub_143c4d900(v3, a1, ((struct s_14085b680_0 *)(local_98)), ((char *)((void *)a1)) + 640, ((uint64_t)(((char *)((void *)a1)) + 636)));
        a1->f0x298_32 = v3->f0xa4_32;
        if (v5 == 0) {
            v11 = 0;
        } else {
            v12 = sub_143c4de80(a1->f0x368_32, a1->f0x36c_32);
            v11 = sub_143c54530(*(uint32_u *)local_98, ((void *)(*(uint64_u *)&local_98[8])), (uint32_t)v12);
        }
        a1->f0x237_8 = v11;
        sub_143c54550(a1);
    } else {
        sub_14085b680(((struct s_14085b680_0 *)(((char *)((void *)a1)) + 840)));
    }
    return;
}

void sub_14085b680(struct s_14085b680_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xffffffff;
    return;
}

uint64_t class_1465374c0::vf9(void *a2)
{
    uint64_t v1, v5, v13;
    int32_t v2;
    void *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    bool v12;
    uint128_t local_118;
    uint8_t local_108[24];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[72];

    v1 = ((struct class_146537530 *)((struct class_146537530 *)this))->vf9();
    if (v1 != 0) {
        return v1;
    }
    v2 = this->f0x380_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = ((char *)((void *)this)) + 128;
        v1 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = v2;
        for (;;) {
            *(v256_u *)local_d8 = *(v256_u *)(((char *)(v3)) + 16);
            sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(((char *)(v3)) + 48)));
            *(uint64_u *)&local_b8[64] = *(uint64_u *)(((char *)(v3)) + 112);
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(local_d8))) != 0) {
                v6 = *(uint128_u *)&local_d8[8];
                *(uint64_u *)&local_108[16] = *(uint64_u *)&local_d8[24];
                *(uint128_t *)local_108 = v6;
                local_118 = *(uint128_t *)a2;
                if ((uint8_t)sub_143c4de90(((struct s_14085b680_0 *)(local_108)), &local_118, &local_e8, 0, 0, 0xffffffff) != 0) {
                    v7 = v_fsub32x4(local_e8, *(uint128_u *)a2);
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = v_fcmp_uge32x4(v10, v4) & u128(0x8000000080000000, 0x8000000080000000);
                    v12 = v11 == 0;
                    if (v11 != 0) {
                        v10 = v4;
                    }
                    v1 = v12 ? (uint64_t)v3 : v1;
                    v4 = v10;
                }
            }
            v3 = ((char *)(v3)) + 192;
            v13 = v5 - 1;
            if (v5 == 1) {
                return v1;
            }
            v5 = v13;
        }
    }
    return 0;
}

uint64_t class_146537530::vf9()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)(v1)) + 32))) != 0), 0)) {
            return (uint64_t)v1 + 16;
        }
    }
    return 0;
}

void sub_14085b840(struct s_14085b840_0 *a1)
{
    uint64_t v1, v5, v6, v26;
    void *v2;
    uint32_t v3, v9, v11;
    struct s_14085b840_32 *v4;
    struct s_14085b840_36 *v7;
    struct s_14085b840_33 *v8;
    struct s_14085b840_34 *v10;
    float v12, v13, v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[52];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = (struct s_14085b840_32 *)sub_144da10f0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 288)), 241) == -1), 1)) {
            return;
        }
    }
    v5 = sub_14085bae0(v3);
    v6 = sub_14085bb10(v3);
    if (__builtin_expect(!!(((uint8_t)v5 | (uint8_t)v6) == 0), 0)) {
        v7 = (struct s_14085b840_36 *)sub_144e63d10(v3);
        v6 = (uint32_t)v6;
        if (v7 != NULL) {
            v7->f0x235_8 = v7->f0x235_8 | 4;
        }
    }
    *(uint8_t *)&local_88[46] = 0;
    *(uint32_u *)&local_88[32] = a1->f0x48_32;
    v8 = (struct s_14085b840_33 *)a1->f0x38_64;
    *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)v8)) + 576);
    *(uint32_u *)&local_88[36] = v8->f0x248_32;
    *(uint8_t *)&local_88[44] = v6;
    *(uint8_t *)&local_88[45] = v5;
    v9 = (uint32_t)sub_1404f9cd0(v1);
    *(uint32_u *)&local_88[40] = v9;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1492d8140));
    *(uint64_u *)local_88 = *(uint64_u *)(v8->f0x338_64 + 24);
    v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_88[48] = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    sub_14085bac0(((void *)(a1->f0x40_64)), local_88);
    sub_14085bb70(((struct s_14085bb70_0 *)(a1->f0x40_64)), ((struct s_1400016d0_33 *)(v2)));
    v12 = a1->f0x48_f32;
    v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(3.0f, v13)));
    local_9c = as_u32(v14);
    if (v14 != 0.0f) {
        v15 = *(uint128_t *)(((char *)(v2)) + 80);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    } else {
        v20 = 0;
    }
    if (__builtin_expect(!!(v9 != 2), 1)) {
        return;
    }
    v21 = *(uint128_t *)&local_88[16];
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    local_98 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v20);
    sub_143c57c80(((struct s_14085bb70_0 *)(a1->f0x40_64)), ((struct s_140001440_32 *)(v2)), &local_98, &local_9c);
    if (v4 == NULL) {
        return;
    }
    v26 = ((uint64_t)(sub_145203a10(((void *)(v4->f0x660_64)), 241)));
    if (v26 == 0) {
        return;
    }
    *(uint128_t *)(v26 + 496) = local_98;
    return;
}

void sub_14085bac0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 432) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(a1)) + 400) = v1;
    return;
}

int8_t sub_14085bae0(uint32_t a1)
{
    struct s_144fb8950_0 *v1;
    uint64_t v2;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v2 = sub_144eadaa0(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14085bb10(uint32_t a1)
{
    struct s_14085bb10_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14085bb10_33 *v4;

    v1 = (struct s_14085bb10_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144eada80(v1, 4);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4);
        }
        v3 = 1;
    } else {
        v4 = (struct s_14085bb10_33 *)sub_145238e40(a1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = v4->f0x14_32 == 1;
        }
    }
    return v3;
}

void sub_14085bb70(struct s_14085bb70_0 *a1, struct s_14085bb70_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v7;
    struct s_14085bb70_32 *v3;
    struct s_14085bb70_33 *v4;
    uint64_t v5;
    void *v6;

    a1->f0x244_32 = 0;
    if (a1->f0x1bc_8 == 1) {
        sub_143c56110(a1, ((struct s_140b482d0_1 *)(a2))); return;
    }
    if (a1->f0x1bd_8 == 1) {
        sub_143c56400(a1, a2); return;
    }
    v1 = a1->f0x1b8_32;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        *(uint128_t *)(((char *)((void *)a1)) + 464) = v2;
        *(uint128_t *)(((char *)((void *)a1)) + 480) = v2;
        return;
    case 1:
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1492d8140));
        v4 = (struct s_14085bb70_33 *)sub_1407f8f80(((void *)((a1->f0x1c0_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)));
        v5 = ((int8_t (*)(FD_ANYARGS))sub_1407f8f90)(v4->f0x0_32, v4->f0x8_64, 24);
        v6 = ((char *)((void *)a1)) + 112;
        if ((uint8_t)v5 == 0) {
            sub_14099c470(((struct class_146537970 *)(v6)));
        } else {
            sub_1453ebea0(((struct class_1463da560 *)(v6)));
        }
        break;
    case 2: case 4:
        ((void (*)(FD_ANYARGS))sub_143c56c70)(a1, a2->f0x9c_32, g_14675a918);
        sub_143c56a10(a1, a2, a1->f0x234_32);
        break;
    case 3:
        sub_143c56a10(a1, a2, a1->f0x234_32);
        sub_1409d5140(a1, a2, 0); return;
    default:
        __unreachable();
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 416);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v7;
    return;
}

void class_146537530::sub_14085bca0(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v23, v25, v26, v27,
        v28, v29, v35, v36, v37, v39;
    struct s_14085bca0_32 *v4;
    uint64_t v6, v12;
    struct s_14085bca0_33 *v13;
    float v20, v21, v22, v24, v31, v32, v33, v34;
    bool v30;
    uint32_t v38;
    uint8_t local_588[80];
    uint8_t local_538[32];
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[1024];

    *(uint128_t *)local_538 = 0;
    if (__builtin_expect(!!(a3->f0xc_8 != 1), 1)) {
        *(uint128_t *)local_538 = *(uint128_t *)(((char *)((void *)a2)) + 736);
        if (a2->f0x234_8 != 0) {
            v1 = *(uint128_t *)(((char *)((void *)a2)) + 800);
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 784);
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 768);
            goto L_b14;
        }
    } else {
        this->vt->vf11(this, local_538, a2);
        *(uint128_t *)(((char *)((void *)a2)) + 720) = *(uint128_t *)local_538;
        sub_14085ca30(local_538, ((struct s_14085ca30_1 *)(a2)));
        *(uint128_t *)(((char *)((void *)a2)) + 736) = *(uint128_t *)local_538;
        if (a2->f0x234_8 != 0) {
            v4 = (struct s_14085bca0_32 *)a2->f0x340_64;
            v5 = *(uint128_t *)sub_14085d770(v4->f0x117_8);
            v6 = this->vt->vf12(this, a2, local_4d8, 128);
            *(uint128_t *)&local_538[16] = *(uint128_t *)(((char *)((void *)a2)) + 528);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 31,   &v7);
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 50,   &v8);
            if ((int32_t)v6 < 1) {
                *(uint128_t *)&local_588[64] = 0;
                v9 = 0;
                v2 = 0;
            } else {
                v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
                v11 = (uint128_t)as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v7));
                *(uint32_u *)&local_588[60] = a2->f0x2a4_32;
                *(uint32_u *)&local_588[56] = a2->f0x270_32;
                *(uint32_u *)&local_588[52] = a2->f0x274_32;
                *(uint128_t *)&local_588[64] = 0;
                v12 = 0;
                v2 = 0;
                v9 = 0;
                do {
                    v13 = ((struct s_14085bca0_33 *)(*(ptr_u *)(local_588 + (v12 << 3) + 176)));
                    v14 = *(uint128_t *)(((char *)((void *)v13)) + 544);
                    v15 = v5 & v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 528), *(uint128_u *)&local_538[16]);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 20,   &v19);
                    if ((void *)v13 != a2) {
                        if (as_f32((uint32_t)v18) > 1e-6f) {
                            v20 = as_f32((uint32_t)v19) + *(float_u *)&local_588[60];
                            if (v20 * v20 > as_f32((uint32_t)v18)) {
                                v21 = as_f32(rsqrtss((uint32_t)v18));
                                v22 = 1.0f - f32_sqrt(as_f32((uint32_t)v18)) / v20;
                                v23 = *(uint128_t *)&local_588[64];
                                v24 = v22 * v22;
                                v25 = (uint128_t)as_u32(v24 * (v21 * -0.5f * f32_fma(v21, as_f32((uint32_t)v18) * v21, -3.0f)));
                                *(uint128_t *)&local_588[64] = v_shuffle32x4(v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23), insert128(0x3f800000, as_u32(v24 + as_f32((uint32_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7))), 0, 32), 0, 1, 2, 4);
                            }
                        }
                        v26 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                        v27 = v_fmul32x4(v26, v26);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v2 = v_fadd32x4(v2, v_fcmp_olt32x4(v29, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & v_fadd32x4(v26, u128(0x3f80000000000000, 0x0)));
                        v9 = v_fadd32x4(v9, v_fcmp_olt32x4(v29, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & v_fadd32x4(v_shuffle32x4(v14, 0, 0, 1, 2, 7), u128(0x3f80000000000000, 0x0)));
                    }
                    v30 = !(25.0f > as_f32((uint32_t)v18));
                    if (!v30) {
                        v31 = v13->f0x270_f32;
                        if (v31 > 0.0f) {
                            v32 = f32_max_x86(*(float_u *)&local_588[56], f32_fma(as_f32((uint32_t)v18), -0.06f, v31));
                            *(float_u *)&local_588[56] = v32;
                            a2->f0x270_f32 = v32;
                        }
                    }
                    if (v30) goto continue_14085bf1f;
                    v33 = v13->f0x274_f32;
                    if (v33 > 0.0f) {
                        v34 = f32_max_x86(*(float_u *)&local_588[52], f32_fma(as_f32((uint32_t)v18), -0.06f, v33));
                        *(float_u *)&local_588[52] = v34;
                        a2->f0x274_f32 = v34;
                    }
                continue_14085bf1f:
                    v12 = v12 + 1;
                } while ((uint32_t)v6 != v12);
            }
            v3 = *(uint128_t *)&local_588[64];
            v1 = v9 & v5;
            *(uint128_t *)(((char *)((void *)a2)) + 768) = v3;
            *(uint128_t *)(((char *)((void *)a2)) + 784) = v2;
            *(uint128_t *)(((char *)((void *)a2)) + 800) = v1;
            goto L_b14;
        }
    }
    v35 = *(uint128_t *)local_538;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
L_b14:
    v38 = a3->f0x8_32;
    v39 = *(uint128_t *)local_538;
    local_4f8 = v1;
    local_508 = v2;
    local_518 = v3;
    local_4e8 = v39;
    sub_14085d1e0(a2, &local_518, &local_508, ((struct s_140004550_0 *)(&local_4f8)), ((uint64_t)(&local_4e8)), v38);
    return;
}

void class_1465374c0::vf11(void *a2, struct s_14085c140_2 *a3)
{
    uint64_t v1, v2, v4, v9;
    struct class_146537470 *v3, *v5, *v6;
    bool v7;
    uint8_t v8;
    struct s_14085c140_32 *v10;
    uint128_t v11;
    uint32_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3->f0x0_64 == 0) {
        return;
    }
    local_78 = 0;
    v1 = sub_14085c6b0(this, a3, ((uint64_t)(&local_78)));
    v2 = sub_14085c370(this, a3, ((uint64_t)(&local_78)));
    v3 = (struct class_146537470 *)this->f0xfa8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v3->vt->vf3)(v3, a3)   == 0), 1)) {
        v4 = 0;
    } else if ((uint8_t)v1 != 0) {
        v5 = (struct class_146537470 *)this->f0xfa8_64;
        v4 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v5)) + 32)));
        if ((((uint8_t)v2 ^ 1) | (uint8_t)v4) == 0) {
            v4 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v5)) + 560)));
        }
    } else if ((uint8_t)v2 != 0) {
        v6 = (struct class_146537470 *)this->f0xfa8_64;
        v4 = sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v6)) + 560)));
    } else {
        v4 = 0;
    }
    v7 = a3->f0x1f0_64 != 0;
    v8 = (uint8_t)v2 | (uint8_t)v1;
    if (__builtin_expect(!!((uint8_t)v4 != 0 || ((uint8_t)v1 & v7) != 0), 0)) {
        if (v8 == 0) {
            return;
        }
    } else {
        v9 = sub_14085c7c0(((struct class_146537470 *)(this->f0xfa8_64)), a3, ((uint64_t)(&local_78)));
        if ((v8 | ((uint8_t)sub_14085c570(this, a3, ((uint8_t)(&local_78)), ((uint64_t)(&local_78)), ((uint64_t)(&local_78)), ((uint64_t)(&local_78))) | (uint8_t)v9)) == 0) {
            if ((uint8_t)((struct class_146537530 *)(this))->sub_14085cd80(a3, &local_78) == 0) {
                return;
            }
        }
    }
    v10 = (struct s_14085c140_32 *)a3->f0x340_64;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v10, 10,   &v11);
    if (__builtin_expect(!!(a3->f0x236_8 == 1), 0)) {
        v12 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v10->f0x110_32, 10)   + 32);
    } else {
        v12 = v11;
    }
    local_58 = local_78;
    local_68 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
    sub_14085c3e0(&local_48, &local_58, &local_68);
    *(uint128_t *)a2 = local_48;
    return;
}

int8_t class_146537470::vf3(struct s_14085c460_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(this->f0x208_32 == 4), 0)) {
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)this)) + 688))) != 0) {
            v1 = *(uint128_t *)(this->f0x350_64 + 16);
            v2 = v_fmul32x4(v1, v1);
            v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 528));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return ((struct class_1465375a0 *)((struct class_1465375a0 *)this))->vf3(a2);
}

int32_t sub_14085c370(struct class_1465374c0 *a1, struct s_14085c370_1 *a2, uint64_t a3)
{
    struct class_146537470 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_146537470 *)a1->f0xfa8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v1->vt->vf3)(v1)   != 0), 0)) {
        v2 = (struct class_146537470 *)a1->f0xfa8_64;
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v2)) + 688))) != 0) {
            v3 = sub_143c50430(((struct s_143c4fe50_0 *)(((char *)((void *)v2)) + 672)), a2, a2->f0x340_64, a3, a3, a3, a3);
            return v3;
        }
    }
    return 0;
}

void sub_14085c3e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (1e-12f > as_f32((uint32_t)v5)) {
        v5 = u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc);
    }
    v6 = rsqrtps(v5);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v5, v_fmul32x4(v2, v2)), v1, v_fmul32x4(v_fmul32x4(v2, v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)));
    return;
}

int8_t class_1465375a0::vf3(struct s_14085c460_1 *a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    struct s_14085c460_32 *v4;
    uint128_t v7, v8, v9;
    float v10, v11;
    uint128_t local_38;

    v1 = this->f0x208_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = (void *)this->f0x1f0_64;
        if (v2 == NULL) {
            v3 = v1;
        L_b8:
            if (a2->f0x2b0_8 == 0) {
                return 1;
            }
            return 0;
        }
        v4 = (struct s_14085c460_32 *)sub_1407f8f80(a2);
        v5 = this->f0x28_32;
        v6 = this->f0x30_64;
        v3 = sub_143c4d8d0(v4->f0x0_32, ((void *)(v4->f0x8_64)), v5, ((void *)(v6)));
        if ((uint8_t)v3 == 0) {
            if (a2->f0x2b0_8 == 0) {
                return 1;
            }
            return 0;
        }
        VCALL(v2, 17)(v2, &local_38, v5, v6);
        v7 = local_38;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (__builtin_expect(!!(f32_min_x86(1.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(v10 * 0.5f * f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11)))) + a2->f0x278_f32 > this->f0x200_f32), 0)) {
            return 0;
        }
        v3 = this->f0x208_32;
    } else {
        v3 = v1;
    }
    if ((uint32_t)v3 != 0) goto L_b8;
    return 1;
}

int8_t sub_14085c570(struct class_1465374c0 *a1, struct s_14085c570_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0x340_64;
    v4 = sub_14085c620(((struct s_1406b8eb0_0 *)(((char *)((void *)a1)) + 912)), a2, v3, a3, a4, v1, v2);
    v5 = ((uint64_t)(sub_1452dd840(((void *)(a1->f0x8_64)))));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = sub_14085c620(((struct s_1406b8eb0_0 *)(v5 + 288)), a2, v3, a3, a4, v1, v2);
    }
    return (uint8_t)v4 | (uint8_t)v6;
}

int32_t sub_14085c620(struct s_14085c620_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    int32_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0xc00_32;
    if (__builtin_expect(!!(v4 > 0), 0)) {
        v5 = (uint32_t)v4;
        for (;;) {
            v6 = sub_143c50430(((struct s_143c4fe50_0 *)(a1)), a2, a3, a4, v1, v2, v3);
            a1 = ((struct s_1406b8eb0_0 *)(((char *)((void *)a1)) + 192));
            v7 = v5 - 1;
            if (__builtin_expect(!!(v5 == 1), 1)) {
                return v6;
            }
            v5 = v7;
        }
    }
    return 0;
}

int32_t sub_14085c6b0(struct class_1465374c0 *a1, struct s_14085c6b0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    void *v1, *v8;
    uint64_t v2, v3, v6, v9, v10;
    struct class_146537470 *v4, *v5;
    int32_t v7;

    v1 = (void *)a2->f0x1f0_64;
    v2 = a2->f0x340_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)(v1)) + 16))) != 0) {
            v3 = VCALL(v1, 4)(v1, a2, v2, a3);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
        }
    }
    v4 = (struct class_146537470 *)a1->f0xfa8_64;
    if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v4)) + 32))) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf3)(v4, a2)   != 0) {
            v5 = (struct class_146537470 *)a1->f0xfa8_64;
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)v5)) + 32))) != 0) {
                v6 = VCALL(&v5->f0x10_64, 4)(((char *)((void *)v5)) + 16, a2, v2, a3);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v6 != 0) {
                    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
                }
            }
        }
    }
    v7 = a1->f0x380_32;
    if (v7 <= 0) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v8 = ((char *)((void *)a1)) + 128;
    rbp = 0;
    v9 = v7;
    for (;;) {
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)(v8)) + 16))) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, a2, v2, a3));
        }
        v8 = ((char *)(v8)) + 192;
        v10 = v9 - 1;
        if (v9 == 1) {
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v9 = v10;
    }
}

int32_t sub_14085c7c0(struct class_146537470 *a1, struct s_14085c7c0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_2f8[41];
    uint8_t local_2c8[169];
    uint8_t local_218[169];
    uint8_t local_168[169];
    uint8_t local_b8[125];

    *(ptr_u *)local_2f8 = (void *)&g_1465382e0;
    *(uint32_u *)&local_2f8[24] = 0;
    *(uint8_t *)&local_2f8[40] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_2c8)));
    *(uint32_u *)&local_2c8[68] = 0;
    *(uint64_u *)&local_2c8[80] = 0;
    *(uint32_u *)&local_2c8[92] = 0;
    *(uint32_u *)&local_2c8[100] = 0;
    *(uint64_u *)&local_2c8[112] = 0;
    *(uint64_u *)&local_2c8[117] = 0;
    *(ptr_u *)&local_2c8[128] = (void *)&g_1465382e0;
    *(uint32_u *)&local_2c8[152] = 0;
    *(uint8_t *)&local_2c8[168] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_218)));
    *(uint32_u *)&local_218[68] = 0;
    *(uint64_u *)&local_218[80] = 0;
    *(uint32_u *)&local_218[92] = 0;
    *(uint32_u *)&local_218[100] = 0;
    *(uint64_u *)&local_218[112] = 0;
    *(uint64_u *)&local_218[117] = 0;
    *(ptr_u *)&local_218[128] = (void *)&g_1465382e0;
    *(uint32_u *)&local_218[152] = 0;
    *(uint8_t *)&local_218[168] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_168)));
    *(uint32_u *)&local_168[68] = 0;
    *(uint64_u *)&local_168[80] = 0;
    *(uint32_u *)&local_168[92] = 0;
    *(uint32_u *)&local_168[100] = 0;
    *(uint64_u *)&local_168[112] = 0;
    *(uint64_u *)&local_168[117] = 0;
    *(ptr_u *)&local_168[128] = (void *)&g_1465382e0;
    *(uint32_u *)&local_168[152] = 0;
    *(uint8_t *)&local_168[168] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    *(uint32_u *)&local_b8[68] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint32_u *)&local_b8[92] = 0;
    *(uint32_u *)&local_b8[100] = 0;
    *(uint64_u *)&local_b8[112] = 0;
    *(uint64_u *)&local_b8[117] = 0;
    if (__builtin_expect(!!((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)((void *)a1)) + 32))) != 0), 0)) {
        v1 = sub_14085dc90(a2, ((struct class_1465382e0 *)(local_2f8)), 15.0f, 0.0, 0x40000000, 0x40000000);
    } else {
        v1 = sub_14085c970(a2, ((struct class_1465382e0 *)(local_2f8)));
    }
    if (__builtin_expect(!!((int32_t)v1 > 0), 0)) {
        v2 = a2->f0x340_64;
        v3 = (uint64_t)local_2f8;
        v4 = 0;
        v5 = (uint32_t)v1;
        for (;;) {
            if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(v3 + 16))) != 0) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, a2, v2, a3));
            }
            v3 = v3 + 176;
            v6 = v5 - 1;
            if (v5 == 1) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v5 = v6;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_14085c970(struct s_14085c970_0 *a1, struct class_1465382e0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6;

    if (__builtin_expect(!!(a1->f0x24_32 != 0), 0)) {
        v1 = (void *)a1->f0x340_64;
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 15,   &v2);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 12,   &v3);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 13,   &v4);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 14,   &v5);
        v6 = sub_14085dc90(a1, a2, v2, v3, (uint32_t)v4, (uint32_t)v5);
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_14085ca20(void *a1)
{
    sub_1452dd900(a1, 32); return;
}

void sub_14085ca30(void *a1, struct s_14085ca30_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14085ca30_32 *v2;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v16, v17, v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x2b4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02e2d0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_1403d46f0(((struct s_1400f8e20_32 *)(v7)), &local_a8, &local_98);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 528);
    v8 = v_fsub32x4(local_c8, local_a8);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = *(uint128_t *)a1;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16));
    v19 = (uint32_t)v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)!(0.1f < v18), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x4080000040800000, 0x4080000040800000));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    if ((v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v_fadd32x4(v20, local_98)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if ((uint8_t)sub_14085db40(((struct s_1403d42b0_32 *)(*(uint64_u *)(((char *)(v7)) + 8))), ((void *)(*(uint64_u *)(((char *)(v7)) + 16))), &local_c8, ((uint64_t)(&local_b8)))   == 0) {
        return;
    }
    v21 = local_c8;
    v22 = v_fsub32x4(v21, local_b8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v27, v25);
    if ((v_fcmp_olt32x4(v28, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v29 = v_fsub32x4(v21, local_a8);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v27, v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29));
    v35 = *(uint128_t *)a1;
    if (v18 > 0.1f) {
        v36 = v_shuffle32x4(v_fmul32x4(v35, v34), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v38 = (uint32_t)v34;
        v34 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v34, v34, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0, 4, 1, 5);
        v39 = v_shuffle32x4(v_fmul32x4(v35, v34), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v41 = rcpps(v20);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmul32x4(v34, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v28, 0), v20), v_fmuladd32x4(v_fmuladd32x4(v41, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x4120000041200000, 0x4120000041200000), v35);
    return;
}

int8_t class_146537530::sub_14085cd80(struct s_14085c140_2 *a2, void *a3)
{
    struct s_14085cd80_32 *v1;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint32_t v4;
    uint8_t v5, v6, v20;
    void *v7;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2->f0x235_8 != 1) {
        return 0;
    }
    if (this->f0x50_8 != 1) {
        return 0;
    }
    v1 = (struct s_14085cd80_32 *)a2->f0x340_64;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 16,   &v2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > 0.0f)), 0)) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 752);
    v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
    v5 = ~(uint8_t)v4;
    v6 = v5;
    if ((v5 & 7) != 0) {
        v7 = (void *)a2->f0x0_64;
        local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v8 = *(uint128_t *)(((char *)(v7)) + 80);
        v9 = v_shuffle32x4(v_fsub32x4(v3, local_98), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8));
        v19 = 0;
    } else {
        v20 = this->f0x51_8;
        v6 = v20;
        if (v20 != 1) {
            v18 = 0;
        } else {
            v21 = this->f0x54_32;
            v22 = (uint128_t)as_u32(this->f0x54_f32 * 0.63661975f);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
            v26 = v_sitof32x4(v25);
            v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
            v30 = v25 & u128(0x100000001, 0x100000001);
            v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
            v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
            v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
            v35 = v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v36 = v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 7, 7), 0x3f800000);
            v37 = v_fadd32x4(v35, v36);
            v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 1, 0, 4, 4), v37, 0, 2, 6, 5), 0, 0, 1, 6, 3);
        }
        if (v1->f0x117_8 != 0 || this->f0x52_8 != 1) {
            v19 = 0;
            v38 = (uint32_t)v2;
            *(uint128_t *)a3 = v_fmuladd32x4(v_fadd32x4(v18, v19), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a3);
            return v6;
        }
        v39 = this->f0x58_32;
        v40 = (uint128_t)as_u32(this->f0x58_f32 * 0.63661975f);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, v42));
        v44 = v_sitof32x4(v43);
        v45 = v43 & u128(0x100000001, 0x100000001);
        v46 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v39, v39, 0, 0, 0, 0)));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_select32x4(v_eq32x4(v45, 0), v48, v49);
        v51 = v_select32x4(v_sub32x4(0, v45), v48, v49);
        v52 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = v_fmul32x4(v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v54 = v_fmul32x4(v_shuffle32x4(v52, v52, 3, 2, 5, 7), u128(0x3f800000, 0x0));
        v55 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v54, v53), 0, 4, 5, 2, 3), v_fadd32x4(v53, v54), 0, 2, 5, 5);
        if (v20 != 0) {
            v56 = 0;
        } else {
            v56 = v55;
        }
        v19 = v_shuffle32x4(v55, v56, 4, 5, 2, 3);
    }
    v6 = 1;
    v38 = (uint32_t)v2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fadd32x4(v18, v19), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a3);
    return v6;
}

void sub_14085d1e0(struct s_14085d1e0_0 *a1, void *a2, void *a3, struct s_14085d1e0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_14085d1e0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v50, v51, v52,
        v53, v54, v57, v58, v59, v60, v61, v64, v67, v70, v71, v72, v73, v74, v77, v78, v79;
    float v6, v12, v33, v34, v41, v42, v55, v56, v62, v63, v65, v68, v75, v76;
    uint64_t v8, v9;
    uint8_t v10;
    struct s_14085d1e0_34 *v11;
    bool v13, v35;
    uint32_t v49;
    void *v66, *v69;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14085d1e0_32 *)a1->f0x340_64;
    v2 = *(uint128_t *)sub_14085d770(v1->f0x117_8);
    v3 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a3;
    v6 = a4->f0xc_f32;
    v4 = *(uint128_t *)a4;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 19,   &v7);
    v8 = sub_14085d760(v1, 2);
    v9 = sub_14085d760(v1, 1);
    v10 = a1->f0x236_8;
    if (v10 == 1) {
        v11 = (struct s_14085d1e0_34 *)((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v1->f0x110_32, 1);
        v9 = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0x48_8;
    }
    local_138 = v2;
    v12 = as_f32(as_u32(v6) & 0x7fffffff);
    v13 = v12 > 1e-6f;
    if (__builtin_expect(!!((v13 & (uint8_t)v8) == 1), 0)) {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        v15 = (uint128_t)as_u32(1.0f / v6);
        v16 = v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = rsqrtps(v21);
        v24 = rsqrtps(v22);
        v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v26, v16), v27);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v25, v14), v27)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fsub32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v26, v22), 0x3f800000, 0, 4, 2, 3), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v25, v21), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0, 4, -1, -1));
        v32 = v_fcmp_uge32x4(v31, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = f32_min_x86(1.0f, v33);
        v35 = v33 < 0.0f;
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 49,   &v36);
        v37 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)v35 & as_u32(v34)) * as_f32((uint32_t)v36));
        v38 = v_fmul32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (v41 > 1.0f) {
            v42 = as_f32(rsqrtss(as_u32(v41)));
            v43 = (uint128_t)as_u32(v42 * -0.5f * f32_fma(v42, v41 * v42, -3.0f));
            v38 = v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)v8 != 0 || !(v12 > 1e-6f)), 0)) {
                v38 = 0;
                goto L_b4;
            }
            v44 = (uint128_t)as_u32(1.0f / v6);
            v45 = v_fneg32x4(v2 & *(uint128_u *)(((char *)((void *)a1)) + 544));
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 49,   &v46);
            v47 = (uint32_t)v46;
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 48,   &v48);
            if (v10 == 0) {
                v49 = v48;
            } else {
                v49 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143c4cc00)(v1->f0x110_32, 48)   + 68);
            }
            v38 = v_fmuladd32x4(v45, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v4, v45), v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
        } else {
            if (__builtin_expect(!!(!v13), 1)) {
                v38 = 0;
                goto L_b4;
            }
            v50 = v_fsub32x4(v4, v2 & *(uint128_u *)(((char *)((void *)a1)) + 544));
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 49,   &v51);
            v52 = (uint128_t)as_u32(as_f32((uint32_t)v51) / v6);
            v38 = v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0));
        }
        v53 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        if (v55 > 1.0f) {
            v56 = as_f32(rsqrtss(as_u32(v55)));
            v57 = (uint128_t)as_u32(v56 * -0.5f * f32_fma(v56, v55 * v56, -3.0f));
            v38 = v_fmul32x4(v38, v_shuffle32x4(v57, v57, 0, 0, 0, 0));
        }
    }
L_b4:
    v58 = (uint32_t)v7;
    v59 = v_fmul32x4(v3, v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v62 > 1.0f), 0)) {
        v63 = as_f32(rsqrtss(as_u32(v62)));
        v64 = (uint128_t)as_u32(-0.5f * v63 * f32_fma(v63, v62 * v63, -3.0f));
        v59 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v59);
    }
    v65 = as_f32(a6);
    v66 = ((char *)((void *)a1)) + 608;
    v67 = *(uint128_t *)v66;
    v68 = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)), 1e-6f);
    v69 = (void *)a5;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v1, 30,   &v70);
    v71 = (uint128_t)as_u32(as_f32((uint32_t)v70) / v68);
    v72 = v_fmul32x4(v5, v_shuffle32x4(v71, v71, 0, 0, 0, 0));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    if (v75 > 1.0f) {
        v76 = as_f32(rsqrtss(as_u32(v75)));
        v77 = (uint128_t)as_u32(-0.5f * v76 * f32_fma(v76, v75 * v76, -3.0f));
        v72 = v_fmul32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    }
    v78 = (uint32_t)as_u128(expf(v65 * -5.0f));
    v79 = v_fmuladd32x4(v_fsub32x4(v67, v38), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v38);
    local_f8 = v72;
    local_118 = v59;
    local_108 = v79;
    local_128 = *(uint128_t *)v69;
    sub_14085d800(&local_e8, &local_128, &local_118, &local_108, ((uint64_t)(&local_f8)));
    local_e8 = local_138 & local_e8;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = local_e8;
    a1->f0x250_8 = 1;
    *(uint128_t *)v66 = v79;
    return;
}

int8_t sub_14085d760(void *a1, uint32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + a2 + 276);
}

void *sub_14085d770(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1492d8130 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492d8130);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1492d8130 == -1) {
            *(uint128_t *)g_1492d8110 = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
            *(uint64_u *)&g_1492d8120 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)&g_1492d8120)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_1492d8130);
        }
    }
    return ((char *)((void *)g_1492d8110)) + ((uint32_t)(uint8_t)a1 << 4);
}

void sub_14085d800(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    local_5c = 0x3f800000;
    *(uint128_t *)a1 = 0;
    local_38 = *(uint128_t *)a3;
    sub_14085d890(a1, &local_38, &local_5c);
    local_48 = *(uint128_t *)a4;
    sub_14085d890(a1, &local_48, &local_5c);
    local_58 = *(uint128_t *)v1;
    sub_14085d890(a1, &local_58, &local_5c);
    *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    return;
}

void sub_14085d890(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v9;
    float v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (__builtin_expect(!!(!(v6 > 1e-6f)), 1)) {
        return;
    }
    v7 = *(float_u *)a3;
    if (__builtin_expect(!!(!(v6 >= v7)), 0)) {
        *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)a1);
        v8 = *(float_u *)a3 - v6;
    } else {
        v9 = (uint128_t)as_u32(v7 / v6);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1, *(uint128_u *)a1);
        v8 = 0.0f;
    }
    *(float_u *)a3 = v8;
    return;
}

float sub_14085d930(struct s_14085d930_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v10;
    struct s_14085d930_32 *v2;
    uint128_t v3, v7, v8;
    struct s_14085d930_33 *v5;
    uint64_t v6, v11;
    float v9;
    void *v12;
    struct s_14085d930_34 *v13;
    uint8_t local_64[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14085d930_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = cosf(v2->f0xf30_32);
        v4 = as_u32(as_f32((uint32_t)v3) * v2->f0xf04_f32);
    } else {
        v5 = (struct s_14085d930_33 *)sub_145238e40(v1);
        if (v5 == NULL) {
            v4 = 0x3f800000;
        } else {
            v6 = ((uint64_t)(sub_1404f8b10(a1)));
            if (v6 == 0) {
                v7 = 0x40a00000;
                v8 = 0x3f800000;
                v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v8)), 0, 32), v8, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a2))), 0, 32)));
                return (v9 + v9) / (as_f32((uint32_t)v7) - as_f32((uint32_t)v8)) + 1.0f;
            }
            v10 = v5->f0x14_32 - 1;
            if (v10 > 5) {
                v11 = 96;
            } else {
                v11 = *(uint64_u *)(g_146369a78 + ((uint64_t)v10 << 3));
            }
            v12 = (void *)(v6 + v11);
            sub_1404f8e80(((struct s_14001b020_1 *)(local_64)));
            if (*(uint32_u *)v12 == *(uint32_u *)local_64 && *(uint32_u *)(((char *)(v12)) + 4) == *(uint32_u *)&local_64[4]) {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v12)) + 8) == *(uint32_u *)&local_64[8]), 0)) {
                    v7 = 0x40a00000;
                    v8 = 0x3f800000;
                    v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v8)), 0, 32), v8, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a2))), 0, 32)));
                    return (v9 + v9) / (as_f32((uint32_t)v7) - as_f32((uint32_t)v8)) + 1.0f;
                }
            }
            v13 = (struct s_14085d930_34 *)sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, ((struct s_140005a50_0 *)(v12)));
            if (v13 == NULL) {
                v7 = 0x40a00000;
                v8 = 0x3f800000;
            } else {
                v7 = v13->f0x304_32;
                v8 = v13->f0x54_32;
            }
            v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v8)), 0, 32), v8, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a2))), 0, 32)));
            v4 = as_u32((v9 + v9) / (as_f32((uint32_t)v7) - as_f32((uint32_t)v8)) + 1.0f);
        }
    }
    return as_f32(v4);
}

void sub_14085da80(void *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    struct s_140133a50_0 *v2;
    uint32_t local_3c;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_144ed28b0(a3) != 0), 0)) {
        if ((uint8_t)sub_144dd12a0(a2, a3, &local_3c) == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a2 << 3)) + 8) + ((uint64_t)local_3c << 4));
    } else {
        v2 = (struct s_140133a50_0 *)sub_144faf160(a3);
        if (v2 != NULL) {
            sub_140133b40(v2, &local_38);
            if ((v_fcmp_une32x4(0, local_38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_140133a50(v2, a1); return;
            }
        }
        v1 = *(uint128_t *)a4;
    }
    *(uint128_t *)a1 = v1;
    return;
}

uint64_t sub_14085db40(struct s_14085db40_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            return VCALL(v1, 13)(v1, a3, a4, a4);
        }
    } else if (a2 != NULL) {
        local_18 = *(uint128_t *)a3;
        v2 = VCALL(a2, 27)(a2, &local_18, a4);
        return v2;
    }
    return 0;
}

uint64_t class_1465382e0::vf4(struct s_14085b250_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_108[32];
    uint8_t local_e8[72];
    uint8_t local_98[32];
    uint8_t local_78[72];

    v1 = this->f0x74_32;
    v2 = ((char *)((void *)this)) + 16;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        *(v256_u *)local_98 = *(v256_u *)v2;
        sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
        *(uint64_u *)&local_78[64] = this->f0x70_64;
        v3 = this->sub_143c4d620(a2, ((uint64_t)(local_98)), a3, a4);
    } else {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            return this->sub_143c4d560(a2, ((struct s_14085b680_0 *)(((char *)((void *)this)) + 24)), a4);
        }
        *(v256_u *)local_108 = *(v256_u *)v2;
        sub_145072400(((struct s_1400ff690_0 *)(local_e8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
        *(uint64_u *)&local_e8[64] = this->f0x70_64;
        v3 = this->vt->vf7(this, a2, local_108, a3, a4);
    }
    return v3;
}

uint64_t sub_14085dc90(struct s_14085dc90_0 *a1, struct class_1465382e0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_14085dc90_32 *v3;
    uint64_t v4, v6;
    void *v5;
    uint8_t local_e8[32];
    uint8_t local_c8[72];

    if (a1->f0x24_32 != 0) {
        v1 = a6;
        v2 = a5;
        v3 = ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 80));
        v4 = 0;
        for (;;) {
            *(v256_u *)local_e8 = *(v256_u *)(((char *)((void *)v3)) - 32);
            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v3);
            *(uint64_u *)&local_c8[64] = v3->f0x40_64;
            ((struct class_1465382e0 *)(a2))->sub_14085ddc0(((struct s_140753860_1 *)(local_e8)), a3, a4, v2, v1);
            v5 = (void *)a1->f0x338_64;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 53) == 0 && *(uint8_t *)(((char *)(v5)) + 54) == 0), 0)) {
                a2->f0x96_8 = a2->f0x96_8 | 2;
            }
            v6 = v4 + 1;
            if (((v6 < a1->f0x24_32) & (v4 < 3)) == 0) {
                return v6;
            }
            v3 = ((struct s_1404e9720_34 *)(((char *)((void *)v3)) + 112));
            v4 = v6;
            a2 = ((struct class_1465382e0 *)(((char *)((void *)a2)) + 176));
        }
    }
    return 0;
}

void class_1465382e0::sub_14085ddc0(struct s_140753860_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    this->vt->vf1(this);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    this->f0x3d_64 = a2->f0x2d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 56)));
    this->f0x60_64 = a2->f0x50_64;
    this->f0x70_64 = a2->f0x60_64;
    this->f0x94_32 = 2;
    this->f0x80_32 = 0;
    this->f0x84_32 = as_u32(a3);
    this->f0x88_32 = as_u32(a4);
    this->f0x8c_32 = v1;
    this->f0x90_32 = v2;
    return;
}
