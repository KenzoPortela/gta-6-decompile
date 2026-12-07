#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b240.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"

void sub_14264b240(void *a1, struct s_14264b240_1 *a2)
{
    uint8_t v1, v2;
    struct s_14264b240_1 *v3;
    uint32_t local_1c;

    v1 = a2->f0x30_8;
    if (v1 != 3) {
        v2 = v1;
    } else {
        v3 = (struct s_14264b240_1 *)sub_144dd7510(a2->f0x9c_32);
        a2 = v3 != NULL ? v3 : a2;
        v2 = a2->f0x30_8;
    }
    if ((uint8_t)sub_144dd12a0(v2, a2->f0x9c_32, &local_1c) == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_1c << 4));
    }
    return;
}

void sub_14264b2c0(struct s_14264b240_1 *a1, struct s_140e51440_0 *a2, uint8_t a3)
{
    struct s_14264b2c0_32 *v1;
    uint128_t v2, v24, v25, v26, v27, v28, v29, v30;
    uint32_t v3, v8, v20;
    uint64_t v4, v16, v17, v19;
    void *v5, *v11, *v12, *v14, *v15, *v21, *v22, *v23;
    struct s_14264b2c0_33 *v6;
    uint16_t v7;
    bool v9, v10, v32;
    uint8_t v13;
    float v18, v31;
    uint128_t local_58;

    if (a3 == 0) {
        v1 = (struct s_14264b2c0_32 *)sub_14264b520(a1);
    } else {
        v1 = (struct s_14264b2c0_32 *)sub_14264b4e0(a1);
    }
    if (v1 == NULL) {
        return;
    }
    sub_14264b240(&local_58, a1);
    v2 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return;
    }
    v3 = *(uint32_u *)((void *)v1 + ((int64_t)(int16_t)v1->f0x118_16 << 3));
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = *(ptr_u *)(v5 + (v4 << 3) + 3120);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        return;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11 + (uint64_t)v8 * 52;
    v13 = *(uint8_t *)(v12 + 44);
    if (v13 == 0) {
        return;
    }
    v14 = v12 + 20;
    v15 = *(ptr_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint16_u *)v14 << 3) + 3120) + 16);
    v16 = *(int16_u *)(v12 + 38);
    v17 = 0;
    v18 = 0.0f;
    v19 = v13;
    do {
        v20 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v16 << 5) + 4);
        v21 = *(ptr_u *)(v5 + ((uint64_t)(uint16_t)v20 << 3) + 3120);
        if (v21 == NULL) goto continue_b18;
        v22 = *(ptr_u *)v21;
        if (v22 == NULL) goto continue_b18;
        v23 = v22 + (uint64_t)(v20 >> 16) * 52;
        v24 = v_fsub32x4(*(uint128_u *)v23, *(uint128_u *)v12);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v2), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = ((v31 > v18) | (v17 == 0)) != 0;
        if (!v32) {
            v31 = v18;
        }
        v17 = v32 ? (uint64_t)v23 : v17;
        v18 = v31;
    continue_b18:
        v16 = v16 + 1;
        v19 = v19 - 1;
    } while (v19 != 0);
    if (v17 != 0) {
        sub_140e51440(a2);
        sub_14509a710(a2, 0, v14);
        sub_14509a710(a2, 1, v17 + 20);
        sub_1416398c0(a2);
    }
    return;
}

uint64_t sub_14264b4e0(struct s_14264b4e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 == 3) {
            a1 = (struct s_14264b4e0_0 *)sub_144dd7510(a1->f0x9c_32);
            if (a1 != NULL) {
                return sub_144f85630(a1->f0x9c_32);
            }
        }
        return 0;
    }
    return sub_144f85630(a1->f0x9c_32);
}

void *sub_14264b520(struct s_14264b520_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return NULL;
        }
        a1 = (struct s_14264b520_0 *)sub_144dd7510(a1->f0x9c_32);
        if (a1 == NULL) {
            return NULL;
        }
    }
    v2 = sub_144e24670(a1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    return (void *)(v2 + 1488);
}
