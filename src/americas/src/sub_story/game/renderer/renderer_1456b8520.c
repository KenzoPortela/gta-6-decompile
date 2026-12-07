#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8520.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_1456b8520(struct s_1456b85f0_0 *a1)
{
    sub_1456b85f0(a1); return;
}

int32_t sub_1456b8530(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2, v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_1456b85f0(struct s_1456b85f0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1456b85f0_32 *v5;

    a1->f0x20_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x8_32;
        if (v6 <= 3) {
            v7 = v4 | ((uint32_t)1 << (v6 & 0x1f));
            a1->f0x20_32 = v7;
            v4 = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}
