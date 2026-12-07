#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"

int32_t sub_141ba96c0(struct s_141ba96c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v8, v9, v10, v11, v15, v17;
    uint16_t v3;
    uint8_t v4;
    void *v5, *v13;
    uint32_t v6, v7, v12, v14, v16;
    uint8_t local_3c[4];
    uint8_t local_38[17];

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(uint16_u *)(g_14ab7a320 + v2);
    v4 = *(uint8_t *)(g_14ab7a322 + v2);
    *(uint16_u *)local_3c = v3;
    *(uint8_t *)&local_3c[2] = v4;
    *(uint8_t *)&local_3c[3] = 0;
    if (v4 == 0 || v3 == 0) {
        return v1;
    }
    v5 = (void *)a1->f0x140_64;
    v6 = a1->f0x130_32 << 4;
    if (v6 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v1 >> 4) * 80 + ((uint32_t)v1 & 0xf)))) break;
            v7 = (uint32_t)v1 + 1;
            if (v6 == v7) {
                v1 = v6;
                break;
            }
            v1 = v7;
        }
    }
    v8 = (uint64_t)v6 * 5;
    v9 = v8 + 16;
    v10 = (uint64_t)((uint32_t)v1 >> 4) * 80 + ((uint64_t)((uint32_t)v1 & 0xf) << 2);
    v11 = v10 + 16;
    if (v10 != v8) {
        v12 = v1;
        do {
            v13 = v5 + v11;
            if (*(uint16_u *)v13 == v3 && *(uint8_t *)(v13 + 2) == v4) break;
            if (v12 == v6) {
                v14 = v6;
                goto continue_b17;
            }
            v1 = v12 + 1;
            for (;;) {
                if ((uint32_t)v1 >= v6) {
                    if ((uint32_t)v1 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v1 >> 4) * 80 + ((uint32_t)v1 & 0xf)))) {
                    v14 = v1;
                    goto continue_b17;
                }
                v1 = (uint32_t)v1 + 1;
            }
            v14 = v6;
            v1 = v6;
        continue_b17:
            v11 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2) + 16;
            v12 = v14;
        } while (v11 != v9);
        v15 = (uint32_t)v1 & 0xf;
        v11 = (uint64_t)((uint32_t)v1 >> 4) * 80 + (v15 << 2) + 16;
        v1 = v15;
    }
    if (v11 == v9) {
        v1 = sub_141ba9860((void *)a1 + 304, local_38, local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v16 = *(uint32_u *)&local_38[12];
            v1 = v16 & 0xf;
            v17 = (uint64_t)(v16 >> 4) * 80 + *(uint64_u *)local_38 + (v1 << 2);
            *(uint16_u *)(v17 + 16) = v3;
            *(uint8_t *)(v17 + 18) = v4;
            *(uint8_t *)(v17 + 19) = 0;
        }
    }
    return v1;
}
