#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143329900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"

uint64_t sub_143329900(struct s_143329900_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_143329900_32 *v9;
    struct s_143329900_33 *v10;
    bool v11;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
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
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = (uint64_t)(v4 >> 4) * 400 + v7;
    if (v8 == v6) {
        return v6;
    }
    v9 = v2 + (v8 + 16);
    do {
        if ((v9->f0x4_32 | v9->f0x0_32) != 0) {
            v10 = (struct s_143329900_33 *)v9->f0x10_64;
            if (v10 != NULL) {
                if ((v10->f0x17_8 & 4) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 35))(v10, v7, v8)   == 0) {
                        VCALL(v10, 32)(v10, 1);
                    }
                }
            }
        }
        if (v4 == v3) {
            v6 = v3;
            goto continue_b21;
        }
        v6 = v4 + 1;
        for (;;) {
            v11 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 400 + ((uint32_t)v6 & 0xf)))) goto continue_b21;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b21:
        v7 = (uint64_t)(a1->f0x10_32 & 0xfffffff) * 400 + a1->f0x18_64;
        v8 = (uint64_t)((uint32_t)v6 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 24;
        v9 = (struct s_143329900_32 *)(v8 + 16);
        v4 = v6;
    } while (v8 != v7);
    return v6;
}
