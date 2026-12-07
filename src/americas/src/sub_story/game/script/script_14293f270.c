#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293f270.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/script/script_14293f1e0.h"

uint64_t sub_14293f270(struct class_1463012d0 *a1, struct s_14293f270_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    void *v2, *v6, *v9;
    uint128_t v7;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x38_64;
    v3 = v1 - 1;
    v4 = 0x1bef61d;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x4545454545454545, 0x4545454545454545)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (v11 << 4)) != 0xdf7b0ec5) goto continue_14293f2e2;
                if ((v11 | (v5 << 4)) == -1) {
                    return 0;
                }
                return a1->vt->vf9(a1, &g_1463011e4, v2, v9);
            continue_14293f2e2:
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
