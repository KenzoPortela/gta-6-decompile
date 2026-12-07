#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_14286fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/camera/camera_144166960.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

struct s_143cb27f0_0 *class_14653ec90__vf0_off1(struct s_143cb27f0_0 *a1, uint32_t a2)
{
    struct s_143cb2460_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143cb27f0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaff8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_143cb2530(void *a1)
{
    struct s_1406e5090_0 *v1;

    v1 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1406e5090(v1, 0x6f0783f5, 1);
    sub_1406e5090(v1, 0xb7e686ce, 1); return;
}

void sub_143cb2580(struct s_143cb2580_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v8, v9, v14, v16;
    uint64_t v2, v4, v6, v12, v13, v15;
    struct s_143cb2580_32 *v5;
    struct s_143cb2580_33 *v10;
    uint8_t v11;

    if (a1->f0x8_16 != 0) {
        v1 = (uint16_t)a2;
        v2 = v1 >> 5;
        v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v4 = 0;
        do {
            v5 = ((struct s_1407625d0_1 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
            v6 = v5->f0x10_64 + (v2 << 2);
            if ((*(uint32_u *)v6 & v3) == 0) goto continue_b3;
            v7 = *(uint32_u *)v6;
            v8 = v1 & 0x1f;
            *(uint32_u *)v6 = v7 & ~shl32(1, v8);
            if (lshr32(v7, v8) & 1) {
                v9 = atomic_add32((uint64_t)&v5->f0x20_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v5)), a2, 0);
            }
        continue_b3:
            v4 = v4 + 1;
        } while (v4 < a1->f0x8_16);
    }
    v10 = (struct s_143cb2580_33 *)a1->f0x10_64;
    if (v10 != NULL) {
        v11 = (uint8_t)a2 & 0x1f;
        v12 = (uint32_t)(uint16_t)a2 >> 5 << 2;
        v13 = v10->f0x10_64 + v12;
        v14 = atomic_or32(v13, shl32(1, v11));
        sub_144e98dd0(((struct s_14179e3c0_0 *)(v10)), a2, 2);
        v15 = v10->f0x10_64 + v12;
        v16 = atomic_and32(v15, rol32(0xfffffffe, v11));
    }
    return;
}

void sub_143cb2650(uint32_t a1)
{
    uint64_t v1;
    struct s_143cb2650_32 *v2;
    struct s_144166960_0 *v3;

    v1 = a1;
    v2 = (struct s_143cb2650_32 *)sub_145073c10();
    sub_144166d80(v2->f0x244_32, ((void *)(v2->f0x248_64)), 0x4ef03f79, (uint8_t)a1);
    sub_144166d80(v2->f0x244_32, ((void *)(v2->f0x248_64)), 0x6fc852ef, (uint8_t)a1);
    v3 = (struct s_144166960_0 *)sub_1406becf0();
    if (v3 == NULL) {
        return;
    }
    sub_144166960(v3, 0x4ef03f79, (uint8_t)a1);
    sub_144166960(v3, 0x6fc852ef, (uint8_t)a1); return;
}

void sub_143cb26e0(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        local_28 = v1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_143cb2780;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_143cb2730(void *a1)
{
    struct s_143cb2730_32 *v1;
    uint64_t v2;
    struct s_143cb2730_33 *v3;
    uint8_t v4, v5;

    v1 = ((struct s_143cb2730_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_143cb2730_33 *)sub_144e59150(*(uint32_u *)(v2 + 156));
        v4 = v3->f0x2b_8;
        v5 = (v4 & 2) >> 1;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
        if ((v5 & (v4 ^ 1)) == 0) {
            v1->f0x2e10_8 = 0;
        }
    }
    return v2;
}

void sub_143cb2770(uint64_t a1, struct s_14286fbb0_0 *a2)
{
    sub_14286fbb0(a2); return;
}

uint64_t sub_143cb2780(void *a1)
{
    struct s_14121cce0_0 *v1;
    struct s_143cb2780_33 *v2;
    uint8_t v3;

    v1 = (struct s_14121cce0_0 *)sub_142636e10(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0x6f0783f5, 1);
    v2 = (struct s_143cb2780_33 *)sub_144e59150(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x2b_8;
        if (((((v3 & 2) == 0) | v3) & 1) == 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0xb7e686ce, 0);
        }
        v2 = (struct s_143cb2780_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v2;
}

void sub_143cb27f0(struct s_143cb27f0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v24, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45;
    struct s_1450cb0e0_0 *v21;
    uint64_t v22, v25, v27, v28, v46;
    uint32_t v23, v26;
    struct s_1458356b0_0 *v47;
    struct s_1458356b0_0 *v48;
    struct s_1452e2b10_0 *v49;

    v1 = (void *)a1->f0x1068_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x1068_64 = 0;
    v2 = (void *)a1->f0x1070_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x1070_64 = 0;
    v3 = (void *)a1->f0x1078_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x1078_64 = 0;
    v4 = (void *)a1->f0x1080_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    a1->f0x1080_64 = 0;
    v5 = (void *)a1->f0x1088_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    a1->f0x1088_64 = 0;
    v6 = (void *)a1->f0x1090_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    a1->f0x1090_64 = 0;
    v7 = (void *)a1->f0x1098_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    a1->f0x1098_64 = 0;
    v8 = (void *)a1->f0x10a0_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    a1->f0x10a0_64 = 0;
    v9 = (void *)a1->f0x10a8_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    a1->f0x10a8_64 = 0;
    v10 = (void *)a1->f0x10b0_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    a1->f0x10b0_64 = 0;
    v11 = (void *)a1->f0x10b8_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    a1->f0x10b8_64 = 0;
    v12 = (void *)a1->f0x10c0_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    a1->f0x10c0_64 = 0;
    v13 = (void *)a1->f0x10c8_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    a1->f0x10c8_64 = 0;
    v14 = (void *)a1->f0x10d0_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
    }
    a1->f0x10d0_64 = 0;
    v15 = (void *)a1->f0x10d8_64;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1);
    }
    a1->f0x10d8_64 = 0;
    v16 = (void *)a1->f0x10e0_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
    }
    a1->f0x10e0_64 = 0;
    v17 = (void *)a1->f0x10e8_64;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
    }
    a1->f0x10e8_64 = 0;
    v18 = (void *)a1->f0x1130_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
    }
    a1->f0x1130_64 = 0;
    v19 = (void *)a1->f0x2788_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1);
    }
    a1->f0x2788_64 = 0;
    v20 = (void *)a1->f0x2e40_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    a1->f0x2e40_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x3390)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 0x32e0)));
    sub_1436201d0(((struct s_14361fea0_0 *)(((char *)((void *)a1)) + 0x3198)));
    v21 = (struct s_1450cb0e0_0 *)a1->f0x3168_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)a1)) + 0x3168);
    }
    a1->f0x3168_64 = 0;
    sub_142842d40(((struct s_142842d40_0 *)(((char *)((void *)a1)) + 0x2e50)));
    a1->f0x29f4_32 = 0;
    v22 = a1->f0x29f8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x29f0_32 = 0;
    a1->f0x29f8_64 = 0;
    ((struct class_14648da20 *)((struct class_14648da20 *)((uint64_t)a1 + 0x2798)))->dtor();
    v23 = a1->f0x2604_32;
    if (v23 != 0) {
        v24 = ((char *)((void *)a1)) + 9736;
        v25 = (uint64_t)v23 << 4;
        do {
            sub_1452a2430(v24);
            v24 = ((char *)(v24)) + 16;
            v25 = v25 - 16;
        } while (v25 != 0);
    }
    a1->f0x2600_64 = 24;
    v26 = a1->f0x15b0_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 1040;
        v28 = 0;
        do {
            v29 = ((char *)((void *)a1)) + v28;
            v30 = ((char *)(v29)) + 5568;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 5569;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 5570;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 5571;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5572;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 5573;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 5574;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 5575;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 5576;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 5577;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 5578;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 5579;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 5580;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 5581;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 5582;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v29)) + 5583;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v28 = v28 + 1040;
        } while (v27 != v28);
    }
    a1->f0x15b0_64 = 4;
    a1->f0x1394_32 = 0;
    v46 = a1->f0x1398_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x1390_32 = 0;
    a1->f0x1398_64 = 0;
    v47 = (struct s_1458356b0_0 *)a1->f0x1388_64;
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        sub_1458356b0(v47, ((struct s_140268ef0_32 *)(((char *)((void *)a1)) + 4968)));
    }
    v48 = (struct s_1458356b0_0 *)a1->f0x1360_64;
    if (__builtin_expect(!!(v48 != NULL), 0)) {
        sub_1458356b0(v48, ((struct s_140268ef0_32 *)(((char *)((void *)a1)) + 4928)));
    }
    sub_1431fdf40(((struct s_140231120_60 *)(((char *)((void *)a1)) + 4416)));
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 4160)), 0);
    v49 = (struct s_1452e2b10_0 *)a1->f0x1048_64;
    if (v49 != NULL) {
        sub_1452e2b10(v49, a1->f0x1040_16);
    }
    a1->f0x1048_64 = 0;
    sub_142838c00(((struct s_142838c00_0 *)(((char *)((void *)a1)) + 160))); return;
}
