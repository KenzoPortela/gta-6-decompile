#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cec860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19e90.h"
#include "americas/src/sub_story/game/audio/audio_144c03010.h"

void sub_143cec860(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v14, v16, v17, v19, v21;
    void *v2, *v10, *v13, *v18, *v20;
    uint64_t v6, v11, v12, v23;
    struct s_143cec860_32 *v8;
    struct s_143cec860_33 *v15;
    bool v22;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a1;
    if (*(uint32_u *)&g_1492dfab4 <= a1) {
        return;
    }
    v1 = *(uint32_u *)&g_1492dfab0;
    v2 = *(ptr_u *)&g_1492dfab8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = 0;
    v8 = v2 + (v6 + 16);
    do {
        if (v7 == local_5c) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v12 = 0;
                do {
                    v13 = v10 + v12;
                    v14 = *(uint32_u *)v13;
                    if (v14 == 0x1ffff) goto continue_b17;
                    v15 = *(ptr_u *)&g_14abb6918;
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b17;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v13 + 20);
                        v20 = v18 + v16 * v15->f0x8_32;
                        local_58 = *(uint128_u *)(v13 + 4);
                        sub_144c03030(v20, &local_58, v19, 1);
                    }
                continue_b17:
                    v12 = v12 + 24;
                } while (v11 != v12);
            }
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b26;
        }
        v21 = v4 + 1;
        for (;;) {
            v22 = v21 == v3;
            if (v21 >= v3) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto continue_b26;
            v21 = v21 + 1;
        }
        v21 = v3;
    continue_b26:
        v23 = (uint64_t)(v21 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v21 & 0xf) * 24;
        v7 = v7 + 1;
        v8 = (struct s_143cec860_32 *)(v23 + 16);
        v4 = v21;
    } while (v23 != (uint64_t)(*(uint32_u *)&g_1492dfab0 & 0xfffffff) * 400 + *(uint64_u *)&g_1492dfab8);
    return;
}
