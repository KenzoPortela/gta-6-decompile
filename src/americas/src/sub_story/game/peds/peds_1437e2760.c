#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2760.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1437e1700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1437e2760(struct s_1437e2760_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v21, v22;
    void *v3, *v5, *v8, *v16, *v17;
    uint64_t v6, v7, v11, v14, v18, v19, v20, v23;
    struct s_1437e2760_32 *v15;

    v1 = a1->f0x134_32;
    if (v1 < 17) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x138_64;
        memmove(v3, v3 + 12, (uint64_t)v1 * 12 - 12);
        v4 = a1->f0x134_32 - 1;
        a1->f0x134_32 = v4;
        v2 = v4;
    }
    if (v2 != 0) {
        v5 = (void *)(a1->f0x138_64 + 4);
        v6 = 0;
        while (*(int32_u *)v5 < a3) {
            v6 = v6 + 1;
            if (v2 == v6) goto L_b9;
            v5 = v5 + 12;
        }
        v2 = v6;
    }
L_b9:
    v7 = sub_1437e2990();
    v8 = (void *)a1->f0x138_64;
    v9 = a1->f0x130_32;
    v10 = a1->f0x134_32;
    if (v10 != v2) {
        if (v10 != v9) {
            v11 = v10;
        } else {
            v12 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            v13 = a1->f0x134_32;
            if (v13 != 0) {
                memcpy(v8, a1->f0x138_64, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
            }
            v14 = a1->f0x138_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x138_64 = (uint64_t)v8;
            a1->f0x130_32 = v12;
            v11 = a1->f0x134_32;
        }
        v15 = v8 + (uint64_t)v2 * 12;
        v16 = v8 + v11 * 12;
        v17 = v8 + (uint64_t)((uint32_t)v11 - 1) * 12;
        v18 = (uint64_t)v16 - (uint64_t)v15 - 12;
        *(uint32_u *)(v16 + 8) = *(uint32_u *)(v17 + 8);
        *(uint64_u *)v16 = *(uint64_u *)v17;
        memmove(v16 - v18, v15, v18);
        a1->f0x134_32 = a1->f0x134_32 + 1;
    } else {
        if (v10 != v9) {
            v19 = v2;
            v20 = v10;
        } else {
            v21 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v8 = (void *)sub_144d9c140(4, ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
            v22 = a1->f0x134_32;
            if (v22 != 0) {
                memcpy(v8, a1->f0x138_64, ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
            }
            v23 = a1->f0x138_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x138_64 = (uint64_t)v8;
            a1->f0x130_32 = v21;
            v19 = a1->f0x134_32;
            v20 = v19;
        }
        a1->f0x134_32 = (uint32_t)v19 + 1;
        v15 = v8 + v20 * 12;
    }
    v15->f0x0_32 = a2;
    v15->f0x4_32 = a3;
    v15->f0x8_32 = v7;
    if (v2 == a1->f0x134_32 - 1) {
        sub_1437e1700(a1->f0x8_64, a2);
    }
    return v7;
}

int32_t sub_1437e2990(void)
{
    uint32_t v1, v2;

    do {
        v1 = atomic_add32((uint64_t)&g_148fe3d6c, 1);
        v2 = v1 + 1;
    } while (v1 == -1);
    return v2;
}
