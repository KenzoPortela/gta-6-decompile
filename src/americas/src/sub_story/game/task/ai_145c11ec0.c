#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c11ec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_141e00f20.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145c11ec0(struct s_145c11ec0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v15, *v18, *v22, *v23;
    uint32_t v2, v3, v13, v14, v16, v20;
    uint64_t v4, v5, v6, v7, v10, v17, v21;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0x9d90;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0x9d90;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 0x9d90 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            v12 = v9 + v10 * 2520;
            v13 = *(uint32_u *)v12 & 0x3fffff;
            v14 = v13 == 0x3fffff ? 0xffffffff : v13;
            v15 = (void *)a1->f0x8_64;
            v16 = a1->f0x0_32 - 1;
            v17 = (v14 >> 7) & v16;
            for (;;) {
                v18 = v15 + v17 * 0x9d90;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v16;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v14 & 0x7f;
            sub_143117800(v18 + v21 * 2520 + 16, v12);
            *(uint8_t *)v11 = 128;
            *(uint64_u *)(v12 + 2448) = 16;
            *(uint32_u *)(v12 + 36) = 0;
            v22 = v12 + 40;
            v23 = *(ptr_u *)v22;
            if ((uint64_t)v12 + 48 != (uint64_t)v23 && v23 != NULL) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v12 + 32) = 300;
            *(uint64_u *)v22 = 0;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 0x9d90;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
