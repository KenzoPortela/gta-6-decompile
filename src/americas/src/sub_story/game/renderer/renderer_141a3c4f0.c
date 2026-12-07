#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c4f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a3c4f0(struct s_141a3c4f0_0 *a1)
{
    uint32_t v1;
    struct s_141a3c4f0_0 *v2;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = a1;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 2856;
        if (*(uint32_u *)v3 != 0) {
            sub_141a3c560(a1, v3 + 8);
        }
        v4 = v1 + 1;
        v5 = v4 >= v2->f0x10_16;
        v2 = v5 ? NULL : v2;
        v6 = v5 ? 0 : v4;
        v1 = v6;
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_141a3c560(struct s_141a3c560_0 *a1, struct s_141a3c560_1 *a2)
{
    uint32_t v1, v11, v18;
    uint16_t v2, v19, v22;
    struct s_141a3c560_32 *v3, *v6, *v8, *v13, *v21, *v23;
    uint64_t v4, v5, v7, v9, v12, v15, v16, v17, v20;
    void *v10;
    int32_t v14;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = a1->f0x170_16;
        if (a1->f0x160_8 == 0) {
            if (v2 != 0) {
                v4 = (uint32_t)v2 << 4;
                v3 = (struct s_141a3c560_32 *)a1->f0x168_64;
                v5 = 0;
                do {
                    if (*(uint32_u *)((void *)v3 + v5) == v1) goto L_b14;
                    v5 = v5 + 16;
                } while (v4 != v5);
            }
        } else if (v2 != 0) {
            v6 = (struct s_141a3c560_32 *)a1->f0x168_64;
            v7 = v2;
            v8 = v6;
            do {
                v9 = v7 >> 1;
                v10 = (void *)v8 + (v9 << 4);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= v1 ? v9 : ~v9 + v7;
                v8 = (struct s_141a3c560_32 *)(v11 < v1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 != (uint64_t)v6 + ((uint32_t)v2 << 4) && v8->f0x0_32 == v1) goto L_b14;
        }
        a1->f0x160_8 = 0;
        if (__builtin_expect(!!(v2 == a1->f0x172_16), 0)) {
            sub_141a3c750((void *)a1 + 360, (uint64_t)v2 + 16, v2);
            v12 = a1->f0x170_16;
        } else {
            v12 = v2;
        }
        v13 = (struct s_141a3c560_32 *)a1->f0x168_64;
        a1->f0x170_16 = v12 + 1;
        *(uint32_u *)((void *)v13 + ((uint32_t)(uint16_t)v12 << 4)) = a2->f0x8_32;
    }
L_b14:
    v14 = a2->f0xb18_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((int64_t)v14 << 8) + ((int64_t)v14 << 3);
        v16 = 0;
        do {
            v17 = (uint64_t)a2 + v16 + 208;
            v18 = *(uint32_u *)v17;
            if (v18 == 0) goto continue_b17;
            if ((uint8_t)sub_141b852c0((void *)a1 + 352, v18) != 0) goto continue_b17;
            a1->f0x160_8 = 0;
            v19 = a1->f0x170_16;
            if (v19 != a1->f0x172_16) {
                v20 = v19;
            } else {
                sub_141a3c750((void *)a1 + 360, (uint64_t)v19 + 16, v19);
                v20 = a1->f0x170_16;
            }
            v21 = (struct s_141a3c560_32 *)a1->f0x168_64;
            a1->f0x170_16 = v20 + 1;
            *(uint32_u *)((void *)v21 + ((uint32_t)(uint16_t)v20 << 4)) = *(uint32_u *)v17;
        continue_b17:
            v16 = v16 + 264;
        } while (v15 != v16);
    }
    if (a1->f0x160_8 == 0) {
        v22 = a1->f0x170_16;
        if (v22 != 0) {
            v23 = (struct s_141a3c560_32 *)a1->f0x168_64;
            sub_140a03670(v23, (void *)v23 + ((uint32_t)v22 << 4), v22);
        }
        a1->f0x160_8 = 1;
    }
    return;
}

void sub_141a3c750(struct s_141a3c750_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    int64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
