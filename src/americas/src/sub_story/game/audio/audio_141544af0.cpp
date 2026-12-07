#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141544af0(struct s_141544af0_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_141544c30_0 *v1;

    if (a4 == 0) {
        if ((uint8_t)sub_141544e20(a1, a2, a3) == 0) {
            return;
        }
    }
    v1 = (struct s_141544c30_0 *)sub_144f013e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_141544c30(v1, a2, a3); return;
}

int8_t sub_141544b50(uint32_t a1)
{
    struct s_141544b50_32 *v1;
    struct s_141544b50_33 *v2;
    struct s_141544b50_34 *v3;
    uint64_t v4, v5, v11, v12;
    uint8_t v6;
    struct s_141544b50_35 *v7;
    struct s_140b68a70_0 *v8;
    struct s_141544b50_36 *v9;
    struct s_141544b50_37 *v10;

    v1 = (struct s_141544b50_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xe59_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_141544b50_33 *)sub_144ef6380(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_141544b50_34 *)v2->f0x40_64;
        if (v3 != NULL && v3->f0x28_32 == 2) {
            v4 = ((uint64_t)(sub_144fdf400(a1)));
            if (v4 != 0) {
                v5 = sub_144f3ad10(((void *)(v4 + 816)));
                v6 = 1;
                if ((uint32_t)v5 != 148) {
                    return v6;
                }
            }
        }
    }
    v7 = (struct s_141544b50_35 *)sub_144f3aef0(a1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140b68a70_0 *)v7->f0xa50_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141544b50_36 *)sub_144da10f0(a1);
    if (v9 != NULL) {
        v10 = (struct s_141544b50_37 *)sub_1452e3580(((struct class_146628a10 *)(v9->f0x650_64)));
        if (v10 != NULL) {
            v11 = ((uint64_t)(sub_14041e240(v10->f0x328_32)));
            if (v11 != 0) {
                v12 = ((uint64_t)(sub_140b68a70(v8, ((void *)(v11)), 3, -1.0f)));
                return v12 != 0;
            }
        }
    }
    return 0;
}

void sub_141544c30(struct s_141544c30_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3)
{
    int32_t v1;
    struct s_141544c30_32 *v2, *v6;
    uint64_t v3, v4;
    void *v5, *v7;

    if (__builtin_expect(!!(a1->f0x58_64 == 0), 0)) {
        return;
    }
    v1 = a1->f0x614_32;
    if (v1 > 0) {
        v2 = ((struct class_14634d520 *)(((char *)((void *)a1)) + 1568));
        v3 = (uint32_t)v1;
        for (;;) {
            if (v2->f0x40_32 == a3) {
                sub_141545210(((struct s_140438b20_0 *)(v2)), a2, ((struct s_1400016d0_33 *)(a1->f0x58_64)));
                sub_141544ce0(a1);
                sub_140cdb1f0(a1); return;
            }
            v2 = ((struct class_14634d520 *)(((char *)((void *)v2)) + 1840));
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    if (v1 >= a1->f0x5d0_16) {
        sub_141544ce0(a1);
        sub_140cdb1f0(a1); return;
    }
    a1->f0x614_32 = v1 + 1;
    v5 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 1840;
    v6 = ((struct class_14634d520 *)(((char *)(v5)) + 1568));
    ((struct class_14634d520 *)((struct class_14634d520 *)v6))->ctor();
    v7 = ((char *)(v5)) + 1632;
    if (*(uint32_u *)v7 != a3) {
        *(uint32_u *)v7 = a3;
    }
    sub_141545210(((struct s_140438b20_0 *)(v6)), a2, ((struct s_1400016d0_33 *)(a1->f0x58_64)));
    sub_141544ce0(a1);
    sub_140cdb1f0(a1); return;
}

void sub_141544ce0(struct s_141544ce0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x278_32 != 0), 0)) {
        v1 = ((uint64_t)(sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156))));
        if (v1 != 0) {
            sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 616))), ((void *)(v1))); return;
        }
    } else if (a1->f0x27c_32 == 0) {
        a1->f0x27c_32 = *(uint32_u *)&g_14abbef44;
        sub_141544d50(((struct s_1400016d0_33 *)(a1->f0x58_64))); return;
    }
    return;
}

void sub_141544d50(struct s_141544d60_0 *a1)
{
    if (a1 != NULL) {
        sub_141544d60(a1); return;
    }
    return;
}

void sub_141544d60(struct s_141544d60_0 *a1)
{
    struct s_141544d60_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v17, v18;
    uint64_t v5, v9, v15, v16;
    bool v14;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = *(uint32_u *)&g_147c2e010;
    if (*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 >= v4) {
        v5 = v3;
        sub_141306fe0(a1->f0x9c_32, v5); return;
    }
    v6 = v3 | v2;
    v7 = v4;
    do {
        v8 = v7 - 1;
        v9 = *(uint32_u *)&g_147c2e018;
        for (;;) {
            v10 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)((uint32_t)v9 & v8) << 2));
            if (v10 != (uint32_t)v9) {
                v11 = *(uint32_u *)&g_147c2e018;
                if (v10 < (uint32_t)v9) break;
                v9 = v11;
            } else {
                v12 = v9 + 1;
                v13 = atomic_cas32((uint64_t)&g_147c2e018, (uint32_t)v9, v12);
                v14 = (uint32_t)v9 == v13;
                v15 = v14 ? v9 : (uint64_t)v13;
                if ((uint32_t)v9 == v13) {
                    v16 = (uint64_t)((uint32_t)v15 & v8) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v16) = v6;
                    *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v16) = v12;
                    v17 = atomic_add32((uint64_t)&g_147c2e45c, 1);
                    return;
                }
                v9 = v15;
            }
        }
        v18 = *(uint32_u *)&g_147c2e010;
        v7 = v18;
    } while (v11 - *(uint32_u *)&g_147c2e014 < v7);
    v5 = v6;
    sub_141306fe0(a1->f0x9c_32, v5); return;
}

int32_t sub_141544e20(struct s_141544e20_0 *a1, void *a2, uint32_t a3)
{
    struct s_141544e20_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v23;
    void *v3, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18, v19;
    struct s_141545020_0 *v20;
    uint8_t v21;
    struct class_146600350 *v22;
    uint8_t local_140[258];

    if ((uint8_t)sub_141545060(a1, a2) == 0) {
        return 0;
    }
    v1 = ((struct s_140cdb290_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0x100_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x108_64;
    v4 = v2 - 1;
    v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a3) goto continue_141544ff4;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    return 0;
                }
                v20 = (struct s_141545020_0 *)sub_144f013e0(a1->f0x9c_32);
                if (v20 == NULL) {
                    return 0;
                }
                v21 = *(uint8_t *)(v18 + 32);
                if ((uint32_t)sub_141545020(v20, a3) >= v21) {
                    return 0;
                }
                v22 = ((struct class_146600350 *)(*(ptr_u *)(v19 + 8)));
                if (v22 != NULL) {
                    *(uint16_u *)local_140 = 0;
                    *(uint8_t *)&local_140[2] = 1;
                    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_140[72] = 0;
                    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_140[112] = 0;
                    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_140, 0, a1);
                    sub_144ed0120(local_140, 1, a2);
                    if ((uint8_t)sub_14519fae0(v22, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                        return 0;
                    }
                }
                return 1;
            continue_141544ff4:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_141545020(struct s_141545020_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x614_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 1568;
    v3 = (uint64_t)v1 * 1840;
    for (; *(uint32_u *)(((char *)(v2)) + 64) != a2; v3 = v4) {
        v2 = ((char *)(v2)) + 1840;
        v4 = v3 - 1840;
        if (v3 == 1840) {
            return 0;
        }
    }
    return *(uint32_u *)(((char *)(v2)) + 132);
}

int32_t sub_141545060(struct s_141545060_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141545060_32 *v2;
    uint64_t v3, v4;
    struct s_141545060_33 *v5;
    struct s_141545060_34 *v6;
    struct s_141545060_35 *v7;

    if (a1 == a2) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141545060_32 *)sub_144ef6110(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_144f81f90(v2->f0x128_32)));
        v4 = a1->f0x9c_32;
        if (v3 != 0) goto L_b3;
    } else {
        v4 = v1;
    }
    v5 = (struct s_141545060_33 *)sub_144fab120((uint32_t)v4);
    if (v5 != NULL && v5->f0xec_32 == 1) {
        return 0;
    }
L_b3:
    v6 = (struct s_141545060_34 *)sub_144ef6310((uint32_t)v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_14513b880(v6->f0x14_32, v6->f0x30_8) != 0) {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                return 0;
            }
            v4 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_141545060_35 *)sub_144f013e0((uint32_t)v4);
    if (v7 != NULL) {
        if ((uint8_t)sub_140cdb220(((struct s_1400016d0_33 *)(v7->f0x58_64))) != 0) {
            return 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

struct class_14634d520 *class_14634d520::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14634d520_vtbl *)((void *)&g_14634d520));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    memset(((char *)((void *)this)) + 88, 0, 1752);
    this->f0x80_32 = 8;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_16 = 0;
    this->f0x50_64 = (uint64_t)&g_1463548a0;
    sub_1415451a0(this);
    return this;
}

void sub_1415451a0(struct s_1415451a0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x40_32 != 0), 0)) {
        a1->f0x40_32 = 0;
    }
    VCALL(&a1->f0x50_64, 2)(((char *)((void *)a1)) + 80); return;
}

uint64_t sub_1415451c0(struct s_1415451c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (uint64_t)v1 * 208;
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 208;
            v5 = v3 - 208;
            if (v3 == 208) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 8;
    return v4;
}

void sub_141545210(struct s_141545210_0 *a1, struct s_145224ba0_1 *a2, struct s_141545580_2 *a3)
{
    int32_t v1;
    void *v2, *v10;
    uint64_t v3, v4, v6, v12, v13;
    uint32_t v5, v8, v9, v14;
    struct s_141545210_35 *v7;
    struct class_14634d518 *v11;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[72];

    if ((void *)a3 == a2) {
        return;
    }
    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = ((char *)((void *)a1)) + 144;
        v3 = (uint64_t)(uint32_t)v1 * 208;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)((void *)a1)) + v4 + 312);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            if ((uint64_t)v10 + (uint32_t)v6 * v7->f0x8_32 == (uint64_t)a2) {
                                return;
                            }
                            v4 = v4 + 208;
                            if (v3 == v4) break;
                            continue;
                        }
                    }
                }
            }
            v11 = ((struct class_14634d518 *)(((char *)(v2)) + v4));
            sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_8c = 0;
            }
            v12 = (uint64_t)local_88;
            v13 = (uint64_t)&local_8c;
            ((struct class_14634d518 *)(v11))->sub_141545580(((struct s_1401013c0_1 *)(v12)), a3, ((void *)(v13)));
            return;
        }
    }
    if ((uint32_t)v1 == a1->f0x80_32) {
        return;
    }
    v14 = v1 + 1;
    a1->f0x84_32 = v14;
    v11 = ((struct class_14634d518 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 208 + 144));
    ((struct class_14634d518 *)(v11))->ctor((uint64_t)((uint8_t)v14));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_90 = 0;
    }
    v12 = (uint64_t)local_88;
    v13 = (uint64_t)&local_90;
    ((struct class_14634d518 *)(v11))->sub_141545580(((struct s_1401013c0_1 *)(v12)), a3, ((void *)(v13)));
    return;
}

struct class_14634d518 *class_14634d518::ctor(uint64_t x1)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 128;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14634d518_vtbl *)((void *)&g_14634d518));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0xc0_64 = 0;
    this->sub_141545460();
    return this;
}

void class_14634d518::sub_141545460()
{
    struct s_14048ab40_0 *v1;
    struct s_141545460_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;
    uint128_t local_38;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 128)));
    v1 = (struct s_14048ab40_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v1);
        }
    }
    this->f0xc0_64 = 0;
    if (__builtin_expect(!!(this->f0x40_32 != -1), 0)) {
        this->f0x40_32 = 0xffffffff;
    }
    local_38 = 0;
    sub_1451b9ca0(((char *)((void *)this)) + 80, &local_38);
    return;
}

void class_14634d518::sub_141545580(struct s_1401013c0_1 *a2, struct s_1400016d0_33 *a3, void *a4)
{
    void *v1, *v7, *v8, *v19;
    uint32_t v2, v5, v6, v17;
    uint64_t v3, v12, v13, v14, v15, v18;
    struct s_141545580_33 *v4;
    struct s_141545580_34 *v9, *v10, *v20, *v21;
    struct s_141545580_35 *v11;
    bool v16;
    struct s_141545580_40 *v22;

    if (a2 == NULL) {
        this->sub_141545460(); return;
    }
    v1 = ((char *)((void *)this)) + 128;
    if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) == 0) {
        this->f0x8d_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
        this->f0xb0_64 = a2->f0x30_64;
    }
    v2 = this->f0xa8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL && a3 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                        if ((((uint32_t)1 << (*(uint8_t *)(((char *)(v8)) + 48) & 0x1f)) & 0x1c) != 0) {
                            if (__builtin_expect(!!(*(uint32_u *)a4 != 0), 0)) {
                                v9 = (struct s_141545580_34 *)this->f0xc0_64;
                                if (__builtin_expect(!!(v9 == NULL), 0)) {
                                    v9 = (struct s_141545580_34 *)((void * (*)(FD_ANYARGS))sub_141551060)(1);
                                    if (v9 != NULL) {
                                        v9->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v9->f0x8_32 = 0;
                                        }
                                        v9->f0xc_64 = 0x1ffff0001ffff;
                                        v9->f0x14_32 = 0x1ffff;
                                        v9->f0x18_8 = v9->f0x18_8 & 0xfc;
                                    }
                                    this->f0xc0_64 = (uint64_t)v9;
                                }
                                sub_1452a2ca0(v9, a4);
                            }
                            v10 = (struct s_141545580_34 *)this->f0xc0_64;
                            if (v10 == NULL) {
                                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v12 = v11->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v12 == 0x1fffe) break;
                                    v13 = (uint64_t)(uint32_t)v12 << 2;
                                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                                    v16 = v12 == v15;
                                    if (v12 == v15) {
                                        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                                        v18 = v11->f0x28_64 + v13;
                                        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                                        v19 = (void *)v11->f0x0_64;
                                        if (v19 == NULL) break;
                                        v10 = ((struct s_14010fb80_33 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                                        if (v11->f0x18_64 != 0) {
                                            sub_14004c030(v11, v10);
                                        }
                                        v10->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v10->f0x8_32 = 0;
                                        }
                                        v10->f0xc_64 = 0x1ffff0001ffff;
                                        v10->f0x14_32 = 0x1ffff;
                                        v10->f0x18_8 = v10->f0x18_8 & 0xfc;
                                        this->f0xc0_64 = (uint64_t)v10;
                                        goto L_b22;
                                    }
                                    v12 = v16 ? v12 : v15;
                                }
                                __trap("bp");
                            }
                        L_b22:
                            sub_14048b180(v10, ((struct s_1400016d0_33 *)(v8)), a3->f0x9c_32, 10);
                            v20 = (struct s_141545580_34 *)this->f0xc0_64;
                            if (__builtin_expect(!!(v20 != NULL), 1)) {
                                sub_1452a29d0(((struct s_14011c6a0_32 *)(v20)), 1); return;
                            }
                            v20 = (struct s_141545580_34 *)sub_141551060();
                            if (__builtin_expect(!!(v20 == NULL), 0)) {
                                this->f0xc0_64 = (uint64_t)v20;
                                sub_1452a29d0(((struct s_14011c6a0_32 *)(v20)), 1); return;
                            }
                            v20->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v20->f0x8_32 = 0;
                            }
                            v20->f0xc_64 = 0x1ffff0001ffff;
                            v20->f0x14_32 = 0x1ffff;
                            v20->f0x18_8 = v20->f0x18_8 & 0xfc;
                            this->f0xc0_64 = (uint64_t)v20;
                            sub_1452a29d0(((struct s_14011c6a0_32 *)(v20)), 1); return;
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_141545580_34 *)this->f0xc0_64;
    if (v21 != NULL) {
        sub_14048aae0(((struct s_14011c6a0_32 *)(v21)));
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v22, v21);
        if (v22->f0x18_64 != 0) {
            sub_140189080(v22, v21);
        }
    }
    this->f0xc0_64 = 0;
    return;
}
