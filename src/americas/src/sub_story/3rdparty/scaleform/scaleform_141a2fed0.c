#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fed0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_141767b70.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"

uint64_t sub_141a2fed0(struct s_141767b70_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v9, v15, v16;
    void *v2, *v5, *v12;
    uint128_t v3;
    struct s_141a2fed0_32 *v10;
    uint16_t v11;
    uint64_t v13, v14, v21;
    bool v17;
    int32_t v18, v19;
    struct s_144036f20_1 *v20;
    uint128_t local_48;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a3 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = *(uint128_t *)a5;
    v4 = v1;
    for (;;) {
        v5 = v2 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == a3) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        return 0;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8;
    v10 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x28_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)v10->f0x20_64;
    v13 = 0;
    v14 = (uint32_t)v11 - 1;
    for (;;) {
        v15 = (uint32_t)(v13 + v14) >> 1;
        v16 = *(uint32_u *)(v12 + ((uint64_t)v15 << 2));
        if (v16 == a4) break;
        v17 = v16 < a4;
        v18 = v17 ? (uint32_t)v14 : v15 - 1;
        v19 = v17 ? v15 + 1 : (uint32_t)v13;
        if (v19 > v18) {
            return 0;
        }
        v13 = (uint32_t)v19;
        v14 = (uint32_t)v18;
    }
    v20 = *(ptr_u *)(v10->f0x30_64 + ((uint64_t)v15 << 3));
    if (v20 != NULL) {
        local_48 = v3;
        v21 = sub_144036f20(a1, v20, 0, a2, v9, 0, &local_48);
        return v21;
    }
    return 0;
}
