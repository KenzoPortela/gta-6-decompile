#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031f9f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140075140.h"
#include "unsorted/140323580.h"
#include "unsorted/141969970.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144e9e0a0.h"

void class_1461ae070::vf4()
{
    uint64_t v1, v2;
    uint32_t local_1c;

    v1 = this->f0x18_64;
    local_1c = 0x80000000;
    if ((uint8_t)sub_14031fa70(v1, &local_1c) == 0) {
        sub_144e3af50(&local_1c);
    } else {
        v2 = sub_144e3ee00(local_1c);
        sub_144e3af50(&local_1c);
        if ((uint8_t)v2 != 0) {
            sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
        }
    }
    return;
}

int8_t class_1463e5140::vf9()
{
    uint64_t v1;

    v1 = sub_140075140();
    return ((uint8_t)v1 ^ 1) | (this->f0x20_32 != 1);
}

int32_t sub_14031fa70(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1498d4ae8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1498d4ae8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            if (v4 == 0) {
                sub_144e3af50(a2);
                v5 = 0;
            } else {
                v6 = *(ptr_u *)&g_1498d4ae0;
                v7 = (uint8_t)a1 & 0x7f;
                v8 = (uint32_t)a1 >> 7;
                for (;;) {
                    v9 = v8 & (v4 - 1);
                    v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a1) goto continue_14031fbd1;
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) {
                                sub_144e3af50(a2);
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                                return v5;
                            }
                            sub_144e9e0a0(a2, ((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                            return v5;
                        continue_14031fbd1:
                            v16 = (v13 - 1) & v13;
                            v13 = v16;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                        sub_144e3af50(a2);
                        v5 = 0;
                        break;
                    }
                    v8 = v9 + 1;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
            return v5;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_1498d4ae8;
        v19 = v1 == v18;
        *(uint32_u *)&g_1498d4ae8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_1498d4af0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_1498d4af0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_1498d4af0;
            } else {
                v23 = *(uint64_u *)&g_1498d4af0;
                v24 = v21 == v23;
                *(uint64_u *)&g_1498d4af0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v1 = v17;
                    goto continue_b1;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_1498d4af0;
        do {
            local_40 = v26;
            for (; v26 <= 4294967295; v26 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498d4af0, 1, &local_40) != 0) {
                    v1 = v17;
                    goto continue_b1;
                }
            }
            v27 = *(uint64_u *)&g_1498d4af0;
            v28 = v26 == v27;
            *(uint64_u *)&g_1498d4af0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_40 != (uint64_t)v26);
        v1 = v17;
    }
}
