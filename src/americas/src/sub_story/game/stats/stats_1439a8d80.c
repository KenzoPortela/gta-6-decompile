#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1439a8d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

int32_t sub_1439a8d80(struct s_1439a8d80_0 *a1, uint32_t a2, struct s_1439a8d80_2 *a3, struct s_1439a8d80_3 *a4, uint16_t a5)
{
    bool v1;
    uint32_t v2, v3, v5, v7, v8, v11, v14, v23, v25, v27;
    uint8_t v4, v12, v22, v26;
    void *v6, *v21;
    uint64_t v9, v10, v13, v15, v16, v24;
    uint16_t v17, v18, v19;
    struct s_1439a8d80_32 *v20;
    uint16_t local_42;

    v1 = a3 == NULL;
    if (!v1) {
        v2 = a3->f0x4_32;
        if (v2 != 0) {
            if (a4 == NULL) {
                v3 = v2;
                v4 = 1;
                goto L_b12;
            }
            if ((uint8_t)sub_1402f4220(a4->f0x4c_32, a4->f0x50_64, 0xac0afe89) == 0) {
                v3 = v2;
                v4 = 0;
                goto L_b12;
            }
            return 2;
        }
    }
    if (a4 != NULL) {
        v5 = a4->f0x4c_32;
        if (v5 == 0) goto L_b38;
        v6 = (void *)a4->f0x50_64;
        if ((uint8_t)sub_1402f4220(v5, v6, 0xac0afe89) != 0) {
            return 2;
        }
        if (v1) {
            if ((uint8_t)sub_1402f4220(v5, v6, 0xab18f1ee) == 0) {
                v7 = v5;
                goto L_b32;
            }
            return 3;
        }
        v8 = a3->f0x4_32;
        if (v8 == 0) {
            if ((uint8_t)sub_1402f4220(v5, v6, 0xab18f1ee) != 0) {
                return 3;
            }
            v7 = a4->f0x4c_32;
            v6 = (void *)a4->f0x50_64;
            goto L_b32;
        }
        v3 = v8;
        v4 = 0;
    L_b12:
        v9 = (uint64_t)v3 << 2;
        v10 = 0;
        do {
            if (*(uint32_u *)((void *)a3 + v10 + 8) == 0xac0afe89) {
                return 2;
            }
            v10 = v10 + 4;
        } while (v9 != v10);
        if (v4 == 0) {
            v11 = a4->f0x4c_32;
            v6 = (void *)a4->f0x50_64;
            if ((uint8_t)sub_1402f4220(v11, v6, 0xab18f1ee) != 0) {
                return 3;
            }
            if (v1) {
                v7 = v11;
                goto L_b32;
            }
            v12 = 0;
        } else {
            if (a3 == NULL) goto L_b38;
            v12 = 1;
        }
        if (v3 != 0) {
            v13 = 0;
            do {
                if (*(uint32_u *)((void *)a3 + v13 + 8) == 0xab18f1ee) {
                    return 3;
                }
                v13 = v13 + 4;
            } while (v9 != v13);
        }
        if (v12 != 0) goto L_b33;
        v7 = a4->f0x4c_32;
        v6 = (void *)a4->f0x50_64;
    L_b32:
        if ((uint8_t)sub_1402f4220(v7, v6, 0x93cd0ae5) != 0) {
            return 4;
        }
    L_b33:
        if (!v1) {
            v14 = a3->f0x4_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 2;
                v16 = 0;
                do {
                    if (*(uint32_u *)((void *)a3 + v16 + 8) == 0x93cd0ae5) {
                        return 4;
                    }
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
        }
    }
L_b38:
    v17 = a5;
    if (v17 != 0xffff) {
        v18 = v17;
    } else {
        sub_1427a7200(&local_42, a1->f0x60_64, a2);
        v19 = local_42;
        if (v19 == 0xffff) {
            return a1->f0x1a4_32;
        }
        v18 = v19;
    }
    v20 = *(ptr_u *)&g_149296e70;
    v21 = (void *)v20->f0x18_64;
    v22 = *(uint8_t *)(v21 + 21);
    v23 = v20->f0x30_8 * (uint32_t)v18 + *(uint8_t *)(v21 + 20);
    v24 = v20->f0x28_64 + (v23 >> 3);
    v25 = (((uint32_t)*(uint8_t *)(v24 + 2) << 16) | *(uint16_u *)v24) >> ((uint8_t)v23 & 7);
    v26 = v22 > 31 ? v25 : v25 & (shl32(1, v22) - 1);
    v27 = v26 != 1 ? (uint32_t)(v26 == 2) << 1 : 4;
    if (v27 != 0) {
        return v27;
    }
    return a1->f0x1a4_32;
}
