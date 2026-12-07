#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141729080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/renderer/renderer_141729450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1452eb8d0.h"

int8_t sub_141729080(struct s_141729080_0 *a1, struct s_141729080_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v8;
    int32_t v2;
    void *v3, *v12;
    uint8_t v6;
    uint32_t v7, v10, v11;
    struct s_141729080_32 *v9;

    v1 = sub_144dc4490(a1->f0x9c_32);
    if (v1 == 0) {
        return 0 & 1;
    }
    v2 = a2->f0xac_32;
    if (v2 < 1) {
        return 0 & 1;
    }
    v3 = (void *)(v1 + 32);
    v4 = ((int64_t)v2 << 4) + ((int64_t)v2 << 7);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(a2->f0xb0_64 + v5 + 56);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b9;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b9;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_b9;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            sub_141729180(a1, v3, v12 + (uint32_t)v8 * v9->f0x8_32, a3, a4);
            v6 = 1;
        }
    continue_b9:
        v5 = v5 + 144;
        if (v4 == v5) {
            return v6 & 1;
        }
    }
}

void sub_141729180(struct s_141729180_0 *a1, void *a2, struct s_141729180_2 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v10, v16;
    uint128_t v2, v3;
    struct s_141729180_32 *v4;
    struct s_144dc42f0_1 *v5;
    struct s_141729180_34 *v6;
    struct s_141729180_35 *v7;
    void *v8, *v15;
    uint32_t v9, v13, v19;
    struct s_141729180_36 *v11;
    struct s_144ef62d0_0 *v12;
    struct s_144ef62d0_0 *v14;
    struct s_141729180_37 *v17;
    struct s_144ef62d0_0 *v18;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a5 != 0) {
        if (a4 != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0, 9)   == 0) {
                v1 = 9;
            } else {
                local_b8 = *(uint128_t *)((void *)a1 + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_b8, &local_98, 9);
                local_c8 = *(uint128_t *)((void *)a3 + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_c8, &local_a8, 9);
                v2 = v_fsub32x4(local_98, local_a8);
                v3 = v_fmul32x4(v2, v2);
                v1 = 10 - (uint32_t)!(100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
            }
        } else {
            v1 = 9;
        }
        sub_144dc42f0(a2, a3, v1, 0, 1);
    }
    if (a3->f0x30_8 != 3) {
        return;
    }
    v4 = (struct s_141729180_32 *)sub_144dd7540(a3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144dc42f0_1 *)v4->f0x8e8_64;
        if (((v5 == NULL) | ((v4->f0x11_8 & 8) == 0)) == 0) {
            sub_144dc42f0(a2, v5, 9, 5000, 1);
        }
    }
    if (*(uint8_t *)&g_149e39e51 != 1) {
        return;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141729180_35 *)sub_144e24670(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if ((int32_t)v7->f0xae8_32 < 1) {
        return;
    }
    v8 = (void *)v7 + 2688;
    v9 = (uint32_t)sub_141729450(v6, a3, &local_98, 10, 0);
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(local_108 + (v10 << 3) + 112);
            if (v11 == NULL) goto continue_141729275;
            v12 = (struct s_144ef62d0_0 *)sub_144e59150(v11->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v12, 0) != 0) goto continue_141729275;
            if ((uint8_t)sub_1452eb8d0(v8, v11) != 0) {
                sub_144dc42f0(a2, v11, 9, 5000, 1);
            }
        continue_141729275:
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v13 = a3->f0x9c_32;
    *(ptr_u *)&local_108[56] = a2;
    v14 = (struct s_144ef62d0_0 *)sub_144e59150(v13);
    if ((uint8_t)sub_144ef62d0(v14, 0) != 0) {
        return;
    }
    if (v6->f0x8_32 == 0) {
        return;
    }
    v15 = (void *)v6 + 24;
    v16 = 0;
    do {
        v17 = *(ptr_u *)v15;
        if (v17 == NULL) goto continue_b20;
        if ((uint8_t)sub_144fe0120(a3, v17, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) goto continue_b20;
        v18 = (struct s_144ef62d0_0 *)sub_144e59150(v17->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v18, 0) != 0) goto continue_b20;
        if ((uint8_t)sub_1452eb8d0(v8, v17) != 0) {
            sub_144dc42f0(*(uint64_u *)&local_108[56], v17, 9, 5000, 1);
        }
    continue_b20:
        v19 = v6->f0x8_32;
        v16 = v16 + 1;
        v15 = v15 + 16;
    } while (v16 < (v19 > 63 ? 64 : v19));
    return;
}
