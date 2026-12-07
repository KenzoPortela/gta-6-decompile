#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vfx/vfx_141c72780.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

void sub_1402a4fc0(uint32_t a1)
{
    uint64_t v1, v6, v10;
    struct s_1402a4fc0_32 *v2, *v4;
    struct s_144dd33e0_1 *v3;
    void *v5, *v8, *v9, *v14, *v17, *v27;
    struct s_144dd3390_0 *v7;
    uint8_t v11;
    uint32_t v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    uint128_t v18;
    struct s_14030b630_0 *v31;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[16];

    *(uint128_t *)local_78 = 0;
    v1 = sub_1408423a0(sub_144ddb100(0), 0x6e3b2df8, a1, local_78);
    v2 = *(ptr_u *)local_78;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return;
    }
    v3 = *(ptr_u *)&local_78[8];
    if ((uint32_t)sub_144dd3460(v2, v3) != 273) {
        return;
    }
    v4 = (uint8_t)sub_144dd33e0(v2, v3, 273, 0) != 0 ? v2 : NULL;
    if (v4->f0x4_16 == 0) {
        return;
    }
    v5 = (void *)v4 + 8;
    v6 = 0;
    do {
        *(uint128_t *)local_98 = 0;
        v7 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v8 = v5 + (v6 << 4);
        if ((uint8_t)sub_144ffdf80(v7, *(uint32_u *)v8, local_98) == 0) goto continue_b18;
        v9 = *(ptr_u *)local_98;
        if (v9 == NULL) goto continue_b18;
        if ((uint32_t)sub_144dd3460(v9, *(uint64_u *)&local_98[8]) != 230) goto continue_b18;
        v10 = *(uint64_u *)(v8 + 8);
        v11 = (uint8_t)v10 & 0x7f;
        v12 = (uint32_t)v10 >> 7;
        for (;;) {
            v13 = *(uint32_u *)&g_14a98e278;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_14a98e280;
                v15 = v13 - 1;
                v16 = v15 & v12;
                for (;;) {
                    v17 = v14 + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        for (;;) {
                            if (*(uint64_u *)(v17 + ((uint64_t)ctz32(v20) << 3) + 16) == v10) goto break_b17;
                            v21 = (v20 - 1) & v20;
                            if (v21 == 0) break;
                            v20 = v21;
                        }
                    }
                    v22 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v22 != 0) break;
                    v16 = (v16 + 1) & v15;
                }
                v23 = *(uint32_u *)&g_14a98e27c;
                if (v23 == v13 * 1392 / 100) {
                    v24 = v23;
                    goto continue_b26;
                }
                v25 = ctz32(v22);
                *(uint8_t *)(v17 + v25) = v11;
                *(uint32_u *)&g_14a98e27c = *(uint32_u *)&g_14a98e27c + 1;
                v26 = (v16 << 4) | v25;
                v27 = *(ptr_u *)&g_14a98e280;
                v28 = *(uint32_u *)&g_14a98e278 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                *(uint64_u *)(v27 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v10;
                break;
            }
            v24 = 0;
        continue_b26:
            *(uint64_u *)&local_98[24] = v10;
            sub_141c72780(&g_14a98e278, v24 << 1);
            v10 = *(uint64_u *)&local_98[24];
        }
    break_b17:
        local_9c = 0x3fffff;
        v31 = (struct s_14030b630_0 *)sub_1400bf810(v10, &local_9c, 0);
        if (v31 != NULL) {
            sub_14030b630(v31);
        }
    continue_b18:
        v6 = v6 + 1;
    } while (v6 < v4->f0x4_16);
    return;
}
