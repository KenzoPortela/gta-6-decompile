#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054bd00.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"

int32_t sub_14054bd00(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v24, v26;
    uint64_t v2;
    bool v4, v9, v23, v28, v32;
    void *v8, *v14;
    uint128_t v11, v15;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_14abce0d8;
            v4 = v1 == v3;
            *(uint32_u *)&g_14abce0d8 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14abce0f0;
            if (v5 == 0) {
                sub_144e3af50(a2);
                v6 = 0;
            } else {
                v7 = a1 & 0xfffffff;
                v8 = *(ptr_u *)&g_14abce0f8;
                v9 = v7 != 0xfffffff;
                v10 = v9 ? v7 : 0xffffffff;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v5 - 1);
                    v14 = v8 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) & 0xfffffff;
                            if ((uint8_t)(v19 != 0xfffffff ? (uint32_t)((v7 == v19) & v9) : (uint32_t)(v7 == 0xfffffff)) != 0) {
                                v20 = (v13 << 4) | v18;
                                if (v20 == -1) {
                                    sub_144e3af50(a2);
                                    v6 = 0;
                                    sub_140323580(&g_14abce0d8);
                                    return v6;
                                }
                                sub_144e9e0a0(a2, v8 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_14abce0d8);
                                return v6;
                            }
                            v21 = (v17 - 1) & v17;
                            if (v21 == 0) break;
                            v17 = v21;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        sub_144e3af50(a2);
                        v6 = 0;
                        break;
                    }
                    v12 = v13 + 1;
                }
            }
            sub_140323580(&g_14abce0d8);
            return v6;
        }
        v22 = *(uint32_u *)&g_14abce0d8;
        v23 = v1 == v22;
        *(uint32_u *)&g_14abce0d8 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v2 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_14abce0e0;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_14abce0e0;
            } else {
                v27 = *(uint64_u *)&g_14abce0e0;
                v28 = v25 == v27;
                *(uint64_u *)&g_14abce0e0 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) {
                    v1 = v2;
                    goto continue_b1;
                }
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_14abce0e0;
        do {
            local_48 = v30;
            for (; v30 <= 4294967295; v30 = local_48) {
                if ((uint8_t)sub_140006180(&g_14abce0e0, 1, &local_48) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v31 = *(uint64_u *)&g_14abce0e0;
            v32 = v30 == v31;
            *(uint64_u *)&g_14abce0e0 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_48 != (uint64_t)v30);
        v1 = v2;
    }
}
