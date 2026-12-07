#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145945560.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_145945560(struct s_145945560_0 *a1, struct s_145945560_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint8_t v1, v2, v3;
    void *v4, *v5, *v6;
    struct s_145945560_33 *v7;
    struct s_145945560_32 *v8;
    uint128_t v9;
    float v10;

    v1 = a11;
    v2 = a12;
    v3 = a10;
    v4 = (void *)a7;
    v5 = (void *)a8;
    v6 = (void *)a5;
    v7 = (struct s_145945560_33 *)a6;
    v8 = (struct s_145945560_32 *)a9;
    *(uint8_t *)v6 = 0;
    *(uint8_t *)a4 = 0;
    if (v8 != NULL) {
        v9 = *(uint128_t *)a2;
        if (v8->f0x30_8 == 2 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
            *(uint32_u *)a3 = a2->f0x8_32;
            *(uint128_t *)a2 = *(uint128_t *)v7;
            *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v5;
            *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v7;
            a1->f0x58_64 = (uint64_t)v8;
            goto L_b12;
        }
    } else {
        v9 = *(uint128_t *)a2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        *(uint8_t *)a4 = 1;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return;
    }
    v10 = v7->f0x8_f32;
    if (__builtin_expect(!!(!(v10 > *(float_u *)a3)), 0)) {
        a4 = v6;
        *(uint8_t *)a4 = 1;
        return;
    }
    *(float_u *)a3 = v10;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v7;
L_b12:
    a1->f0x50_16 = (uint32_t)(((uint32_t)v3 << 6) + ((uint64_t)v1 << 2)) | ((uint32_t)v2 << 11) | (a1->f0x50_32 & 0xfffff7bb);
    *(uint8_t *)a4 = 1;
    a4 = v6;
    *(uint8_t *)a4 = 1;
    return;
}
