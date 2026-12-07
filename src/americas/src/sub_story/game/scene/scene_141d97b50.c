#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d97b50(struct s_141d97b50_0 *a1, struct s_141d97b50_1 *a2)
{
    uint16_t v1, v2, v3, v7, v8, v9, v10;
    struct s_141d97b50_32 *v4;
    struct s_141d97b50_33 *v5;
    uint64_t v6, v11, v12, v14, v15;
    void *v13;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_141d97b50_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (struct s_141d97b50_32 *)sub_141d97c80(v2);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141d97b50_33 *)a2->f0x0_64;
    v6 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v5;
    do {
        *(v256_u *)v4 = *(v256_u *)v5;
        if ((void *)v4 == v5) goto continue_b13;
        v7 = v4->f0x28_16;
        v8 = v5->f0x28_16;
        if (v7 == v8 || v4->f0x2a_16 == 0) {
            v9 = v7;
            v10 = v8;
        } else {
            v11 = v4->f0x20_64;
            if (v11 == 0) {
                v9 = v7;
                v10 = v8;
            } else {
                sub_144d9c130(v11);
                v9 = v4->f0x28_16;
                v10 = v5->f0x28_16;
            }
        }
        if (v9 != v10) {
            v4->f0x28_16 = v10;
            v4->f0x2a_16 = v10;
            if (v10 == 0) {
                v4->f0x20_64 = 0;
                goto continue_b13;
            }
            v12 = sub_144d9c140(16, (uint32_t)v10 << 4);
            v4->f0x20_64 = v12;
            v10 = v4->f0x28_16;
        } else {
            v12 = v4->f0x20_64;
        }
        if (v10 == 0) goto continue_b13;
        v13 = (void *)v5->f0x20_64;
        v14 = (uint32_t)v10 << 4;
        v15 = 0;
        do {
            *(uint128_t *)(v12 + v15) = *(uint128_t *)(v13 + v15);
            v15 = v15 + 16;
        } while (v14 != v15);
    continue_b13:
        v5 = (void *)v5 + 48;
        v4 = (void *)v4 + 48;
    } while ((uint64_t)v5 != v6);
    return;
}

void *sub_141d97c80(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 5);
        v3 = (void *)sub_144d9c140(16, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                sub_140a7b310(v5);
            }
            v4 = v4 + 48;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
