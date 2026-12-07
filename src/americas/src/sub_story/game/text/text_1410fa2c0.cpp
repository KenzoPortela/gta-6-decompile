#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/animation/animation_1408c6c60.h"
#include "americas/src/sub_story/game/system/system_1408c6c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/system/system_141f7ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff20a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/script/script_14573c3d0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"

int32_t sub_1410fa2c0(struct class_1463c04f0 *a1)
{
    struct s_14573c3b0_0 *v1;
    uint32_t v2;
    struct s_1410fa3a0_2 *v3;
    uint8_t v4, v6;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_1410faa50(a1) != 0), 0)) {
        v1 = (struct s_14573c3b0_0 *)a1->f0x18_64;
        if (v1 == NULL) {
            v2 = 1;
        } else {
            sub_14573c3b0(v1, 31);
            v2 = 1;
        }
    } else {
        v3 = (struct s_1410fa3a0_2 *)sub_1410faa20(((void *)(a1->f0x270_64)));
        if (v3 == NULL) {
            v2 = 1;
        } else {
            if ((uint8_t)sub_1410fa3c0(a1) != 0) {
                return 0;
            }
            v4 = a1->f0x100_16;
            if ((uint8_t)sub_1410fa3a0(v4, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2d0_8, v3) != 0) {
                v5 = 4;
            } else {
                if ((v4 & 0x40) == 0) {
                    sub_1410fa680(a1, 0);
                    v6 = a1->f0x2d0_8;
                    if (__builtin_expect(!!((v6 & 2) != 0), 0)) {
                        sub_14573c3d0(a1);
                        return 0;
                    }
                    if ((v6 & 4) != 0) {
                        sub_141303c80(((struct s_140a60400_0 *)(a1)), 0);
                        v2 = 0;
                    } else {
                        v2 = 0;
                    }
                    return v2;
                }
                v5 = 5;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1410fa3a0(uint8_t a1, uint64_t a2, struct s_1410fa3a0_2 *a3)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a3->f0x3b_8 & 0x40) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        if ((a1 & 0x40) != 0) {
            return v1;
        }
    }
    return (a2 & 0xffffffffffffff00) | (((uint8_t)a2 & 0x40) >> 6);
}

int32_t sub_1410fa3c0(struct class_1463c04f0 *a1)
{
    uint64_t r14;
    struct s_1410fa3c0_32 *v1;
    struct s_1410fa3c0_33 *v2, *v18;
    uint32_t v3, v20, v24, v25;
    struct s_1410fa3c0_34 *v4;
    uint64_t v5, v6, v7, v9, v12, v19, v21, v22;
    bool v8;
    struct s_1410fa3c0_35 *v10;
    struct s_1410fa3c0_36 *v11;
    struct s_1410fa3c0_37 *v13;
    struct s_1410fa3c0_38 *v14;
    struct s_1410fa3c0_39 *v15;
    struct s_1410fa3c0_40 *v16;
    struct class_1463b0070 *v17;
    struct s_1410fa3c0_41 *v23;
    uint32_t local_34;

    v1 = (struct s_1410fa3c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1410fa3c0_33 *)a1->f0x270_64;
    v3 = v2->f0x64_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1410fa3c0_34 *)sub_1407e9040(a1->f0x298_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v1->f0x530_64;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v8 = (v2->f0x38_32 >> 24) & 1;
        *(uint64_u *)&g_146df5b88 = v7;
        if (__builtin_expect(!!(v8), 1)) {
            if (__builtin_expect(!!(!((v6 >> 39) & 1)), 1)) {
                return 0;
            }
            if (f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 9.155553e-5f, 3.0f) > a1->f0xd4_f32) {
                return 0;
            }
            r14 = 0;
        }
        v9 = ((uint64_t)(sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16)));
        v10 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
        sub_1410fadd0(((struct s_1400262f0_0 *)(v10->f0x2c8_64)), v10->f0x2d0_16, &local_34, v3, a1->f0x10_64, v9, 0);
        v11 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v12 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0xb8_64)), v11->f0xc0_16, local_34)));
        if (v12 == 0) {
            return 0;
        }
        v13 = (struct s_1410fa3c0_37 *)a1->f0x10_64;
        v14 = (struct s_1410fa3c0_38 *)sub_144da10f0(v13->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_1410fa3c0_39 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 13);
            if (v15 == NULL) {
                v15 = (struct s_1410fa3c0_39 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x658_64)), 13);
                if (v15 == NULL) goto L_1410fa5ba;
            }
            v16 = (struct s_1410fa3c0_40 *)sub_141778ed0(v15->f0x158_64, v15->f0x3a4_32);
            if (v16 != NULL && v16->f0x2238_64 == v12) goto L_b16;
        }
    L_1410fa5ba:
        v16 = (struct s_1410fa3c0_40 *)sub_1457698c0(0, v13, 0, 1);
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            return 0;
        }
        sub_14194ab90(v16, v12);
        v17 = (struct class_1463b0070 *)sub_14130ca10();
        if (v17 == NULL) {
            return 0;
        }
        ((struct class_1463b0070 *)(v17))->ctor(8, v16);
        v18 = (struct s_1410fa3c0_33 *)a1->f0x270_64;
        if (v18 != NULL) {
            v20 = v18->f0x38_32 & 0x1000000;
            v19 = v1->f0x530_64;
            if (((v19 & 0x8000000000) != 0) ^ (v20 == 0)) {
                r14 = ((uint64_t)v20 << 15) ^ 0x8000000000;
                v21 = v19 & 0xffffff7fffffffff;
                v1->f0x530_64 = v21 | r14;
            } else {
                r14 = 0x8000000000;
            }
        } else {
            v22 = v1->f0x530_64;
            if ((v22 & 0x8000000000) == 0) {
                r14 = 0x8000000000;
                v1->f0x530_64 = v22 | r14;
            } else {
                r14 = 0x8000000000;
            }
        }
        sub_1458fc220(v16, ((struct class_1463ca1c0 *)(v17)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
    L_b16:
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v24 = (uint32_t)(((uint64_t)v16 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        a1->f0x298_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        return (r14 & 0xffffffffffffff00) | 1;
    }
    if ((v4->f0x1c_8 & 8) == 0) {
        v25 = (uint32_t)sub_14159fa10(((struct class_1463b5c60 *)(v4)));
        return (r14 & 0xffffffffffffff00) | ((v25 == 3) | (v25 == 0));
    }
    return 0;
}

void sub_1410fa680(struct class_1463c04f0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint8_t v1, v17, v20, v21;
    struct s_1410fa680_34 *v2, *v9;
    uint32_t v3, v16, v18, v19;
    struct s_1410fa680_33 *v4;
    uint64_t v5, v7, v8, v10;
    uint16_t v6;
    int32_t v11;
    struct s_1410fa680_35 *v12;
    void *v13;
    struct s_14501bc50_0 *v14;
    struct s_144db8640_0 *v15;
    uint8_t local_155;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = a1->f0x2d0_8 & 2;
    local_155 = a2;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x2d1_8 & 8) != 0), 0)) {
        v2 = (struct s_1410fa680_34 *)a1->f0x288_64;
        if (v2 != NULL) {
            if (v2->f0x18_64 != 0) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, ((void *)(a1->f0x10_64)));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x288_64 + 24))), ((struct s_1400704c0_1 *)(local_148))) == 0) goto L_b26;
                if ((a1->f0x2d1_8 & 8) == 0) goto L_b2;
            }
        }
        v3 = a1->f0x2d4_32;
        if (v3 == 0) goto L_b2;
        if ((uint8_t)sub_144db7770(v3) == 0) {
            return;
        }
    L_b26:
        a1->f0x2d0_8 = a1->f0x2d0_8 | 4;
        a1->f0x2d4_32 = 0;
        return;
    }
L_b2:
    v4 = (struct s_1410fa680_33 *)sub_1410fa980(((void *)(a1->f0x270_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(sub_144fbd310(1)));
    v6 = v4->f0x18_16;
    local_150 = v5;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (struct s_1410fa680_34 *)(v4->f0x10_64 + v7);
        if (v9->f0x18_64 != 0) {
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, ((void *)(a1->f0x10_64)));
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(((struct class_146600350 *)(v9->f0x18_64)), ((struct s_1400704c0_1 *)(local_148))) == 0), 1)) {
                rbx = (uint64_t)local_148;
                goto continue_b13;
            }
            rbx = (uint64_t)local_148;
        }
        if (__builtin_expect(!!(local_155 != 0), 0)) {
            rbx = (rbx & 0xffffffffffffff00) | (*(uint8_t *)(((char *)((void *)v9)) + 16) >> 1);
        } else {
            rbx = 0;
        }
        v10 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            v11 = *(uint32_u *)(((char *)((void *)v9)) + 8);
            if (v11 == 0) {
                v10 = v11;
            } else {
                v12 = (struct s_1410fa680_35 *)local_150;
                v13 = ((char *)((void *)v12)) + ((int64_t)v11 << 2);
                sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, local_148, *(uint16_u *)(((char *)(v13)) + 0x2a50), *(uint8_t *)(((char *)(v13)) + 0x2a52));
                v14 = ((struct s_140250010_38 *)(*(ptr_u *)local_148));
                local_154 = *(uint32_u *)&g_14a9b3f50;
                v15 = (struct s_144db8640_0 *)sub_14501bc50(v14);
                v10 = sub_1452d2920(v15, 0, 0.5f, local_154);
                if ((uint8_t)v10 != 0) {
                    v16 = 1;
                } else {
                    v16 = (uint8_t)rbx;
                }
                rbx = v16;
            }
        }
        v17 = a1->f0x2d1_8;
        v18 = (v10 & 0xffffffffffffff00) | v17;
        if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
            v19 = *(uint32_u *)(((char *)((void *)v9)) + 12);
            if (v19 != 0 && a1->f0x290_32 == v19) {
                v18 = ((uint64_t)v18 & 0xffffffffffffff00) | (v17 & 0xfb);
                v20 = v17 >> 1;
                v21 = v20 & 2;
                break;
            }
        }
        if (((uint8_t)rbx & 1) != 0) {
            v21 = 0;
            break;
        }
    continue_b13:
        v8 = v8 + 1;
        if (v8 >= v4->f0x18_16) {
            return;
        }
        v7 = v7 + 32;
    }
    a1->f0x2d0_8 = a1->f0x2d0_8 | 2;
    a1->f0x288_64 = (uint64_t)v9;
    a1->f0x2d1_8 = ((uint8_t)v18 & 0xfd) | v21;
    return;
}

void *sub_1410fa980(void *a1, struct s_1410fa980_1 *a2)
{
    struct s_1410fa980_32 *v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v4, v5, v12;
    uint16_t v6;
    void *v7, *v11;

    v1 = (struct s_1410fa980_32 *)sub_1410faa20(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144da28f0(a2->f0x9c_32);
    v3 = v1->f0x274_32;
    v4 = v1->f0x270_32;
    v5 = (uint8_t)v2 == 0 ? v4 : (v3 == 0 ? v4 : v3);
    v6 = *(uint16_u *)&g_14ab72f08;
    if (v6 == 0) {
        return NULL;
    }
    v7 = *(ptr_u *)&g_14ab72f00;
    v8 = v6;
    v9 = (uint64_t)v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + v10 * 40);
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v5 ? v10 : ~v10 + v8;
        v9 = v12 < v5 ? (uint64_t)v11 + 40 : v9;
    } while ((int64_t)v8 > 0);
    if (__builtin_expect(!!(v9 != (uint64_t)v7 + (uint64_t)v6 * 40 && *(uint32_u *)v9 == v5), 0)) {
        return (void *)(v9 + 8);
    }
    return NULL;
}

void *sub_1410faa20(void *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x77b14c55)   != 0 ? a1 : NULL;
    }
    return v1;
}

int8_t sub_1410faa50(struct class_1463c04f0 *a1)
{
    struct s_1410faa50_32 *v1;
    struct s_1410faa50_33 *v2;
    uint64_t v3, v4, v6, v15, v19, v27, v31, v35;
    uint8_t v5;
    struct s_1410faa50_36 *v7;
    uint32_t v8, v12, v14, v16, v18, v20, v21, v23, v29, v30;
    struct s_1410faa50_34 *v9;
    struct s_1410faa50_35 *v10;
    bool v11;
    int32_t v13, v17, v28;
    struct s_1410faa50_37 *v22;
    struct s_1410faa50_38 *v24;
    struct s_1410faa50_39 *v25;
    struct s_1410faa50_40 *v26;
    int64_t v32;
    float v33, v34;
    uint8_t local_39;

    if ((uint8_t)sub_141ff20a0(a1) != 0) {
        a1->f0x108_32 = 0xffffffff;
        return 0;
    }
    if (!(a1->f0xd4_f32 > 0.0f)) {
        a1->f0x108_32 = 0xffffffff;
        return 0;
    }
    v1 = (struct s_1410faa50_32 *)a1->f0x10_64;
    local_39 = 0;
    v2 = (struct s_1410faa50_33 *)a1->f0x18_64;
    v3 = sub_140a604c0(v2, a1->f0x104_32);
    v4 = sub_141f7ca20(v1, &local_39, (uint32_t)v3);
    if (v1 == NULL) {
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            v5 = 0;
            goto L_b20;
        }
        if (local_39 == 0) {
            v5 = 0;
            goto L_b20;
        }
        v6 = ((uint64_t)(sub_140a6c470(0)));
        v7 = NULL;
        v5 = 0;
    } else {
        v8 = v1->f0x9c_32;
        v9 = (struct s_1410faa50_34 *)sub_144d9f7c0(v8);
        if (v9 == NULL) {
            v5 = 0;
        } else {
            v10 = (struct s_1410faa50_35 *)v9->f0x6e68_64;
            if (v10 == NULL) {
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_140315760(v10->f0x44_32, ((void *)(v10->f0x48_64)), local_39 != 0 ? (uint32_t)0x3cbbc60f : 0x8c788a3);
            }
        }
        v7 = (struct s_1410faa50_36 *)sub_144da10f0(v8);
        if ((uint8_t)v4 == 0) goto L_b20;
        if (v5 == 0 && local_39 == 0) {
            v5 = 0;
            goto L_b20;
        }
        if ((uint8_t)sub_1408c6c90(v1->f0x30_8, v8) != 0) {
            a1->f0x108_32 = 0xffffffff;
            return 0;
        }
        v6 = ((uint64_t)(sub_140a6c470(v1)));
    }
    if (v6 != 0) {
        a1->f0x108_32 = 0xffffffff;
        return 0;
    }
    v11 = v2 == NULL;
    if (!v11) {
        if ((uint8_t)sub_1408c6c60(((struct s_1400016d0_33 *)(v2->f0x10_64))) != 0 || (int32_t)v2->f0x500_32 < 0) {
            a1->f0x108_32 = 0xffffffff;
            return 0;
        }
    }
    if (v7 != NULL) {
        v12 = v7->f0x3c0_64;
        if ((v12 >> 13) & 1) {
            v13 = v7->f0x3b8_32;
            if (v13 < 1) {
                v14 = 0xffffffff;
            } else {
                v15 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(((char *)((void *)v7)) + (v15 << 2) + 848);
                    if ((v16 & 0xffff0000) == 0xd0000) {
                        v14 = v16;
                        break;
                    }
                    v15 = v15 + 1;
                    if ((uint64_t)v13 == v15) {
                        v14 = 0xffffffff;
                        break;
                    }
                }
            }
        } else {
            v14 = 0xffffffff;
        }
        if ((v12 >> 27) & 1) {
            v17 = v7->f0x3b8_32;
            if (v17 < 1) {
                v18 = 0xffffffff;
            } else {
                v19 = 0;
                for (;;) {
                    v20 = *(uint32_u *)(((char *)((void *)v7)) + (v19 << 2) + 848);
                    if ((v20 & 0xffff0000) == 0x15b0000) {
                        v18 = v20;
                        break;
                    }
                    v19 = v19 + 1;
                    if ((uint64_t)v17 == v19) {
                        v18 = 0xffffffff;
                        break;
                    }
                }
            }
        } else {
            v18 = 0xffffffff;
        }
        v21 = v18 & v14;
        v22 = (struct s_1410faa50_37 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 1);
        if (v22 == NULL) {
            if (v21 != -1) {
                a1->f0x108_32 = 0xffffffff;
                return 0;
            }
        } else {
            if (v21 != -1) {
                a1->f0x108_32 = 0xffffffff;
                return 0;
            }
            if (__builtin_expect(!!((v22->f0x514_32 & 0x80) != 0), 0)) {
                a1->f0x108_32 = 0xffffffff;
                return 0;
            }
        }
    }
    v23 = v1->f0x9c_32;
    if ((((uint8_t)sub_144da28f0(v23) ^ 1) | v11) == 0 && v2->f0x770_32 != 17) {
        v24 = (struct s_1410faa50_38 *)sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
        if (v24 != NULL) {
            if ((uint8_t)sub_1452fecb0(v24->f0x48_32, 56) != 0) {
                v25 = (struct s_1410faa50_39 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v23, 56);
                if (v25 != NULL) {
                    v26 = (struct s_1410faa50_40 *)v25->f0x6e68_64;
                    if (v26 != NULL) {
                        v27 = sub_1409c4860(v26->f0x44_32, ((void *)(v26->f0x48_64)), local_39 != 0 ? (uint32_t)0x3cbbc60f : 0x8c788a3);
                        if (__builtin_expect(!!((uint8_t)v27 == 0), 1)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
L_b20:
    v28 = a1->f0x108_32;
    v29 = *(uint32_u *)&g_14abbef40;
    if (v28 > -1) {
        v30 = v28;
    } else {
        a1->f0x108_32 = v29;
        v30 = v29;
    }
    v31 = sub_144da28f0(v1->f0x9c_32);
    v32 = (uint32_t)sub_144dc06d0(v30, v29);
    v33 = (float)v32;
    if ((uint8_t)v31 != 0) {
        v34 = 500.0f;
    } else {
        v34 = 5000.0f;
    }
    if (v33 > v34) {
        return 1;
    }
    if ((uint8_t)v4 != 0) {
        v35 = v5 != 0 ? 0 : ((uint8_t)v4 == 0 ? 0 : (uint32_t)(local_39 ^ 1));
    } else {
        v35 = sub_1430704a0(a1, v1, sub_1410faa20(((void *)(a1->f0x270_64))));
    }
    if (((uint8_t)v35 & 1) == 0) {
        return 0;
    }
    sub_1430707d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401f16c0_32 *)(a1->f0x18_64)));
    return 0;
}
