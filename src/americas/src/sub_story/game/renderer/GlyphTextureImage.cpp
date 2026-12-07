#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455af10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_1456c00f0(struct s_1456c00f0_0 *a1)
{
    struct class_1466315c0 *v1, *v29;
    uint32_t v2, v3, v4, v6;
    uint8_t v5;
    uint64_t v7, v8, v13, v16, v17, v20, v23, v25, v27;
    uint128_t v9, v10, v11, v12;
    struct class_14658db60 *v14;
    int8_t v15;
    void *v18;
    struct s_1456c09d0_0 *v19;
    struct class_14663bde0 *v21;
    struct class_146633b10 *v22, *v24;
    struct s_14503e5c0_0 *v26;
    struct s_14503e5c0_0 *v28;
    struct s_1456c00f0_32 *v30;
    uint8_t local_b8[41];
    uint8_t local_88[41];

    sub_1456c0630(a1);
    v1 = (struct class_1466315c0 *)a1->f0x60_64;
    a1->f0x70_64 = v1->vt->vf37__purecall(v1);
    v2 = a1->f0x28_32;
    v3 = a1->f0x34_32;
    v4 = a1->f0x38_32;
    v5 = a1->f0x56_8;
    v6 = v2 < 32 ? v2 : 32;
    a1->f0x80_32 = v6;
    v7 = a1->f0x20_64;
    v8 = a1->f0x2c_64;
    v9 = v_select32x4(v_eq32x4((uint128_t)v7, v_umin32x4((uint128_t)v7, u128(0x3f0000003f, 0x3f0000003f))), u128(0x3f0000003f, 0x3f0000003f), v_add32x4((uint128_t)v7, v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)));
    v10 = v_lshr16x8(v9, 4) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
    v11 = v_add8x16(v_eq8x16(v10, 0) & pshufb(0x101010102020304, v9), pshufb(0x101010102020304, v10));
    v12 = v_add16x8(v_lshr16x8(v11, 8), v11 & v_lshr16x8(v_eq8x16(v9, 0), 8));
    v13 = v_select32x4(v_eq32x4(v9, 0), u128(0x100000001, 0x100000001), v_shlv32x4(u128(0x100000001, 0x100000001), v_sub32x4(u128(0x2000000020, 0x2000000020), v_add32x4(v_lshr32x4(v12, 16), v12 & v_lshr32x4(v_eq16x8(v9, 0), 16)))));
    *(uint64_u *)(((char *)((void *)a1)) + 132) = v8;
    *(uint64_u *)(((char *)((void *)a1)) + 140) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v13) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    a1->f0x78_64 = v13;
    a1->f0x94_32 = a1->f0x50_32;
    if (v2 != 0) {
        sub_1456c0540(((struct s_1456c0540_0 *)(((char *)((void *)a1)) + 3736)), ((char *)((void *)a1)) + 4192, v6, (uint32_t)v7, (uint32_t)(v7 >> 32), (uint32_t)v8, v5);
        v14 = (struct class_14658db60 *)a1->f0x70_64;
        v15 = ((uint8_t (*)(FD_ANYARGS))v14->vt->vf4__purecall)(v14, 9);
        if (__builtin_expect(!!(v15 > -1), 0)) {
            if ((v15 & 0x20) != 0) {
                a1->f0xfe0_32 = 1;
                a1->f0xfe4_32 = v3;
                a1->f0xfe8_32 = v4;
                a1->f0xfec_64 = 0;
                a1->f0xff4_32 = 0;
                v16 = a1->f0x58_64;
                *(uint32_u *)local_88 = v3;
                *(uint32_u *)&local_88[4] = v4;
                v17 = ((uint64_t)(sub_1445594f0(9, 1, local_88, 0, v16, 0)));
                v18 = (void *)a1->f0xff8_64;
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18);
                }
                a1->f0xff8_64 = v17;
            } else {
                a1->f0xfe0_32 = 2;
            }
        } else {
            a1->f0xfe0_32 = 0;
        }
        if (a1->f0x80_32 != 0) {
            v19 = ((struct s_1456c09d0_0 *)(((char *)((void *)a1)) + 152));
            v20 = 0;
            do {
                *(uint64_u *)local_88 = a1->f0x78_64;
                sub_1456c09d0(v19, a1->f0xfe0_32, ((void *)(a1->f0x58_64)), ((void *)(a1->f0x70_64)), a1->f0x68_64, ((uint64_t)(a1)), (uint32_t)v20, ((uint64_t)(local_88)));
                v20 = v20 + 1;
                v19 = ((struct s_1456c09d0_0 *)(((char *)((void *)v19)) + 112));
            } while (v20 < a1->f0x80_32);
        }
    }
    if (a1->f0x1070_64 == 0) {
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22 = (struct class_146633b10 *)v21->vt->vf10__purecall(v21, 96, 0);
        v23 = a1->f0x58_64;
        v22->f0x8_32 = 1;
        v22->vt = ((struct class_146633b10_vtbl *)((void *)&g_146633b10));
        sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)v22)) + 16)));
        v22->f0x30_64 = (uint64_t)&v22->f0x30_64;
        v22->f0x38_64 = (uint64_t)&v22->f0x30_64;
        v22->f0x40_64 = (uint64_t)&v22->f0x40_64;
        v22->f0x48_64 = (uint64_t)&v22->f0x40_64;
        v22->f0x50_64 = v23;
        v22->f0x58_64 = (uint64_t)a1;
        v24 = (struct class_146633b10 *)a1->f0x1070_64;
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            sub_14503e5c0(((struct class_146568df0 *)(v24)));
        }
        a1->f0x1070_64 = (uint64_t)v22;
    }
    *(uint64_u *)local_b8 = 1;
    *(uint64_u *)local_88 = 4;
    *(uint32_u *)&local_88[8] = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(ptr_u *)&local_88[32] = (void *)&g_149e30008;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(ptr_u *)&local_b8[32] = (void *)&g_149e30020;
    *(uint8_t *)&local_88[40] = 0;
    *(uint8_t *)&local_b8[40] = 0;
    v25 = sub_140183b70(((struct s_140183b70_0 *)(a1->f0x68_64)), ((struct s_140183b70_1 *)(local_88)));
    v26 = (struct s_14503e5c0_0 *)a1->f0x10a0_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_14503e5c0(v26);
    }
    a1->f0x10a0_64 = v25;
    v27 = sub_140183b70(((struct s_140183b70_0 *)(a1->f0x68_64)), ((struct s_140183b70_1 *)(local_b8)));
    v28 = (struct s_14503e5c0_0 *)a1->f0x10a8_64;
    if (v28 != NULL) {
        sub_14503e5c0(v28);
    }
    a1->f0x10a8_64 = v27;
    v29 = (struct class_1466315c0 *)a1->f0x60_64;
    v30 = (struct s_1456c00f0_32 *)v29->vt->vf24(v29);
    a1->f0x1078_64 = (uint64_t)v30;
    v30->f0x8_64 = (uint64_t)a1 + 16;
    return;
}

void *class_1466315c0::vf24()
{
    return ((char *)((void *)this)) + 4056;
}

int32_t class_14658db60::vf4(uint64_t a2)
{
    bool v1;
    uint32_t v2;

    v1 = ((uint32_t)a2 & 0xffe) - 50 > 49;
    v2 = ((struct class_146631be0 *)((struct class_146631be0 *)this))->vf21(a2) != 0 ? ((uint32_t)v1 << 5) | 0x190 : 0;
    return v2;
}

void sub_1456c0540(struct s_1456c0540_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint64_t v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    sub_1456c07f0(a1);
    a1->f0x4_32 = 0;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = v2;
    v4 = v1 / v2;
    a1->f0x18_32 = v4;
    a1->f0x1c_8 = v3;
    v5 = v4 * a3;
    sub_1456c05d0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 240)), v5);
    a1->f0xf8_64 = v5;
    a1->f0x140_64 = (uint64_t)a2;
    return;
}

void sub_1456c05d0(struct s_1456c05d0_0 *a1, uint64_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;
    uint32_t local_14;

    if (a1->f0x10_64 < a2) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1->f0x0_64);
        a1->f0x10_64 = a2;
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 75;
        a1->f0x0_64 = v2->vt->vf14__purecall(v2, a1, a2 * 112, &local_14);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1456c0630(struct s_1456c0630_0 *a1)
{
    void *v1;
    struct s_14041ed20_0 *v2, *v3;
    struct s_1456c0630_32 *v4;

    sub_1456c0740(((struct s_1456c0740_0 *)(a1)));
    sub_1456c07f0(((struct s_1456c0540_0 *)(((char *)((void *)a1)) + 3736)));
    sub_1456c06f0(a1);
    v1 = ((char *)((void *)a1)) + 4192;
    a1->f0xfec_64 = 0;
    a1->f0xff4_32 = 0;
    a1->f0x1008_64 = 0;
    a1->f0x1030_64 = 0;
    a1->f0x1088_64 = (uint64_t)v1;
    a1->f0x1090_64 = (uint64_t)v1;
    sub_1456d34e0(((char *)((void *)a1)) + 4248);
    v2 = (struct s_14041ed20_0 *)a1->f0x1070_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144559720(v2);
        v3 = (struct s_14041ed20_0 *)a1->f0x1070_64;
        if (v3 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
        }
        a1->f0x1070_64 = 0;
    }
    v4 = (struct s_1456c0630_32 *)a1->f0x1078_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->f0x8_64 = 0;
        a1->f0x1078_64 = 0;
    }
    return;
}

void sub_1456c06f0(struct s_1456c06f0_0 *a1)
{
    struct s_14455a470_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x80_32 != 0), 0)) {
        v1 = ((struct s_14455a470_0 *)(((char *)((void *)a1)) + 152));
        v2 = 0;
        for (;;) {
            sub_14455a470(v1);
            v2 = v2 + 1;
            v1 = ((struct s_14455a470_0 *)(((char *)((void *)v1)) + 112));
            if (v2 >= a1->f0x80_32) break;
        }
    }
    a1->f0x1008_64 = 0;
    return;
}

void sub_1456c0740(struct s_1456c0740_0 *a1)
{
    struct s_1456c0740_33 *v1, *v2;
    struct s_1456c0740_32 *v3;

    v1 = ((struct s_1456c0740_33 *)(((char *)((void *)a1)) + 4152));
    v2 = (struct s_1456c0740_33 *)a1->f0x1048_64;
    while (v1 != v2) {
        v2->f0x20_8 = v2->f0x20_8 & 0xf9;
        v2 = (struct s_1456c0740_33 *)v2->f0x10_64;
    }
    v3 = (struct s_1456c0740_32 *)a1->f0x1058_64;
    while ((void *)&a1->f0x1048_64 != v3) {
        v3->f0x20_8 = v3->f0x20_8 & 0xf9;
        v3 = (struct s_1456c0740_32 *)v3->f0x10_64;
    }
    a1->f0x1040_64 = (uint64_t)v1;
    a1->f0x1048_64 = (uint64_t)v1;
    a1->f0x1050_64 = (uint64_t)&a1->f0x1048_64;
    a1->f0x1058_64 = (uint64_t)&a1->f0x1048_64;
    sub_1456c07b0(((struct s_1456c07b0_0 *)(((char *)((void *)a1)) + 3736))); return;
}

void sub_1456c07b0(struct s_1456c07b0_0 *a1)
{
    struct s_1456c07b0_32 *v1;
    void *v2;

    v1 = (struct s_1456c07b0_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)a1)) + 72;
    if (v1 != v2) {
        for (;;) {
            v1->f0x48_32 = 0;
            sub_14455af10(v1);
            v1 = (struct s_1456c07b0_32 *)v1->f0x8_64;
            if (v1 == v2) break;
        }
    }
    return;
}

void sub_1456c07f0(struct s_1456c07f0_0 *a1)
{
    struct s_1456c07f0_32 *v1;
    void *v2, *v4, *v8, *v11, *v13, *v15, *v17, *v18;
    struct s_1456c07f0_36 *v3;
    struct s_1456c07f0_33 *v5;
    uint64_t v6, v7, v9, v14, v16;
    struct class_14663bde0 *v10;
    uint32_t v12;
    struct s_1456c07f0_34 *v19, *v21;
    struct class_14663bde0 *v20;
    struct s_1456c07f0_35 *v22, *v24;
    struct class_14663bde0 *v23;

    v1 = (struct s_1456c07f0_32 *)a1->f0x50_64;
    if ((void *)v1 != &a1->f0x48_64) {
        for (;;) {
            v2 = ((char *)((void *)v1)) + 80;
            for (;;) {
                v3 = (struct s_1456c07f0_36 *)v1->f0x58_64;
                if (v3 == v2) break;
                v4 = (void *)a1->f0x140_64;
                VCALL(v4, 1)(v4, v3->f0x10_64);
            }
            v1 = (struct s_1456c07f0_32 *)v1->f0x8_64;
            if ((void *)v1 == &a1->f0x48_64) break;
        }
    }
    v5 = (struct s_1456c07f0_33 *)a1->f0x108_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x8_64;
        v7 = v6 + 1;
        v8 = ((char *)((void *)v5)) + 16;
        v9 = v7 + (v6 == -1);
        do {
            if (*(uint64_u *)v8 != -2) {
                *(uint64_u *)v8 = 0xfffffffffffffffe;
            }
            v8 = ((char *)(v8)) + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v5, v7);
        a1->f0x108_64 = 0;
    }
    v11 = ((char *)((void *)a1)) + 96;
    a1->f0x48_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x88_64 = (uint64_t)v11;
    a1->f0x90_64 = (uint64_t)v11;
    v12 = a1->f0x110_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0xf0_64;
        v14 = (uint64_t)v12 * 112;
        v15 = ((char *)(v13)) + 8;
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v15)) + v16;
            v18 = ((char *)(v13)) + v16;
            *(ptr_u *)(((char *)(v18)) + 32) = v17;
            *(ptr_u *)(((char *)(v18)) + 40) = v17;
            v16 = v16 + 112;
            if (v14 == v16) break;
        }
    }
    v19 = (struct s_1456c07f0_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        for (;;) {
            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v21 = (struct s_1456c07f0_34 *)v19->f0x3398_64;
            v20->vt->vf12__purecall(v20, v19);
            if (v21 == NULL) break;
            v19 = v21;
        }
    }
    *(uint128_u *)&a1->f0x20_64 = 0;
    a1->f0x30_32 = 127;
    a1->f0x38_64 = 0;
    v22 = (struct s_1456c07f0_35 *)a1->f0xc8_64;
    if (v22 != NULL) {
        for (;;) {
            v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24 = (struct s_1456c07f0_35 *)v22->f0x23b8_64;
            v23->vt->vf12__purecall(v23, v22);
            if (v24 == NULL) break;
            v22 = v24;
        }
    }
    *(uint128_u *)&a1->f0xc8_64 = 0;
    a1->f0xd8_32 = 127;
    a1->f0xe0_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x110_32 = 0;
    return;
}

void sub_1456c09d0(struct s_1456c09d0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v7, v9, v10, v11;
    struct s_140183b70_0 *v2;
    void *v3, *v4, *v5, *v12, *v13, *v14;
    uint8_t v6;
    struct s_14503e5c0_0 *v8, *v15;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5c0_0 *v17;
    uint8_t local_70[32];

    v1 = a8;
    v2 = (struct s_140183b70_0 *)a5;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x4_32 = a2;
    if (__builtin_expect(!!((uint32_t)a2 == 2), 0)) {
        v3 = (void *)a1->f0x58_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
        a1->f0x58_64 = 0;
        v4 = (void *)sub_1445594f0(9, 1, ((void *)(v1)), 16, ((uint64_t)(a3)), 0);
        v5 = (void *)a1->f0x50_64;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
        a1->f0x50_64 = (uint64_t)v4;
        if (v4 == NULL) {
            v6 = 0;
            a1->f0x0_8 = v6;
            return;
        }
        sub_1456c0bd0(((struct s_1456c0bd0_0 *)(local_70)), 12, ((uint64_t)(&g_149e2fff0)), ((struct class_146568df0 *)(VCALL(v4, 21)(v4, a4))));
        v7 = sub_140183b70(v2, ((struct s_140183b70_1 *)(local_70)));
        v8 = (struct s_14503e5c0_0 *)a1->f0x60_64;
        if (v8 == NULL) {
            v9 = v7;
        } else {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v8,   &v9);
        }
        a1->f0x60_64 = v7;
    } else {
        v10 = a7;
        v11 = a6;
        v12 = (void *)a1->f0x50_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            VCALL(v12, 2)(v12, a2, v11, v10);
            a2 = (uint32_t)a2;
        }
        a1->f0x50_64 = 0;
        v13 = (void *)sub_1456c0c50(a3, a4, v11, v10, v1, (uint32_t)a2 == 1 ? (uint32_t)32 : 192);
        v14 = (void *)a1->f0x58_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            VCALL(v14, 2)(v14);
        }
        a1->f0x58_64 = (uint64_t)v13;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v6 = 0;
            a1->f0x0_8 = v6;
            return;
        }
        sub_1456c0bd0(((struct s_1456c0bd0_0 *)(local_70)), 12, ((uint64_t)(&g_149e2fff0)), ((struct class_146568df0 *)(VCALL(v13, 21)(v13, a4))));
        v9 = sub_140183b70(v2, ((struct s_140183b70_1 *)(local_70)));
        v15 = (struct s_14503e5c0_0 *)a1->f0x60_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_14503e5c0(v15);
        }
        a1->f0x60_64 = v9;
    }
    v16 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[24]));
    if (v16 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v16,   &v9);
    }
    v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[16]));
    if (v17 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v17,   &v9);
    }
    v6 = 1;
    a1->f0x0_8 = v6;
    return;
}

struct s_1456c0bd0_0 *sub_1456c0bd0(struct s_1456c0bd0_0 *a1, uint32_t a2, uint64_t a3, struct s_14503e5b0_0 *a4)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;

    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0x10100000000;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_64 = a3;
    a1->f0x28_8 = 0;
    if (a4 != NULL) {
        sub_14503e5b0(a4);
        v1 = (struct s_14503e5b0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
    }
    a1->f0x10_64 = (uint64_t)a4;
    v2 = (struct s_14503e5c0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    a1->f0x18_64 = 0;
    return a1;
}

void *sub_1456c0c50(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;
    struct class_146631250 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (struct class_146631250 *)VCALL(a1, 10)(a1, 72, 0);
    if (v3 != NULL) {
        ((struct class_146631250 *)(v3))->ctor(a3, a4, v1, v2);
    }
    v4 = VCALL(a2, 2)(a2, 9, 1, v1, v2, v3, 0, "GlyphTextureImage");
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v3->vt->vf2(v3);
        v3 = NULL;
    } else {
        sub_140a22250(((struct class_146630ff0 *)(v3)), ((void *)(v4)));
    }
    return (void *)v3;
}

struct class_146631250 *class_146631250::ctor(uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631250_vtbl *)((void *)&g_14674aa20));
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 9;
    this->f0x2c_64 = *(uint64_u *)a4;
    this->f0x34_32 = v1;
    this->vt = ((struct class_146631250_vtbl *)((void *)&g_146631250));
    this->f0x38_64 = a2;
    this->f0x40_32 = a3;
    return this;
}
