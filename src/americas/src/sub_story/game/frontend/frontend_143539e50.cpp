#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143539e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a120.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t class_14641c310::vf21()
{
    return sub_14353a0a0(((struct s_1400016d0_33 *)(this->f0x28_64)));
}

int32_t sub_143539e60(struct s_143539e60_0 *a1, struct s_143539e60_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v13;
    struct s_143539e60_32 *v3;
    void *v6;
    struct s_143539e60_33 *v7;
    struct s_143539e60_34 *v8;
    uint128_t v9, v11;
    float v10, v12;

    *(uint8_t *)a3 = 0;
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x107_8 != 1 || a1->f0xe5_8 != 1) {
        return v1;
    }
    v2 = a1->f0x90_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_143539e60_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return v1;
    }
    v8 = (struct s_143539e60_34 *)v7->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v8->f0xee_16,   &v9);
    if (!(0.0f > as_f32((uint32_t)v9))) {
        v10 = as_f32((uint32_t)v9);
    } else {
        v10 = as_f32((uint32_t)v9 ^ 0x80000000);
    }
    if (0.3f > v10) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   v8->f0xe4_16,   &v11);
    if (0.0f > as_f32((uint32_t)v11)) {
        v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (as_f32((uint32_t)v11) >= 0.95f) {
        return v1;
    }
    if (0.15 >= (double)as_f32((uint32_t)v11)) {
        return 0;
    }
    v12 = as_f32((uint32_t)sub_140372510(v7));
    if (v12 > 2.0f) {
        return v1;
    }
    if (v12 > 1.0f) {
        v13 = a2->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v13) + 3656) & 0x40) == 0) {
            if ((uint8_t)sub_144e725b0(v13) == 0) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)!(0.8f > as_f32((uint32_t)v11));
            }
        }
        *(uint8_t *)a3 = 1;
        return v1;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)!(0.8f > as_f32((uint32_t)v11));
}

int32_t sub_143539ff0(struct s_143539ff0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    struct s_143539ff0_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0xe8_32 & 0x380000) != 0x180000), 0)) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(a1, 0,   &v1);
    if (as_f32((uint32_t)v1) > 1.501f) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if (((*(uint8_t *)(((char *)(a2)) + 80) ^ 1) | a3) == 0 && *(uint8_t *)(((char *)(a2)) + 1) == 0 && *(uint8_t *)(((char *)(a2)) + 88) == 0 && *(uint8_t *)(((char *)(a2)) + 89) == 0 && *(uint8_t *)(((char *)(a2)) + 83) == 0) {
        v2 = (struct s_143539ff0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL || (v2->f0xe59_8 & 0x10) == 0) {
            v3 = sub_1450a0e20(a1, 0);
            return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return 0;
}

int32_t sub_14353a0a0(struct s_14353a0a0_0 *a1)
{
    struct s_14353a0a0_32 *v1;
    void *v2;

    v1 = (struct s_14353a0a0_32 *)sub_144dd79f0(a1->f0x9c_32);
    v2 = (void *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v2)) + 619) != 1 || *(uint8_t *)(((char *)(v2)) + 627) == 0) && (*(uint8_t *)(((char *)(v2)) + 625) != 1 || *(uint8_t *)(((char *)(v2)) + 632) == 0) && *(uint8_t *)(((char *)(v2)) + 612) == 1) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 640) != 0), 0)) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        return sub_14353a120(((struct s_1405b2fe0_0 *)(((char *)(v2)) + 384)), a1);
    }
    return 0;
}
