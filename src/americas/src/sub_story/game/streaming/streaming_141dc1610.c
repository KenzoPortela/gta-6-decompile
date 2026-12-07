#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efde60.h"

void *sub_141dc1610(struct s_141dc1610_0 *a1)
{
    uint16_t v1, v7;
    uint64_t v2, v8;
    void *v3, *v4;
    struct s_141dc1610_32 *v5, *v6;

    v1 = a1->f0x28_16;
    if (v1 == a1->f0x2a_16) {
        sub_141dc1700((void *)a1 + 32, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x28_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 3);
    *(uint64_u *)v4 = 0;
    v5 = (struct s_141dc1610_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v5 == NULL) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            return NULL;
        }
        *(uint64_u *)v4 = 0;
    } else {
        v5->f0x20_64 = 0;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v6 = *(ptr_u *)v4;
        if (v6 == v5) {
            v6 = v5;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
            return *(ptr_u *)v4;
        }
        *(ptr_u *)v4 = v5;
        if (v6 == NULL) {
            return (void *)v5;
        }
    }
    v7 = v6->f0x1a_16;
    if (v7 != 0) {
        sub_145efde60(v6->f0x10_64, v7);
    }
    if (v6->f0xa_16 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
        return *(ptr_u *)v4;
    }
    v8 = v6->f0x0_64;
    if (v8 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
        return *(ptr_u *)v4;
    }
    sub_144d9c130(v8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
    return *(ptr_u *)v4;
}

void sub_141dc1700(struct s_141dc1700_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v11;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v12, v14, v15, v18;
    uint16_t v13, v17;
    struct s_141dc1700_32 *v16;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                *(uint64_u *)v7 = v9;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v10 = v4 << 3;
        v11 = (void *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0;
            }
            v11 = v11 + 8;
            v12 = v12 - 8;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v1 + v15);
            if (v16 == NULL) goto continue_b13;
            v17 = v16->f0x1a_16;
            if (v17 != 0) {
                sub_145efde60(v16->f0x10_64, v17);
            }
            if (v16->f0xa_16 != 0) {
                v18 = v16->f0x0_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
        continue_b13:
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
