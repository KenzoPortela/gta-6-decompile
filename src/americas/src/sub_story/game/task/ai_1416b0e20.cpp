#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116eaf0.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/system/system_141456960.h"
#include "americas/src/sub_story/game/renderer/renderer_141456c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5f50.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_1416b0e20(struct s_1416b0e20_0 *a1)
{
    uint64_t v1, v5, v8, v9, v11;
    void *v2;
    uint32_t v3, v4, v6;
    struct s_1416b1700_1 *v7;
    struct s_1416b0e20_32 *v10;
    uint128_t v12;
    uint8_t local_138[44];
    uint8_t local_108[96];
    uint8_t local_98[100];

    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_149df73e8, *(uint8_t *)&g_149df73ec) == 0), 0)) {
        sub_140cf25b0(((struct s_140cf25b0_0 *)(local_138)));
        *(uint128_t *)local_138 = *(uint128_t *)a1;
        *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v1 = a1->f0x50_64;
        *(uint8_t *)&local_108[88] = ((uint8_t)v1 & 4) == 0;
        *(uint8_t *)&local_108[89] = (uint8_t)(v1 >> 17) & 1;
        *(uint8_t *)&local_108[92] = (uint32_t)v1 >> 31;
        *(uint8_t *)&local_108[93] = (uint8_t)((uint32_t)v1 >> 25) & 1;
        *(uint8_t *)&local_108[95] = (uint8_t)(v1 >> 36) & 1;
        *(uint32_u *)&local_138[40] = 1024;
        v2 = ((char *)((void *)a1)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            sub_14116eb70(((struct s_14116eb70_0 *)(local_98)));
            *(uint128_t *)local_98 = *(uint128_t *)a1;
            *(uint32_u *)&local_98[64] = a1->f0x58_32;
            *(uint128_t *)&local_98[16] = *(uint128_t *)v2;
            if ((uint8_t)sub_14116eaf0(((struct s_14116ec10_1 *)(local_98))) != 0) {
                v3 = *(uint32_u *)&local_98[92];
                sub_14058af70(v3, *(uint32_u *)&local_98[96], ((struct s_14029c7e0_0 *)(local_138)));
                *(uint32_u *)&local_138[32] = v3;
            }
            v1 = a1->f0x50_64;
        }
        v4 = *(uint32_u *)&local_108[28] & 0xffffffbe;
        *(uint32_u *)&local_108[28] = v4 + 1;
        *(uint32_u *)&local_108[24] = a1->f0x5c_32;
        v5 = *(uint64_u *)&local_108[36];
        *(uint64_u *)&local_108[36] = (uint128_t)v5 | 0x1014000000004;
        if ((v1 >> 27) & 1) {
            *(uint32_u *)&local_108[28] = v4 | 0x4000001;
        }
        if (((uint32_t)v1 & 0xc00000) == 0) {
            *(uint32_u *)&local_108[36] = (uint32_t)v5 & 0xfffffffb;
        }
        *(uint32_u *)&local_108[44] = a1->f0x58_32;
        a1->f0x88_32 = 0;
        sub_1416b11f0(((struct s_140cf2580_0 *)(&g_149df73e0)), ((struct s_141435b20_0 *)(local_138)), 2);
        *(uint64_u *)&local_108[60] = 16;
        sub_140dc6fb0(((struct s_140dc6fb0_0 *)(local_108)));
        v6 = 0;
    } else {
        v7 = (struct s_1416b1700_1 *)sub_1416b1080(((struct s_140cf2580_0 *)(&g_149df73e0)), 0);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = sub_1416b1700(a1, v7);
            a1->f0x88_32 = v8;
            a1->f0x8c_32 = 0;
            a1->f0x9c_32 = 0;
            if ((int32_t)v8 < 1) {
                v9 = 0;
            } else {
                v10 = (struct s_1416b0e20_32 *)a1->f0x78_64;
                v11 = v10->f0x4_64;
                v12 = v10->f0x0_32;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
                sub_140e4fdc0(v10, (uint32_t)v8, local_138, 0);
                *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_138;
                a1->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
                v9 = (uint64_t)local_138;
            }
            a1->f0x90_32 = 0;
            sub_140cf2560(((struct s_140cf2580_0 *)(&g_149df73e0)));
            a1->f0x64_32 = 2;
            v6 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}

void *sub_1416b1080(struct s_1416b1080_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1416b1080_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1416b10d0)(v1, 1,   &v2);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x1c_32 == 4), 0)) {
        if ((uint8_t)a2 == 0) {
            v2->f0x2e_8 = 1;
            a1->f0x8_32 = 0;
        }
        return ((char *)((void *)v2)) + 208;
    }
    return NULL;
}

__regs_t sub_1416b10d0(uint64_t a1, uint8_t a2)
{
    uint64_t r9;
    uint64_t r8;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint16_t v1, v7, v10, v13, v16;
    void *v2, *v8, *v11, *v14, *v17;
    uint64_t v3, v5, v6, v9, v12, v15, v18;
    struct s_1416b10d0_32 *v4;

    if (a2 == 1) {
        v1 = *(uint16_u *)&g_14ab5ce90;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return __regs(  0,   xmm0);
        }
        v2 = *(ptr_u *)&g_14ab5ce88;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (__builtin_expect(!!(v4->f0x20_32 == (uint32_t)a1), 0)) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return __regs(  0,   xmm0);
            }
        }
    }
    v5 = (uint32_t)a2 - 2;
    v6 = *(int32_u *)(g_146758bb8 + (v5 << 2)) + (uint64_t)g_146758bb8;
    switch (v5) {
    case 0:
        v7 = *(uint16_u *)&g_14ab5cea0;
        if (v7 == 0) {
            return __regs(  0,   xmm0);
        }
        v8 = *(ptr_u *)&g_14ab5ce98;
        v9 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v9 = v9 + 1;
        } while (v7 != v9);
        v4 = NULL;
        break;
    case 1:
        v10 = *(uint16_u *)&g_14ab5ceb0;
        if (v10 == 0) {
            return __regs(  0,   xmm0);
        }
        v11 = *(ptr_u *)&g_14ab5cea8;
        v12 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v12 = v12 + 1;
        } while (v10 != v12);
        v4 = NULL;
        break;
    case 2:
        v13 = *(uint16_u *)&g_14ab5cec0;
        if (v13 == 0) {
            return __regs(  0,   xmm0);
        }
        v14 = *(ptr_u *)&g_14ab5ceb8;
        v15 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v15 = v15 + 1;
        } while (v13 != v15);
        v4 = NULL;
        break;
    case 3:
        v16 = *(uint16_u *)&g_14ab5ced0;
        if (v16 == 0) {
            return __regs(  0,   xmm0);
        }
        v17 = *(ptr_u *)&g_14ab5cec8;
        v18 = 0;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (v4->f0x20_32 == (uint32_t)a1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v18 = v18 + 1;
        } while (v16 != v18);
        v4 = NULL;
        break;
    default:
        __indirect_jump(__undef64(),   v6,   a1,   g_146758bb8,   r8,   r9,   r10,   r11);
    }
    return __regs(  (uint64_t)v4,   xmm0);
}

int8_t sub_1416b11f0(struct s_1416b11f0_0 *a1, struct s_1416b11f0_1 *a2, uint32_t a3)
{
    v256_t v1;
    void *v2, *v5, *v8;
    bool v3;
    uint32_t v4, v7;
    uint64_t v6, v9, v10;

    sub_140cf2580(a1);
    if (a1->f0x8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_141435b20(a2) == 0) {
        return 0;
    }
    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)a1)) + 16;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v2 = v1;
    a1->f0x40_16 = a2->f0x30_16;
    v3 = v2 == a2;
    if (__builtin_expect(!!(!v3), 0)) {
        a1->f0x4c_32 = 0;
        v4 = a2->f0x3c_32;
        if (v4 != 0) {
            v6 = (uint64_t)v4 << 2;
            v5 = (void *)a2->f0x40_64;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v4);
            memcpy(((void *)(a1->f0x50_64)), v5, v6);
            a1->f0x4c_32 = v4;
        }
    }
    a1->f0x58_32 = a2->f0x48_32;
    a1->f0x5c_64 = a2->f0x4c_64;
    a1->f0x64_32 = a2->f0x54_32;
    a1->f0x68_32 = a2->f0x58_32;
    a1->f0x6c_32 = a2->f0x5c_32;
    a1->f0x70_64 = a2->f0x60_64;
    a1->f0x78_32 = a2->f0x68_32;
    if (__builtin_expect(!!(!v3), 0)) {
        a1->f0x80_32 = 0;
        v7 = a2->f0x70_32;
        if (v7 != 0) {
            v8 = ((char *)((void *)a2)) + 116;
            if (a1->f0x7c_32 < v7) {
                a1->f0x7c_32 = v7;
            }
            memcpy(((char *)((void *)a1)) + 132, v8, v7);
            a1->f0x80_32 = v7;
        }
    }
    v9 = a2->f0x84_64;
    a1->f0x9a_64 = a2->f0x8a_64;
    a1->f0x94_64 = v9;
    v10 = sub_1416b1350(((struct s_1416b1350_0 *)(a1)), a3);
    a1->f0x8_32 = v10;
    return 1;
}

int32_t sub_1416b1350(struct s_1416b1350_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v10;
    struct class_146472650 *v2;
    v256_t v3;
    bool v5;
    uint32_t v6, v9;
    uint64_t v8, v11;

    v1 = ((char *)((void *)a1)) + 16;
    if ((uint8_t)sub_141435b20(((struct s_141435b20_0 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct class_146472650 *)sub_1416b14d0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(v256_u *)v1;
    v4 = ((char *)((void *)v2)) + 48;
    *(v256_u *)(((char *)((void *)v2)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)v4 = v3;
    v2->f0x60_16 = a1->f0x40_16;
    v5 = v1 == v4;
    if (__builtin_expect(!!(!v5), 0)) {
        v2->f0x6c_32 = 0;
        v6 = a1->f0x4c_32;
        if (v6 != 0) {
            v8 = (uint64_t)v6 << 2;
            v7 = (void *)a1->f0x50_64;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)v2)) + 104)), v6);
            memcpy(((void *)(v2->f0x70_64)), v7, v8);
            v2->f0x6c_32 = v6;
        }
    }
    v2->f0x78_32 = a1->f0x58_32;
    v2->f0x7c_64 = a1->f0x5c_64;
    v2->f0x84_32 = a1->f0x64_32;
    v2->f0x88_32 = a1->f0x68_32;
    v2->f0x8c_32 = a1->f0x6c_32;
    v2->f0x90_64 = a1->f0x70_64;
    v2->f0x98_32 = a1->f0x78_32;
    if (__builtin_expect(!!(!v5), 0)) {
        v2->f0xa0_32 = 0;
        v9 = a1->f0x80_32;
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 132;
            if (v2->f0x9c_32 < v9) {
                v2->f0x9c_32 = v9;
            }
            memcpy(((char *)((void *)v2)) + 164, v10, v9);
            v2->f0xa0_32 = v9;
        }
    }
    v11 = a1->f0x94_64;
    v2->f0xba_64 = a1->f0x9a_64;
    v2->f0xb4_64 = v11;
    sub_1416b1510(v2, ((struct s_140060340_1 *)(a1)));
    return v2->f0x20_32;
}

struct class_146472650 *sub_1416b14d0(uint32_t a1)
{
    struct class_146472650 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_146472650 *)sub_1416b15b0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

void sub_1416b1510(struct class_146472650 *a1, struct s_1416b1510_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    ((struct class_146472510 *)((struct class_146472510 *)a1))->vf2();
    v1 = a1->f0xd0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x38_32;
    v3 = (uint64_t)v2 << 2;
    v4 = (void *)sub_144f97130(v3);
    if (__builtin_expect(!!(v2 != 0 && v4 != NULL), 1)) {
        memset(v4, (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
    }
    a1->f0xd0_64 = (uint64_t)v4;
    a1->f0x58_32 = v2;
    return;
}

uint64_t class_146472510::vf2()
{
    uint64_t v1;
    uint64_t local_18;

    this->f0x1c_32 = 1;
    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    this->f0x8_64 = v1;
    return v1;
}

struct class_146472650 *sub_1416b15b0(int32_t a1)
{
    struct class_146472650 *v1;
    uint16_t v2, v6;
    void *v3, *v8, *v10;
    uint64_t v4, v5, v7;
    uint32_t v9;
    uint64_t local_38;

    v1 = (struct class_146472650 *)sub_144f97130(240);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v1->vt = ((struct class_146472650_vtbl *)((void *)&g_146472650));
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)v1)) + 48)));
    sub_1435ebd60(((struct s_14267f800_16 *)(((char *)((void *)v1)) + 208)));
    v2 = *(uint16_u *)&g_14ab5ce90;
    v3 = *(ptr_u *)&g_14ab5ce88;
    v1->f0x2c_8 = 1;
    local_38 = (uint64_t)v1;
    v1->f0x28_32 = a1;
    if (v2 != 0) {
        v4 = 0;
        while (*(int32_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 40) >= a1) {
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v5 = v2;
                v4 = v2;
                goto L_b6;
            }
        }
        sub_1435eeb90((uint32_t)v4, &local_38);
        v5 = *(uint16_u *)&g_14ab5ce90;
        if (v4 != v5) goto L_b9;
        v3 = *(ptr_u *)&g_14ab5ce88;
    } else {
        v5 = 0;
        v4 = 0;
    }
L_b6:
    if (__builtin_expect(!!((uint16_t)v5 == *(uint16_u *)&g_14ab5ce92), 0)) {
        v6 = (uint32_t)v4 + 16;
        v7 = (uint64_t)(uint32_t)v4 << 3;
        v8 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v8, v3, v7);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&g_14ab5ce92 = v6;
        *(ptr_u *)&g_14ab5ce88 = v8;
        v5 = *(uint16_u *)&g_14ab5ce90;
        v3 = v8;
    }
    *(uint16_u *)&g_14ab5ce90 = v5 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v5 << 3)) = v1;
L_b9:
    v9 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v9;
    v10 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v9 + 1;
    ((struct class_146472650_vtbl *)v10)->vf2(v1);
    return v1;
}

int32_t sub_1416b1700(struct s_1416b1700_0 *a1, struct s_1416b1700_1 *a2)
{
    uint32_t v1, v11, v13, v16, v22, v28, v29, v32, v37, v42, v45, v50, v54, v58, v62, v67, v70, v75,
        v84, v89, v92, v97, v101, v105, v115, v127, v128, v132, v139, v144, v149, v153, v158, v165, v177;
    uint64_t v2, v4, v9, v10, v12, v15, v17, v18, v23, v24, v34, v38, v46, v55, v61, v63, v71, v72, v80,
        v81, v82, v83, v85, v93, v100, v102, v108, v110, v112, v117, v121, v129, v145, v146, v147, v148,
        v150, v159, v162, v167, v171;
    void *v3, *v5, *v7, *v33, *v35, *v36, *v111, *v113, *v114, *v116, *v135, *v142, *v156, *v157, *v160,
        *v161, *v163, *v164, *v166;
    struct s_1416b1700_32 *v6, *v79;
    bool v8, v69, v77, v107, v133, v134, v140, v141, v154;
    struct s_1416b1700_33 *v14;
    struct s_144eb5460_1 *v19;
    struct s_1416b1700_34 *v20;
    uint16_t v21, v27, v31, v41, v49, v57, v66, v74, v88, v96, v104, v131, v138, v152;
    struct s_144eb5460_2 *v25;
    struct s_1416b1700_35 *v26;
    struct s_1416b1700_36 *v30;
    struct s_14509a740_1 *v39;
    struct s_1416b1700_37 *v40;
    uint8_t v43, v44, v51, v52, v59, v60, v68, v76, v90, v91, v98, v99, v106, v155;
    struct s_14509a740_2 *v47;
    struct s_1416b1700_38 *v48;
    struct s_144eb5520_2 *v53;
    struct s_1416b1700_39 *v56;
    struct s_1451b4f30_2 *v64;
    struct s_1416b1700_40 *v65;
    struct s_1416b1700_41 *v73;
    uint128_t v78, v109, v118, v119, v122, v123, v124, v136, v143, v168, v169, v172, v173, v174;
    struct s_1451b4f30_2 *v86;
    struct s_1416b1700_42 *v87;
    struct s_1451b4f30_2 *v94;
    struct s_1416b1700_43 *v95;
    struct s_1416b1700_44 *v103;
    uint32_t v120, v170;
    float v125, v126, v175, v176;
    struct s_1416b1700_47 *v130;
    struct s_1416b1700_45 *v137;
    struct s_1416b1700_46 *v151;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a2->f0x8_8 != 1) {
        return 0;
    }
    v1 = a2->f0xc_32;
    if ((int32_t)v1 < 1) {
        v2 = (int32_t)v1;
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (int64_t)(int32_t)v1 << 2;
    v5 = (void *)sub_144f97130(v4);
    if (v5 != NULL) {
        memset(v5, (__clobbered_rdx & 0xffffffffffffff00) | 255, v4);
    }
    a1->f0x68_64 = (uint64_t)v5;
    a1->f0x70_64 = sub_144f97130((int64_t)(int32_t)v1);
    v6 = (struct s_1416b1700_32 *)sub_144f97130(v4 + ((int64_t)(int32_t)v1 << 3));
    a1->f0x78_64 = (uint64_t)v6;
    a1->f0x80_64 = sub_144f97130(v4);
    local_98 = (int32_t)v1;
    v7 = (void *)a2->f0x0_64;
    v8 = v1 == 1;
    if (__builtin_expect(!!(!v8), 1)) {
        if (a1->f0x5c_32 == 0) {
            v9 = v1 - 2;
            v10 = v1 - 1;
            v11 = *(uint32_u *)(((char *)(v7)) + (v9 << 2));
            v12 = v10 << 2;
            v13 = *(uint32_u *)(((char *)(v7)) + v12);
            local_90 = v9;
            v14 = (struct s_1416b1700_33 *)sub_1451b69f0(v3, v11, v13);
            if (v1 < 3) {
                v15 = 0xffffffff;
            } else {
                v15 = *(uint32_u *)(((char *)(v7)) + v4 - 12);
            }
            if (v14 == NULL) {
                v16 = 0xffffffff;
            } else {
                v16 = v14->f0x14_32;
            }
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v17 = sub_140ec6200(v3, v15, v11, v13, v16, ((uint64_t)(&local_78)), 1, 0);
            v18 = (uint64_t)v11 & 0xffff;
            if (v18 == 0xffff) {
                v19 = NULL;
            } else if ((uint32_t)v18 > 4799) {
                v19 = NULL;
            } else {
                v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v18 << 3) + 3120)));
                if (v20 == NULL) {
                    v19 = NULL;
                } else {
                    v21 = v20->f0x8_16;
                    if (((v20->f0x48_16 != 0) | (v21 != 0)) != 1) {
                        v19 = NULL;
                    } else {
                        v22 = v11 >> 16;
                        if (v22 >= v21) {
                            v19 = NULL;
                        } else {
                            v19 = (struct s_144eb5460_1 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                        }
                    }
                }
            }
            v23 = (uint64_t)v13 & 0xffff;
            if (v23 == 0xffff) {
                v24 = local_90;
                v25 = NULL;
            } else {
                v24 = local_90;
                if ((uint32_t)v23 > 4799) {
                    v25 = NULL;
                } else {
                    v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v23 << 3) + 3120)));
                    if (v26 == NULL) {
                        v25 = NULL;
                    } else {
                        v27 = v26->f0x8_16;
                        if (((v26->f0x48_16 != 0) | (v27 != 0)) != 1) {
                            v25 = NULL;
                        } else {
                            v28 = v13 >> 16;
                            if (v28 >= v27) {
                                v25 = NULL;
                            } else {
                                v25 = (struct s_144eb5460_2 *)((uint64_t)v28 * 52 + v26->f0x0_64);
                            }
                        }
                    }
                }
            }
            v29 = v16 & 0xffff;
            if (v29 != 0xffff && v29 <= 4799) {
                v30 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v29 << 3) + 3120)));
                if (v30 != NULL) {
                    v31 = v30->f0x8_16;
                    if (((v30->f0x48_16 != 0) | (v31 != 0)) == 1) {
                        v32 = v16 >> 16;
                        if (v32 < v31 && v19 != NULL && v25 != NULL) {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 != NULL) {
                                v17 = sub_144eb5460(v3, v19, v25, ((struct s_14006a390_1 *)(((char *)(v33)) + (uint64_t)v32 * 52)), (uint8_t)v17, 1);
                            }
                        }
                    }
                }
            }
            *(uint8_t *)(a1->f0x70_64 + v10) = v17;
            v34 = v24;
            for (;;) {
                v35 = (void *)a2->f0x0_64;
                v36 = ((char *)(v35)) + (v34 << 2);
                v37 = *(uint32_u *)v36;
                v38 = (uint64_t)v37 & 0xffff;
                if (v38 == 0xffff) {
                    v39 = NULL;
                } else if ((uint32_t)v38 > 4799) {
                    v39 = NULL;
                } else {
                    v40 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v38 << 3) + 3120)));
                    if (v40 == NULL) {
                        v39 = NULL;
                    } else {
                        v41 = v40->f0x8_16;
                        v42 = v37 >> 16;
                        v43 = v41 != 0;
                        v44 = v40->f0x48_16 != 0;
                        if (v42 >= v41) {
                            v39 = NULL;
                        } else if ((v43 | v44) == 0) {
                            v39 = NULL;
                        } else {
                            v39 = (struct s_14509a740_1 *)((uint64_t)v42 * 52 + v40->f0x0_64);
                        }
                    }
                }
                v45 = *(uint32_u *)(((char *)(v36)) + 4);
                v46 = (uint64_t)v45 & 0xffff;
                if (v46 == 0xffff) {
                    v47 = NULL;
                } else if ((uint32_t)v46 > 4799) {
                    v47 = NULL;
                } else {
                    v48 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v46 << 3) + 3120)));
                    if (v48 == NULL) {
                        v47 = NULL;
                    } else {
                        v49 = v48->f0x8_16;
                        v50 = v45 >> 16;
                        v51 = v49 != 0;
                        v52 = v48->f0x48_16 != 0;
                        if (v50 >= v49) {
                            v47 = NULL;
                        } else if ((v51 | v52) == 0) {
                            v47 = NULL;
                        } else {
                            v47 = (struct s_14509a740_2 *)((uint64_t)v50 * 52 + v48->f0x0_64);
                        }
                    }
                }
                if ((int32_t)v24 <= (int32_t)v34) {
                    v53 = NULL;
                } else {
                    v54 = *(uint32_u *)(((char *)(v36)) + 8);
                    v55 = (uint64_t)v54 & 0xffff;
                    if (v55 == 0xffff) {
                        v53 = NULL;
                    } else if ((uint32_t)v55 > 4799) {
                        v53 = NULL;
                    } else {
                        v56 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v55 << 3) + 3120)));
                        if (v56 == NULL) {
                            v53 = NULL;
                        } else {
                            v57 = v56->f0x8_16;
                            v58 = v54 >> 16;
                            v59 = v57 != 0;
                            v60 = v56->f0x48_16 != 0;
                            if (v58 >= v57) {
                                v53 = NULL;
                            } else if ((v59 | v60) == 0) {
                                v53 = NULL;
                            } else {
                                v53 = (struct s_144eb5520_2 *)((uint64_t)v58 * 52 + v56->f0x0_64);
                            }
                        }
                    }
                }
                if (v39 == NULL || v47 == NULL) break;
                v61 = sub_14509a740(v3, v39, v47, v53, *(uint8_t *)(a1->f0x70_64 + v34 + 1), 1);
                *(uint8_t *)(a1->f0x70_64 + v34) = v61;
                if (__builtin_expect(!!((int32_t)v34 <= 0), 1)) {
                    v35 = (void *)a2->f0x0_64;
                    break;
                }
                v34 = v34 - 1;
            }
            v62 = *(uint32_u *)v35;
            v63 = (uint64_t)v62 & 0xffff;
            if (v63 == 0xffff) {
                v64 = NULL;
            } else if ((uint32_t)v63 > 4799) {
                v64 = NULL;
            } else {
                v65 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v63 << 3) + 3120)));
                if (v65 == NULL) {
                    v64 = NULL;
                } else {
                    v66 = v65->f0x8_16;
                    v67 = v62 >> 16;
                    v68 = v66 != 0;
                    v69 = v65->f0x48_16 != 0;
                    if (v67 >= v66 || (v68 | v69) == 0) {
                        v64 = NULL;
                    } else {
                        v64 = (struct s_1451b4f30_2 *)((uint64_t)v67 * 52 + v65->f0x0_64);
                    }
                }
            }
            v70 = *(uint32_u *)(((char *)(v35)) + 4);
            v71 = (uint64_t)v70 & 0xffff;
            if (v71 == 0xffff) {
                v72 = 0;
            } else if ((uint32_t)v71 > 4799) {
                v72 = 0;
            } else {
                v73 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v3)) + (v71 << 3) + 3120)));
                if (v73 == NULL) {
                    v72 = 0;
                } else {
                    v74 = v73->f0x8_16;
                    v75 = v70 >> 16;
                    v76 = v74 != 0;
                    v77 = v73->f0x48_16 != 0;
                    if (v75 >= v74 || (v76 | v77) == 0) {
                        v72 = 0;
                    } else {
                        v72 = (uint64_t)v75 * 52 + v73->f0x0_64;
                    }
                }
            }
            if (v64 == NULL) {
                return 0;
            }
            sub_1451b4f30(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_140006c10_32 *)(&local_88)), 0, v64, v72, 0, (float)(int32_t)*(int8_t *)a1->f0x70_64, 0x3f000000);
            v79 = (struct s_1416b1700_32 *)a1->f0x78_64;
            v78 = local_88;
            v79->f0x0_64 = v78;
            v79->f0x8_32 = (uint32_t)(v78 >> 64);
            *(uint32_u *)a1->f0x68_64 = *(uint32_u *)a2->f0x0_64;
            v80 = 1;
            v81 = 5;
            do {
                v82 = v80 << 2;
                v83 = a2->f0x0_64 + v82;
                v84 = *(uint32_u *)(v83 - 4);
                v85 = (uint64_t)v84 & 0xffff;
                if (v85 == 0xffff) {
                    v86 = NULL;
                } else if ((uint32_t)v85 > 4799) {
                    v86 = NULL;
                } else {
                    v87 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v85 << 3) + 3120)));
                    if (v87 == NULL) {
                        v86 = NULL;
                    } else {
                        v88 = v87->f0x8_16;
                        v89 = v84 >> 16;
                        v90 = v88 != 0;
                        v91 = v87->f0x48_16 != 0;
                        if (v89 >= v88) {
                            v86 = NULL;
                        } else if ((v90 | v91) == 0) {
                            v86 = NULL;
                        } else {
                            v86 = (struct s_1451b4f30_2 *)((uint64_t)v89 * 52 + v87->f0x0_64);
                        }
                    }
                }
                v92 = *(uint32_u *)v83;
                v93 = (uint64_t)v92 & 0xffff;
                if (v93 == 0xffff) {
                    v94 = NULL;
                } else if ((uint32_t)v93 > 4799) {
                    v94 = NULL;
                } else {
                    v95 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v93 << 3) + 3120)));
                    if (v95 == NULL) {
                        v94 = NULL;
                    } else {
                        v96 = v95->f0x8_16;
                        v97 = v92 >> 16;
                        v98 = v96 != 0;
                        v99 = v95->f0x48_16 != 0;
                        if (v97 >= v96) {
                            v94 = NULL;
                        } else if ((v98 | v99) == 0) {
                            v94 = NULL;
                        } else {
                            v94 = (struct s_1451b4f30_2 *)((uint64_t)v97 * 52 + v95->f0x0_64);
                        }
                    }
                }
                if (__builtin_expect(!!(v80 >= v10), 0)) {
                    v100 = 0;
                } else {
                    v101 = *(uint32_u *)(v83 + 4);
                    v102 = (uint64_t)v101 & 0xffff;
                    if (v102 == 0xffff) {
                        v100 = 0;
                    } else if ((uint32_t)v102 > 4799) {
                        v100 = 0;
                    } else {
                        v103 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v3)) + (v102 << 3) + 3120)));
                        if (v103 == NULL) {
                            v100 = 0;
                        } else {
                            v104 = v103->f0x8_16;
                            v105 = v101 >> 16;
                            v106 = v104 != 0;
                            v107 = v103->f0x48_16 != 0;
                            if (v105 >= v104) {
                                v100 = 0;
                            } else if ((v106 | v107) == 0) {
                                v100 = 0;
                            } else {
                                v100 = (uint64_t)v105 * 52 + v103->f0x0_64;
                            }
                        }
                    }
                }
                if (v94 == NULL) {
                    return 0;
                }
                v108 = a1->f0x70_64 + v80;
                sub_1451b4f30(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_140006c10_32 *)(&local_88)), v86, v94, v100, *(uint8_t *)(v108 - 1), (float)(int32_t)*(int8_t *)v108, 0x3f000000);
                v110 = a1->f0x78_64 + (v81 << 2);
                v109 = local_88;
                *(uint64_u *)(v110 - 8) = v109;
                *(uint32_u *)v110 = (uint32_t)(v109 >> 64);
                *(uint32_u *)(a1->f0x68_64 + v82) = *(uint32_u *)(a2->f0x0_64 + v82);
                v80 = v80 + 1;
                v81 = v81 + 3;
            } while (local_98 != v80);
            v111 = (void *)a1->f0x80_64;
            v112 = local_90;
            v2 = local_98;
            *(uint32_u *)(((char *)(v111)) + v12) = 0;
            v113 = ((char *)(v111)) + (v112 << 2);
            v114 = (void *)(a1->f0x78_64 + v112 * 12 + 16);
            v115 = *(uint32_u *)(((char *)(v113)) + 4);
            for (;;) {
                v116 = ((char *)(v114)) - 12;
                v117 = *(uint64_u *)v116;
                v118 = *(uint32_u *)(((char *)(v114)) - 16);
                v119 = *(uint32_u *)(((char *)(v114)) - 4);
                v120 = (uint32_t)v10 - 1;
                v121 = *(uint64_u *)v114;
                v122 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v118, v117, 64, 64), (uint128_t)v117, 0, 2, 5, 7), v118, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v119, v121, 64, 64), (uint128_t)v121, 0, 2, 5, 7), v119, 0, 1, 2, 4));
                v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
                v126 = as_f32(rsqrtss(as_u32(v125)));
                v127 = v115 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v125) & as_u32(f32_fma(f32_fma(-0.5f, v126 * v126 * v125, 0.5f), v126, v126) * v125)));
                *(uint32_u *)v113 = v127;
                if (__builtin_expect(!!(v120 <= 0), 1)) {
                    return v2;
                }
                v114 = v116;
                v10 = (uint32_t)v120;
                v115 = v127;
                v113 = ((char *)(v113)) - 4;
            }
        }
    }
    v128 = *(uint32_u *)v7;
    v129 = (uint16_t)v128;
    if (v8) {
        v2 = local_98;
        if (__builtin_expect(!!((uint16_t)v128 == 0xffff || (uint16_t)v128 > 4799), 0)) {
            return v2;
        }
        v130 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v129 << 3) + 3120)));
        if (v130 == NULL) {
            return v2;
        }
        v131 = v130->f0x8_16;
        v132 = v128 >> 16;
        v133 = v131 != 0;
        v134 = v130->f0x48_16 != 0;
        if (v132 >= v131) {
            return v2;
        }
        if ((v133 | v134) != 0) {
            v135 = (void *)v130->f0x0_64;
            if (v135 != NULL) {
                *(uint32_u *)v5 = v128;
                v136 = *(uint128_u *)(((char *)(v135)) + (uint64_t)v132 * 52);
                v6->f0x0_64 = v136;
                v6->f0x8_32 = (uint32_t)(v136 >> 64);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v136, v136, 0, 1, 6, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    return 0;
                }
            }
        }
    } else {
        if ((uint16_t)v128 == 0xffff || (uint16_t)v128 > 4799) {
            return 0;
        }
        v137 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v129 << 3) + 3120)));
        if (__builtin_expect(!!(v137 == NULL), 1)) {
            return 0;
        }
        v138 = v137->f0x8_16;
        v139 = v128 >> 16;
        v140 = v138 != 0;
        v141 = v137->f0x48_16 != 0;
        if (v139 >= v138) {
            return 0;
        }
        if ((v140 | v141) == 0) {
            return 0;
        }
        v142 = (void *)v137->f0x0_64;
        if (v142 == NULL) {
            return 0;
        }
        v143 = *(uint128_u *)(((char *)(v142)) + (uint64_t)v139 * 52);
        v144 = local_98;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            return 0;
        }
        v145 = v144 - 1;
        v146 = 0;
        v147 = 2;
        do {
            v148 = v146 << 2;
            v149 = *(uint32_u *)(a2->f0x0_64 + v148 + 4);
            v150 = (uint64_t)v149 & 0xffff;
            if (v150 == 0xffff || (uint32_t)v150 > 4799) {
                return 0;
            }
            v151 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v150 << 3) + 3120)));
            if (v151 == NULL) {
                return 0;
            }
            v152 = v151->f0x8_16;
            v153 = v149 >> 16;
            v154 = v152 != 0;
            v155 = v151->f0x48_16 != 0;
            if (v153 >= v152 || (v154 | v155) == 0) {
                return 0;
            }
            v156 = (void *)v151->f0x0_64;
            if (v156 == NULL) {
                return 0;
            }
            v157 = ((char *)((void *)v6)) + (v147 << 2);
            *(uint64_u *)(((char *)(v157)) - 8) = v143;
            v158 = v_shuffle64x2(v143, v143, 1, 2);
            *(uint32_u *)v157 = v158;
            *(uint32_u *)(a1->f0x68_64 + v148) = v128;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v156)) + (uint64_t)v153 * 52) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0), 1)) {
                return 0;
            }
            v146 = v146 + 1;
            v159 = v145 << 2;
            *(uint32_u *)(a1->f0x68_64 + v159) = v128;
            v6 = (struct s_1416b1700_32 *)a1->f0x78_64;
            v160 = ((char *)((void *)v6)) + v145 * 12;
            *(uint64_u *)v160 = v143;
            *(uint32_u *)(((char *)(v160)) + 8) = v158;
            v147 = v147 + 3;
        } while (v145 != v146);
        v2 = local_98;
        v161 = (void *)a1->f0x80_64;
        v162 = (uint32_t)(v2 - 2);
        *(uint32_u *)(((char *)(v161)) + v159) = 0;
        v163 = ((char *)(v161)) + (v162 << 2);
        v164 = ((char *)((void *)v6)) + v162 * 12 + 16;
        v165 = *(uint32_u *)(((char *)(v163)) + 4);
        do {
            v166 = ((char *)(v164)) - 12;
            v167 = *(uint64_u *)v166;
            v168 = *(uint32_u *)(((char *)(v164)) - 16);
            v169 = *(uint32_u *)(((char *)(v164)) - 4);
            v170 = (uint32_t)v145 - 1;
            v171 = *(uint64_u *)v164;
            v172 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v168, v167, 64, 64), (uint128_t)v167, 0, 2, 5, 7), v168, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v169, v171, 64, 64), (uint128_t)v171, 0, 2, 5, 7), v169, 0, 1, 2, 4));
            v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
            v176 = as_f32(rsqrtss(as_u32(v175)));
            v177 = v165 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v175) & as_u32(f32_fma(f32_fma(-0.5f, v176 * v176 * v175, 0.5f), v176, v176) * v175)));
            *(uint32_u *)v163 = v177;
            v164 = v166;
            v145 = (uint32_t)v170;
            v165 = v177;
            v163 = ((char *)(v163)) - 4;
        } while (v170 > 0);
    }
    return v2;
}
