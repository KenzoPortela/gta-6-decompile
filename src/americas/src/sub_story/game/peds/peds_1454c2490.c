#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c2490.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dc2be0.h"
#include "americas/src/sub_story/game/peds/peds_140dc34f0.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/peds/peds_140dc3ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930e0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

__regs_t sub_1454c2490(void)
{
    uint128_t xmm0;
    int32_t v1, v6, v7;
    int64_t v2, v9;
    void *v3, *v8;
    uint64_t v4, v13, v16;
    struct s_1454c2490_32 *v5;
    struct s_1454c2490_33 *v10, *v17;
    uint8_t v11, v12;
    struct s_1454c2490_34 *v14;
    struct s_1454c2490_35 *v15;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_149e40c58;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b11;
            }
        }
        do {
            ((void (*)(FD_ANYARGS))sub_140dc2560)(v5->f0x8_64,   &xmm0,   &v2);
            v5 = (struct s_1454c2490_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v6 = *(uint32_u *)&g_149e40c60;
            v7 = v4 + 1;
            if (v7 >= v6) {
                v2 = (uint32_t)v6;
                continue;
            }
            v8 = *(ptr_u *)&g_149e40c58;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                if (((v5 == NULL) & (v9 < v6)) != 0) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
            v2 = v6;
        } while (v5 != NULL);
    }
L_b11:
    v10 = *(ptr_u *)&g_149e40c70;
    v11 = *(uint32_u *)&g_149e40c80 == 0;
    if (((v10 == NULL) | v11) != 0) {
        return __regs(  ((uint64_t)v2 & 0xffffffffffffff00) | v11,   xmm0);
    }
    if ((v10->f0x1e0_8 & 4) != 0) {
        sub_140dc3ea0(v10);
        return __tailcall(sub_1419930e0(v10, 0));
    }
    sub_140dc2610(v10);
    v12 = v10->f0x1e0_8;
    ((void (*)(FD_ANYARGS))sub_140dc2be0)(v10, 0,   &xmm0);
    sub_140dc2b30(v10, &local_24);
    if (local_24 != 0) {
        v13 = ((int32_t (*)(FD_ANYARGS))sub_140dc34f0)(v10, &local_24,   &xmm0);
        if (((v12 | ~(uint8_t)v13) & 1) == 0) {
            sub_142e878d0(v10);
        } else if ((uint8_t)v13 == 0) goto L_b17;
        if (v10->f0x44_32 <= v10->f0xe8_32) {
            ((void (*)(FD_ANYARGS))sub_140dc3ea0)(v10,   &xmm0,   &v14);
            sub_1419930e0(v10, 0);
            return __regs(  (uint64_t)v14,   xmm0);
        }
    }
L_b17:
    v14 = *(ptr_u *)&g_149e40c70;
    if ((void *)v14 != v10) {
        v15 = *(ptr_u *)&g_149e40c78;
        if ((void *)v15 == v10) {
            v15 = (struct s_1454c2490_35 *)v15->f0x198_64;
            v10->f0x198_64 = 0;
            if (v15 == NULL) {
                v16 = *(uint64_u *)&g_149e40c80;
                goto L_b29;
            }
            v15->f0x190_64 = 0;
            v16 = *(uint64_u *)&g_149e40c80;
            goto L_b21;
        }
        v17 = (struct s_1454c2490_33 *)v10->f0x190_64;
        *(ptr_u *)(v10->f0x198_64 + 400) = v17;
        v17->f0x198_64 = v10->f0x198_64;
        *(uint128_u *)&v10->f0x190_64 = 0;
        xmm0 = 0;
    } else {
        v14 = (struct s_1454c2490_34 *)v14->f0x190_64;
        *(ptr_u *)&g_149e40c70 = v14;
        v10->f0x190_64 = 0;
        if (v14 == NULL) {
            v16 = *(uint64_u *)&g_149e40c80;
            *(ptr_u *)&g_149e40c78 = v10;
            *(ptr_u *)&g_149e40c70 = v10;
            *(uint64_u *)&g_149e40c80 = v16;
            return __regs(  (uint64_t)v14,   xmm0);
        }
        v14->f0x198_64 = 0;
        v15 = *(ptr_u *)&g_149e40c78;
    }
    v16 = *(uint64_u *)&g_149e40c80;
    if (v15 != NULL) {
    L_b21:
        v15->f0x190_64 = (uint64_t)v10;
        v10->f0x198_64 = (uint64_t)v15;
        *(ptr_u *)&g_149e40c78 = v10;
        if (v14 == NULL) {
            *(ptr_u *)&g_149e40c70 = v10;
        }
        *(uint64_u *)&g_149e40c80 = v16;
        return __regs(  (uint64_t)v14,   xmm0);
    }
L_b29:
    *(ptr_u *)&g_149e40c78 = v10;
    *(ptr_u *)&g_149e40c70 = v10;
    *(uint64_u *)&g_149e40c80 = v16;
    return __regs(  (uint64_t)v14,   xmm0);
}
