#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/task/ai_1417388f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a848d0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6210.h"
#include "americas/src/sub_story/game/renderer/renderer_142080b40.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int32_t class_1463ba0c0::vf28()
{
    struct s_1408fdfa0_32 *v1;
    struct s_1408fdfa0_34 *v2;
    uint32_t v3, v5, v10, v12, v17, v21, v23, v29;
    uint64_t v4, v14, v18, v20, v28;
    uint8_t v6, v9;
    struct s_1408fdfa0_33 *v7;
    bool v8, v16;
    struct s_1408fdfa0_35 *v11;
    struct s_1408fdfa0_36 *v13;
    float v15;
    uint128_t v19;
    struct s_1408fdfa0_37 *v22;
    void *v24;
    struct s_14143b0f0_0 *v25;
    struct s_1408fdfa0_38 *v26;
    struct s_14143b0f0_0 *v27;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[40];
    uint8_t local_78[48];

    v1 = (struct s_1408fdfa0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1408fe3a0(this->f0xd0_32, ((struct s_140754e20_0 *)(this->f0x150_64)), v1) == 0) {
        return 1;
    }
    v2 = (struct s_1408fdfa0_34 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v3 = v1->f0x9c_32;
        v2 = (struct s_1408fdfa0_34 *)sub_1450da490(v3);
        if (v2 == NULL) {
            v4 = v3;
            goto L_b6;
        }
    }
    v2->f0x890_64 = this->f0x150_64;
    v5 = this->f0x290_32;
    if (v5 != v2->f0x8d8_32) {
        v2->f0x8d8_32 = v5;
    }
    v6 = this->f0x2a8_8;
    if (v6 != v2->f0x8f0_8) {
        v2->f0x8f0_8 = v6;
    }
    sub_1407393d0(((struct s_140739650_0 *)(v2)), 2, 1, 1);
    v4 = v1->f0x9c_32;
L_b6:
    sub_1408fe490(v1->f0x30_8, v4);
    sub_1408fe500(this, v1);
    sub_1408fe420(v1->f0x30_8, v1->f0x9c_32);
    if (__builtin_expect(!!(v1->f0x30_8 == 3), 0)) {
        v7 = (struct s_1408fdfa0_33 *)this->f0x150_64;
        v8 = v7 == NULL;
        if (v8) {
            v9 = 0;
        } else {
            v9 = v7->f0x10_32 == 1;
        }
        sub_14303e280(v1->f0x9c_32);
        v10 = v1->f0x9c_32;
        v11 = (struct s_1408fdfa0_35 *)sub_1451cada0(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            v11->f0x48_8 = v11->f0x48_8 | 0x30;
            v12 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144dd11b0(v12) != 0) {
            v13 = (struct s_1408fdfa0_36 *)sub_144e63d10(v12);
            if (v13 != NULL) {
                v13->f0x22a_8 = v13->f0x22a_8 | 2;
            }
        }
        v14 = this->f0x7f0_64;
        if ((v14 >> 26) & 1) {
            v15 = 0.4f;
        } else {
            v15 = 0.0f;
        }
        if ((v14 >> 26) & 1) {
            this->f0x7f0_64 = v14 & 0xfffffffffbffffff;
        }
        v16 = v9 != 0;
        if (__builtin_expect(!!(!v16), 1)) {
            if ((uint8_t)sub_140392ba0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) != 0) {
                v17 = v1->f0x9c_32;
                sub_145225c60(((void *)(sub_144fa1020(v17))), &local_b8, 0);
                v18 = sub_144dd1230(v17);
                if (v18 != 0) {
                    v19 = local_b8;
                    *(uint64_u *)&local_a8[16] = 0x3e4ccccd00000001;
                    *(uint128_t *)local_a8 = v19;
                    *(ptr_u *)local_78 = &local_bc;
                    *(uint128_u *)&local_a8[24] = 0;
                    *(v256_u *)&local_78[8] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_78[40] = 0;
                    if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v18 + 16)), ((struct s_1453325c0_1 *)(local_a8)), ((struct s_1453325c0_2 *)(local_78))) != 0) {
                        if (v15 + as_f32(local_bc) > as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))) {
                            v20 = this->f0x7f0_64;
                            if (!((v20 >> 26) & 1)) {
                                this->f0x7f0_64 = v20 | 0x4000000;
                            }
                        }
                    }
                }
            }
        }
        v21 = v1->f0x9c_32;
        v22 = (struct s_1408fdfa0_37 *)sub_144fab120(v21);
        if (v22 == NULL) {
            v23 = v21;
        } else {
            v24 = (void *)v22->f0x1a0_64;
            if (v24 == NULL || *(uint32_u *)v24 != 0xf2c2432a) {
                v23 = v21;
            } else {
                v25 = (struct s_14143b0f0_0 *)sub_14531ddb0(v21);
                if (v25 == NULL) {
                    v23 = v21;
                } else {
                    sub_14143b0f0(v25, 18, 1, 0);
                    v23 = v1->f0x9c_32;
                }
            }
        }
        if ((uint8_t)sub_144ecebe0(v23) != 0) {
            if ((uint8_t)sub_144da28f0(v23) != 0) {
                sub_143ddc160(v1);
            }
        }
        if (!v16) {
            sub_140da6760(v1);
        }
        v26 = (struct s_1408fdfa0_38 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v26 != NULL) {
            v26->f0x170_8 = v26->f0x170_8 | 0x40;
        }
        if (!v8 && v7->f0x10_32 == 2) {
            v27 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
            if (v27 != NULL) {
                sub_14143b0f0(v27, 3, 1, 0);
            }
        }
    }
    if ((uint8_t)sub_1408fe640(this, (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) != 0) {
        sub_1408fe990(this, (this->f0x7f0_64 & 0x200000000) != 0);
    }
    v28 = this->f0x7f0_64;
    if (__builtin_expect(!!((v28 & 0x200000000) != 0), 0)) {
        this->f0x7f0_64 = v28 & 0xfffffffdffffffff;
        v29 = 0;
    } else {
        v29 = 0;
    }
    return v29;
}

int8_t sub_1408fe3a0(uint32_t a1, struct s_141738a00_1 *a2, struct s_1408fe3a0_2 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    uint8_t v6;

    v1 = a3->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1) || a2 == NULL) {
        return 0;
    }
    v2 = a1 << 7;
    if (v2 <= 0x1ffffff) {
        v3 = sub_141738a00(a3, a2);
        return (uint32_t)v3 == 1;
    }
    v4 = sub_14303e1c0(a2, (uint8_t)v1, a3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 0;
    }
    v5 = (int32_t)v2 >> 25;
    v6 = 1;
    if (v5 == 5 || v5 == 9) {
        return v6;
    }
    v3 = sub_141738a00(a3, a2);
    return (uint32_t)v3 == 1;
}

void sub_1408fe420(uint8_t a1, uint32_t a2)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    if (__builtin_expect(!!(a1 == 3), 0)) {
        v1 = (struct s_140392f60_0 *)sub_144f664d0(a2);
        if (v1 != NULL) {
            v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
            *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
            *(v256_u *)local_48 = v2;
            sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 8, 0);
            sub_14062fb00(v1, 0, 1, local_48);
        }
    }
    return;
}

void sub_1408fe490(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_30[48];

    if (__builtin_expect(!!(a1 == 3), 0)) {
        v1 = ((uint64_t)(sub_1450e1520(a2)));
        if (v1 != 0) {
            *(uint32_u *)&local_30[8] = 0;
            *(uint8_t *)&local_30[12] = 0;
            *(uint16_u *)&local_30[13] = 257;
            *(uint64_u *)local_30 = 0x300000000;
            *(uint32_u *)&local_30[15] = 0;
            *(uint16_u *)&local_30[19] = 0;
            *(uint128_u *)&local_30[24] = 0;
            *(uint64_u *)&local_30[40] = 0;
            sub_141a848d0(v1 + 16, ((struct s_140532b80_3 *)(local_30)));
        }
    }
    return;
}

void sub_1408fe500(struct class_1463ba0c0 *a1, struct s_1408fe500_1 *a2)
{
    struct s_1408fe500_32 *v1;
    struct s_1408fe500_34 *v2;
    struct s_1408fe500_33 *v3, *v4;
    uint64_t v5;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1408fe500_32 *)a1->f0x150_64;
    if ((a1->f0x9aa_8 & 1) == 0 || a2->f0x30_8 == 3) {
        v2 = (struct s_1408fe500_34 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, v1);
        if (v2 != NULL && (v2->f0x40_8 & 1) != 0) {
            if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) == 0) {
                v3 = (struct s_1408fe500_33 *)a2->f0x38_64;
                if (v3 != NULL && v3->f0x10_32 != 0 && (v3->f0x19_8 & 0x10) == 0) {
                    v3->f0x100_64 = 0x20020c4;
                }
            }
        }
    } else {
        v4 = (struct s_1408fe500_33 *)a2->f0x38_64;
        if (v4 != NULL && v4->f0x10_32 != 0) {
            if ((a1->f0x7f1_8 & 2) != 0) {
                if ((v4->f0x19_8 & 0x10) == 0) {
                    v4->f0x100_64 = 0;
                }
            } else if (v4->f0x100_64 == 0) {
                v5 = sub_142080b40(a2, v4, 0);
                if ((v4->f0x19_8 & 0x10) == 0) {
                    v4->f0x100_64 = v5;
                }
            }
        }
    }
    if (v1 != NULL) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000 && (v1->f0xc8_8 & 4) != 0) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a2;
            *(ptr_u *)&local_40[8] = (void *)sub_14303e2c0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return;
}

int32_t sub_1408fe640(struct class_1463ba0c0 *a1, uint32_t a2)
{
    uint64_t rbp;
    struct s_1408fe640_32 *v1;
    struct s_141220200_2 *v2;
    struct s_141032460_2 *v3;
    struct s_1412200e0_1 *v4;
    uint32_t v5, v7, v11;
    void *v6;
    struct s_1408fe640_33 *v8;
    uint64_t v9, v10;
    struct s_1408fe640_34 *v12;
    uint8_t local_4d;
    uint8_t local_4c[12];

    if ((uint8_t)sub_1408fe920(((struct s_1408fe640_0 *)(a1))) != 0) {
        return 0;
    }
    v1 = (struct s_1408fe640_32 *)a1->f0x10_64;
    v2 = (struct s_141220200_2 *)a1->f0x150_64;
    v3 = (struct s_141032460_2 *)a1->f0x328_64;
    v4 = (struct s_1412200e0_1 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
    *(uint32_u *)local_4c = 0xffffffff;
    if ((uint8_t)sub_1408fe8b0(local_4c, a2) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)local_4c;
    if (__builtin_expect(!!(((v1 == NULL) | (v5 != 8)) == 0 && v1->f0x30_8 == 3), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0), 0)) {
            return 0;
        }
        rbp = 0;
    }
    v6 = (void *)a1->f0x9f0_64;
    if (__builtin_expect(!!(v6 != NULL && (uint64_t)v4 == a1->f0x9f8_64 && v6 == v1 && a1->f0x9e8_64 == (uint64_t)v3), 1)) {
        v7 = a1->f0x9d8_32;
        if (v7 != 0) {
            v8 = ((struct s_1408fe640_33 *)(*(ptr_u *)(a1->f0x9d0_64 + ((uint64_t)(v5 % v7) << 3))));
            for (; v8 != NULL; v8 = ((struct s_1408fe640_33 *)(v8->f0x8_64))) {
                if (__builtin_expect(!!(v5 == v8->f0x0_32), 0)) {
                    v9 = (rbp & 0xffffffffffffff00) | v8->f0x4_8;
                    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
                }
            }
        }
    }
    *(ptr_u *)&local_4c[4] = ((char *)((void *)a1)) + 2536;
    v10 = sub_14121fe60(v5, v2, v4, v3, ((uint64_t)(v1)), 0);
    local_4d = v10;
    v9 = (uint32_t)v10;
    a1->f0x9f8_64 = (uint64_t)v4;
    sub_140792c10(((char *)((void *)a1)) + 2544, ((struct s_1400016d0_33 *)(v1)));
    sub_145302dc0(((void *)(*(uint64_u *)&local_4c[4])), v3);
    v11 = a1->f0x9d8_32;
    if (v11 == 0) {
        sub_1408feaf0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 2512)), local_4c, &local_4d);
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
    v12 = ((struct s_1408fe640_34 *)(*(ptr_u *)(a1->f0x9d0_64 + ((uint64_t)(v5 % v11) << 3))));
    for (; v12 != NULL; v12 = ((struct s_1408fe640_34 *)(v12->f0x8_64))) {
        if (v5 == v12->f0x0_32) {
            *(uint8_t *)sub_14121fd90(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 2512)), local_4c) = v10;
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        }
    }
    sub_1408feaf0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 2512)), local_4c, &local_4d);
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
}

void *sub_1408fe800(uint32_t a1, int8_t a2)
{
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    sub_1408fe830(a1, (uint8_t)a2, local_10, &local_18);
    return (void *)local_18;
}

int32_t sub_1408fe830(uint32_t a1, int8_t a2, void *a3, void *a4)
{
    struct s_1408fe830_32 *v1;
    struct s_1408fe830_33 *v2;
    uint32_t v3;

    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    v1 = ((struct s_1408fe830_32 *)(*(ptr_u *)&g_14ab7f988));
    v2 = (struct s_1408fe830_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, a1);
    if (((a2 > -1) & (v2 != NULL)) != 1) {
        v3 = 0;
    } else if ((int32_t)v2->f0x4f0_32 <= (uint8_t)a2) {
        v3 = 0;
    } else {
        *(ptr_u *)a3 = v2;
        *(ptr_u *)a4 = ((char *)((void *)v2)) + (uint64_t)(uint8_t)a2 * 208 + 16;
        v3 = 1;
    }
    return v3;
}

int8_t sub_1408fe8b0(void *a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 2;
    if (__builtin_expect(!!(v1 > 4 || !(((uint32_t)27 >> (v1 & 0x1f)) & 1)), 0)) {
        if (__builtin_expect(!!(((uint32_t)a2 & 0xfffffff7) == 4), 0)) {
            v2 = 3;
        } else if ((int32_t)a2 > 7) {
            if ((uint32_t)a2 == 8) {
                v2 = 4;
            } else {
                if ((uint32_t)a2 != 14) {
                    return 0;
                }
                v2 = 7;
            }
        } else if ((uint32_t)a2 == 1) {
            v2 = 2;
        } else {
            if (__builtin_expect(!!((uint32_t)a2 != 7), 1)) {
                return 0;
            }
            v2 = 5;
        }
    } else {
        v2 = *(uint32_u *)(g_1463345a8 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return 1;
}

int8_t sub_1408fe920(struct s_1408fe920_0 *a1)
{
    struct s_1408fe920_32 *v1;
    uint8_t v2;
    struct s_1408fe920_33 *v3;
    struct s_1408fe920_34 *v4;

    v1 = (struct s_1408fe920_32 *)a1->f0x10_64;
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)(v1->f0x30_8 - 3) > 1 || (a1->f0x170_64 | a1->f0x168_64) != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1408fe920_33 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v3->f0xd0_32 & 0x7ff) != 1) {
        v4 = (struct s_1408fe920_34 *)a1->f0x150_64;
        if (v4 == NULL || (v4->f0xc4_8 & 1) == 0) {
            v2 = 0;
        }
    }
    return v2;
}

void sub_1408fe990(struct class_1463ba0c0 *a1, uint8_t a2)
{
    struct s_1408fe990_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1408fe990_33 *v4;

    v1 = (struct s_1408fe990_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = v1->f0x30_8;
    if (sub_1408fea30(a1, v3, v2) != 0) {
        return;
    }
    if ((a2 | (v3 != 4)) == 0) {
        v4 = (struct s_1408fe990_33 *)sub_144f031d0(v2);
        if (v4 != NULL) {
            if (sub_144f3ea60(((void *)(v4->f0x70_64)), 1, 0) != 0) {
                return;
            }
        }
    }
    sub_141cc6210(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
    sub_143038370(a1, v1); return;
}
