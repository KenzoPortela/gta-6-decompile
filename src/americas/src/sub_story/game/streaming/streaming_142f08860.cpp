#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08860.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08810.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_1463acaa0::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v4, *v14, *v20, *v24;
    uint8_t v2, v13;
    struct s_142f08860_32 *v3;
    struct s_142f08860_33 *v5;
    struct s_142f08860_34 *v6;
    uint32_t v7, v8, v10, v12, v15, v16;
    uint64_t v9, v11, v17, v21, v22;
    struct s_142f08860_36 *v18;
    uint16_t v19;
    struct s_142f08860_37 *v23;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        v2 = 0;
    L_b21:
        return v2;
    }
    v3 = ((struct s_1401416f0_33 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x128_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_142f08860_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142f08860_34 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x0_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = this->f0x10_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = v6->f0x8_64;
    v10 = v7 - 1;
    v11 = v8 & v10;
    v12 = *(uint32_u *)(v9 + (v11 << 3));
    v13 = v12 != 0;
    if (((v12 == v8) | (v12 == 0)) == 0) {
        v14 = (void *)(v9 + 8);
        do {
            v11 = (uint32_t)(((uint64_t)v14 + (v11 << 3) - v9) >> 3) & v10;
            v15 = *(uint32_u *)(v9 + (v11 << 3));
            v13 = v15 != 0;
        } while (v15 != 0 && v15 != v8);
    }
    if (v13 == 0) {
        return 0;
    }
    v16 = *(uint32_u *)(v9 + (v11 << 3) + 4);
    v17 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156))));
    if (v17 == 0) {
        return 0;
    }
    v18 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v17 + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112)));
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x10_16;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)v18->f0x8_64;
    v21 = (uint32_t)v19 << 3;
    v22 = 0;
    do {
        v23 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(v20)) + v22)));
        if (v23 == NULL) goto continue_142f08977;
        v24 = (void *)v23->f0x38_64;
        if (*(uint32_u *)(v24 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v24 + 8) == v16) {
            return 1;
        }
    continue_142f08977:
        v22 = v22 + 8;
    } while (v21 != v22);
    v2 = 0;
    goto L_b21;
}
