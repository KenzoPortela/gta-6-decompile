#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee6ee0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

void *sub_140ee6ee0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v8, v9, v10, v12, v13, v16, v17, v20, v21, v24, v26, v28, v29, v30, v34, v37,
        v38, v42;
    uint16_t v3, v5, v27;
    uint32_t v6, v7, v35, v43;
    void *v11, *v15, *v19, *v22, *v23, *v36, *v44;
    int32_t v14, v18, v31, v39;
    bool v25;
    struct s_140ee6ee0_33 *v32, *v33;
    struct s_140ee6ee0_32 *v40, *v41;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = __undef64();
    v2 = *(uint64_u *)a1;
    if (v2 != 1) {
        v3 = *(uint16_u *)(a1 + v2);
    } else {
        v3 = 0;
    }
    v4 = *(uint64_u *)a2;
    if (v4 != 1) {
        v5 = *(uint16_u *)(a2 + v4);
        if (v5 != 0) {
            v6 = (uint32_t)((uint64_t)v5 + 7) >> 3;
            v7 = ((uint32_t)v3 + 7) >> 3;
            if (v6 == v7) {
                memset(v2 == 1 ? 0 : v2 + (uint64_t)a1, 0, v7);
                v8 = *(uint64_u *)a2;
                v9 = *(uint64_u *)a1;
                memcpy(v9 == 1 ? 0 : v9 + (uint64_t)a1, v8 == 1 ? 0 : (uint64_t)a2 + v8, v7 + 2);
                return a1;
            }
            local_48 = (uint64_t)a2;
            v10 = (uint64_t)(((uint32_t)v5 + 7) >> 3) + 2;
            if (*(uint8_t *)&g_149e4ff30 != 1) {
                v11 = (void *)sub_144d9c140(2, v10);
            } else {
                v12 = *(uint64_u *)&g_149e4ff20;
                v13 = (v12 + 1) & 0xfffffffffffffffe;
                if (v13 + v10 > *(uint64_u *)&g_149e4ff28) {
                    __trap("bp");
                }
                v11 = (void *)(v13 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v14 = *(uint32_u *)&g_149e4ff10;
                v15 = *(ptr_u *)&g_149e4ff08;
                v16 = v13 - v12 + v10;
                if ((uint32_t)v14 != *(uint32_u *)&g_149e4ff14) {
                    v17 = (uint32_t)v14;
                } else {
                    v18 = v14 + 16;
                    if (v14 == -16) {
                        local_60 = 0;
                        v19 = NULL;
                        v20 = 0;
                    } else {
                        local_60 = v18;
                        v19 = (void *)sub_144d9c140(8, ((int64_t)v18 << 3) + ((int64_t)v18 << 4));
                        v20 = v18;
                    }
                    local_50 = (uint64_t)v15;
                    v21 = ((int64_t)v14 << 3) + ((int64_t)v14 << 4);
                    memcpy(v19, v15, v21);
                    do {
                        v22 = v19 + v21;
                        if (v22 != NULL) {
                            *(uint128_u *)v22 = 0;
                            *(uint8_t *)(v22 + 16) = 0;
                        }
                        v21 = v21 + 24;
                    } while ((v20 << 3) + (v20 << 4) != v21);
                    if (v15 != NULL) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)&g_149e4ff14 = v18;
                    *(ptr_u *)&g_149e4ff08 = v19;
                    v17 = *(uint32_u *)&g_149e4ff10;
                    v15 = v19;
                }
                *(uint32_u *)&g_149e4ff10 = v17 + 1;
                v23 = v15 + (uint64_t)(uint32_t)v17 * 24;
                *(ptr_u *)v23 = v11;
                *(uint64_u *)(v23 + 8) = v16;
                *(uint8_t *)(v23 + 16) = 1;
                *(uint32_u *)(v23 + 17) = v1;
                *(uint32_u *)(v23 + 20) = (uint32_t)(v1 >> 24);
                sub_144ec6670();
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v16;
            }
            memset(v11, 0, v10);
            v24 = *(uint64_u *)a2;
            v25 = v24 != 1;
            if (v25) {
                v26 = v24 + (uint64_t)a2;
                v27 = *(uint16_u *)v26;
            } else {
                v26 = (uint64_t)a2 | 1;
                v27 = 0;
            }
            *(uint16_u *)v11 = v27;
            memcpy(v11 + 2, v25 ? v26 + 2 : 0, v6);
            v28 = *(uint64_u *)a1;
            v29 = v28 + (uint64_t)a1;
            if (((v29 == 0) | (v28 == 1)) != 0) {
                sub_1402a6d50(a1, v11);
                return a1;
            }
            v30 = *(uint64_u *)&g_149e4ff18;
            if (((v30 <= v29) & (v30 != 0) & (v30 + 0x1000000 > v29)) == 0) {
                sub_144d9c130(v29);
            } else {
                v31 = *(uint32_u *)&g_149e4ff10;
                if (v31 == 0) {
                    sub_1402a6d50(a1, v11);
                    return a1;
                }
                v32 = *(ptr_u *)&g_149e4ff08;
                v33 = v32;
                v34 = ((uint64_t)(uint32_t)v31 << 3) + ((uint64_t)(uint32_t)v31 << 4);
                do {
                    if (v33->f0x0_64 == v29) {
                        v33->f0x10_8 = 0;
                        break;
                    }
                    v33 = (void *)v33 + 24;
                    v34 = v34 - 24;
                } while (v34 != 0);
                if (v31 >= 1) {
                    v35 = v31 - 1;
                    v36 = (void *)v32 + (uint64_t)v35 * 24;
                    if (*(uint64_u *)v36 == v29) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v36 + 8);
                        *(uint32_u *)&g_149e4ff10 = v35;
                    }
                }
            }
            sub_1402a6d50(a1, v11);
            return a1;
        }
    }
    if (v2 == 1) {
        return a1;
    }
    v37 = v2 + (uint64_t)a1;
    if (v37 == 0) {
        sub_140194af0(a1);
        return a1;
    }
    v38 = *(uint64_u *)&g_149e4ff18;
    if (((v38 <= v37) & (v38 != 0) & (v38 + 0x1000000 > v37)) == 0) {
        sub_144d9c130(v37);
    } else {
        v39 = *(uint32_u *)&g_149e4ff10;
        if (v39 == 0) {
            sub_140194af0(a1);
            return a1;
        }
        v40 = *(ptr_u *)&g_149e4ff08;
        v41 = v40;
        v42 = ((uint64_t)(uint32_t)v39 << 3) + ((uint64_t)(uint32_t)v39 << 4);
        do {
            if (v41->f0x0_64 == v37) {
                v41->f0x10_8 = 0;
                break;
            }
            v41 = (void *)v41 + 24;
            v42 = v42 - 24;
        } while (v42 != 0);
        if (v39 >= 1) {
            v43 = v39 - 1;
            v44 = (void *)v40 + (uint64_t)v43 * 24;
            if (*(uint64_u *)v44 == v37) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v44 + 8);
                *(uint32_u *)&g_149e4ff10 = v43;
            }
        }
    }
    sub_140194af0(a1);
    return a1;
}
