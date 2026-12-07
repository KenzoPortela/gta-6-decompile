#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb340.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/task/ai_143429260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dfb340(struct s_141dfb340_0 *a1)
{
    uint16_t v1, v5, v35;
    struct s_141dfb340_0 *v2;
    uint32_t v3, v9, v20;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v17, *v19, *v23, *v24, *v28, *v29, *v30, *v36;
    uint64_t v7, v11, v12, v15, v18, v21, v22, v26, v27;
    int64_t v14;
    v256_t v25, v31;
    int32_t v32, v34;
    bool v33;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = *(uint16_u *)&g_148760780;
            v6 = *(ptr_u *)&g_148760778;
            v7 = (uint64_t)v3 * 48;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_148760770 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = v10 + 48;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v15 = v12 >> 1;
                    v16 = v13 + ((v15 + (v12 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v16 >= v9) {
                        v12 = v15;
                    } else {
                        v12 = ~v15 + v14;
                        v13 = v16 + 48;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == ((uint32_t)((uint64_t)v5 * 3) << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b17;
                v11 = ((uint64_t)v13 - (uint64_t)v6) / 48;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + (uint64_t)(uint32_t)v11 * 48 + 4;
                goto continue_b32;
            }
        L_b17:
            *(uint8_t *)&g_148760770 = 0;
            if (v5 != *(uint16_u *)&g_148760782) {
                v18 = v5;
                v19 = v6;
            } else {
                v20 = (uint64_t)v5 + 16;
                local_74 = v20;
                v19 = (void *)sub_144d9c140(4, (uint64_t)(v20 << 4) * 3);
                if (v5 != 0) {
                    v21 = (uint64_t)((uint32_t)v5 << 4) * 3;
                    v22 = 0;
                    do {
                        v23 = v19 + v22;
                        if (v23 != NULL) {
                            v24 = v6 + v22;
                            v25 = *(v256_u *)v24;
                            *(v256_u *)(v23 + 16) = *(v256_u *)(v24 + 16);
                            *(v256_u *)v23 = v25;
                        }
                        v22 = v22 + 48;
                    } while (v21 != v22);
                }
                v26 = ((uint32_t)((uint64_t)v5 * 3) << 4) + (uint64_t)v19;
                v27 = 0;
                do {
                    v28 = (void *)(v26 + v27);
                    if (v28 != NULL) {
                        *(uint32_u *)v28 = 0;
                        *(uint8_t *)(v28 + 4) = 1;
                        *(uint64_u *)(v28 + 8) = 0x240a00000;
                        *(uint64_u *)(v28 + 16) = 0x4248000041200000;
                        *(uint64_u *)(v28 + 24) = 0x4000000040400000;
                        *(uint64_u *)(v28 + 32) = 0x40a0000041200000;
                        *(uint32_u *)(v28 + 40) = 0x41c80000;
                    }
                    v27 = v27 + 48;
                } while (v27 != 768);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_148760782 = v20;
                *(ptr_u *)&g_148760778 = v19;
                v18 = *(uint16_u *)&g_148760780;
            }
            *(uint16_u *)&g_148760780 = v18 + 1;
            v29 = v19 + ((uint32_t)((uint64_t)(uint16_t)v18 * 3) << 4);
            *(uint32_u *)v29 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v29 + 4;
        continue_b32:
            v30 = v4 + v7;
            v31 = *(v256_u *)(v30 + 4);
            v32 = v3 + 1;
            *(v256_u *)(v17 + 12) = *(v256_u *)(v30 + 16);
            *(v256_u *)v17 = v31;
            v33 = v32 >= v2->f0x10_16;
            v34 = v33 ? 0 : v32;
            v2 = v33 ? NULL : v2;
            v3 = v34;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_148760770 == 0) {
        v35 = *(uint16_u *)&g_148760780;
        if (v35 != 0) {
            v36 = *(ptr_u *)&g_148760778;
            sub_143429260(v36, v36 + ((uint32_t)((uint64_t)v35 * 3) << 4), v35);
        }
        *(uint8_t *)&g_148760770 = 1;
    }
    return;
}
