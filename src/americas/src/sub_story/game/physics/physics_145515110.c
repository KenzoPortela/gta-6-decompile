#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515110.h"

int32_t sub_145515110(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbx;
    void *v1, *v6, *v12, *v13, *v15, *v16;
    uint8_t v2, v7, v17;
    uint64_t v3, v5, v11, v14, v18;
    uint32_t v4, v8, v9, v10;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v6 = v1;
        for (;;) {
            if (*(uint8_t *)(v1 + 32) == 1) {
                v5 = (uint32_t)v5 + 1;
                v1 = v6 + v5 * 40;
                v7 = *(uint8_t *)v1;
                v3 = (v3 & 0xffffffffffffff00) | v7;
                if (v7 == 0) break;
                continue;
            }
            v8 = (uint32_t)(uint8_t)v3 - 1;
            if (__builtin_expect(!!(v8 <= 29), 0)) {
                v9 = v5 + a4;
                v3 = v9 >> 4;
                v10 = (*(uint32_u *)(a3 + (v3 << 2)) >> ((uint8_t)(v9 << 1) & 0x1f)) & 3;
                switch ((uint64_t)v8) {
                case 0: case 19:
                    if (v10 == 2 || v10 == 1) goto L_145515160;
                    break;
                case 1: case 3: case 4: case 5:
                    if (v10 != 0) goto L_145515160;
                    break;
                case 2: case 6: case 7: case 9: case 12: case 17: case 23: case 24: case 25: case 26: case 27:
                    break;
                case 8: case 11:
                    if (v10 == 2) goto L_145515160;
                    if (v10 == 1) {
                        v11 = *(uint64_u *)a2 + 16;
                        v4 = v4 + 16;
                        *(uint64_u *)a2 = v11;
                    }
                    break;
                case 10:
                    if (v10 == 2) goto L_145515160;
                    if (v10 == 1) {
                        v12 = *(ptr_u *)a2;
                        v13 = v12 + 12;
                        v4 = v4 + 12;
                        *(ptr_u *)a2 = v13;
                    }
                    break;
                case 18: case 20: case 21: case 22: case 29:
                    if (v10 == 1) {
                        v14 = *(uint64_u *)a2 + 8;
                        v4 = v4 + 8;
                        *(uint64_u *)a2 = v14;
                        break;
                    }
                case 13: case 14: case 15: case 28:
                    if (v10 == 2) goto L_145515160;
                    break;
                case 16:
                    if (v10 == 2) goto L_145515160;
                    if (v10 == 1) {
                        v15 = *(ptr_u *)a2;
                        *(ptr_u *)a2 = v15 + 8;
                        if (*(uint32_u *)v15 != 3) {
                            v16 = v15 + 12;
                            v4 = v4 + 12;
                            *(ptr_u *)a2 = v16;
                        } else {
                            v4 = v4 + 8;
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        L_b8:
            v6 = *(ptr_u *)a1;
            v5 = (uint32_t)v5 + 1;
            v1 = v6 + v5 * 40;
            v17 = *(uint8_t *)v1;
            if (v17 == 0) break;
            v3 = (v3 & 0xffffffffffffff00) | v17;
            continue;
        L_145515160:
            v18 = *(uint64_u *)a2 + 4;
            v4 = v4 + 4;
            *(uint64_u *)a2 = v18;
            goto L_b8;
        }
    }
    return v4;
}
