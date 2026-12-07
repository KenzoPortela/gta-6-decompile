#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141119d90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146711e40::vf40(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_141119d90_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_46[2];
    uint8_t local_44[4];
    uint64_t local_40;

    if (a3 != 1) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v1 = (struct s_141119d90_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1);
    if ((v2 & 0xfffffffe) != 20) {
        return;
    }
    sub_141119e40(((struct s_141119e40_0 *)(v1)));
    if (v2 == 20) {
        if ((a2->f0x497_8 & 0x40) == 0) {
            sub_14111a0c0(((struct s_14111a0c0_0 *)(v1)));
        }
        v3 = ((char *)((void *)v1)) + 448;
        sub_145100b40(((struct class_146707380 *)(this)));
        sub_145100b00(((struct class_146707380 *)(this)));
        sub_14111a100(((struct class_146688960 *)(v3)), local_46);
        sub_141119e70(((struct class_146688960 *)(v3)), local_44);
    }
    return;
}

uint64_t sub_141119e40(struct s_141119e40_0 *a1)
{
    struct s_141119e40_32 *v1;

    v1 = (struct s_141119e40_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1 = (struct s_141119e40_32 *)sub_145228e90(v1->f0x497_8);
        a1->f0x1b8_32 = (uint32_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}

int32_t sub_141119e70(struct s_141119e70_0 *a1, void *a2)
{
    uint32_t v1;

    sub_141119eb0(((struct class_1466861c0 *)(a1->f0x378_64)), !((*(uint32_u *)(a1->f0x8_64 + 688) >> 29) & 1));
    v1 = *(uint32_u *)(a1->f0x378_64 + 436);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_141119eb0(struct s_141119eb0_0 *a1, uint8_t a2)
{
    struct s_14111a060_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_141119eb0_32 *v7;
    struct s_145051b60_1 *v20;
    uint32_t v21;
    uint32_t local_9c;
    uint8_t local_98[48];
    uint128_t local_68;

    if (a2 != 0) {
        v1 = (struct s_14111a060_0 *)a1->f0x128_64;
        if (v1 != NULL) {
            sub_14111a060(v1, local_98);
            a1->f0x1b4_32 = *(uint32_u *)local_98;
            return;
        }
    }
    VCALL(a1, 63)(a1, local_98, 0);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint32_u *)&local_98[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_98[16];
    v6 = *(uint128_t *)&local_98[32];
    v7 = (struct s_141119eb0_32 *)a1->f0x148_64;
    v8 = v_fadd32x4(v2, v2);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v4));
    v14 = v_fmuladd32x4(v_fneg32x4(v4), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v7->f0x40_32;
    v18 = v7->f0x44_32;
    v19 = v7->f0x48_32;
    *(uint32_u *)local_98 = 0xffffffff;
    local_68 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v5))));
    v20 = (struct s_145051b60_1 *)sub_140221a40(&local_68, local_98, 0);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_145051b60(((struct s_1401decb0_0 *)(&local_9c)), v20, *(uint32_u *)local_98);
        v21 = local_9c;
    } else {
        v21 = 0xfffcffff;
    }
    a1->f0x1b4_32 = v21;
    return;
}

void sub_14111a060(struct s_14111a060_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x24_32 != 1) {
        v1 = 0xfffcffff;
    } else {
        v2 = *(ptr_u *)a1->f0x28_64;
        if (v2 == NULL) {
            v1 = 0xfffcffff;
        } else if (sub_14503fab0(((struct s_1403805c0_0 *)(((char *)(v2)) + 32))) == 0) {
            v1 = 0xfffcffff;
        } else {
            v1 = *(uint32_u *)(((char *)(sub_14503fab0(((struct s_1403805c0_0 *)(*(uint64_u *)a1->f0x28_64 + 32))))) + 160);
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14111a0c0(struct s_14111a0c0_0 *a1)
{
    struct s_14111a0c0_0 *v1, *v2, *v3, *v4, *v6;
    bool v5;

    if (__builtin_expect(!!(a1->f0x44_8 != 0), 0)) {
        return;
    }
    v1 = ((struct s_14111a0c0_0 *)(*(ptr_u *)&g_148002ef8));
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            a1->f0x38_64 = (uint64_t)v2;
        } else if (a1->f0x38_64 == 0) {
            v3 = v1;
            a1->f0x38_64 = (uint64_t)v3;
        }
        v4 = (struct s_14111a0c0_0 *)atomic_cas64((uint64_t)&g_148002ef8, (uint64_t)v1, (uint64_t)a1);
        v5 = v1 == v4;
        v6 = v5 ? v1 : v4;
        if (v1 == v4) {
            a1->f0x44_8 = 1;
            break;
        }
        a1->f0x38_64 = 0;
        v1 = v6;
    }
    return;
}

void sub_14111a100(struct s_14111a100_0 *a1, void *a2)
{
    struct s_14111a100_33 *v1;
    uint16_t v2;
    uint128_t v3, v4;
    uint64_t local_40;

    v1 = (struct s_14111a100_33 *)a1->f0x8_64;
    v2 = v1->f0x250_16;
    sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_40);
    ((__regs_t (*)(FD_ANYARGS))sub_1407c1310)(v1->f0x350_64, local_40, v2,   &v3);
    if ((*(uint8_t *)(a1->f0x8_64 + 693) & 4) != 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.033333335f * (float)(int32_t)sub_144dd4830()), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v4);
    *(uint16_u *)a2 = v4;
    return;
}
