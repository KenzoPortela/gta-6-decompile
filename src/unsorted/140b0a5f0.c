#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0a5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14095c500.h"
#include "unsorted/142366140.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140b0a5f0(void *a1, uint32_t a2)
{
    return sub_140b0a600(a1, a2);
}

int32_t sub_140b0a600(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v25, v26, v28, v30,
        v32;
    bool v3, v29, v34, v38;
    struct s_140b0a600_32 *v4;
    void *v7, *v14, *v23, *v24;
    uint128_t v11, v15;
    uint64_t v22, v27;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_40;

    if (a2 != 0x1ffff) {
        v1 = *(uint32_u *)&g_14751ad38;
        for (;;) {
        continue_b3:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_14751ad38;
                v3 = v1 == v2;
                *(uint32_u *)&g_14751ad38 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_140b0a600_32 *)sub_142367fd0(a1);
                if (v4 == NULL) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v6 = v4->f0xa28_32;
                if (v6 == 0) {
                    v5 = 0;
                    sub_140323580(&g_14751ad38);
                    return v5;
                }
                v7 = (void *)v4->f0xa30_64;
                v8 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v6 - 1);
                    v14 = v7 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        for (;;) {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == a2) {
                                v19 = (v13 << 4) | v18;
                                if (v19 == -1) {
                                    v5 = 0;
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                sub_140004b40(&g_14abcdcf8);
                                v20 = *(uint32_u *)(v7 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                                v21 = v20 & 0x3fffff;
                                if (v21 > 31) {
                                    v5 = 0;
                                    sub_144d9dab0(&g_14abcdcf8);
                                    sub_140323580(&g_14751ad38);
                                    return v5;
                                }
                                v22 = (uint64_t)v4 + 1312;
                                v23 = (void *)(v22 + (uint64_t)v21 * 40);
                                v24 = v23 + 12;
                                v25 = *(uint32_u *)v24;
                                if (v25 == -1) {
                                    v5 = (v22 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v23 + 8) == v20);
                                } else {
                                    if (v25 == 0) {
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcf8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    if (v25 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v24 = 0;
                                        *(uint64_u *)v23 = 0;
                                        v5 = 0;
                                        sub_144d9dab0(&g_14abcdcf8);
                                        sub_140323580(&g_14751ad38);
                                        return v5;
                                    }
                                    v5 = (v22 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v23 + 8) == v20);
                                }
                                sub_144d9dab0(&g_14abcdcf8);
                                sub_140323580(&g_14751ad38);
                                return v5;
                            }
                            v26 = (v17 - 1) & v17;
                            if (v26 == 0) break;
                            v17 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = 0;
                sub_140323580(&g_14751ad38);
                return v5;
            }
            v27 = v1;
            v28 = *(uint32_u *)&g_14751ad38;
            v29 = v1 == v28;
            *(uint32_u *)&g_14751ad38 = v29 ? v1 + 256 : v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            v31 = *(uint64_u *)&g_14751ad40;
            v32 = v30;
            while (v32 != 0) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = *(uint64_u *)&g_14751ad40;
                } else {
                    v33 = *(uint64_u *)&g_14751ad40;
                    v34 = v31 == v33;
                    *(uint64_u *)&g_14751ad40 = v34 ? v31 + -4294967296 : v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) {
                        v1 = v27;
                        goto continue_b3;
                    }
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = *(uint64_u *)&g_14751ad40;
            do {
                local_40 = v36;
                for (; v36 <= 4294967295; v36 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) {
                        v1 = v27;
                        goto continue_b3;
                    }
                }
                v37 = *(uint64_u *)&g_14751ad40;
                v38 = v36 == v37;
                *(uint64_u *)&g_14751ad40 = v38 ? v36 + -4294967296 : v37;
                v36 = v38 ? v36 : v37;
            } while (local_40 != (uint64_t)v36);
            v1 = v27;
        }
    }
    return 0;
}
