#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1400f9f00(struct s_1400f9f00_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3, v4, v5, v12, v20, v23;
    uint32_t v6, v8, v9, v14, v15, v17, v18, v19, v22, v24, v25, v27;
    void *v7;
    uint64_t v10, v16, v21, v26;
    uint8_t v11, v13;

    v1 = *(uint32_u *)&g_14760e17c;
    v2 = (uint32_t)((a2 + 15) >> 4);
    if (v2 < 1) {
        do {
            v3 = *(uint32_u *)&g_14760e168;
            v4 = atomic_cas32((uint64_t)&g_14760e168, (uint32_t)v3, (uint32_t)(v3 < v1 ? v3 : 0));
        } while (v3 != v4);
        v5 = v3;
    } else {
        v6 = *(uint32_u *)&g_14760e178;
        v7 = *(ptr_u *)&g_14760e170;
        v8 = v6 - 1;
        do {
            v9 = *(uint32_u *)&g_14760e168;
            v10 = v9;
            v11 = 0;
            v5 = v9;
            for (;;) {
                v12 = v10 + 1;
                if (v12 >= v1) {
                    v13 = (uint32_t)v10 & 0x1f;
                } else {
                    v14 = (uint32_t)v10 & 0x1f;
                    if (lshr32(*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v10 >> 5) << 2)), v14) & 1) {
                        v15 = v12;
                        goto continue_b19;
                    }
                    v13 = v14;
                }
                v16 = (uint32_t)((int32_t)((int32_t)v10 > -1 ? (uint32_t)v10 : (uint32_t)(v10 + 31)) >> 5);
                v17 = (uint32_t)((uint64_t)0xffffffffffffffff << ((v13 + 1) & 0x3f)) & *(uint32_u *)(v7 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                } else {
                    do {
                        if (v8 == (uint32_t)v16) goto L_1400f9fc4;
                        v16 = (uint32_t)v16 + 1;
                        v19 = *(uint32_u *)(v7 + (v16 << 2));
                    } while (v19 == 0);
                    v18 = v19;
                }
                v20 = ((uint32_t)v16 << 5) | ctz32(v18);
                if (((v20 == -1) | (v20 >= v1)) == 0) {
                    v15 = v20;
                    v5 = v20;
                    goto continue_b19;
                }
            L_1400f9fc4:
                if ((v11 & 1) != 0) {
                    v15 = v10;
                    v5 = 0xffffffff;
                    break;
                }
                v11 = 1;
                if (v6 != 0) {
                    v21 = 0;
                    do {
                        v22 = *(uint32_u *)(v7 + (v21 << 2));
                        if (v22 != 0) {
                            v15 = ((uint32_t)v21 << 5) | ctz32(v22);
                            v5 = v15;
                            goto continue_b19;
                        }
                        v21 = v21 + 1;
                    } while (v6 != v21);
                }
                v15 = 0xffffffff;
                v5 = 0xffffffff;
            continue_b19:
                if ((int32_t)(v15 - v5) >= v2) break;
                v10 = v15;
            }
            v23 = atomic_cas32((uint64_t)&g_14760e168, v9, (int32_t)v15 < v1 ? v15 : 0);
        } while (v9 != (uint32_t)v23);
        if (v5 < (int32_t)v15) {
            v24 = v5;
            do {
                v25 = v24 + 1;
                v26 = *(uint64_u *)&g_14760e170 + ((uint64_t)(v24 >> 5) << 2);
                v27 = atomic_and32(v26, rol32(0xfffffffe, (uint8_t)v24 & 0x1f));
                v24 = v25;
            } while (v15 != v24);
        }
    }
    a1->f0x0_64 = ((int64_t)v5 << 4) + *(uint64_u *)&g_14760e158;
    a1->f0x8_64 = 0;
    return;
}
