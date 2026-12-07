#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3b080.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_143b6e650.h"
#include "americas/src/sub_story/game/renderer/renderer_143b6e820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b26840.h"
#include "americas/src/sub_story/game/renderer/renderer_145b268c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef92e0.h"

uint64_t sub_141e3b080(void)
{
    struct s_141e3b080_32 *v1;
    uint32_t v2, v4, v12, v14, v19, v21, v22, v23;
    uint64_t v3, v7, v10, v13, v17, v24, v25, v29;
    struct s_141e3b080_33 *v5;
    void *v6, *v16, *v20, *v26;
    struct s_141e3b080_39 *v8;
    struct s_141e3b080_34 *v9;
    struct s_141e3b080_35 *v11;
    struct s_141e3b080_36 *v15;
    struct s_141e3b080_37 *v18;
    bool v27;
    struct s_141e3b080_38 *v28;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145ef92e0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001c9;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 457) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 != -1) {
        v8 = (struct s_141e3b080_39 *)sub_144f97130(40);
        v8->f0x20_64 = 0;
        *(ptr_u *)&g_149e2ff18 = v8;
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        sub_145b26840(v5, v8);
    }
    v9 = *(ptr_u *)&g_149e2ff18;
    if (v9 == NULL) {
        v9 = (struct s_141e3b080_34 *)sub_144f97130(40);
        if (v9 != NULL) {
            v9->f0x20_64 = 0;
            *(v256_u *)v9 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_149e2ff18 = v9;
    }
    if (v9->f0x20_64 == 0) {
        v10 = sub_144f97130(16);
        if (v10 != 0) {
            *(uint128_u *)v10 = 0;
        }
        v9->f0x20_64 = v10;
    }
    v11 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000077;
    v12 = v11->f0x4_32 + 1;
    v13 = 0xffffffffffffff40;
    for (;;) {
        v14 = v12 - 1;
        if (v12 == 1) {
            v15 = (void *)v11 + 96;
            break;
        }
        v16 = (void *)v11->f0x8_64;
        v17 = v13 + 192;
        if (*(uint32_u *)(v16 + v13 + 336) == 119) {
            v15 = v16 + v17;
            break;
        }
        v12 = v14;
        v13 = v17;
    }
    sub_1403c9020(local_68);
    if (v15->f0x94_32 != -1) {
        sub_145b268c0(v15, *(uint64_u *)(*(uint64_u *)&g_149e2ff18 + 32));
    }
    sub_143b6e650();
    v18 = *(ptr_u *)&g_149e2ff18;
    v19 = v18->f0x0_32;
    v20 = (void *)v18->f0x8_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 4880 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 4880;
    v25 = (uint64_t)(v22 >> 4) * 4880 + (v22 & 0xf) * 304;
    if (v25 == v24) {
        return v24;
    }
    v26 = v20 + (v25 + 16);
    do {
        sub_143b6e820(v26 + 8, *(uint32_u *)v26);
        if (v22 == v21) {
            v24 = v21;
            goto continue_b36;
        }
        v24 = v22 + 1;
        for (;;) {
            v27 = (uint32_t)v24 == v21;
            if ((uint32_t)v24 >= v21) {
                if (v27) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v24 >> 4) * 4880 + ((uint32_t)v24 & 0xf)))) goto continue_b36;
            v24 = (uint32_t)v24 + 1;
        }
        v24 = v21;
    continue_b36:
        v28 = *(ptr_u *)&g_149e2ff18;
        v29 = (uint64_t)((uint32_t)v24 & 0xf) * 304 + ((uint64_t)((uint32_t)v24 >> 4) * 4880 + (uint64_t)v20);
        v26 = (void *)(v29 + 16);
        v22 = v24;
    } while (v29 != (uint64_t)(v28->f0x0_32 & 0xfffffff) * 4880 + v28->f0x8_64);
    return v24;
}
