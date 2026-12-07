#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1405758b0(struct s_1405758b0_0 *a1)
{
    struct s_140575910_0 *v1;
    uint64_t v2;
    struct s_1405758b0_33 *v3;

    v1 = (struct s_140575910_0 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = sub_140575910(v1, *(uint32_u *)(a1->f0x0_64 + 156));
        if (a1->f0xab0_64 != v2) {
            a1->f0xab0_64 = v2;
            v3 = (struct s_1405758b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v3 != NULL) {
                v3->f0x148c_8 = 1;
            }
        }
    }
    return;
}

void *sub_140575910(struct s_140575910_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v14, v15, v18;
    uint16_t v2, v3, v16, v17;
    void *v5, *v10;
    uint128_t v7, v11;
    uint32_t local_14;

    sub_140575a20(&local_14, a2);
    v1 = local_14;
    if (v1 == 0xe4df46d5) {
        v2 = *(uint16_u *)(a1->f0x158_64 + ((uint64_t)*(uint8_t *)&g_148010bc9 << 1));
        if (v2 == 0xffff) {
            return NULL;
        }
        v3 = v2;
        return *(ptr_u *)(*(uint64_u *)&g_148010bb0 + ((uint64_t)v3 << 3));
    }
    v4 = *(uint32_u *)&g_148010bb8;
    if (v4 == 0) {
        v2 = *(uint16_u *)(a1->f0x158_64 + ((uint64_t)*(uint8_t *)&g_148010bc9 << 1));
        if (v2 == 0xffff) {
            return NULL;
        }
        v3 = v2;
        return *(ptr_u *)(*(uint64_u *)&g_148010bb0 + ((uint64_t)v3 << 3));
    }
    v5 = *(ptr_u *)&g_148010bc0;
    v6 = v4 - 1;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v1) goto continue_1405759fa;
                v15 = (v9 << 4) | v14;
                if (v15 != -1) {
                    v16 = *(uint16_u *)(a1->f0x158_64 + ((uint64_t)*(uint8_t *)(v5 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 1));
                    if (v16 != 0xffff) {
                        v17 = v16;
                        return *(ptr_u *)(*(uint64_u *)&g_148010bb0 + ((uint64_t)v17 << 3));
                    }
                }
                v2 = *(uint16_u *)(a1->f0x158_64 + ((uint64_t)*(uint8_t *)&g_148010bc9 << 1));
                if (v2 == 0xffff) {
                    return NULL;
                }
                v3 = v2;
                return *(ptr_u *)(*(uint64_u *)&g_148010bb0 + ((uint64_t)v3 << 3));
            continue_1405759fa:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = *(uint16_u *)(a1->f0x158_64 + ((uint64_t)*(uint8_t *)&g_148010bc9 << 1));
    if (v2 == 0xffff) {
        return NULL;
    }
    v3 = v2;
    return *(ptr_u *)(*(uint64_u *)&g_148010bb0 + ((uint64_t)v3 << 3));
}

void sub_140575a20(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140140130_0 *v2;

    v1 = sub_144e6ea40(a2);
    if (v1 != 0) {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        *(uint32_u *)a1 = 0;
        if ((uint8_t)sub_140140130(v2, 0xeacea4de, a1) != 0) {
            return;
        }
    }
    *(uint32_u *)a1 = 0xe4df46d5;
    return;
}
