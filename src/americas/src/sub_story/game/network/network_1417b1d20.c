#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b1d20.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

uint64_t sub_1417b1d20(struct s_1417b1d20_0 *a1, struct s_1417b1d20_1 *a2)
{
    uint64_t rax;
    uint16_t v1, v15;
    uint8_t v2;
    void *v3, *v8, *v18, *v22;
    uint64_t v4, v6, v9, v16, v17, v19, v21, v23;
    uint32_t v5, v10, v11, v12, v13, v20, v24, v25, v26, v27;
    uint16_t v7;
    int32_t v14, v28;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (a2 == NULL) {
            return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
        }
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            for (;;) {
                v5 = *(uint32_u *)(v3 + (v4 << 2));
                if (v5 != 0) break;
                v4 = v4 + 1;
                if (v1 == v4) {
                    v2 = 0;
                    goto L_b10;
                }
            }
            v6 = ((uint32_t)(uint16_t)v4 << 5) | ctz32(v5);
            for (;;) {
                v7 = *(uint16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v6 << 1));
                v2 = (uint32_t)(uint16_t)v7 >> 15;
                if (v7 < 0) break;
                v8 = (void *)a1->f0x10_64;
                v9 = (uint32_t)((int32_t)((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 31)) >> 5);
                v10 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v8 + (v9 << 2));
                if (v10 == 0) {
                    v11 = (uint32_t)a1->f0x18_16 - 1;
                    do {
                        if (v11 == (uint32_t)v9) {
                            v2 = 0;
                            goto L_b10;
                        }
                        v9 = (uint32_t)v9 + 1;
                        v12 = *(uint32_u *)(v8 + (v9 << 2));
                    } while (v12 == 0);
                    v13 = v12;
                } else {
                    v13 = v10;
                }
                v14 = ((uint32_t)v9 << 5) | ctz32(v13);
                if (v14 >= a1->f0x1a_16) break;
                if (v14 == -1) break;
                v6 = (uint32_t)v14;
            }
        }
    L_b10:
        v15 = a2->f0x18_16;
        if (v15 == 0) {
            v16 = v15;
            v17 = (v16 & 0xffffffffffffff00) | 1;
            if (v2 != 0) {
                return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
            }
            return v17;
        }
        v18 = (void *)a2->f0x10_64;
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(v18 + (v19 << 2));
            if (v20 != 0) break;
            v19 = v19 + 1;
            if (__builtin_expect(!!(v15 == v19), 1)) {
                v16 = v15;
                v17 = (v16 & 0xffffffffffffff00) | 1;
                if (v2 != 0) {
                    return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
                }
                return v17;
            }
        }
        v21 = ((uint32_t)(uint16_t)v19 << 5) | ctz32(v20);
        for (;;) {
            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v21 << 1)) < 0) break;
            v22 = (void *)a2->f0x10_64;
            v23 = (uint32_t)((int32_t)((int32_t)v21 > -1 ? (uint32_t)v21 : (uint32_t)(v21 + 31)) >> 5);
            v24 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v21 & 0x1f) + 1)) & *(uint32_u *)(v22 + (v23 << 2));
            if (v24 == 0) {
                v25 = (uint32_t)a2->f0x18_16 - 1;
                do {
                    if (v25 != (uint32_t)v23) goto continue_1417b1ed5;
                    v16 = 0xffffffffffffffff;
                    v17 = (v16 & 0xffffffffffffff00) | 1;
                    if (v2 != 0) {
                        return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
                    }
                    return v17;
                continue_1417b1ed5:
                    v23 = (uint32_t)v23 + 1;
                    v26 = *(uint32_u *)(v22 + (v23 << 2));
                } while (v26 == 0);
                v27 = v26;
            } else {
                v27 = v24;
            }
            v28 = ((uint32_t)v23 << 5) | ctz32(v27);
            if (v28 < a2->f0x1a_16) goto continue_1417b1ebd;
            v16 = 0xffffffffffffffff;
            v17 = (v16 & 0xffffffffffffff00) | 1;
            if (v2 != 0) {
                return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
            }
            return v17;
        continue_1417b1ebd:
            if (v28 == -1) {
                v16 = 0xffffffffffffffff;
                v17 = (v16 & 0xffffffffffffff00) | 1;
                if (v2 != 0) {
                    return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
                }
                return v17;
            }
            v21 = (uint32_t)v28;
        }
        if (v2 == 0) {
            return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
        }
        return 0xffffffffffffff01;
    }
    if (a2 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return a1 != NULL ? (uint32_t)(((void *)a2 == a1) & (a2 != NULL)) : (uint32_t)(a2 == NULL);
}
