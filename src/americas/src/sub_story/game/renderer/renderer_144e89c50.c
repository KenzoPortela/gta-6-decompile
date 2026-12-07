#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/audio/audio_14000a370.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/physics/physics_140057520.h"
#include "americas/src/sub_story/game/physics/physics_140057530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400575f0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4ca80.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e8aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d900.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e89c50(struct s_144e89c50_0 *a1, void *a2)
{
    a1->f0x12194_32 = a1->f0x12194_32 + 1;
    sub_144e89c70(a1, a2);
    sub_140057520(a1); return;
}

void sub_144e89c70(struct s_144e89c70_0 *a1, uint64_t a2)
{
    a1->f0xc_8 = 1;
    sub_144e89cc0(a1);
    a1->f0x12198_64 = a2 != 0 ? a2 : (uint64_t)&g_1475a4828;
    a1->f0x121a4_8 = 0;
    a1->f0x121f0_64 = sub_144e89cd0(a1);
    return;
}

void sub_144e89cc0(void *a1)
{
    sub_144e89ce0(a1); return;
}

uint64_t sub_144e89cd0(void *a1)
{
    return sub_144e89cf0(a1);
}

void sub_144e89ce0(void *a1)
{
    sub_144e89d00(a1 + 0x12300); return;
}

uint64_t sub_144e89cf0(void *a1)
{
    return sub_144e89e00(a1 + 0x12300);
}

void sub_144e89d00(void *a1)
{
    sub_144e89d40((uint64_t)a1 + 0xfffffffffffedd00);
    *(v256_u *)(a1 + 0x34e40) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 0x34e20) = v256(0, 0, 0, 0);
    return;
}

void sub_144e89d40(struct s_144e8a9f0_0 *a1)
{
    sub_144e8a9f0(a1);
    sub_144e89d60(a1); return;
}

void sub_144e89d60(void *a1)
{
    sub_144e89d70(a1); return;
}

void sub_144e89d70(void *a1)
{
    sub_144e89d80(a1 + 0x12300); return;
}

void sub_144e89d80(struct s_144e89d80_0 *a1)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)((void *)a1 - 107) != 3), 0)) {
        *(uint64_u *)local_18 = *(uint64_u *)&g_1475e7390;
        *(uint64_u *)&local_18[8] = *(uint64_u *)&g_1475e73d8;
        VCALL(v1, 32)(v1, 2, local_18);
    }
    *(v256_u *)((void *)a1 + 0x1fa00) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 0x1f9c8) = 0;
    sub_144e4cc00((uint64_t)a1 + 0xfffffffffffedd00);
    return;
}

struct s_144e89e00_16 *sub_144e89e00(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v7, v8;
    uint64_t v4, v6;
    struct s_144e89e00_16 *v5;

    v1 = a1 - 320;
    v2 = *(uint32_u *)v1;
    v3 = a1 - 336;
    v4 = *(uint64_u *)v3;
    v5 = (struct s_144e89e00_16 *)((v2 + v4 + 7) & 0xfffffffffffffff8);
    v6 = (uint64_t)v5 + 116;
    v7 = *(uint64_u *)(a1 - 304);
    if (__builtin_expect(!!(v7 > (uint32_t)v6 - (uint32_t)v4), 1)) {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 112;
    } else if (v2 < v7) {
        v5 = (struct s_144e89e00_16 *)sub_14000a370(v3, 116);
        v8 = *(uint32_u *)v1 - 4;
    } else if (v6 > *(uint32_u *)(a1 - 328) + v4) {
        v5 = (struct s_144e89e00_16 *)sub_14000a370(v3, 116);
        v8 = *(uint32_u *)v1 - 4;
    } else {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 112;
    }
    *(uint32_u *)v1 = v8;
    v5->f0x68_64 = 0;
    *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 8) = v256(0, 0, 0, 0);
    v5->f0x0_64 = (uint64_t)v3;
    *(ptr_u *)(a1 - 264) = a1 + 120;
    *(ptr_u *)(a1 - 256) = a1 + 128;
    return v5;
}

void sub_144e89ed0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4;
    struct s_140006b10_0 *v5;
    uint8_t local_20[8];

    if (a1 <= a3) {
        return;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 5));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
        sub_144e89f90(a2, a3);
    }
    *(uint32_u *)local_20 = v2;
    *(uint32_u *)&local_20[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_148d44b60;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144da8e20(v5, v3, sub_144e3d460(v5, v3, local_20, 8));
        *(uint16_u *)((void *)v5 + (v4 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_144e89f90(void *a1, uint32_t a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v5, v6, v9;
    uint32_t v4, v7;

    v1 = a1 + ((uint64_t)a2 << 5);
    v2 = sub_144e8a000(*(uint32_u *)*(uint64_u *)v1);
    sub_144e8a010((uint32_t)v2);
    v3 = v1 + 20;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = v4;
    for (;;) {
        v8 = *(ptr_u *)(*(uint64_u *)(v1 + 24) + v5);
        if (v8 != NULL) {
            v9 = sub_144e2f900(*(uint32_u *)v8);
            sub_144e2f940((uint32_t)v9);
            v7 = *(uint32_u *)v3;
        }
        v6 = v6 + 1;
        v5 = v5 + 16;
        if (v6 >= v7) break;
    }
    return;
}

uint32_t sub_144e8a000(uint32_t a1)
{
    return a1 / 4048;
}

void sub_144e8a010(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((*(uint32_u *)&g_14a9437ac & 1) << 8) + (uint64_t)g_148d44de8 + ((uint64_t)(a1 >> 6) << 3) + 32;
    v2 = atomic_or64(v1, (uint64_t)1 << ((uint8_t)a1 & 0x3f));
    return;
}

void sub_144e8a040(void *a1)
{
    uint64_t v1, v19, v20;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v21;
    void *v4, *v11, *v14;
    uint128_t v8, v12;

    v1 = 0;
    do {
        if ((uint8_t)sub_144e8a1a0(a1, (uint32_t)v1, 0) == 0) goto L_b2;
        v2 = *(uint32_u *)&g_147f035b8;
        if (v2 == 0) goto L_b2;
        v3 = (uint32_t)v1 * 0x85ebca6b;
        v4 = *(ptr_u *)&g_147f035c0;
        v5 = v2 - 1;
        v6 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v5;
            v11 = v4 + (uint64_t)v10 * 1360;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (v1 != *(uint32_u *)(v14 + (uint64_t)v16 * 84)) goto continue_144e8a17b;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto L_b2;
                    v18 = *(uint32_u *)(a1 + (v1 << 2) + 296);
                    v19 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v18, (uint32_t)v19) > 0x240c83ff) goto L_b2;
                    v20 = (uint64_t)(v16 & 0xf) * 84 + ((uint64_t)v4 + (uint64_t)(v17 >> 4) * 1360);
                    if ((uint8_t)sub_144e3f230((uint32_t)v19, v18 + *(uint32_u *)(v20 + 48) + *(uint32_u *)(v20 + 28)) == 0) goto L_b2;
                    sub_14550d900(a1, (uint32_t)v1, 1);
                    goto L_b2;
                continue_144e8a17b:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_b2:
        v1 = v1 + 1;
    } while (v1 != 126);
    return;
}

int8_t sub_144e8a1a0(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v22;
    uint8_t v3, v23;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    uint64_t v20, v21;

    v1 = *(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 264);
    if (__builtin_expect(!!((v1 >> (a2 & 0x1f)) & 1), 0)) {
        v2 = *(uint32_u *)&g_147f035b8;
        v3 = 1;
        if (v2 == 0) {
            return v3 | (uint8_t)a3;
        }
        v4 = v2 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = *(ptr_u *)&g_147f035c0;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v8 + (uint64_t)v11 * 1360;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 84) != a2) goto continue_144e8a28a;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        return v3 | (uint8_t)a3;
                    }
                    v19 = *(uint32_u *)(v8 + (uint64_t)(v18 >> 4) * 1360 + (uint64_t)(v17 & 0xf) * 84 + 48);
                    if (v19 != 0) {
                        v20 = sub_144fd53c0();
                        v21 = sub_144dc06d0(*(uint32_u *)(a1 + ((int64_t)(int32_t)a2 << 2) + 296), (uint32_t)v20);
                        v3 = (uint32_t)v21 >= v19;
                        a3 = (uint32_t)a3;
                    }
                    return v3 | (uint8_t)a3;
                continue_144e8a28a:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v23 = v3 | (uint8_t)a3;
    } else {
        v23 = 0;
    }
    return v23;
}

int32_t sub_144e8a2d0(struct s_144e8a2d0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a1->f0x298_64;
    if (v1 != 0) {
        if ((uint8_t)sub_144e8a310() != 0) {
            v2 = sub_140057530(v1);
            a1->f0x44_f32 = as_f32((uint32_t)v2) * a1->f0x44_f32;
        }
    }
    return sub_144e50640(a1);
}

int8_t sub_144e8a310(void)
{
    return *(uint8_t *)&g_1487ba4e9;
}

void sub_144e8a320(struct s_144e8a320_0 *a1)
{
    a1->f0x47a20_8 = 0;
    if (a1->f0x47a21_8 != 1) {
        return;
    }
    a1->f0x47a21_8 = 0;
    sub_144e8a350(a1, a1->f0x12198_64); return;
}

void sub_144e8a350(struct s_144e8a370_0 *a1, void *a2)
{
    sub_144e8a410(a1, a2);
    sub_144e8a370(a1); return;
}

void sub_144e8a370(struct s_144e8a370_0 *a1)
{
    sub_144e8a3a0((void *)a1 + 0x12780);
    a1->f0x47a28_64 = 0;
    a1->f0x47a30_32 = 0;
    return;
}

void sub_144e8a3a0(struct s_144e8a3a0_0 *a1)
{
    a1->f0x58_64 = *(uint64_u *)((void *)a1 - 1424) + 88;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = (uint64_t)&a1->f0x68_64;
    a1->f0x1f9c4_32 = (uint32_t)sub_144e8a3e0(a1->f0x0_8);
    return;
}

int32_t sub_144e8a3e0(uint8_t a1)
{
    uint64_t v1;

    v1 = a1;
    return a1 != 0 ? ((uint32_t)(v1 - 1) > 9 ? (uint32_t)(v1 - 9) : 0xffffffff) : 1;
}

void sub_144e8a410(struct s_144e8a410_0 *a1, uint64_t a2)
{
    a1->f0xc_8 = 1;
    sub_144e8a460(a1);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a2 = (uint64_t)&g_1475a4828;
    }
    a1->f0x12198_64 = a2;
    a1->f0x121a4_8 = 0;
    a1->f0x121f0_64 = sub_144e8a470(a1);
    return;
}

void sub_144e8a460(struct s_144e8a4d0_0 *a1)
{
    sub_144e8a4d0(a1); return;
}

uint64_t sub_144e8a470(struct s_144e8a480_0 *a1)
{
    return sub_144e8a480(a1);
}

struct s_144e8a560_16 *sub_144e8a480(struct s_144e8a480_0 *a1)
{
    struct s_144e8a560_16 *v1;

    v1 = (struct s_144e8a560_16 *)sub_144e8a560((void *)a1 + 0x12780);
    a1->f0x12760_64 = (uint64_t)a1 + 0x47a38;
    a1->f0x12768_64 = (uint64_t)a1 + 0x47a40;
    a1->f0x12770_64 = (uint64_t)v1 + 40;
    return v1;
}

void sub_144e8a4d0(struct s_144e8a4d0_0 *a1)
{
    sub_144e8a520((void *)a1 + 0x12780);
    *(v256_u *)((void *)a1 + 0x47a68) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x47a48) = v256(0, 0, 0, 0);
    a1->f0x47a30_32 = 0;
    a1->f0x47a28_64 = 0;
    a1->f0x47a88_8 = 255;
    return;
}

void sub_144e8a520(void *a1)
{
    sub_144e8a640((uint64_t)a1 + 0xfffffffffffed880);
    *(v256_u *)(a1 + 0x34e40) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 0x34e20) = v256(0, 0, 0, 0);
    return;
}

struct s_144e8a560_16 *sub_144e8a560(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v7, v8;
    uint64_t v4, v6;
    struct s_144e8a560_16 *v5;
    uint8_t v9;

    v1 = a1 - 1472;
    v2 = *(uint32_u *)v1;
    v3 = a1 - 1488;
    v4 = *(uint64_u *)v3;
    v5 = (struct s_144e8a560_16 *)((v2 + v4 + 7) & 0xfffffffffffffff8);
    v6 = (uint64_t)v5 + 116;
    v7 = *(uint64_u *)(a1 - 1456);
    if (__builtin_expect(!!(v7 > (uint32_t)v6 - (uint32_t)v4), 1)) {
        v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 112;
    } else {
        if (__builtin_expect(!!(v2 < v7), 1)) {
            v9 = 0;
        } else {
            v9 = v6 <= *(uint32_u *)(a1 - 1480) + v4;
        }
        if (v9 == 0) {
            v5 = (struct s_144e8a560_16 *)sub_14000a370(v3, 116);
            v8 = *(uint32_u *)v1 - 4;
        } else {
            v8 = (uint32_t)(uint64_t)v5 - (uint32_t)v4 + 112;
        }
    }
    *(uint32_u *)v1 = v8;
    v5->f0x68_64 = 0;
    *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v5 + 8) = v256(0, 0, 0, 0);
    v5->f0x0_64 = (uint64_t)v3;
    *(ptr_u *)(a1 - 1416) = a1 + 120;
    *(ptr_u *)(a1 - 1408) = a1 + 128;
    return v5;
}

void sub_144e8a640(struct s_144e8a640_0 *a1)
{
    uint8_t v1, v8;
    uint64_t v2, v3, v9, v10;
    int16_t v4, v5;
    float v6;
    bool v7;
    void *v11;

    sub_144e8a9f0(a1);
    if (a1->f0x1237c_8 == 1) {
        a1->f0x1237c_8 = 0;
    }
    a1->f0x12418_8 = 0;
    a1->f0x12410_64 = 0;
    a1->f0x1268c_32 = 0;
    a1->f0x12680_64 = 0;
    *(v256_t *)((void *)a1 + 0x12640) = v256(0, 0, 0, 0);
    *(v256_t *)((void *)a1 + 0x12660) = v256(0, 0, 0, 0);
    a1->f0x8_32 = 0xffffffff;
    v1 = *(uint8_t *)&g_149c3d7e4;
    if (__builtin_expect(!!(a1->f0x1236c_8 != v1), 0)) {
        a1->f0x1236c_8 = v1;
        v2 = a1->f0x12520_64;
        if (__builtin_expect(!!(a1->f0x123ec_8 == v1), 0)) {
            v3 = v2 & 0xfffffffffff7ffff;
        } else {
            v3 = v2 | 0x80000;
        }
        a1->f0x12520_64 = v3;
    }
    v4 = *(uint16_u *)&g_149c3d7e6;
    if (a1->f0x1236e_16 != v4) {
        a1->f0x1236e_16 = v4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ee_16 != v4) << 20) | (a1->f0x12520_64 & 0xffffffffffefffff);
    }
    if (a1->f0x12368_32 != 0) {
        a1->f0x12368_32 = 0;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123e8_32 != 0) << 25) | (a1->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = *(uint16_u *)&g_149c3d7e8;
    if (a1->f0x12378_16 != v5) {
        a1->f0x12378_16 = v5;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(a1->f0x12360_64 != -1), 0)) {
        a1->f0x12360_64 = 0xffffffffffffffff;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v6 = a1->f0x12370_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v6, 0.0f) || v7), 0)) {
        v8 = 1;
    } else {
        v8 = 1.0f != a1->f0x12374_f32;
    }
    if (v8 != 0) {
        a1->f0x12370_64 = 0x3f80000000000000;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x40;
    }
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        v9 = a1->f0x12520_64;
        if (__builtin_expect(!!(a1->f0x123fd_8 == 4), 0)) {
            v10 = v9 & 0xfffffffffffbffff;
        } else {
            v10 = v9 | 0x40000;
        }
        a1->f0x12520_64 = v10;
    }
    v11 = (void *)a1 + 0x12350;
    if (*(uint128_u *)v11 != u128(0x3fff00003fff, 0x0)) {
        *(uint64_u *)v11 = 0;
        *(uint64_u *)(v11 + 8) = 0x3fff00003fff;
        a1->f0x12520_64 = ((uint32_t)(*(uint128_u *)v11 != *(uint128_u *)((void *)a1 + 0x123d0)) << 28) | (a1->f0x12520_64 & 0xffffffffefffffff);
    }
    a1->f0x12380_32 = 0;
    a1->f0x12400_32 = (uint32_t)a1->f0x12403_8 << 24;
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)((void *)a1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    a1->f0x12638_64 = 0;
    a1->f0x12748_64 = 0;
    a1->f0x12328_64 = *(uint64_u *)&g_1475d59b8;
    a1->f0x12740_32 = 0x20002;
    sub_144e8a9e0(a1); return;
}

void sub_144e8a9e0(struct s_1400575f0_0 *a1)
{
    sub_1400575f0(a1); return;
}

void sub_144e8a9f0(struct s_144e8a9f0_0 *a1)
{
    sub_144e8aa10(a1);
    a1->f0x12298_64 = 0;
    return;
}
