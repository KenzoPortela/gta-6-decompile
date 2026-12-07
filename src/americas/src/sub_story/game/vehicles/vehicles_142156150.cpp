#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142156150.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"

uint64_t class_146731200::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v8, v10, v11, v16, v19;
    void *v4, *v5, *v9, *v12, *v15, *v18, *v20;
    uint32_t v6, v13, v14, v17;
    struct s_142156150_32 *v7;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    v1 = this->f0x80_64;
    v2 = 16;
    v3 = 0;
    while (v1 != 0) {
        v4 = (void *)this->f0x78_64;
        v5 = ((char *)(v4)) + v2;
        v6 = *(uint32_u *)(((char *)(v5)) - 16) & 0x1f;
        if (v6 - 11 < 2) {
            if (*(uint64_u *)v5 == 0) goto continue_b4;
        } else {
            if (v6 - 13 >= 2 || *(uint64_u *)(((char *)(v5)) + 8) == 0) goto continue_b4;
            v5 = ((char *)(v4)) + (v3 << 5) + 24;
        }
        ((fn_t)a3)(a2, v5);
    continue_b4:
        v2 = v2 + 32;
        v3 = v3 + 1;
        v1 = v1 - 1;
    }
    v7 = (struct s_142156150_32 *)this->f0x98_64;
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x8_64;
    v9 = ((char *)((void *)v7)) + 16;
    v10 = 0;
    for (;;) {
        if (*(uint64_u *)v9 != -2) break;
        v10 = v10 + 1;
        if (v10 > v8) break;
        v9 = ((char *)(v9)) + 56;
    }
    do {
        if ((int64_t)v10 > (int64_t)v8) {
            return (uint64_t)v7;
        }
        v11 = v10 * 56;
        v12 = ((char *)((void *)v7)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 40) & 0x1f;
        v14 = v13 - 13;
        if (v14 < 2) {
            v15 = ((char *)(v12)) + 64;
            if (*(uint64_u *)v15 != 0) {
                v16 = v13;
                ((fn_t)a3)(a2, v15, v16, v14);
                v7 = (struct s_142156150_32 *)this->f0x98_64;
                v8 = v7->f0x8_64;
            }
        } else {
            v17 = v13 - 11;
            if (v17 <= 1) {
                v18 = ((char *)(v12)) + 56;
                if (*(uint64_u *)v18 != 0) {
                    v19 = v17;
                    ((fn_t)a3)(a2, v18, v19, v14);
                    v7 = (struct s_142156150_32 *)this->f0x98_64;
                    v8 = v7->f0x8_64;
                }
            }
        }
        if ((int64_t)v10 > (int64_t)v8) continue;
        v10 = v10 + 1;
        v20 = ((char *)((void *)v7)) + v11 + 72;
        while (v10 <= v8) {
            if (*(uint64_u *)v20 != -2) break;
            v10 = v10 + 1;
            v20 = ((char *)(v20)) + 56;
        }
    } while (v7 != NULL);
    return (uint64_t)v7;
}
