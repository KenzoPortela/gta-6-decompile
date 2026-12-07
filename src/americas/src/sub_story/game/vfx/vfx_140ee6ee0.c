#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee6ee0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void *sub_140ee6ee0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v8, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v26, v28, v30, v31, v32,
        v36, v39, v40, v44;
    uint16_t v3, v5, v29;
    uint32_t v6, v7, v37, v45;
    void *v11, *v16, *v20, *v24, *v25, *v38, *v46;
    int32_t v15, v19, v33, v41;
    bool v27;
    struct s_140ee6ee0_33 *v34, *v35;
    struct s_140ee6ee0_32 *v42, *v43;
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
                v14 = v13 - v12;
                if (v13 + v10 > *(uint64_u *)&g_149e4ff28) {
                    __trap("bp");
                }
                v11 = (void *)(v13 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v15 = *(uint32_u *)&g_149e4ff10;
                v16 = *(ptr_u *)&g_149e4ff08;
                v17 = v14 + v10;
                if ((uint32_t)v15 != *(uint32_u *)&g_149e4ff14) {
                    v18 = (uint32_t)v15;
                } else {
                    v19 = v15 + 16;
                    if (v15 == -16) {
                        local_60 = 0;
                        v20 = NULL;
                        v21 = 0;
                    } else {
                        local_60 = v19;
                        v20 = (void *)sub_144d9c140(8, ((int64_t)v19 << 3) + ((int64_t)v19 << 4));
                        v21 = v19;
                    }
                    local_50 = (uint64_t)v16;
                    v22 = ((int64_t)v15 << 3) + ((int64_t)v15 << 4);
                    memcpy(v20, v16, v22);
                    v23 = (v21 << 3) + (v21 << 4);
                    do {
                        v24 = v20 + v22;
                        if (v24 != NULL) {
                            *(uint128_u *)v24 = 0;
                            *(uint8_t *)(v24 + 16) = 0;
                        }
                        v22 = v22 + 24;
                    } while (v23 != v22);
                    if (v16 != NULL) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)&g_149e4ff14 = v19;
                    *(ptr_u *)&g_149e4ff08 = v20;
                    v18 = *(uint32_u *)&g_149e4ff10;
                    v16 = v20;
                }
                *(uint32_u *)&g_149e4ff10 = v18 + 1;
                v25 = v16 + (uint64_t)(uint32_t)v18 * 24;
                *(ptr_u *)v25 = v11;
                *(uint64_u *)(v25 + 8) = v17;
                *(uint8_t *)(v25 + 16) = 1;
                *(uint32_u *)(v25 + 17) = v1;
                *(uint32_u *)(v25 + 20) = (uint32_t)(v1 >> 24);
                ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v17;
            }
            memset(v11, 0, v10);
            v26 = *(uint64_u *)a2;
            v27 = v26 != 1;
            if (v27) {
                v28 = v26 + (uint64_t)a2;
                v29 = *(uint16_u *)v28;
            } else {
                v28 = (uint64_t)a2 | 1;
                v29 = 0;
            }
            *(uint16_u *)v11 = v29;
            memcpy(v11 + 2, v27 ? v28 + 2 : 0, v6);
            v30 = *(uint64_u *)a1;
            v31 = v30 + (uint64_t)a1;
            if (((v31 == 0) | (v30 == 1)) != 0) {
                sub_1402a6d50(a1, v11);
                return a1;
            }
            v32 = *(uint64_u *)&g_149e4ff18;
            if (((v32 <= v31) & (v32 != 0) & (v32 + 0x1000000 > v31)) == 0) {
                sub_144d9c130(v31);
            } else {
                v33 = *(uint32_u *)&g_149e4ff10;
                if (v33 == 0) {
                    sub_1402a6d50(a1, v11);
                    return a1;
                }
                v34 = *(ptr_u *)&g_149e4ff08;
                v35 = v34;
                v36 = ((uint64_t)(uint32_t)v33 << 3) + ((uint64_t)(uint32_t)v33 << 4);
                for (;;) {
                    if (v35->f0x0_64 == v31) {
                        v35->f0x10_8 = 0;
                        break;
                    }
                    if (v36 == 24) break;
                    v35 = (void *)v35 + 24;
                    v36 = v36 - 24;
                }
                if (v33 >= 1) {
                    v37 = v33 - 1;
                    v38 = (void *)v34 + (uint64_t)v37 * 24;
                    if (*(uint64_u *)v38 == v31) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v38 + 8);
                        *(uint32_u *)&g_149e4ff10 = v37;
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
    v39 = v2 + (uint64_t)a1;
    if (v39 == 0) {
        sub_140194af0(a1);
        return a1;
    }
    v40 = *(uint64_u *)&g_149e4ff18;
    if (((v40 <= v39) & (v40 != 0) & (v40 + 0x1000000 > v39)) == 0) {
        sub_144d9c130(v39);
    } else {
        v41 = *(uint32_u *)&g_149e4ff10;
        if (v41 == 0) {
            sub_140194af0(a1);
            return a1;
        }
        v42 = *(ptr_u *)&g_149e4ff08;
        v43 = v42;
        v44 = ((uint64_t)(uint32_t)v41 << 3) + ((uint64_t)(uint32_t)v41 << 4);
        for (;;) {
            if (v43->f0x0_64 == v39) {
                v43->f0x10_8 = 0;
                break;
            }
            if (v44 == 24) break;
            v43 = (void *)v43 + 24;
            v44 = v44 - 24;
        }
        if (v41 >= 1) {
            v45 = v41 - 1;
            v46 = (void *)v42 + (uint64_t)v45 * 24;
            if (*(uint64_u *)v46 == v39) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v46 + 8);
                *(uint32_u *)&g_149e4ff10 = v45;
            }
        }
    }
    sub_140194af0(a1);
    return a1;
}
