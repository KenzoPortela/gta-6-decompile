#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/physics/physics_14037ccc0.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411234c0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8060.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1454301e0.h"

void sub_140c09eb0(struct s_140c09eb0_0 *a1)
{
    int32_t v1, v5, v15, v17, v18, v20, v25, v26, v27, v29;
    void *v2, *v3, *v4;
    uint64_t v6, v22, v23, v24;
    uint8_t v7, v8;
    int8_t v9, v10;
    int32_t v11, v12, v13, v19, v28;
    struct s_144fb79a0_0 *v14;
    struct s_140c09eb0_32 *v16;
    float v21;
    struct s_140c0a8e0_1 *v30;
    uint128_t local_38;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    v2 = (void *)(sub_14526e4b0() + 96);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_38 = *(uint128_t *)(v3 + 112);
    a1->f0x1c_32 = (uint32_t)sub_14526e410(&local_38, v2);
    v4 = v3 + 156;
    sub_140c0a240(a1, *(uint32_u *)v4);
    v5 = *(uint32_u *)v4;
    if (sub_144d9f7c0(v5) != 0) {
        v6 = sub_144e6ea40(v5);
        if (v6 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x1b078a820) != 0), 0)) {
                a1->f0x1858_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f98790(v3) == 0), 0)) {
        sub_140c0a390(a1, 1); return;
    }
    v7 = a1->f0x19d4_8;
    v8 = v7;
    v9 = a1->f0x19d6_8;
    v10 = v9;
    if (__builtin_expect(!!(v9 >= 0 && v7 != 7), 1)) {
        if ((uint8_t)sub_140c0a3f0(a1) == 0 && (int32_t)a1->f0x1864_32 <= 29) {
            if ((uint8_t)sub_140c0a450(a1, v3) != 0) goto L_b29;
            v10 = a1->f0x19d6_8;
            v8 = a1->f0x19d4_8;
        }
    }
    if (v10 < 0) {
        sub_140c0a390(a1, 0);
    } else if (v8 == 7) {
        sub_140c0a390(a1, 0);
    } else {
        v11 = (uint32_t)sub_140c0a210();
        v12 = a1->f0x18a4_32;
        v13 = v12 > v11 ? v12 : v11;
        if (__builtin_expect(!!((uint8_t)sub_144fb7680(a1->f0x8_64, v8) != 0), 0)) {
            sub_140c0a390(a1, 0);
        } else if (v13 < (int32_t)a1->f0x1864_32) {
            sub_140c0a390(a1, 0);
        } else {
            v14 = (struct s_144fb79a0_0 *)sub_1452a3bb0(a1, a1->f0x1800_32);
            if (v14 != NULL) {
                if ((uint8_t)sub_144fb79a0(v14) == 0) {
                    sub_140c0a390(a1, 1);
                }
            }
            v15 = a1->f0x1844_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                if ((uint8_t)sub_144db7770(v15) == 0) goto L_b29;
            }
            a1->f0x1840_32 = 0;
            sub_140c0a390(a1, 1);
            if (a1->f0x1868_64 != 0) {
                v16 = (struct s_140c09eb0_32 *)a1->f0x1878_64;
                if (v16 != NULL && a1->f0x1870_64 != 0 && a1->f0x1880_64 != 0) {
                    v17 = a1->f0x184c_32;
                    if (__builtin_expect(!!(v17 == -1), 1)) {
                        v18 = a1->f0x1850_32;
                    } else {
                        if (v17 != 0) {
                            v19 = v17;
                            goto L_b25;
                        }
                        a1->f0x184c_32 = 0xffffffff;
                        v20 = *(uint32_u *)&g_14abbef40;
                        a1->f0x1850_32 = v20;
                        v18 = v20;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144db7770(v18 + a1->f0x1848_32) == 0), 1)) {
                        v19 = 0xffffffff;
                    } else {
                        v21 = v16->f0x4_f32;
                        v22 = *(uint64_u *)&g_146df5b88;
                        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                        a1->f0x1848_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), (v16->f0x8_f32 - v21) * 3.051851e-5f, v21) * 1000.0f);
                        v25 = v16->f0x14_32;
                        v26 = v16->f0x18_32;
                        *(uint64_u *)&g_146df5b88 = v24;
                        v27 = f32_to_i32_trunc((float)(int32_t)(v26 - v25 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff)) + v25;
                        a1->f0x184c_32 = v27;
                        v19 = v27;
                    }
                L_b25:
                    v28 = a1->f0x18cc_32;
                    if (((v28 > -1) & ((uint32_t)v28 == a1->f0x1800_32)) == 0 && v19 >= 1) {
                        sub_140c0a9f0(a1);
                    }
                }
            }
        }
    }
L_b29:
    v29 = a1->f0x1800_32;
    if ((uint8_t)sub_140c0a220(a1, v29) == 0) {
        return;
    }
    v30 = (struct s_140c0a8e0_1 *)sub_145070490(a1, v29, 0);
    if (v30 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140c0a8e0)(a1->f0x8_64, v30, 0);
    sub_14048aea0(a1); return;
}

int32_t sub_140c0a210(void)
{
    return *(uint32_u *)&g_14694ba28;
}

int32_t sub_140c0a220(struct s_140c0a220_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0x18c4_32;
    if ((((uint32_t)v1 == a2) & (v1 > -1)) == 1) {
        return sub_140d90500(a1, a2);
    }
    return 0;
}

void sub_140c0a240(struct s_140c0a240_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    struct s_140c0a300_0 *v2;
    struct s_140c0a340_0 *v4;

    v1 = sub_140c0a2a0(a2);
    v2 = (struct s_140c0a300_0 *)a1->f0x1868_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140c0a300(v2, (uint8_t)v1);
    }
    a1->f0x1878_64 = v3;
    v4 = (struct s_140c0a340_0 *)a1->f0x1870_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = sub_140c0a340(v4, (uint8_t)v1);
    }
    a1->f0x1880_64 = v5;
    return;
}

int32_t sub_140c0a2a0(uint32_t a1)
{
    struct s_140079270_0 *v1;
    uint32_t v2;

    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
        if ((uint8_t)sub_144eea720(v1, 1, 0) != 0) {
            v2 = 3;
        } else {
            v2 = (uint32_t)(uint8_t)sub_144e63790(v1, 1) + 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_140c0a300(struct s_140c0a300_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        return (void *)a1 + 72;
    }
    v2 = (uint32_t)1 << (a2 & 0x1f);
    v3 = (void *)a1->f0x78_64;
    v4 = (uint64_t)v1 * 44;
    for (; (*(uint32_u *)v3 & v2) == 0; v4 = v5) {
        v3 = v3 + 44;
        v5 = v4 - 44;
        if (__builtin_expect(!!(v4 == 44), 1)) {
            return (void *)a1 + 72;
        }
    }
    return v3 + 4;
}

void *sub_140c0a340(struct s_140c0a340_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_140c0a340_0 *v3;
    uint64_t v4, v5;

    v1 = a1->f0xe8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)a1 + 8;
    }
    v2 = (uint32_t)1 << (a2 & 0x1f);
    v3 = (struct s_140c0a340_0 *)a1->f0xe0_64;
    v4 = (uint64_t)v1 * 224;
    for (; (v3->f0x0_32 & v2) == 0; v4 = v5) {
        v3 = (void *)v3 + 224;
        v5 = v4 - 224;
        if (v4 == 224) {
            return (void *)a1 + 8;
        }
    }
    a1 = v3;
    return (void *)a1 + 8;
}

struct s_140c0a390_16 *sub_140c0a390(struct s_140c0a390_0 *a1, uint8_t a2)
{
    struct s_140c0a390_16 *v1;

    v1 = (struct s_140c0a390_16 *)sub_1452a3bb0(a1, a1->f0x1800_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x1840_64 = 0;
        return sub_1450703d0(a1, (void *)a1 + 6144, 0);
    }
    if (a2 == 0 && (v1->f0x254_8 & 0x40) != 0) {
        return v1;
    }
    a1->f0x1840_64 = 0;
    a1->f0x1854_32 = *(uint32_u *)&g_14abbef40;
    return sub_1450703d0(a1, (void *)a1 + 6144, 0);
}

uint64_t sub_140c0a3f0(struct s_140c0a3f0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    struct s_140c0a3f0_32 *v2;
    bool v3;
    uint8_t v4;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((int8_t)a1->f0x19d6_8 < 0 || a1->f0x19d4_8 == 7) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140c0a3f0_32 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = v2 == NULL;
    if (v3) {
        v4 = __clobbered_rcx;
    } else if (v2->f0x1560_32 != 0) {
        v4 = 1;
    } else {
        v4 = v2->f0x1564_32 != 0;
    }
    v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (v3 | v4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140c0a450(struct s_140c0a450_0 *a1, struct s_140c0a450_1 *a2)
{
    struct s_145224ba0_1 *v1;

    if (a1->f0x1868_64 != 0 && a1->f0x1878_64 != 0 && a1->f0x1870_64 != 0 && a1->f0x1880_64 != 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
            v1 = *(ptr_u *)&g_14ab56e38;
            if (v1 != NULL) {
                return sub_140c0a4c0(a1, a2, v1);
            }
        }
    }
    return 0;
}

int8_t sub_140c0a4c0(struct s_140c0a4c0_0 *a1, struct s_144fb8060_0 *a2, struct s_145224ba0_1 *a3)
{
    void *v1, *v2, *v8;
    uint128_t v3, v4, v5, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_140c0a4c0_33 *v6;
    int32_t v7;
    uint32_t v11, v25, v26, v27, v31;
    uint64_t v12;
    struct s_140c0a4c0_34 *v28;
    struct s_140c0ce10_2 *v29;
    float v30;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((void *)a2 == a3) {
        return 0;
    }
    if ((*(uint8_t *)(a1->f0x1880_64 + 22) & 4) != 0) {
        return 0;
    }
    v1 = (void *)a3 + 112;
    local_d8 = *(uint128_t *)v1;
    sub_144dc3790(&local_d8, &local_128);
    v2 = (void *)a2 + 112;
    local_e8 = *(uint128_t *)v2;
    sub_144dc3790(&local_e8, &local_c8);
    v3 = v_fsub32x4(local_128, local_c8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 1)) {
        a1->f0x185c_32 = 0;
        return 0;
    }
    sub_144f92f10(&local_128, a2);
    v6 = (struct s_140c0a4c0_33 *)sub_145042180(&local_128);
    if (v6 != NULL) {
        v7 = v6->f0xc_32;
        v8 = (void *)v6->f0x10_64;
        if ((uint32_t)sub_140d88570((uint32_t)v7, v8, a3) != -1) {
            a1->f0x185c_32 = 0;
            sub_1450422a0(&local_128);
            return 0;
        }
        if (v7 >= 2) {
            v9 = *(uint128_t *)v1;
            v10 = *(uint128_t *)v2;
            v11 = 0;
            do {
                v12 = sub_144f92f40((uint32_t)v7, v8, v11);
                if (((v12 == (uint64_t)a2) | (v12 == 0)) != 0) goto continue_b12;
                local_168 = v9;
                sub_144dc3790(&local_168, &local_138);
                local_178 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_178, local_1a8);
                local_188 = v10;
                sub_144dc3790(&local_188, &local_148);
                v13 = v_fsub32x4(*(uint128_t *)local_1a8, local_148);
                local_198 = v10;
                sub_144dc3790(&local_198, &local_158);
                v14 = local_158;
                v15 = local_138;
                v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v15, v14)), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rcpps(v18);
                v22 = v_fsub32x4(v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14), v15);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(0.5625f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) goto continue_b12;
                sub_1450422a0(&local_128);
                v25 = a1->f0x185c_32;
                v26 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    a1->f0x185c_32 = v26;
                    if (v26 == 0) {
                        return 0;
                    }
                    v27 = v26;
                } else {
                    v27 = v25;
                }
                v28 = (struct s_140c0a4c0_34 *)a1->f0x1878_64;
                if (!((float)(int64_t)(uint64_t)(v26 - v27) >= v28->f0x10_f32 * 1000.0f)) {
                    return 0;
                }
                *(uint32_u *)local_1a8 = 0;
                v29 = (struct s_140c0ce10_2 *)sub_140c0cd10(a2, a1->f0x1868_64, v28, a1->f0x1880_64, a3, (void *)a1 + 6152, a1->f0x19d6_8 & 1, local_1a8);
                if (v29 == NULL) {
                    return 0;
                }
                v30 = *(float_u *)local_1a8;
                if (!(v30 >= a1->f0x1840_f32)) {
                    return 0;
                }
                sub_145224aa0(&local_128, a3);
                sub_140c0ce10(a1, &local_128, v29, v30, 1, 0xbf800000);
                return 1;
            continue_b12:
                v31 = v11 + 1;
                v11 = v31;
            } while ((uint32_t)v7 != v11);
        }
    }
    sub_1450422a0(&local_128);
    a1->f0x185c_32 = 0;
    return 0;
}

void sub_140c0a8e0(uint64_t a1, struct s_140c0a8e0_1 *a2)
{
    uint32_t v1, v12;
    struct s_140c0a8e0_32 *v2;
    uint16_t v3;
    struct s_140c0a8e0_33 *v4;
    uint8_t v5, v8;
    uint64_t v6, v9;
    struct s_140c0a8e0_34 *v7;
    struct s_140c0a8e0_35 *v10;
    struct s_140c0a8e0_36 *v11;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140c0a8e0_32 *)sub_144e371c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1200;
    } else {
        v3 = (uint8_t)sub_144def740(v2->f0x10_32, 64) != 0 ? (uint32_t)2400 : 1200;
    }
    v4 = (struct s_140c0a8e0_33 *)sub_144dd7540(v1);
    if (v4 != NULL) {
        v5 = (v4->f0x10_8 & 0x20) >> 5;
    } else {
        v5 = 0;
    }
    v6 = sub_144e72540(v1);
    v7 = (struct s_140c0a8e0_34 *)sub_144e23bb0(v1);
    v8 = 1;
    if (v7 != NULL) {
        if ((v7->f0x10_8 & 1) != 0) {
            v9 = sub_144feb630(v7, 1);
            if ((uint16_t)v9 != 0) {
                v10 = *(ptr_u *)&g_14ab83d78;
                v11 = (struct s_140c0a8e0_36 *)sub_144f1ba00(v10->f0xc_32, v10->f0x10_64, (uint16_t)v9);
                if (v11 == NULL) {
                    v8 = 0;
                } else {
                    v8 = (v11->f0x30_8 & 0x20) >> 5;
                }
            }
        }
    }
    v12 = (uint32_t)(uint8_t)~((uint8_t)v6 | v5 | v8) & 1;
    a2->f0x13c_32 = v5 != 0 ? v12 : v12 + 16;
    a2->f0x144_16 = v3;
    a2->f0x146_16 = 2;
    return;
}

void sub_140c0a9f0(struct s_140c0a9f0_0 *a1)
{
    void *v1, *v19, *v20;
    uint64_t v2, v3, v8, v13, v17, v25, v26, v27, v29, v30, v31, v34, v35, v36, v40, v41, v42, v44, v45,
        v46, v52, v61, v65;
    uint32_t v4, v11, v15, v16, v21, v22, v23, v24, v56, v58, v67;
    struct s_140c0a9f0_32 *v5;
    struct s_140c0a9f0_33 *v6;
    int32_t v7;
    struct s_140c0a9f0_34 *v9;
    float v10, v53, v54;
    struct s_140c0a9f0_40 *v12;
    struct s_140c0a9f0_45 *v14;
    struct s_140c0b490_0 *v18;
    struct s_140c0a9f0_41 *v28;
    struct s_145224ba0_1 *v32;
    struct s_140c0a9f0_35 *v33;
    struct s_145224ba0_1 *v37;
    struct s_140c0a9f0_42 *v38;
    struct s_140c0a9f0_36 *v39;
    struct s_140c0caa0_1 *v43;
    struct s_140c0caa0_1 *v47;
    struct s_140c0a9f0_44 *v48;
    struct s_140c0a9f0_37 *v49;
    struct s_140c0a9f0_38 *v50;
    uint8_t v51;
    struct s_14277d000_0 *v55;
    struct s_140c0a9f0_47 *v57;
    struct s_145224ba0_1 *v59;
    uint128_t v60, v63;
    struct s_140c0ce10_2 *v62, *v64;
    struct s_14277d000_0 *v66;
    struct s_140c0a9f0_43 *v68;
    uint8_t local_458[96];
    uint32_t local_3f8;
    uint8_t local_3f4[12];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[24];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[8];
    uint8_t local_2c0[8];
    uint8_t local_278[8];
    uint8_t local_230[8];
    uint8_t local_220[120];
    uint8_t local_1a8[24];

    if (a1->f0x1868_64 == 0) {
        return;
    }
    if (a1->f0x1878_64 == 0 || a1->f0x1870_64 == 0) {
        return;
    }
    if (a1->f0x1880_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 6152;
    sub_140c0b260(v1);
    v2 = a1->f0x8_64;
    *(ptr_u *)&local_458[72] = a1;
    v3 = v2 & 0xfffffffffffffff0;
    v4 = *(uint32_u *)(v3 + 156);
    *(uint64_u *)&local_458[88] = v3;
    sub_140c0b2b0(local_3f4, v4, 0xf33da820);
    v5 = (struct s_140c0a9f0_32 *)sub_144e23bb0(v4);
    if (v5 != NULL) {
        if ((v5->f0x10_8 & 1) != 0) {
            v6 = (struct s_140c0a9f0_33 *)sub_144da10f0(v4);
            if (v6 != NULL && (v6->f0x3c6_8 & 4) != 0) {
                v7 = v6->f0x3b8_32;
                if (v7 >= 1) {
                    v8 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x720000) break;
                        v8 = v8 + 1;
                        if ((uint64_t)v7 == v8) goto L_b54;
                    }
                    v9 = (struct s_140c0a9f0_34 *)sub_144f3ea40(v6->f0x650_64, 114);
                    if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 114) {
                        v10 = as_f32((uint32_t)sub_140c0b3b0(v9));
                        if (0.0f >= v10) {
                            return;
                        }
                        if ((uint8_t)sub_140c0b220(v9->f0x6ac_32) == 0) {
                            return;
                        }
                        if ((uint8_t)sub_140c0b240(v9->f0x6b0_32) == 0) {
                            return;
                        }
                        *(uint32_u *)&local_458[84] = 0;
                        v11 = v4;
                        *(uint32_u *)&local_458[68] = 0;
                        goto L_b20;
                    }
                }
            }
        }
    }
L_b54:
    v12 = *(ptr_u *)(*(uint64_u *)&local_458[72] + 6264);
    v13 = sub_140c0b380(v12->f0x1c_32);
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        v14 = *(ptr_u *)&local_458[72];
        v15 = v14->f0x1858_32;
        v16 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_458[84] = v16;
        *(uint32_u *)&local_458[68] = v16;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v17 = sub_144f982f0(v15 + (uint32_t)f32_to_i64_trunc(v12->f0x20_f32 * 1000.0f));
            *(uint32_u *)&local_458[68] = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
        }
        if (*(uint8_t *)&local_458[68] == 0 || *(uint32_u *)local_3f4 != 0) {
            v11 = v4;
            v9 = NULL;
            v10 = -1.0f;
        } else {
            sub_14277d550(v4);
            v11 = *(uint32_u *)(*(uint64_u *)&local_458[88] + 156);
            v9 = NULL;
            v10 = -1.0f;
            *(uint32_u *)&local_458[68] = 0;
        }
    } else {
        *(uint32_u *)&local_458[84] = (v13 & 0xffffffffffffff00) | 1;
        v11 = v4;
        v9 = NULL;
        v10 = -1.0f;
        *(uint32_u *)&local_458[68] = 0;
    }
L_b20:
    v18 = (struct s_140c0b490_0 *)sub_1403acc10(v11);
    if (v18 != NULL) {
        v19 = *(ptr_u *)&local_458[88];
        *(ptr_u *)&local_3f4[4] = v1;
        *(uint64_u *)local_278 = 4;
        *(uint64_u *)local_230 = 8;
        *(uint64_u *)local_2f8 = 3;
        *(uint64_u *)local_2c0 = 4;
        v20 = v19 + 112;
        local_378 = *(uint128_t *)v20;
        sub_144dc3790(&local_378, &local_308);
        local_388 = local_308;
        sub_140c0b7f0(v18, &local_388, local_230);
        local_398 = *(uint128_t *)v20;
        sub_144dc3790(&local_398, &local_318);
        local_3a8 = local_318;
        sub_140c0b5d0(v18, &local_3a8, local_278);
        local_3b8 = *(uint128_t *)v20;
        sub_144dc3790(&local_3b8, &local_328);
        local_3c8 = local_328;
        sub_140c0b490(v18, &local_3c8, local_2f8);
        sub_140c0bbf0(v18, local_2c0);
        v21 = *(uint32_u *)&local_230[4];
        v22 = *(uint32_u *)&local_278[4];
        v23 = *(uint32_u *)&local_2f8[4];
        v24 = *(uint32_u *)&local_2c0[4];
        if (v21 != 0 || v22 != 0 || v23 != 0 || v24 != 0) {
            sub_140c0c820(local_1a8, *(uint64_u *)&local_3f4[4]);
            if (v21 != 0) {
                if (*(uint8_t *)&local_458[84] != 0) {
                    v25 = (uint64_t)local_220;
                    v26 = 0;
                    for (;;) {
                        v27 = *(uint64_u *)(v25 - 8);
                        if (v27 != 0) {
                            v28 = *(ptr_u *)&local_458[72];
                            sub_140c0c100(local_1a8, *(uint64_u *)&local_458[88], v28->f0x1878_64, v28->f0x1880_64, v27, v10, *(uint32_u *)v25);
                        }
                        v26 = v26 + 1;
                        v25 = v25 + 16;
                        if (v26 >= v21) break;
                    }
                } else {
                    v29 = (uint64_t)v21 << 4;
                    v30 = 0;
                    do {
                        v31 = (uint64_t)local_458 + v30;
                        v32 = *(ptr_u *)(v31 + 560);
                        if (v32 == NULL) goto continue_b35;
                        sub_145224aa0(local_368, v32);
                        if (__builtin_expect(!!((uint8_t)sub_140c0b390(v9, local_368) != 0), 1)) {
                            v33 = *(ptr_u *)&local_458[72];
                            sub_140c0c100(local_1a8, *(uint64_u *)&local_458[88], v33->f0x1878_64, v33->f0x1880_64, v32, v10, *(uint32_u *)(v31 + 568));
                        }
                    continue_b35:
                        v30 = v30 + 16;
                    } while (v29 != v30);
                }
            }
            if (v22 != 0) {
                v34 = (uint64_t)v22 << 4;
                v35 = 0;
                for (;;) {
                    v36 = (uint64_t)local_458 + v35;
                    v37 = *(ptr_u *)(v36 + 488);
                    if (v37 != NULL) {
                        if (*(uint8_t *)&local_458[84] == 0) {
                            sub_145224aa0(local_368, v37);
                            if ((uint8_t)sub_140c0b390(v9, local_368) == 0) goto L_b68;
                        }
                        v38 = *(ptr_u *)&local_458[72];
                        sub_140c0c100(local_1a8, *(uint64_u *)&local_458[88], v38->f0x1878_64, v38->f0x1880_64, v37, v10, *(uint32_u *)(v36 + 496));
                    }
                L_b68:
                    v35 = v35 + 16;
                    if (v34 == v35) break;
                }
            }
            v39 = *(ptr_u *)&local_458[72];
            if (v23 != 0) {
                v40 = (uint64_t)v23 << 4;
                v41 = 0;
                do {
                    v42 = (uint64_t)local_458 + v41;
                    v43 = *(ptr_u *)(v42 + 360);
                    if (v43 == NULL) goto continue_b44;
                    if ((uint8_t)sub_145311e80(v43) == 0) goto continue_b44;
                    if (*(uint8_t *)&local_458[84] == 0) {
                        if ((uint8_t)sub_140c0b390(v9, v43) == 0) goto continue_b44;
                    }
                    sub_140c0c720(local_1a8, *(uint64_u *)&local_458[88], v39->f0x1878_64, v39->f0x1880_64, v43, v10, *(uint32_u *)(v42 + 368));
                continue_b44:
                    v41 = v41 + 16;
                } while (v40 != v41);
            }
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v39 = *(ptr_u *)&local_458[72];
                v44 = (uint64_t)v24 << 4;
                v45 = 0;
                for (;;) {
                    v46 = (uint64_t)local_458 + v45;
                    v47 = *(ptr_u *)(v46 + 416);
                    if (v47 != NULL) {
                        if ((uint8_t)sub_145311e80(v47) != 0) {
                            if (__builtin_expect(!!(*(uint8_t *)&local_458[84] == 0), 0)) {
                                if ((uint8_t)sub_140c0b390(v9, v47) == 0) goto L_b78;
                            }
                            v48 = *(ptr_u *)&local_458[72];
                            sub_140c0c720(local_1a8, *(uint64_u *)&local_458[88], v48->f0x1878_64, v48->f0x1880_64, v47, v10, *(uint32_u *)(v46 + 424));
                        }
                    }
                L_b78:
                    v45 = v45 + 16;
                    if (v44 == v45) break;
                }
            }
            local_3f8 = 0;
            v49 = (struct s_140c0a9f0_37 *)v39->f0x1878_64;
            v50 = (struct s_140c0a9f0_38 *)sub_140c0c200(local_1a8, v39->f0x1868_64, v49->f0x0_32, v39->f0x19d6_8 & 1, &local_3f8);
            if (v50 == NULL) {
                v51 = 0;
            } else {
                v52 = sub_140c0c2b0(v50);
                if (__builtin_expect(!!((uint8_t)v52 != 0), 0)) {
                    v51 = 0;
                } else {
                    if (__builtin_expect(!!(*(uint8_t *)&local_458[68] != 0), 0)) {
                        v53 = v49->f0x24_f32;
                        v54 = as_f32(local_3f8);
                        *(uint32_u *)&local_458[68] = (v52 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!(v53 >= v54), 0)) {
                            if (__builtin_expect(!!((uint8_t)sub_14297ca20(v49->f0x1c_32) == 0), 1)) {
                                v39 = *(ptr_u *)&local_458[72];
                            } else {
                                sub_140096210(local_368);
                                v55 = *(ptr_u *)&local_458[88];
                                local_3d8 = *(uint128_t *)((void *)v55 + 112);
                                sub_144dc3790(&local_3d8, local_368);
                                v56 = *(uint32_u *)local_3f4;
                                *(uint32_u *)&local_368[16] = 0x55cb7d7a;
                                *(uint32_u *)&local_368[20] = v56;
                                if ((uint8_t)sub_14277cfe0(v55, local_368, 0xf33da820) != 0) {
                                    v57 = *(ptr_u *)&local_458[72];
                                    v58 = (sub_14297ca90(v57, v57->f0x1878_64 + 28, v56) & 0xffffffffffffff00) | 1;
                                    *(uint32_u *)&local_458[68] = v58;
                                    v51 = 1;
                                    goto L_b26;
                                }
                                v39 = *(ptr_u *)&local_458[72];
                                *(uint32_u *)&local_458[68] = 0;
                            }
                        } else {
                            v39 = *(ptr_u *)&local_458[72];
                        }
                    } else {
                        *(uint32_u *)&local_458[68] = 0;
                    }
                    v59 = (struct s_145224ba0_1 *)v50->f0x0_64;
                    if (__builtin_expect(!!(v59 == NULL), 0)) {
                        v60 = local_3f8;
                        v61 = v50->f0x8_64;
                        v62 = (struct s_140c0ce10_2 *)v50->f0x10_64;
                        *(float_u *)&local_458[40] = v10;
                        *(uint8_t *)&local_458[32] = 0;
                        sub_140c0ce10(v39, v61, v62, v60, *(uint64_u *)&local_458[32], *(uint32_u *)&local_458[40]);
                        v51 = 1;
                    } else {
                        sub_145224aa0(local_368, v59);
                        v63 = local_3f8;
                        v64 = (struct s_140c0ce10_2 *)v50->f0x10_64;
                        *(float_u *)&local_458[40] = v10;
                        *(uint8_t *)&local_458[32] = 0;
                        v65 = (uint64_t)local_368;
                        sub_140c0ce10(v39, v65, v64, v63, *(uint64_u *)&local_458[32], *(uint32_u *)&local_458[40]);
                        v51 = 1;
                    }
                }
            }
        } else {
            v51 = 0;
        }
    L_b26:
        if (v51 != 0) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_458[68] != 0), 0)) {
        sub_140096210(local_1a8);
        v66 = *(ptr_u *)&local_458[88];
        local_3e8 = *(uint128_t *)((void *)v66 + 112);
        sub_144dc3790(&local_3e8, local_1a8);
        v67 = *(uint32_u *)local_3f4;
        *(uint32_u *)&local_1a8[16] = 0x55cb7d7a;
        *(uint32_u *)&local_1a8[20] = v67;
        if ((uint8_t)sub_14277cfe0(v66, local_1a8, 0xf33da820) != 0) {
            v68 = *(ptr_u *)&local_458[72];
            sub_14297ca90(v68, v68->f0x1878_64 + 28, v67);
        }
    }
    return;
}

int8_t sub_140c0b220(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 > 0x15f90;
}

int8_t sub_140c0b240(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 > 0x7530;
}

void sub_140c0b260(struct s_140c0b260_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    uint32_t v5;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = a1->f0x24_32;
    v4 = v1 - 1;
    for (;;) {
        v5 = v3 == 3 ? 0 : v3 + 1;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)((void *)a1 + ((int64_t)v5 << 3) + 4)) < v2) break;
        a1->f0x28_32 = v4;
        v6 = v4 - 1;
        a1->f0x24_32 = v5;
        if (v4 == 0) break;
        v3 = v5;
        v4 = v6;
    }
    return;
}

void sub_140c0b2b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140c0b2b0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = (struct s_140c0b2b0_32 *)sub_14065fa70(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a3 & 0x7f;
    v7 = a3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 1936;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 120) != a3) goto continue_140c0b330;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 0)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(v4 + (uint64_t)(v15 >> 4) * 1936 + (uint64_t)(v14 & 0xf) * 120 + 92);
                *(uint32_u *)a1 = v2;
                return;
            continue_140c0b330:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_140c0b380(float a1)
{
    return a1 >= 0.0f;
}

int8_t sub_140c0b390(struct s_140c0caa0_0 *a1, struct s_140c0caa0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140c0caa0(a1, a2) == 0;
    return v1;
}

float sub_140c0b3b0(struct s_140c0b3b0_0 *a1)
{
    struct s_140c0b3b0_32 *v1;
    struct s_140c0b3b0_33 *v2;
    uint32_t v3, v5;
    struct s_140c0b3b0_34 *v4;
    uint128_t v6, v7, v8, v9;

    v1 = (struct s_140c0b3b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = (struct s_140c0b3b0_33 *)a1->f0x4c8_64;
    if (v2 == NULL) {
        return -1.0f;
    }
    v3 = a1->f0x5b0_32;
    if (v3 >= v2->f0x10_16) {
        return -1.0f;
    }
    v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3));
    if (v4 == NULL || (v4->f0x9_8 & 0x40) == 0) {
        v5 = 0xbf800000;
    } else if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        v5 = 0xbf800000;
    } else {
        v6 = v4->f0x98_64;
        v7 = v_fmul32x4(v6, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v8 = v_select32x4(v_fcmp_olt32x4(v7, 0), v_fmul32x4(v6, u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35)), v7);
        v9 = v_select32x4(v_fcmp_ole32x4(u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), v8), v_fadd32x4(v8, u128(0xbeb2b8c2beb2b8c2, 0xbeb2b8c2beb2b8c2)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v5 = as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))));
    }
    return as_f32(v5);
}

void sub_140c0b490(struct s_140c0b490_0 *a1, void *a2, struct s_140c0b490_2 *a3)
{
    float v1;
    uint128_t v2, v3, v4;
    struct s_140c0b490_32 *v5;
    void *v6, *v9, *v13, *v17;
    uint64_t v7, v11, v15;
    uint32_t v8, v12, v16;
    struct s_140c0b490_33 *v10;
    struct s_140c0b490_34 *v14;

    v1 = *(float_u *)&g_1477af078;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 784));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= v1 * v1), 1)) {
        return;
    }
    v5 = (struct s_140c0b490_32 *)a1->f0x168_64;
    v6 = (void *)a3 + 8;
    if (v5 != NULL) {
        if ((uint8_t)sub_1454301e0(v5) != 0) {
            v7 = sub_140968f40(v5->f0x58_32);
            v8 = a3->f0x4_32;
            a3->f0x4_32 = v8 + 1;
            v9 = v6 + ((uint64_t)v8 << 4);
            *(ptr_u *)v9 = (void *)v5 + 16;
            *(uint32_u *)(v9 + 8) = v7;
        }
    }
    v10 = (struct s_140c0b490_33 *)a1->f0x178_64;
    if (v10 != NULL) {
        if ((uint8_t)sub_1454301e0(v10) != 0) {
            v11 = sub_140968f40(v10->f0x58_32);
            v12 = a3->f0x4_32;
            a3->f0x4_32 = v12 + 1;
            v13 = v6 + ((uint64_t)v12 << 4);
            *(ptr_u *)v13 = (void *)v10 + 16;
            *(uint32_u *)(v13 + 8) = v11;
        }
    }
    v14 = (struct s_140c0b490_34 *)a1->f0x188_64;
    if (v14 != NULL) {
        if ((uint8_t)sub_1454301e0(v14) != 0) {
            v15 = sub_140968f40(v14->f0x58_32);
            v16 = a3->f0x4_32;
            a3->f0x4_32 = v16 + 1;
            v17 = v6 + ((uint64_t)v16 << 4);
            *(ptr_u *)v17 = (void *)v14 + 16;
            *(uint32_u *)(v17 + 8) = v15;
        }
    }
    return;
}

void sub_140c0b5d0(struct s_140c0b5d0_0 *a1, void *a2, struct s_140c0b5d0_2 *a3)
{
    float v1;
    uint128_t v2, v3, v4;
    struct s_140c0b5d0_32 *v5;
    void *v6, *v8, *v12, *v15, *v19, *v22, *v26, *v32;
    struct s_140c0b5d0_36 *v7;
    uint64_t v9, v16, v23, v29;
    uint32_t v10, v11, v17, v18, v24, v25, v30, v31;
    struct s_140c0b5d0_33 *v13;
    struct s_140c0b5d0_37 *v14;
    struct s_140c0b5d0_34 *v20;
    struct s_140c0b5d0_38 *v21;
    struct s_140c0b5d0_35 *v27;
    struct s_140c0b5d0_39 *v28;

    v1 = *(float_u *)&g_1477af078;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 768));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= v1 * v1), 1)) {
        return;
    }
    v5 = (struct s_140c0b5d0_32 *)a1->f0xc0_64;
    v6 = (void *)a3 + 8;
    if (v5 != NULL) {
        v7 = (struct s_140c0b5d0_36 *)sub_144ed0b20(v5->f0xc_32);
        if (v7 != NULL) {
            if ((v7->f0x214_8 & 1) == 0 && v7->f0x204_8 == 1) {
                v8 = (void *)v7->f0x0_64;
                v9 = VTCALL(v8, 2)(v7, v8, a3);
                v10 = a3->f0x4_32;
                v11 = a1->f0xc8_32;
                a3->f0x4_32 = v10 + 1;
                v12 = v6 + ((uint64_t)v10 << 4);
                *(uint64_u *)v12 = v9;
                *(uint32_u *)(v12 + 8) = v11;
            }
        }
    }
    v13 = (struct s_140c0b5d0_33 *)a1->f0xd8_64;
    if (v13 != NULL) {
        v14 = (struct s_140c0b5d0_37 *)sub_144ed0b20(v13->f0xc_32);
        if (v14 != NULL) {
            if ((v14->f0x214_8 & 1) == 0 && v14->f0x204_8 == 1) {
                v15 = (void *)v14->f0x0_64;
                v16 = VTCALL(v15, 2)(v14, v15, a3);
                v17 = a3->f0x4_32;
                v18 = a1->f0xe0_32;
                a3->f0x4_32 = v17 + 1;
                v19 = v6 + ((uint64_t)v17 << 4);
                *(uint64_u *)v19 = v16;
                *(uint32_u *)(v19 + 8) = v18;
            }
        }
    }
    v20 = (struct s_140c0b5d0_34 *)a1->f0xf0_64;
    if (v20 != NULL) {
        v21 = (struct s_140c0b5d0_38 *)sub_144ed0b20(v20->f0xc_32);
        if (v21 != NULL) {
            if ((v21->f0x214_8 & 1) == 0 && v21->f0x204_8 == 1) {
                v22 = (void *)v21->f0x0_64;
                v23 = VTCALL(v22, 2)(v21, v22, a3);
                v24 = a3->f0x4_32;
                v25 = a1->f0xf8_32;
                a3->f0x4_32 = v24 + 1;
                v26 = v6 + ((uint64_t)v24 << 4);
                *(uint64_u *)v26 = v23;
                *(uint32_u *)(v26 + 8) = v25;
            }
        }
    }
    v27 = (struct s_140c0b5d0_35 *)a1->f0x108_64;
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_140c0b5d0_39 *)sub_144ed0b20(v27->f0xc_32);
    if (v28 != NULL) {
        if ((v28->f0x214_8 & 1) == 0 && v28->f0x204_8 == 1) {
            v29 = VCALL(v28, 2)(v28);
            v31 = a1->f0x110_32;
            v30 = a3->f0x4_32;
            a3->f0x4_32 = v30 + 1;
            v32 = v6 + ((uint64_t)v30 << 4);
            *(uint64_u *)v32 = v29;
            *(uint32_u *)(v32 + 8) = v31;
        }
    }
    return;
}

void sub_140c0b7f0(struct s_140c0b7f0_0 *a1, void *a2, struct s_140c0b7f0_2 *a3)
{
    float v1;
    uint128_t v2, v3, v4;
    struct s_140c0b7f0_32 *v5;
    void *v6, *v8, *v12, *v15, *v19, *v22, *v26, *v29, *v33, *v36, *v40, *v43, *v47, *v50, *v54, *v60;
    struct s_140c0b7f0_40 *v7;
    uint64_t v9, v16, v23, v30, v37, v44, v51, v57;
    uint32_t v10, v11, v17, v18, v24, v25, v31, v32, v38, v39, v45, v46, v52, v53, v58, v59;
    struct s_140c0b7f0_33 *v13;
    struct s_140c0b7f0_41 *v14;
    struct s_140c0b7f0_34 *v20;
    struct s_140c0b7f0_42 *v21;
    struct s_140c0b7f0_35 *v27;
    struct s_140c0b7f0_43 *v28;
    struct s_140c0b7f0_36 *v34;
    struct s_140c0b7f0_44 *v35;
    struct s_140c0b7f0_37 *v41;
    struct s_140c0b7f0_45 *v42;
    struct s_140c0b7f0_38 *v48;
    struct s_140c0b7f0_46 *v49;
    struct s_140c0b7f0_39 *v55;
    struct s_140c0b7f0_47 *v56;

    v1 = *(float_u *)&g_1477af078;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 752));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= v1 * v1), 1)) {
        return;
    }
    v5 = (struct s_140c0b7f0_32 *)a1->f0x0_64;
    v6 = (void *)a3 + 8;
    if (v5 != NULL) {
        v7 = (struct s_140c0b7f0_40 *)sub_144ed0b20(v5->f0xc_32);
        if (v7 != NULL) {
            if ((v7->f0x214_8 & 1) == 0 && v7->f0x204_8 == 1) {
                v8 = (void *)v7->f0x0_64;
                v9 = VTCALL(v8, 2)(v7, v8, a3);
                v10 = a3->f0x4_32;
                v11 = a1->f0x8_32;
                a3->f0x4_32 = v10 + 1;
                v12 = v6 + ((uint64_t)v10 << 4);
                *(uint64_u *)v12 = v9;
                *(uint32_u *)(v12 + 8) = v11;
            }
        }
    }
    v13 = (struct s_140c0b7f0_33 *)a1->f0x18_64;
    if (v13 != NULL) {
        v14 = (struct s_140c0b7f0_41 *)sub_144ed0b20(v13->f0xc_32);
        if (v14 != NULL) {
            if ((v14->f0x214_8 & 1) == 0 && v14->f0x204_8 == 1) {
                v15 = (void *)v14->f0x0_64;
                v16 = VTCALL(v15, 2)(v14, v15, a3);
                v17 = a3->f0x4_32;
                v18 = a1->f0x20_32;
                a3->f0x4_32 = v17 + 1;
                v19 = v6 + ((uint64_t)v17 << 4);
                *(uint64_u *)v19 = v16;
                *(uint32_u *)(v19 + 8) = v18;
            }
        }
    }
    v20 = (struct s_140c0b7f0_34 *)a1->f0x30_64;
    if (v20 != NULL) {
        v21 = (struct s_140c0b7f0_42 *)sub_144ed0b20(v20->f0xc_32);
        if (v21 != NULL) {
            if ((v21->f0x214_8 & 1) == 0 && v21->f0x204_8 == 1) {
                v22 = (void *)v21->f0x0_64;
                v23 = VTCALL(v22, 2)(v21, v22, a3);
                v24 = a3->f0x4_32;
                v25 = a1->f0x38_32;
                a3->f0x4_32 = v24 + 1;
                v26 = v6 + ((uint64_t)v24 << 4);
                *(uint64_u *)v26 = v23;
                *(uint32_u *)(v26 + 8) = v25;
            }
        }
    }
    v27 = (struct s_140c0b7f0_35 *)a1->f0x48_64;
    if (v27 != NULL) {
        v28 = (struct s_140c0b7f0_43 *)sub_144ed0b20(v27->f0xc_32);
        if (v28 != NULL) {
            if ((v28->f0x214_8 & 1) == 0 && v28->f0x204_8 == 1) {
                v29 = (void *)v28->f0x0_64;
                v30 = VTCALL(v29, 2)(v28, v29, a3);
                v31 = a3->f0x4_32;
                v32 = a1->f0x50_32;
                a3->f0x4_32 = v31 + 1;
                v33 = v6 + ((uint64_t)v31 << 4);
                *(uint64_u *)v33 = v30;
                *(uint32_u *)(v33 + 8) = v32;
            }
        }
    }
    v34 = (struct s_140c0b7f0_36 *)a1->f0x60_64;
    if (v34 != NULL) {
        v35 = (struct s_140c0b7f0_44 *)sub_144ed0b20(v34->f0xc_32);
        if (v35 != NULL) {
            if ((v35->f0x214_8 & 1) == 0 && v35->f0x204_8 == 1) {
                v36 = (void *)v35->f0x0_64;
                v37 = VTCALL(v36, 2)(v35, v36, a3);
                v38 = a3->f0x4_32;
                v39 = a1->f0x68_32;
                a3->f0x4_32 = v38 + 1;
                v40 = v6 + ((uint64_t)v38 << 4);
                *(uint64_u *)v40 = v37;
                *(uint32_u *)(v40 + 8) = v39;
            }
        }
    }
    v41 = (struct s_140c0b7f0_37 *)a1->f0x78_64;
    if (v41 != NULL) {
        v42 = (struct s_140c0b7f0_45 *)sub_144ed0b20(v41->f0xc_32);
        if (v42 != NULL) {
            if ((v42->f0x214_8 & 1) == 0 && v42->f0x204_8 == 1) {
                v43 = (void *)v42->f0x0_64;
                v44 = VTCALL(v43, 2)(v42, v43, a3);
                v45 = a3->f0x4_32;
                v46 = a1->f0x80_32;
                a3->f0x4_32 = v45 + 1;
                v47 = v6 + ((uint64_t)v45 << 4);
                *(uint64_u *)v47 = v44;
                *(uint32_u *)(v47 + 8) = v46;
            }
        }
    }
    v48 = (struct s_140c0b7f0_38 *)a1->f0x90_64;
    if (v48 != NULL) {
        v49 = (struct s_140c0b7f0_46 *)sub_144ed0b20(v48->f0xc_32);
        if (v49 != NULL) {
            if ((v49->f0x214_8 & 1) == 0 && v49->f0x204_8 == 1) {
                v50 = (void *)v49->f0x0_64;
                v51 = VTCALL(v50, 2)(v49, v50, a3);
                v52 = a3->f0x4_32;
                v53 = a1->f0x98_32;
                a3->f0x4_32 = v52 + 1;
                v54 = v6 + ((uint64_t)v52 << 4);
                *(uint64_u *)v54 = v51;
                *(uint32_u *)(v54 + 8) = v53;
            }
        }
    }
    v55 = (struct s_140c0b7f0_39 *)a1->f0xa8_64;
    if (v55 == NULL) {
        return;
    }
    v56 = (struct s_140c0b7f0_47 *)sub_144ed0b20(v55->f0xc_32);
    if (v56 != NULL) {
        if ((v56->f0x214_8 & 1) == 0 && v56->f0x204_8 == 1) {
            v57 = VCALL(v56, 2)(v56);
            v59 = a1->f0xb0_32;
            v58 = a3->f0x4_32;
            a3->f0x4_32 = v58 + 1;
            v60 = v6 + ((uint64_t)v58 << 4);
            *(uint64_u *)v60 = v57;
            *(uint32_u *)(v60 + 8) = v59;
        }
    }
    return;
}

void sub_140c0bbf0(struct s_140c0bbf0_0 *a1, struct s_140c0bbf0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v11, v13, v14, v16, v18, v20, v21, v22, v25, v27, v29, v30, v32, v34,
        v36, v37, v38, v41, v43, v45, v46, v48, v50, v52, v53, v54, v57, v59, v61, v62, v64;
    void *v2, *v7, *v8, *v17, *v23, *v24, *v33, *v39, *v40, *v49, *v55, *v56, *v65;
    struct s_140c0bbf0_32 *v3;
    struct s_140c0bbf0_33 *v10;
    struct s_140c0bbf0_40 *v12;
    uint64_t v15, v31, v47, v63;
    struct s_140c0bbf0_34 *v19;
    struct s_140c0bbf0_35 *v26;
    struct s_140c0bbf0_41 *v28;
    struct s_140c0bbf0_36 *v35;
    struct s_140c0bbf0_37 *v42;
    struct s_140c0bbf0_42 *v44;
    struct s_140c0bbf0_38 *v51;
    struct s_140c0bbf0_39 *v58;
    struct s_140c0bbf0_43 *v60;

    v1 = a1->f0x120_32;
    v2 = (void *)a2 + 8;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v3 = *(ptr_u *)&g_147c327a8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((v1 ^ v5) <= 0x1ffff), 0)) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v4 * v3->f0x8_32;
                    v9 = *(uint32_u *)(v8 + 72);
                    if (v9 != 0) {
                        v10 = (struct s_140c0bbf0_33 *)a1->f0x128_64;
                        if (v10 != NULL) {
                            v11 = v10->f0xc_32;
                            if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                                v12 = *(ptr_u *)&g_149e407e0;
                                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                                if ((v13 ^ v11) <= 0x1ffff && (v14 = v12->f0x30_32, (v13 & v14) == v14) && v12->f0x0_64 != 0) goto L_b48;
                            }
                            if ((v10->f0x18_8 & 1) == 0 || v10->f0x10_32 == 0x1ffff || v10->f0x14_32 == 0x1ffff) goto L_140c0bcdc;
                        L_b48:
                            v15 = sub_144ed0b20(v11);
                            if (v15 == 0) goto L_b1;
                            if ((*(uint8_t *)(v15 + 532) & 1) != 0 || *(uint8_t *)(v15 + 516) != 1) goto L_b1;
                        }
                    L_140c0bcdc:
                        v16 = a2->f0x4_32;
                        a2->f0x4_32 = v16 + 1;
                        v17 = v2 + ((uint64_t)v16 << 4);
                        *(ptr_u *)v17 = v8;
                        *(uint32_u *)(v17 + 8) = v9;
                    }
                }
            }
        }
    }
L_b1:
    v18 = a1->f0x130_32;
    if (v18 != 0x1ffff) {
        v19 = *(ptr_u *)&g_147c327a8;
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if (__builtin_expect(!!((v18 ^ v21) <= 0x1ffff), 0)) {
            v22 = v19->f0x30_32;
            if ((v21 & v22) == v22) {
                v23 = (void *)v19->f0x0_64;
                if (v23 != NULL) {
                    v24 = v23 + v20 * v19->f0x8_32;
                    v25 = *(uint32_u *)(v24 + 72);
                    if (v25 != 0) {
                        v26 = (struct s_140c0bbf0_35 *)a1->f0x138_64;
                        if (v26 != NULL) {
                            v27 = v26->f0xc_32;
                            if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                                v28 = *(ptr_u *)&g_149e407e0;
                                v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
                                if ((v29 ^ v27) <= 0x1ffff && (v30 = v28->f0x30_32, (v29 & v30) == v30) && v28->f0x0_64 != 0) goto L_b54;
                            }
                            if ((v26->f0x18_8 & 1) == 0 || v26->f0x10_32 == 0x1ffff || v26->f0x14_32 == 0x1ffff) goto L_140c0bd89;
                        L_b54:
                            v31 = sub_144ed0b20(v27);
                            if (v31 == 0) goto L_b2;
                            if ((*(uint8_t *)(v31 + 532) & 1) != 0 || *(uint8_t *)(v31 + 516) != 1) goto L_b2;
                        }
                    L_140c0bd89:
                        v32 = a2->f0x4_32;
                        a2->f0x4_32 = v32 + 1;
                        v33 = v2 + ((uint64_t)v32 << 4);
                        *(ptr_u *)v33 = v24;
                        *(uint32_u *)(v33 + 8) = v25;
                    }
                }
            }
        }
    }
L_b2:
    v34 = a1->f0x140_32;
    if (__builtin_expect(!!(v34 != 0x1ffff), 0)) {
        v35 = *(ptr_u *)&g_147c327a8;
        v36 = v34 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((v34 ^ v37) <= 0x1ffff) {
            v38 = v35->f0x30_32;
            if ((v37 & v38) == v38) {
                v39 = (void *)v35->f0x0_64;
                if (v39 != NULL) {
                    v40 = v39 + v36 * v35->f0x8_32;
                    v41 = *(uint32_u *)(v40 + 72);
                    if (v41 != 0) {
                        v42 = (struct s_140c0bbf0_37 *)a1->f0x148_64;
                        if (__builtin_expect(!!(v42 != NULL), 0)) {
                            v43 = v42->f0xc_32;
                            if (v43 != 0x1ffff) {
                                v44 = *(ptr_u *)&g_149e407e0;
                                v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
                                if ((v45 ^ v43) <= 0x1ffff && (v46 = v44->f0x30_32, (v45 & v46) == v46) && v44->f0x0_64 != 0) goto L_b60;
                            }
                            if ((v42->f0x18_8 & 1) == 0 || v42->f0x10_32 == 0x1ffff || v42->f0x14_32 == 0x1ffff) goto L_140c0be36;
                        L_b60:
                            v47 = sub_144ed0b20(v43);
                            if (v47 == 0) goto L_b3;
                            if ((*(uint8_t *)(v47 + 532) & 1) != 0 || *(uint8_t *)(v47 + 516) != 1) goto L_b3;
                        }
                    L_140c0be36:
                        v48 = a2->f0x4_32;
                        a2->f0x4_32 = v48 + 1;
                        v49 = v2 + ((uint64_t)v48 << 4);
                        *(ptr_u *)v49 = v40;
                        *(uint32_u *)(v49 + 8) = v41;
                    }
                }
            }
        }
    }
L_b3:
    v50 = a1->f0x150_32;
    if (__builtin_expect(!!(v50 == 0x1ffff), 1)) {
        return;
    }
    v51 = *(ptr_u *)&g_147c327a8;
    v52 = v50 & 0x1ffff;
    v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
    if ((v50 ^ v53) > 0x1ffff) {
        return;
    }
    v54 = v51->f0x30_32;
    if ((v53 & v54) != v54) {
        return;
    }
    v55 = (void *)v51->f0x0_64;
    if (v55 == NULL) {
        return;
    }
    v56 = v55 + v52 * v51->f0x8_32;
    v57 = *(uint32_u *)(v56 + 72);
    if (v57 == 0) {
        return;
    }
    v58 = (struct s_140c0bbf0_39 *)a1->f0x158_64;
    if (__builtin_expect(!!(v58 != NULL), 0)) {
        v59 = v58->f0xc_32;
        if (v59 != 0x1ffff) {
            v60 = *(ptr_u *)&g_149e407e0;
            v61 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)(v59 & 0x1ffff) << 2));
            if ((v61 ^ v59) <= 0x1ffff) {
                v62 = v60->f0x30_32;
                if ((v61 & v62) == v62 && v60->f0x0_64 != 0) goto L_b66;
            }
        }
        if ((v58->f0x18_8 & 1) == 0 || v58->f0x10_32 == 0x1ffff || v58->f0x14_32 == 0x1ffff) goto L_140c0bee0;
    L_b66:
        v63 = sub_144ed0b20(v59);
        if (v63 == 0) {
            return;
        }
        if ((*(uint8_t *)(v63 + 532) & 1) != 0 || *(uint8_t *)(v63 + 516) != 1) {
            return;
        }
    }
L_140c0bee0:
    v64 = a2->f0x4_32;
    a2->f0x4_32 = v64 + 1;
    v65 = v2 + ((uint64_t)v64 << 4);
    *(ptr_u *)v65 = v56;
    *(uint32_u *)(v65 + 8) = v57;
    return;
}

void sub_140c0c100(void *a1, struct s_144fb8060_0 *a2, struct s_14534ca70_1 *a3, struct s_140c0c3f0_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140c0c650_0 *v1;
    uint32_t v2;
    struct s_140c0c3f0_16 *v3;
    uint64_t v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140c0c650_0 *)a5;
    v2 = a7;
    if ((uint8_t)sub_14534be30(a2, a3, a4, v1, a6, v2) != 0) {
        local_5c = 0;
        v3 = (struct s_140c0c3f0_16 *)sub_140c0c3f0(a2, a4, v1, v2, &local_5c);
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, local_48);
        v4 = sub_140b5e7f0(a2, local_48);
        sub_140c0c1d0(a1 + (uint64_t)(uint32_t)v4 * 40, v1, v2, v3, local_5c);
    }
    return;
}

void sub_140c0c1d0(struct s_140c0c1d0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    if (v1 > a1->f0x1c_f32) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = (uint64_t)a4;
        a1->f0x18_32 = a3;
        a1->f0x1c_f32 = v1;
    }
    return;
}

void *sub_140c0c200(struct s_140c0c200_0 *a1, struct s_140c0c310_0 *a2, float a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    float v3, v6;
    uint64_t v4;
    struct s_140c0c200_0 *v5;

    v1 = (void *)a5;
    *(float_u *)v1 = a3;
    v2 = a1->f0x140_32;
    if (v2 == 0) {
        *(uint32_u *)v1 = 0;
        return NULL;
    }
    v3 = a3;
    v4 = ((int64_t)v2 << 3) + ((int64_t)v2 << 5);
    v5 = NULL;
    do {
        if ((uint8_t)sub_140c0c2b0(a1) != 0) goto continue_b3;
        v6 = as_f32((uint32_t)sub_140c0c2d0(a1, a2, a4));
        if (v6 > v3) {
            *(float_u *)v1 = v6;
            v3 = v6;
            v5 = a1;
        }
    continue_b3:
        a1 = (void *)a1 + 40;
        v4 = v4 - 40;
    } while (v4 != 0);
    if (v5 != NULL) {
        return (void *)v5;
    }
    *(uint32_u *)v1 = 0;
    return NULL;
}

int8_t sub_140c0c2b0(struct s_140c0c2b0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x8_64 | a1->f0x0_64) != 0), 0)) {
        return 0;
    }
    return a1->f0x10_64 == 0;
}

float sub_140c0c2d0(struct s_140c0c2d0_0 *a1, struct s_140c0c310_0 *a2, uint8_t a3)
{
    float v1, v2;

    v1 = a1->f0x20_f32 + a1->f0x1c_f32;
    v2 = v1 - as_f32((uint32_t)sub_140c0c310(a2, a1->f0x18_32, a3, a1->f0x24_32));
    return v2;
}

float sub_140c0c310(struct s_140c0c310_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    float v1, v3;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v5, *v13;
    uint128_t v10, v14;

    v1 = as_f32(a1->f0x20_32);
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        v3 = v1 * a4;
        if (a3 == 0) {
            v4 = as_u32(v3);
        } else {
            v4 = as_u32(v3 * 0.5f);
        }
        return as_f32(v4);
    }
    v5 = (void *)a1->f0x40_64;
    v6 = v2 - 1;
    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v5 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (uint16_t)v15;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == a2) {
                    v18 = (v12 << 4) | v17;
                    if (v18 != -1) {
                        v1 = *(float_u *)(v5 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                    }
                    v3 = v1 * a4;
                    if (a3 == 0) {
                        v4 = as_u32(v3);
                    } else {
                        v4 = as_u32(v3 * 0.5f);
                    }
                    return as_f32(v4);
                }
                v19 = (v16 - 1) & v16;
                if (v19 == 0) break;
                v16 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    v3 = v1 * a4;
    if (a3 == 0) {
        v4 = as_u32(v3);
    } else {
        v4 = as_u32(v3 * 0.5f);
    }
    return as_f32(v4);
}

struct s_140c0c3f0_16 *sub_140c0c3f0(struct s_144fb8060_0 *a1, struct s_140c0c3f0_1 *a2, struct s_140c0c650_0 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4, *v12, *v15, *v24;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13, v26, v27, v28;
    bool v19;
    struct s_140c0c3f0_16 *v20;
    float v21, v22, v23, v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (void *)a5;
    v2 = a2->f0x50_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a2->f0x58_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v4 = (void *)a2->f0x58_64;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1936;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 120) == a4) {
                        v3 = v17 | (v11 << 4);
                        goto break_b6;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b6:
    v19 = v3 != -1;
    v20 = (struct s_140c0c3f0_16 *)(v19 ? (v19 ? (uint64_t)(v3 & 0xf) * 120 + ((uint64_t)(v3 >> 4) * 1936 + (uint64_t)v4) + 16 : 0) + 8 : (uint64_t)a2 + 96);
    v21 = v20->f0x0_f32;
    *(float_u *)v1 = v21;
    *(float_u *)v1 = v21 + as_f32((uint32_t)sub_140c0c630(a3));
    v22 = 0.017453292f * v20->f0x8_f32;
    v23 = 0.017453292f * v20->f0x4_f32;
    v24 = (void *)a3 + 112;
    local_68 = *(uint128_t *)v24;
    sub_144dc3790(&local_68, local_58);
    if ((uint8_t)sub_144fb7ac0(a1, local_58, v23, v22) == 0) {
        *(float_u *)v1 = *(float_u *)v1 * v20->f0x10_f32;
    }
    local_78 = *(uint128_t *)v24;
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v25 = v20->f0xc_f32;
    if (v25 > 0.0f) {
        v26 = v_fsub32x4(local_98, local_a8);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= v25 * v25), 0)) {
            *(float_u *)v1 = *(float_u *)v1 * v20->f0x14_f32;
        }
    }
    return v20;
}

float sub_140c0c630(struct s_140c0c650_0 *a1)
{
    uint64_t v1;

    v1 = sub_140c0c650(a1);
    return sub_140c0c6b0((uint32_t)v1);
}

int32_t sub_140c0c650(struct s_140c0c650_0 *a1)
{
    uint128_t local_28;
    uint8_t local_18[16];

    if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
        return sub_140376c20(a1->f0xf8_16, 0, 0x7fff, 0x974c5ba3);
    }
    local_28 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_28, local_18);
    return sub_140c0db90(local_18);
}

float sub_140c0c6b0(uint64_t a1)
{
    int32_t v1;
    float v2, v3;

    v1 = a1 + (uint32_t)a1 / 3 * 0xfffffffd + 2;
    v2 = ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 + (float)(int32_t)((uint32_t)a1 % 1000 * v1)) * 0.006283186f / (float)v1;
    v3 = as_f32((uint32_t)as_u128(sinf(v2))) * 1.5f;
    return v3;
}

void sub_140c0c720(void *a1, struct s_140c0d220_0 *a2, struct s_140c0d220_1 *a3, struct s_140c0d220_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140c0d220_3 *v1;
    uint32_t v2;
    struct s_140c0d8b0_16 *v3;
    uint64_t v4;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_140c0d220_3 *)a5;
    v2 = a7;
    if (__builtin_expect(!!((uint8_t)sub_140c0c7f0(a2, a3, a4, v1, a6, v2) != 0), 0)) {
        local_4c = 0;
        v3 = (struct s_140c0d8b0_16 *)sub_140c0d8b0(a2, a4, v1, v2, &local_4c);
        sub_144fa06a0(v1, local_48);
        v4 = sub_140b5e7f0(a2, local_48);
        sub_140c0ca70(a1 + (uint64_t)(uint32_t)v4 * 40, v1, v2, v3, local_4c);
    }
    return;
}

int8_t sub_140c0c7f0(struct s_140c0d220_0 *a1, struct s_140c0d220_1 *a2, struct s_140c0d220_2 *a3, struct s_140c0d220_3 *a4, uint32_t a5, uint32_t a6)
{
    bool v1;

    v1 = (uint32_t)sub_140c0d220(a1, a2, a3, a4, a5, a6) == 0;
    return v1;
}

struct s_140c0c820_0 *sub_140c0c820(struct s_140c0c820_0 *a1, struct s_140c0c820_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    int32_t v16, v20;
    uint64_t v17, v18;
    uint32_t v19;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    sub_14062fcb0(a1);
    v1 = (void *)a1 + 40;
    sub_14062fcb0(v1);
    v2 = (void *)a1 + 80;
    sub_14062fcb0(v2);
    v3 = (void *)a1 + 120;
    sub_14062fcb0(v3);
    v4 = (void *)a1 + 160;
    sub_14062fcb0(v4);
    v5 = (void *)a1 + 200;
    sub_14062fcb0(v5);
    v6 = (void *)a1 + 240;
    sub_14062fcb0(v6);
    v7 = (void *)a1 + 280;
    local_50 = (uint64_t)v7;
    sub_14062fcb0(v7);
    a1->f0x140_32 = 8;
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(0,   &v8);
    sub_140513990(a1, v8);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(1,   &v9);
    sub_140513990(v1, v9);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(2,   &v10);
    sub_140513990(v2, v10);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(3,   &v11);
    sub_140513990(v3, v11);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(4,   &v12);
    sub_140513990(v4, v12);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(5,   &v13);
    sub_140513990(v5, v13);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(6,   &v14);
    sub_140513990(v6, v14);
    ((void (*)(FD_ANYARGS))sub_140c0c9c0)(7,   &v15);
    sub_140513990(v7, v15);
    v16 = a2->f0x28_32;
    if (__builtin_expect(!!(v16 >= 1), 0)) {
        v17 = (uint32_t)-v16;
        v18 = 1;
        for (;;) {
            v19 = a2->f0x24_32;
            v20 = (uint32_t)v18 + v19;
            sub_140c0c9d0(a1, *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)(v20 - ((v20 > -1 ? (uint32_t)v20 : (uint32_t)(v18 + v19 + 3)) & 0xfffffffc)) << 3)));
            if ((uint32_t)(v17 + v18 + 1) != 1) {
                v18 = (uint32_t)v18 + 1;
            } else {
                break;
            }
        }
    }
    return a1;
}

void sub_140c0c9c0(uint64_t a1)
{
    return;
}

void sub_140c0c9d0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = (uint32_t)a2 != 0 ? (uint32_t)a2 - 1 : 7;
    v2 = (uint32_t)a2 != 7 ? (uint32_t)(a2 + 1) : 0;
    sub_140c0ca50(a1 + (uint64_t)(uint32_t)a2 * 40);
    sub_140c0ca30(a1 + v1 * 40);
    sub_140c0ca30(a1 + v2 * 40); return;
}

void sub_140c0ca30(struct s_140c0ca30_0 *a1)
{
    a1->f0x24_f32 = a1->f0x24_f32 + 0.5f;
    return;
}

void sub_140c0ca50(struct s_140c0ca50_0 *a1)
{
    a1->f0x24_f32 = a1->f0x24_f32 + 1.0f;
    return;
}

void sub_140c0ca70(struct s_140c0ca70_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    if (v1 > a1->f0x1c_f32) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a4;
        a1->f0x18_32 = a3;
        a1->f0x1c_f32 = v1;
    }
    return;
}

int32_t sub_140c0caa0(struct s_140c0caa0_0 *a1, struct s_140c0caa0_1 *a2)
{
    uint32_t v1, v3, v6, v8, v22;
    struct s_140c0caa0_32 *v2;
    struct s_140c0caa0_33 *v4;
    struct s_140c0caa0_34 *v5;
    struct s_1452fbe00_1 *v7;
    void *v9;
    uint64_t v10;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v20, v23, v26;
    float v14, v19, v24, v25, v27, v28;
    struct s_140c0caa0_35 *v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140c0caa0_32 *)a1->f0x4c8_64;
        if (v2 == NULL) {
            return 2;
        }
        v3 = a1->f0x5b0_32;
        if (v3 >= v2->f0x10_16) {
            return 2;
        }
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3));
        if (v4 == NULL || (v4->f0x9_8 & 0x40) == 0) {
            return 2;
        }
        v5 = (struct s_140c0caa0_34 *)a1->f0x10_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v1 = 3;
        } else {
            v6 = v5->f0x9c_32;
            v7 = (struct s_1452fbe00_1 *)sub_144f3f020(v6);
            if (v7 == NULL) {
                v8 = v6;
            } else {
                v9 = (void *)sub_144fa4640(a2->f0x28_32);
                if (v9 == NULL) {
                    v8 = v6;
                } else {
                    if (__builtin_expect(!!(*(uint64_u *)sub_1452fb970(v7, v9) != 0), 0)) {
                        return 0;
                    }
                    v8 = v5->f0x9c_32;
                }
            }
            v10 = sub_144d9f7c0(v8);
            if (v10 == 0) {
                v1 = 4;
            } else {
                v11 = v4->f0x98_64;
                sub_144fa06a0(a2, &local_88);
                local_a8 = *(uint128_t *)((void *)v5 + 112);
                sub_144dc3790(&local_a8, &local_98);
                v13 = local_98;
                v12 = local_88;
                v14 = v4->f0xa0_f32;
                v15 = v_fsub32x4(v13, v12);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                    v11 = v4->f0xa4_64;
                }
                v18 = v_fsub32x4(v12, v13);
                v19 = 0.017453292f * as_f32((uint32_t)v11);
                v20 = atan2f(v15, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                v21 = (struct s_140c0caa0_35 *)sub_144ecfea0(v10);
                local_b8 = *(uint128_t *)v21;
                v22 = v21->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v22, 1,   &v23);
                v24 = as_f32((uint32_t)v20) - as_f32((uint32_t)v23);
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v26 = fmodf(v25 + v24, 6.2831855f);
                v27 = as_f32((uint32_t)v26) - v25;
                v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
                v1 = !(v19 > v28) ? (uint32_t)((uint64_t)(v28 > 0.017453292f * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * 5) : 5;
            }
        }
    }
    return v1;
}

void *sub_140c0cd10(struct s_144fb8060_0 *a1, struct s_140c0c310_0 *a2, struct s_14534ca70_1 *a3, struct s_140c0c3f0_1 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_140c0c650_0 *v1;
    void *v2;
    uint8_t v3;
    struct s_140c0d180_0 *v4;
    struct s_140c0c3f0_16 *v5;
    uint64_t v6;
    uint128_t v7;
    float v8;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_140c0c650_0 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_14534be30(a1, a3, a4, v1, 0xbf800000, 178) != 0), 0)) {
        v2 = (void *)a8;
        v3 = a7;
        v4 = (struct s_140c0d180_0 *)a6;
        v5 = (struct s_140c0c3f0_16 *)sub_140c0c3f0(a1, a4, v1, 178, v2);
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, local_58);
        v6 = sub_140b5e7f0(a1, local_58);
        ((void (*)(FD_ANYARGS))sub_140c0c9c0)((uint32_t)v6,   &v7);
        v8 = as_f32((uint32_t)v7) + *(float_u *)v2;
        *(float_u *)v2 = v8;
        *(float_u *)v2 = v8 - as_f32((uint32_t)sub_140c0c310(a2, 178, v3, sub_140c0d180(v4, (uint32_t)v6)));
    } else {
        v5 = NULL;
    }
    return (void *)v5;
}

void sub_140c0ce10(struct s_140c0ce10_0 *a1, struct s_140c0ce10_1 *a2, struct s_140c0ce10_2 *a3, float a4, uint8_t a5, uint32_t a6)
{
    float v1, v3, v6;
    uint64_t v2, v7, v14;
    uint8_t v4;
    void *v5, *v13;
    uint32_t v8, v9, v10, v15;
    int32_t v11, v12;
    uint64_t local_4c0;
    uint8_t local_4b8[16];
    uint8_t local_4a8[24];
    uint8_t local_468[21];
    uint8_t local_450[124];
    uint8_t local_2e0[24];
    uint32_t local_2c8;
    uint8_t local_140[216];

    v1 = a3->f0x54_f32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = as_f32(a6);
    v4 = a5;
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = (a3->f0x58_f32 - v1) * 3.051851e-5f;
    v7 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v8 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_146df5b88 = v7;
    v9 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v1) * 1000.0f);
    a1->f0x1844_32 = v8 + v9;
    sub_1452a2590(local_468);
    v10 = a3->f0x5c_32;
    local_4c0 = (uint64_t)v5;
    sub_140c0d070(&local_2c8, v5, v10);
    *(uint128_t *)local_468 = *(uint128_t *)a2;
    *(uint32_u *)&local_450[120] = local_2c8;
    *(uint64_u *)&local_468[13] = a2->f0xd_64;
    sub_1453c60b0(local_450, (void *)a2 + 24);
    *(uint64_u *)&local_450[24] = a2->f0x30_64;
    sub_1452a2ef0(local_4a8);
    *(uint32_u *)&local_4a8[8] = v9;
    sub_140ba5d10(local_4a8, (void *)a3 + 24);
    if (__builtin_expect(!!(v3 > 0.0f), 0)) {
        if (*(float_u *)&local_4a8[20] > v3) {
            *(float_u *)&local_4a8[20] = f32_min_x86(3.1415927f, v3);
        }
    }
    v11 = a3->f0x60_32;
    v12 = a1->f0x18a4_32;
    sub_140ba5e90(&local_2c8, 0, (uint32_t)(v4 == 0 ? (v11 > v12 ? v11 : v12) : 29), local_4a8, local_468, 0, v4);
    sub_1452a2f40(a1, (void *)a1 + 6144, &local_2c8);
    a1->f0x19d6_8 = a1->f0x19d6_8 & 0xfe;
    a1->f0x1840_32 = as_u32(a4);
    v13 = (void *)a1 + 6152;
    sub_144fa06a0(a2, local_4b8);
    v14 = sub_140b5e7f0(local_4c0, local_4b8);
    sub_140b5e290(v13, (uint32_t)v14);
    v15 = a1->f0x184c_32;
    if (v15 != -1) {
        a1->f0x184c_32 = ((v4 | a3->f0x64_8) & 1) != 0 ? 0 : v15 - 1;
    }
    sub_1452a2430(local_140);
    sub_1452a2430(local_2e0);
    return;
}

void sub_140c0d070(void *a1, struct s_140c0d070_1 *a2, uint32_t a3)
{
    struct s_140c0d070_32 *v1;
    struct s_140c0d070_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v4, *v12;
    uint128_t v9, v13;

    v1 = (struct s_140c0d070_32 *)sub_144f99170(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_140c0d070_33 *)sub_14062d490(a2);
    } else {
        v2 = (struct s_140c0d070_33 *)v1->f0x1868_64;
    }
    if (v2 == NULL) {
        sub_142d72000(a1, a3); return;
    }
    v3 = v2->f0x28_32;
    if (v3 == 0) {
        sub_142d72000(a1, a3); return;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = v3 - 1;
    v6 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v4 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a3) goto continue_140c0d126;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    sub_142d72000(a1, a3); return;
                }
                *(uint32_u *)a1 = *(uint32_u *)(v4 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                return;
            continue_140c0d126:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_142d72000(a1, a3); return;
}

float sub_140c0d180(struct s_140c0d180_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v8;
    uint64_t v4;
    float v7;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v4 = a1->f0x24_32 + 1;
        v3 = a2 + 1;
        v2 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 3)) & 0xfffffffc)) << 3));
            if (v6 != (uint32_t)a2) {
                v7 = as_f32(v2) + 0.5f;
                v8 = (uint32_t)a2 == 0 ? 7 : (uint32_t)a2 - 1;
                if (v6 == ((uint32_t)a2 == 7 ? 0 : v3)) {
                    v2 = as_u32(v7);
                }
                if (v6 != v8) {
                    v7 = as_f32(v2);
                }
                v2 = as_u32(v7);
            } else {
                v2 = as_u32(as_f32(v2) + 1.0f);
            }
            v4 = (uint32_t)v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return as_f32(v2);
}

int32_t sub_140c0d220(struct s_140c0d220_0 *a1, struct s_140c0d220_1 *a2, struct s_140c0d220_2 *a3, struct s_140c0d220_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v2, v3, v4, v7, v8, v10, v11, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v38, v64,
        v65;
    uint64_t v5, v28, v39, v61;
    struct s_140c0d220_32 *v6;
    void *v9, *v12, *v20, *v23, *v40, *v62;
    uint128_t v17, v21, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59;
    bool v27;
    struct s_14062e4a0_0 *v37;
    struct s_140c0d220_33 *v60;
    struct s_140c0d220_34 *v63;
    uint8_t v66;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = as_f32(a5);
    v2 = a6;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(a4) == 0), 0)) {
        v3 = 2;
    } else {
        v4 = a4->f0x28_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                    v9 = (void *)v6->f0x0_64;
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        return sub_14534ca70(a1, a2, a3, v9 + (uint32_t)v5 * v6->f0x8_32, a5, a6);
                    }
                }
            }
        }
        if (__builtin_expect(!!((*(uint32_u *)((void *)a3 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1), 0)) {
            v3 = 12;
        } else {
            v10 = a3->f0x50_32;
            if (v10 == 0) {
                v11 = 0xffffffff;
                v12 = (void *)a3->f0x58_64;
            } else {
                v13 = v10 - 1;
                v14 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v12 = (void *)a3->f0x58_64;
                v16 = (v15 >> 16) ^ v15;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                for (;;) {
                    v19 = v18 & v13;
                    v20 = v12 + (uint64_t)v19 * 1936;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = v20 + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v23 + (uint64_t)v25 * 120) == v2) {
                                v11 = v25 | (v19 << 4);
                                goto break_b13;
                            }
                            v26 = (v24 - 1) & v24;
                            v24 = v26;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v11 = 0xffffffff;
                        break;
                    }
                    v18 = v19 + 1;
                }
            }
        break_b13:
            v27 = v11 != -1;
            v28 = v27 ? (v27 ? (uint64_t)(v11 & 0xf) * 120 + ((uint64_t)(v11 >> 4) * 1936 + (uint64_t)v12) + 16 : 0) + 8 : (uint64_t)a3 + 96;
            v29 = *(float_u *)(v28 + 32);
            v30 = v29 * 0.017453292f;
            if (__builtin_expect(!!(0.0f >= v1 || v1 > v30), 1)) {
                if (v29 > 0.0f) {
                    sub_144fa06a0(a4, local_a8);
                    if ((uint8_t)sub_144fb7b80(a1, local_a8, v30) == 0) {
                        return 6;
                    }
                }
            } else {
                sub_144fa06a0(a4, local_b8);
                if ((uint8_t)sub_144fb7b80(a1, local_b8, v1) == 0) {
                    return 7;
                }
            }
            v31 = *(float_u *)(v28 + 40);
            if (90.0f > v31) {
                v32 = v31 * 0.017453292f;
                sub_144fa06a0(a4, local_c8);
                if ((uint8_t)sub_144fb7b20(a1, local_c8, v32) == 0) {
                    return 8;
                }
            }
            v33 = *(float_u *)(v28 + 36);
            if (v33 > 0.0f) {
                v34 = v33 * 0.017453292f;
                sub_144fa06a0(a4, local_d8);
                if (__builtin_expect(!!((uint8_t)sub_144fb7b80(a1, local_d8, v34) == 0), 0)) {
                    return 9;
                }
            }
            v35 = *(float_u *)(v28 + 44);
            if (__builtin_expect(!!(90.0f > v35), 0)) {
                v36 = v35 * 0.017453292f;
                sub_144fa06a0(a4, local_e8);
                if (__builtin_expect(!!((uint8_t)sub_144fb7b20(a1, local_e8, v36) == 0), 1)) {
                    return 10;
                }
            }
            v37 = (struct s_14062e4a0_0 *)sub_144f013e0(a1->f0x9c_32);
            if (v37 != NULL) {
                v38 = (uint32_t)sub_14062e4a0(v37, &local_148);
                if (__builtin_expect(!!(v38 != 0), 0)) {
                    v39 = 0;
                    for (;;) {
                        v40 = *(ptr_u *)(local_178 + (v39 << 3) + 48);
                        if (v40 != NULL) {
                            sub_144fa06a0(a4, &local_158);
                            local_128 = *(uint128_t *)((void *)a1 + 112);
                            sub_144dc3790(&local_128, &local_108);
                            v41 = local_158;
                            v42 = local_108;
                            v43 = v_fsub32x4(v42, v41);
                            local_138 = *(uint128_t *)(v40 + 112);
                            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            sub_144dc3790(&local_138, &local_118);
                            v46 = local_118;
                            v47 = v_fsub32x4(v42, v46);
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v50 = v_fsub32x4(v41, v42);
                                v51 = v_fsub32x4(v46, v42);
                                v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57) & v_fmul32x4(rsqrtps(v57), v51), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54) & v_fmul32x4(rsqrtps(v54), v50)), 0, 0, 1, 2, 7);
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > a2->f0xc_f32) {
                                    return 14;
                                }
                            }
                        }
                        v39 = v39 + 1;
                        if (v38 == v39) break;
                    }
                }
            }
            sub_144fa06a0(a4, &local_158);
            v60 = (struct s_140c0d220_33 *)sub_144f20050(a1->f0x9c_32);
            if (v60 == NULL) {
                return 22;
            }
            v61 = sub_140c0d880(v60->f0x1f8_32, v60->f0x10a0_8);
            v62 = (void *)(v60->f0x8_64 & 0xfffffffffffffff0);
            local_f8 = local_158;
            v63 = (struct s_140c0d220_34 *)sub_141375150(v62, &local_f8, v61, 0);
            if (v63 == NULL) {
                v64 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                if (v64 > 255) {
                    v65 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                } else {
                    local_148 = local_158;
                    sub_1413750e0(g_14a952bd0 + ((uint64_t)v64 << 5), v62, &local_148, v61);
                }
            } else {
                v66 = v63->f0x104_8;
                if (((v66 == 2) | (v63->f0xfc_32 != 0)) == 0) {
                    v63->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                }
                if (__builtin_expect(!!(v66 == 1), 1)) {
                    return 0;
                }
            }
            v3 = 22;
        }
    }
    return v3;
}

uint64_t sub_140c0d880(uint32_t a1, uint8_t a2)
{
    return sub_140c0d8a0(a1, a2) | 0x100000400;
}

uint64_t sub_140c0d8a0(uint32_t a1, uint8_t a2)
{
    return sub_14037ccc0(a1, a2);
}

struct s_140c0d8b0_16 *sub_140c0d8b0(struct s_144fb8060_0 *a1, struct s_140c0d8b0_1 *a2, struct s_140c0daf0_0 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v4, *v12, *v15;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13, v21, v25, v26, v27;
    bool v19;
    struct s_140c0d8b0_16 *v20;
    float v22, v23, v24;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (void *)a5;
    v2 = a2->f0x50_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a2->f0x58_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v4 = (void *)a2->f0x58_64;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1936;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 120) == a4) {
                        v3 = v17 | (v11 << 4);
                        goto break_b6;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b6:
    v19 = v3 != -1;
    v20 = (struct s_140c0d8b0_16 *)(v19 ? (v19 ? (uint64_t)(v3 & 0xf) * 120 + ((uint64_t)(v3 >> 4) * 1936 + (uint64_t)v4) + 16 : 0) + 8 : (uint64_t)a2 + 96);
    *(uint32_u *)v1 = v20->f0x0_32;
    v21 = sub_140c0dad0(a3);
    *(float_u *)v1 = as_f32((uint32_t)v21) + *(float_u *)v1;
    v22 = 0.017453292f * v20->f0x8_f32;
    v23 = 0.017453292f * v20->f0x4_f32;
    sub_144fa06a0(a3, local_58);
    if (__builtin_expect(!!((uint8_t)sub_144fb7ac0(a1, local_58, v23, v22) == 0), 0)) {
        *(float_u *)v1 = *(float_u *)v1 * v20->f0x10_f32;
    }
    sub_144fa06a0(a3, &local_78);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_88);
    v24 = v20->f0xc_f32;
    if (v24 > 0.0f) {
        v25 = v_fsub32x4(local_78, local_88);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) >= v24 * v24), 0)) {
            *(float_u *)v1 = *(float_u *)v1 * v20->f0x14_f32;
        }
    }
    return v20;
}

float sub_140c0dad0(struct s_140c0daf0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140c0daf0(a1);
    return sub_140c0c6b0((uint32_t)v1);
}

int32_t sub_140c0daf0(struct s_140c0daf0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140c0daf0_32 *v3;
    void *v6;
    uint8_t local_18[16];

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22), 0)) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        return sub_140c0c650(v6 + (uint32_t)v2 * v3->f0x8_32);
                    }
                }
            }
        }
    }
    sub_144fa06a0(a1, local_18);
    return sub_140c0db90(local_18);
}

int32_t sub_140c0db90(void *a1)
{
    return sub_144f2a060(a1, 12, 0);
}
