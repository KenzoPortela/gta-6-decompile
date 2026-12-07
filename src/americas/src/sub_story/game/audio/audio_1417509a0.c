#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417509a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

void sub_1417509a0(uint32_t a1, struct s_1417509a0_1 *a2)
{
    uint64_t v1;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 2080;
    do {
        if (a2->f0x800_8 == 1) {
            sub_1417509f0(a2, 0xffffffff, 0);
        }
        a2 = (void *)a2 + 2080;
        v1 = v1 - 2080;
    } while (v1 != 0);
    return;
}

void sub_1417509f0(struct s_1417509f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v8, v9, v10, v15, v16, v17, v22;
    int32_t v2, v7, v14, v21;
    uint64_t v4, v11, v18;
    uint16_t v5, v12, v19;
    struct s_1417509f0_32 *v6;
    struct s_1417509f0_35 *v13;
    struct s_1417509f0_33 *v20;

    v1 = a1->f0x7cc_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == -1), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (uint64_t)a1 + ((int64_t)v2 << 1) + 1256;
            v5 = *(uint16_u *)v4;
            v6 = (struct s_1417509f0_32 *)sub_144dccae0(v5);
            if (v6 == NULL) goto continue_b6;
            sub_141750be0(sub_144dccaf0(v6->f0x1a_8), v5);
            sub_144eef850(v6);
            *(uint16_u *)v4 = 0xffff;
            if (a3 != 0) {
                *(uint8_t *)(*(uint64_u *)&g_14a924088 + 5464) = 1;
            }
            v7 = a1->f0x7cc_32 - 1;
            *(uint16_u *)v4 = *(uint16_u *)((void *)a1 + ((int64_t)v7 << 1) + 1256);
            a1->f0x7cc_32 = v7;
            v2 = v2 - 1;
            v3 = v7;
        continue_b6:
            v8 = v2 + 1;
            if (v8 >= v3) {
                return;
            }
            v2 = v8;
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v9 = 0;
        v10 = v1;
        do {
            v11 = (uint64_t)a1 + ((int64_t)(int32_t)v9 << 1) + 1256;
            v12 = *(uint16_u *)v11;
            v13 = (struct s_1417509f0_35 *)sub_144dccae0(v12);
            if (v13 == NULL) goto continue_b20;
            if (v13->f0x1a_8 == a2) {
                sub_141750be0(sub_144dccaf0(a2), v12);
                sub_144eef850(v13);
                *(uint16_u *)v11 = 0xffff;
                *(uint8_t *)(*(uint64_u *)&g_14a924088 + 5464) = 1;
                v14 = a1->f0x7cc_32 - 1;
                *(uint16_u *)v11 = *(uint16_u *)((void *)a1 + ((int64_t)v14 << 1) + 1256);
                a1->f0x7cc_32 = v14;
                v9 = v9 - 1;
                v10 = v14;
            }
        continue_b20:
            v15 = v9 + 1;
            v9 = v15;
        } while (v9 < v10);
    } else {
        v16 = 0;
        v17 = v1;
        do {
            v18 = (uint64_t)a1 + ((int64_t)(int32_t)v16 << 1) + 1256;
            v19 = *(uint16_u *)v18;
            v20 = (struct s_1417509f0_33 *)sub_144dccae0(v19);
            if (v20 == NULL) goto continue_b13;
            if (v20->f0x1a_8 == a2) {
                sub_141750be0(sub_144dccaf0(a2), v19);
                sub_144eef850(v20);
                *(uint16_u *)v18 = 0xffff;
                v21 = a1->f0x7cc_32 - 1;
                *(uint16_u *)v18 = *(uint16_u *)((void *)a1 + ((int64_t)v21 << 1) + 1256);
                a1->f0x7cc_32 = v21;
                v16 = v16 - 1;
                v17 = v21;
            }
        continue_b13:
            v22 = v16 + 1;
            v16 = v22;
        } while (v16 < v17);
    }
    return;
}

void sub_141750be0(struct s_141750be0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    v1 = a1->f0x7c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + ((int64_t)v2 << 1) + 1064;
        if (*(uint16_u *)v3 == a2) break;
        v4 = v2 + 1;
        if (v1 == v4) {
            return;
        }
        v2 = v4;
    }
    v5 = v1 - 1;
    v6 = (uint64_t)a1 + ((int64_t)v5 << 1) + 1064;
    *(uint16_u *)v3 = *(uint16_u *)v6;
    *(uint16_u *)v6 = 0xffff;
    a1->f0x7c8_32 = v5;
    return;
}
