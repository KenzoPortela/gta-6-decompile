#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void *sub_140c65620(struct s_140c65700_1 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;
    uint32_t local_c;

    sub_140c65700(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)&g_147bdcfd0;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_147bdcfd8;
    v4 = v2 - 1;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != v1) goto continue_140c6569e;
                v14 = (v7 << 4) | v13;
                v15 = v14 != -1 ? (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16 : 0;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)(v15 + 8);
            continue_140c6569e:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

void sub_140c65700(void *a1, struct s_140c65700_1 *a2)
{
    struct s_140c65700_32 *v1;
    uint32_t v2, v3, v5;
    struct s_140c65700_33 *v4;

    v1 = (struct s_140c65700_32 *)sub_144db7b80(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x25c_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v4 = (struct s_140c65700_33 *)sub_140b44ec0(a2);
    if (v4 != NULL) {
        v5 = v4->f0x28_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}
