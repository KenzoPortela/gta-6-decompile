#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/network/network_141a4d490.h"
#include "americas/src/sub_story/game/network/network_141a4d570.h"
#include "americas/src/sub_story/game/task/ai_141fb19c0.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286c030.h"
#include "americas/src/sub_story/game/task/ai_1435328f0.h"
#include "americas/src/sub_story/game/task/ai_143532910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b310.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

void sub_14286d040(struct s_14286d040_0 *a1)
{
    struct s_14286d040_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v12;
    uint8_t v3;
    struct s_14286d040_33 *v4;
    struct s_14286d040_34 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v15;
    uint16_t v16;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aaa48)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_148766390));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        if (sub_145324240(((void *)(v2))) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
        }
    }
    v3 = a1->f0x98_8;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    if ((uint8_t)sub_1435328f0(&local_38, v3) != 0) {
        sub_143532910(a1, local_28);
        if (sub_14286c4f0(local_28) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
        }
    }
    v4 = (struct s_14286d040_33 *)sub_1405e2f30(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v4 == NULL) {
        if (v1->f0xc_32 == v1->f0x10_32) {
            if ((uint8_t)sub_14286d290() == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
            }
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148766390));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                memset(v14, 0, 288);
                *(ptr_u *)v14 = (void *)&g_146419a50;
                *(v256_u *)(((char *)(v14)) + 16) = v256(0, 0, 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v14)) + 48)), 0, 0);
                *(uint64_u *)(((char *)(v14)) + 128) = 0;
                *(uint32_u *)(((char *)(v14)) + 136) = 0;
                *(uint8_t *)(((char *)(v14)) + 141) = 0;
                *(uint16_u *)(((char *)(v14)) + 143) = 0;
                *(uint64_u *)(((char *)(v14)) + 80) = 0;
                *(uint128_t *)(((char *)(v14)) + 64) = 0;
                *(uint128_u *)(((char *)(v14)) + 168) = 0;
                *(uint128_t *)(((char *)(v14)) + 192) = 0;
                *(uint64_u *)(((char *)(v14)) + 208) = 0x10001ffff;
                *(uint64_u *)(((char *)(v14)) + 224) = 0;
                *(uint32_u *)(((char *)(v14)) + 216) = 0;
                *(uint8_t *)(((char *)(v14)) + 220) = 0;
                *(uint64_u *)(((char *)(v14)) + 248) = 0;
                *(uint32_u *)(((char *)(v14)) + 256) = 0;
                *(uint64_u *)(((char *)(v14)) + 264) = 0xffffffffffffffff;
                *(uint8_t *)(((char *)(v14)) + 272) = 0;
                *(ptr_u *)(((char *)(v14)) + 240) = (void *)&g_1466fe130;
                sub_14202a4b0(((struct s_140ef0c00_0 *)(v14)));
                *(ptr_u *)v14 = (void *)&g_1462f9cc0;
                sub_141fb19c0(((struct s_1401b1c70_0 *)(v14)), a1);
                *(uint32_u *)(((char *)(v14)) + 112) = a1->f0x3c_32;
                v15 = ((char *)(v14)) + 124;
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    if ((v4->f0x80_8 & 1) != 0) {
        if ((a1->f0x48_8 & 1) != 0) {
            v4->f0x7c_32 = v4->f0x7c_32 + 1;
        }
    } else {
        v16 = *(uint16_u *)&g_1478b19d0 + 1;
        *(uint16_u *)&g_1478b19d0 = v16;
        a1->f0x3c_32 = v16;
        sub_141fb19c0(((struct s_1401b1c70_0 *)(v4)), a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48))); return;
}

int32_t sub_14286d290(void)
{
    void *v1, *v8, *v13, *v14;
    uint32_t v2, v4, v5, v6, v7, v9, v11, v12;
    struct s_14286d290_32 *v3;
    uint128_t v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aaa48)));
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v2;
    }
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148766390));
    if (v3 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v2;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
        return v2;
    }
    v5 = 0;
    v6 = 0xffffffff;
    v7 = v4;
    do {
        v8 = (void *)v3->f0x0_64;
        v9 = v5 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2)) & v3->f0x30_32) != 0)) == 0 && (*(uint8_t *)(((char *)(v8)) + v9 * v3->f0x8_32 + 128) & 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_14286d4b0)(v5, v1,   &v10);
            v7 = v3->f0xc_32;
            v6 = 3.4028235e38f > as_f32((uint32_t)v10) ? v5 : v6;
        }
        v11 = v5 + 1;
        v5 = v11;
    } while (v5 < v7);
    if (v6 != -1) {
        v12 = v6 & 0x1ffff;
        v13 = (void *)v3->f0x0_64;
        if (((v13 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v12 << 2)) & v3->f0x30_32) != 0)) == 0) {
            v14 = ((char *)(v13)) + v12 * v3->f0x8_32;
            sub_141fb1be0(*(uint32_u *)(((char *)(v14)) + 112));
            VCALL(v14, 0)(v14, 1);
            v2 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
            return v2;
        }
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aaa48)));
    return v2;
}

struct class_1462f9cc0 *class_1462f9cc0::vf0(uint32_t a2)
{
    struct s_14286d3b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146419a50 *)((struct class_146419a50 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148766390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1462f9cc0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x16872ddf) | (a2 == 0x985f0113);
}

void *class_1462f9cc0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x985f0113;
    return a2;
}

void sub_14286d4b0(uint32_t a1, void *a2)
{
    struct s_14286d4f0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_14286d4f0_0 *)sub_14528b310(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_14286d4f0(v1, &local_18);
    }
    return;
}

float sub_14286d4f0(struct s_14286d4f0_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v9;
    void *v2;
    uint8_t v3, v13;
    float v7, v8, v10, v11, v14;
    uint64_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = a1->f0xd8_8;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        if (__builtin_expect(!!((uint8_t)sub_140c48d00(&local_78, v3) == 0), 0)) {
            return 0.0f;
        }
        sub_140ef1a90(a1, &local_98);
    } else {
        local_68 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_68, &local_98);
    }
    local_88 = v1;
    sub_144dc3790(&local_88, &local_58);
    v4 = v_fsub32x4(local_58, local_98);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = as_f32((uint32_t)v9) * 0.04f;
    v11 = f32_min_x86(1.0f, v10);
    v12 = sub_144dc06c0(a1->f0x78_32);
    v13 = a1->f0x80_64;
    v14 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)v12 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ae164), -0.75f, *(float_u *)(g_146162a38 + ((uint64_t)((v13 & 1) == 0) << 2))) + as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(v11 * -2.0f), 0, 32)));
    if ((v13 & 0x20) == 0) {
        return v14;
    }
    return v14 + -10.0f;
}
