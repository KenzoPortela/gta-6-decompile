#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_140372eb0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155b0.h"

void sub_14025daf0(struct s_14025daf0_0 *a1)
{
    uint16_t v1;
    struct class_1466ccc30 *v2;

    if ((a1->f0x5_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_14025db40(a1);
    if (!((v1 >> 14) & 1)) {
        v2 = (struct class_1466ccc30 *)a1->f0x80_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 0x40;
    return;
}

void sub_14025db40(struct s_14025db40_0 *a1)
{
    if (a1->f0x80_64 == 0) {
        a1->f0x80_64 = ((uint64_t)(sub_14025dde0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

uint64_t sub_14025db70(struct s_14025db70_0 *a1, void *a2, struct s_14025db70_2 *a3)
{
    int32_t v1, v9, v10;
    uint128_t v2, v6, v7, v8;
    uint64_t v3, v4, v13, v14;
    void *v5;
    struct s_14025db70_32 *v11;
    bool v12;
    uint32_t v15, v18;
    uint8_t v16;
    struct s_14025db70_33 *v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x4000_32;
    if (v1 <= 0) {
        return VCALL(a1, 5)(a1, a2, a3);
    }
    local_88 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v2 = local_78;
    v3 = (int64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a3)) + v4;
        local_a8 = *(uint128_t *)(*(uint64_u *)v5 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v6 = v_fsub32x4(local_98, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v5)) + 8) = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = v4 + 16;
    } while (v3 != v4);
    sub_14511a8b0(a3, ((char *)((void *)a3)) + v3, (int64_t)v1);
    a1->f0x80_32 = a3->f0x8_32;
    v9 = a3->f0x4000_32;
    v10 = v9 < 24 ? v9 : 24;
    v11 = (struct s_14025db70_32 *)VCALL(a1, 3)(a1);
    v12 = (uint8_t)(uint64_t)v11 == 0;
    if (!v12) {
        v11 = (struct s_14025db70_32 *)sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
    }
    a1->f0x68_32 = v10;
    if (v9 < 1) {
        if (v12) {
            return (uint64_t)v11;
        }
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
    }
    v13 = (uint64_t)(uint32_t)v10 << 2;
    v14 = 0;
    do {
        v11 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a3)) + (v14 << 2))));
        if (v11 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v11->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            v11 = (struct s_14025db70_32 *)(uint64_t)v18;
        }
        *(uint32_u *)(((char *)((void *)a1)) + v14 + 8) = v15;
        v14 = v14 + 4;
    } while (v13 != v14);
    if (v12) {
        return (uint64_t)v11;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
}

void sub_14025dd50(void *a1, struct s_14025d7f0_1 *a2)
{
    sub_14025d7f0(a1, a2, 1); return;
}

int32_t sub_14025dd60(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    struct s_14025dd60_32 *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    do {
        v5 = (struct s_14025dd60_32 *)sub_144eb7050(v1, v4);
        if (v5 == NULL) break;
        if (v5->f0x2b_8 > 4) {
            return 1;
        }
        v6 = v4 + 1;
        v4 = v6;
    } while ((uint32_t)v3 != v4);
    return 0;
}

struct class_1466ccc30 *sub_14025dde0(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccc30 *v1;

    v1 = (struct class_1466ccc30 *)sub_144f97130(1200);
    ((struct class_1466ccc30 *)(v1))->ctor(a1);
    v1->f0x28_32 = 14;
    return v1;
}

int8_t sub_14025de20(uint32_t a1)
{
    struct s_14025de20_32 *v1;
    uint8_t v2;

    v1 = (struct s_14025de20_32 *)sub_144e24670(a1);
    if (v1 == NULL || (v1->f0x132_8 & 4) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_14025de50(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v7;
    uint64_t v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = 0;
    do {
        v6 = sub_144eb7050(v1, v4);
        if (v6 == 0) break;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(v6 + 43) == 0 || (*(uint8_t *)(v6 + 14) & 2) != 0) {
            return v5;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)v3 != v4);
    return 0;
}

void sub_14025ded0(void *a1, struct s_144eb41a0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint32_t v3;
    uint128_t v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a7 == 0) {
        v3 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140372eb0)(a2,   &v4);
        v3 = v4;
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)a3), *(uint128_u *)v1, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0)), *(uint128_u *)v2);
    return;
}

int32_t sub_14025df30(struct s_14025df30_0 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint128_t xmm1;
    uint64_t v1, v8;
    void *v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t v5, v7;
    float v6;
    struct s_14025df30_32 *v9;

    v1 = a4;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0) {
        return 0;
    }
    v3 = *(uint8_t *)(((char *)(v2)) + 250);
    if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
        return 0;
    }
    v4 = *(uint32_u *)(((char *)(v2)) + 156);
    if ((uint8_t)sub_144f16df0(v4) != 0) {
        return 0;
    }
    v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), 0x40400000, a3);
    v6 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x680_32) * 0.001f;
    if ((uint8_t)a4 == 0) {
        if (!(v6 >= as_f32((uint32_t)v5))) {
            return 0;
        }
    } else {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (v6 >= as_f32((uint32_t)v5)) {
            return v1;
        }
    }
    v7 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(as_f32((uint32_t)xmm1) < 0.0f), 0, 32), 0x40400000, xmm1);
    v8 = sub_144dc06c0(a1->f0x67c_32);
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((float)(int64_t)(uint64_t)(uint32_t)v8 * 0.001f >= as_f32((uint32_t)v7)) {
        return v1;
    }
    v9 = (struct s_14025df30_32 *)sub_144db7a10(v4);
    if (v9 != NULL && v9->f0x33c_16 != 0) {
        if (as_f32((uint32_t)sub_1454155b0(v9->f0x33a_16)) > 0.0f) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_14025e080(struct s_14025e080_0 *a1, struct s_14025e080_1 *a2)
{
    return a1->f0x8_32 < a2->f0x8_32;
}

int8_t class_1466ccc30::vf3()
{
    struct s_14025e090_33 *v1;
    uint8_t v2;

    this->f0x4a0_32 = 0;
    sub_140b40ca0(this);
    v1 = (struct s_14025e090_33 *)sub_144db7a10(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x220_8 & 1;
    }
    this->f0x4a8_8 = v2;
    return v2;
}

struct class_1466ccc30 *class_1466ccc30::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccc30_vtbl *)((void *)&g_1466ccc30));
    this->f0x30_64 = 20;
    this->f0x268_64 = 20;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = 0xffff0000;
    return this;
}
