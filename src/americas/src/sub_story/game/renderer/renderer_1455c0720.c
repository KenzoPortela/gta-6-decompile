#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0720.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"

void *sub_1455c0720(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v12, v15, v19;
    void *v2, *v8, *v11, *v14, *v16;
    uint64_t v6, v7, v9, v10, v17, v18;
    struct s_1455c0720_32 *v13;

    v1 = *(uint32_u *)&g_14a1e78d0;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a1e78d8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1552;
    v7 = (uint64_t)(v4 >> 4) * 1552 + (v4 & 0xf) * 96;
    if (v7 == v6) {
        v8 = NULL;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = v2 + v10;
            v12 = *(uint32_u *)(v11 + 52);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v11 + 56);
                v14 = (void *)v13 + (uint64_t)v12 * 24;
                do {
                    v15 = v13->f0xc_32;
                    if (v15 == 0) goto continue_1455c082d;
                    v16 = (void *)v13->f0x10_64;
                    v17 = (uint64_t)v15 << 4;
                    v18 = 0;
                    do {
                        if (*(uint64_u *)(v16 + v18) == a1) {
                            return v11 + 8;
                        }
                        v18 = v18 + 16;
                    } while (v17 != v18);
                continue_1455c082d:
                    v13 = (void *)v13 + 24;
                } while (v13 != v14);
            }
            if (v4 == v3) {
                v19 = v3;
                goto continue_b21;
            }
            v19 = v4 + 1;
            for (;;) {
                if (v19 >= v3) {
                    if (__builtin_expect(!!(v19 == v3), 1)) {
                        v19 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 1552 + (v19 & 0xf)))) break;
                v19 = v19 + 1;
            }
        continue_b21:
            v10 = (uint64_t)(v19 >> 4) * 1552 + (v19 & 0xf) * 96 + 16;
            v4 = v19;
        } while (v10 != v9);
        v8 = NULL;
    }
    return v8;
}
