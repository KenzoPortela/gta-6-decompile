#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0f290.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/physics/physics_14205b870.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/physics/physics_1437ebc10.h"
#include "americas/src/sub_story/game/physics/physics_145b2da40.h"

uint64_t sub_141e0f290(void)
{
    struct s_141e0f290_32 *v1;
    uint32_t v2, v4, v10, v16, v21, v22;
    uint64_t v3, v7, v8, v11, v12, v17, v19, v24, v26, v28;
    struct s_141e0f290_33 *v5;
    void *v6, *v20, *v23, *v25, *v27;
    struct s_141e0f290_34 *v9;
    struct s_141e0f290_35 *v13;
    uint16_t v14, v29;
    struct s_141e0f290_36 *v15, *v18;
    int32_t v30, v32;
    bool v31;
    uint8_t v33;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001f6;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 502) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_88,   &v8);
    if (v5->f0x94_32 == -1) {
        return v8;
    }
    v8 = sub_145b2da40(v5);
    if ((uint8_t)v8 == 0) {
        return v8;
    }
    if (*(uint16_u *)&g_148fe3fc0 == 0) {
        return v8;
    }
    v9 = (struct s_141e0f290_34 *)&g_148fe3fb0;
    v10 = 0;
    do {
        v11 = (uint64_t)v10 << 4;
        v12 = v9->f0x8_64 + v11;
        v13 = *(ptr_u *)(v12 + 8);
        if (v13 == NULL) goto continue_b22;
        v13->f0x8_32 = *(uint32_u *)v12;
        v14 = *(uint16_u *)&g_148fe3fa8;
        if (v14 == 0) goto continue_b22;
        v15 = *(ptr_u *)&g_148fe3fa0;
        v16 = v13->f0x20_32;
        v17 = v14;
        v18 = v15;
        do {
            v19 = v17 >> 1;
            v20 = (void *)v18 + ((v19 + (v17 & 0xfffffffffffffffe)) << 3);
            v21 = *(uint32_u *)v20;
            v17 = v21 >= v16 ? v19 : ~v19 + v17;
            v18 = (struct s_141e0f290_36 *)(v21 < v16 ? (uint64_t)v20 + 24 : (uint64_t)v18);
        } while ((int64_t)v17 > 0);
        if ((uint64_t)v18 == (uint64_t)v15 + (uint64_t)v14 * 24 || v18->f0x0_32 != v16) goto continue_b22;
        sub_14205b870(v13, (void *)v18 + 8);
        v22 = v18->f0xc_32;
        if (v22 == 0) goto continue_b22;
        v23 = (void *)v18->f0x10_64;
        v24 = (uint64_t)v22 << 2;
        do {
            v25 = (void *)v9->f0x8_64;
            v26 = sub_1437d03a0(v23);
            *(uint32_u *)v26 = *(uint32_u *)(v25 + v11);
            v23 = v23 + 4;
            v24 = v24 - 4;
        } while (v24 != 0);
        if (v18->f0xc_32 == 0) goto continue_b22;
        sub_1437ebc10(local_108, *(uint32_u *)v18->f0x10_64);
        if (*(uint32_u *)local_108 != 0) {
            v27 = (void *)v9->f0x8_64;
            v28 = sub_1437d03a0(local_108);
            *(uint32_u *)v28 = *(uint32_u *)(v27 + v11);
        }
    continue_b22:
        v29 = v9->f0x10_16;
        v30 = v10 + 1;
        v31 = v30 >= v29;
        v32 = v31 ? 0 : v30;
        v9 = v31 ? NULL : v9;
        v33 = v32 != 0;
        v8 = ((uint64_t)v29 & 0xffffffffffffff00) | v33;
        v10 = v32;
    } while (((v9 != NULL) | v33) != 0);
    return v8;
}
