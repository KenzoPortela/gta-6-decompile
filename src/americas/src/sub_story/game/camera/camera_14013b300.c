#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/animation/animation_142bb3cb0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3d70.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void sub_14013b300(struct s_14013b300_0 *a1, void *a2, uint8_t a3, float a4)
{
    uint64_t v1, v23;
    void *v2, *v4, *v11;
    uint8_t v3, v5, v6, v7, v8, v9, v10, v24;
    uint32_t v12, v13, v14, v15;
    int32_t v16, v17, v18;
    uint128_t v19, v21;
    bool v20;
    float v22;
    struct s_14013b300_32 *v25;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a2 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v3 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v5 = *(uint8_t *)(a2 + (v1 + 1) + 24);
    if (v5 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v5 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v6 = *(uint8_t *)(v2 + 26);
    if (v6 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v6 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v7 = *(uint8_t *)(v2 + 27);
    if (v7 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v7 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v8 = *(uint8_t *)(v2 + 28);
    if (v8 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v8 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v9 = *(uint8_t *)(v2 + 29);
    if (v9 == 30) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v9 << 3) + 160);
        if (v4 != NULL) {
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 18) & 4) != 0), 0)) {
                v4 = NULL;
            }
        }
    }
L_b19:
    v10 = *(uint8_t *)(v4 + 276);
    v11 = v4 + 240;
    a1->f0x1_8 = v10 < 2 ? 0 : (uint32_t)((*(uint8_t *)(v4 + 281) & 8) == 0);
    v12 = a1->f0x10_32;
    v13 = a1->f0x18_32;
    a1->f0x14_32 = v12;
    v14 = *(uint32_u *)&g_14abbef44;
    a1->f0x10_32 = v14;
    v15 = a1->f0x20_32;
    v16 = v14 - v12;
    v17 = v16 > 1 ? v16 : 1;
    v18 = v17 >= v10 ? (uint32_t)v10 : (uint32_t)v17;
    a1->f0x24_32 = v15;
    a1->f0x20_32 = as_u32(a4);
    a1->f0x1c_32 = v13;
    a1->f0x18_32 = v18;
    if (v12 == 0) {
        a1->f0x24_32 = as_u32(a4);
        v15 = as_u32(a4);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142bb3cb0)(v11, ((*(uint8_t *)(v4 + 282) & 0x10) >> 4) & ((*(uint8_t *)(v4 + 232) & 9) != 0), v14, v14, v12,   &v19);
    v20 = a3 != 0;
    if (__builtin_expect(!!(v20), 1)) {
        v21 = 0x3f800000;
    } else {
        v21 = v19;
    }
    if (v20) {
        v22 = 0.0f;
    } else {
        v22 = 1.0f - as_f32((uint32_t)v19);
    }
    a1->f0xc_32 = v21;
    a1->f0x8_32 = (uint32_t)sub_142bb3d70(a1->f0x4_32, v21, (uint32_t)v18, v13, a4, v15);
    v23 = sub_144db7870(a2);
    v24 = *(uint8_t *)(v23 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v24 != 255) {
        v25 = *(ptr_u *)(v23 + ((uint64_t)v24 << 3) + 16);
        if (v25 != NULL) {
            v25->f0x50_f32 = v22;
        }
    }
    return;
}
