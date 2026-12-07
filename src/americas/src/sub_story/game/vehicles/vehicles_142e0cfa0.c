#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587d870.h"

void sub_142e0cfa0(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v26, v29, v32, v33;
    uint32_t v2, v22, v25, v28, v31;
    struct s_14587d870_0 *v21;
    struct class_146384d80 *v24;
    struct s_1412274b0_0 *v27;
    struct class_146384d40 *v30;

    sub_142e09cb0(&g_14a01ecb0);
    v1 = *(uint64_u *)&g_14a01ecc0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14a01ecd0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a01ecc0 = 0;
    v2 = *(uint32_u *)&g_14a01e820;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v4 + (uint64_t)g_14a01e830;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + (uint64_t)g_14a01e831;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + (uint64_t)g_14a01e832;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + (uint64_t)g_14a01e833;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + (uint64_t)g_14a01e834;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + (uint64_t)g_14a01e835;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + (uint64_t)g_14a01e836;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + (uint64_t)g_14a01e837;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + (uint64_t)g_14a01e838;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + (uint64_t)g_14a01e839;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + (uint64_t)g_14a01e83a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + (uint64_t)g_14a01e83b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + (uint64_t)g_14a01e83c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + (uint64_t)g_14a01e83d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + (uint64_t)g_14a01e83e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + (uint64_t)g_14a01e83f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint64_u *)&g_14a01e820 = 8;
    v21 = *(ptr_u *)&g_14a01e810;
    v22 = *(uint32_u *)&g_14a01e80c;
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 5;
        do {
            sub_14587d870(v21);
            v21 = (void *)v21 + 32;
            v23 = v23 - 32;
        } while (v23 != 0);
        v21 = *(ptr_u *)&g_14a01e810;
    }
    *(uint32_u *)&g_14a01e80c = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_14a01e808 = 0;
    *(uint64_u *)&g_14a01e810 = 0;
    v24 = *(ptr_u *)&g_14a01e800;
    v25 = *(uint32_u *)&g_14a01e7fc;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 56;
        do {
            v24->vt->vf0_deleting_dtor(v24, 0);
            v24 = (void *)v24 + 56;
            v26 = v26 - 56;
        } while (v26 != 0);
        v24 = *(ptr_u *)&g_14a01e800;
    }
    *(uint32_u *)&g_14a01e7fc = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_14a01e7f8 = 0;
    *(uint64_u *)&g_14a01e800 = 0;
    v27 = *(ptr_u *)&g_14a01e7f0;
    v28 = *(uint32_u *)&g_14a01e7ec;
    if (v28 != 0) {
        v29 = ((uint64_t)v28 << 9) + ((uint64_t)v28 << 10);
        do {
            sub_1412274b0(v27);
            v27 = (void *)v27 + 1536;
            v29 = v29 - 1536;
        } while (v29 != 0);
        v27 = *(ptr_u *)&g_14a01e7f0;
    }
    *(uint32_u *)&g_14a01e7ec = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14a01e7e8 = 0;
    *(uint64_u *)&g_14a01e7f0 = 0;
    v30 = *(ptr_u *)&g_14a01e7e0;
    v31 = *(uint32_u *)&g_14a01e7dc;
    if (v31 != 0) {
        v32 = (uint64_t)v31 * 3648;
        do {
            v30->vt->vf0_deleting_dtor(v30, 0);
            v30 = (void *)v30 + 3648;
            v32 = v32 - 3648;
        } while (v32 != 0);
        v30 = *(ptr_u *)&g_14a01e7e0;
    }
    *(uint32_u *)&g_14a01e7dc = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_14a01e7d8 = 0;
    *(uint64_u *)&g_14a01e7e0 = 0;
    *(uint32_u *)&g_14a01e7cc = 0;
    v33 = *(uint64_u *)&g_14a01e7d0;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&g_14a01e7c8 = 0;
    *(uint64_u *)&g_14a01e7d0 = 0;
    return;
}
