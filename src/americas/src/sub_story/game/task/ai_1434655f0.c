#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434655f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/control/control_141037450.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145edd030.h"

int32_t sub_1434655f0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v6, v7, v11, v12, v13, v15, v18, v20, v22, v23, v24, v26, v27, v28, v29, v33;
    uint64_t v4, v5, v8, v9, v14, v17, v19, v25, v30, v31, v32;
    uint8_t v10;
    bool v16, v21;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)a4;
    if (v2 != 0) {
        v3 = v2 & 0x3fffff;
        if (v3 <= 63) {
            v4 = (uint64_t)v3 * 24;
            if (*(uint32_u *)(g_148763448 + v4) == v2) {
                v5 = v4 + (uint64_t)g_148763440;
                sub_140004b40(&g_148764e48);
                *(uint128_u *)v5 = 0;
                sub_144d9dab0(&g_148764e48);
            }
        }
        *(uint32_u *)a4 = 0;
    }
    local_58 = v1;
    sub_145edd030(local_68, &local_58, a2, a3);
    sub_140004b40(&g_148764e48);
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = *(uint32_u *)g_14876344c;
    if (v6 == 0) {
        v8 = *(uint64_u *)&local_68[8];
        v9 = 36;
        v10 = v7 == 0;
        v11 = 0;
        v12 = 1;
        v13 = (*(uint64_u *)g_148763440 == v8) & (v7 != 0);
        do {
            v14 = v9 + (uint64_t)g_148763440;
            v15 = *(uint32_u *)v14;
            if (v15 == -1) {
                v13 = v13 + (*(uint64_u *)(g_148763434 + v9) == v8);
            } else {
                if (v15 != 0) {
                    if (v15 > v6) {
                        v13 = v13 + (*(uint64_u *)(g_148763434 + v9) == v8);
                        goto continue_b17;
                    }
                    *(uint32_u *)v14 = 0;
                    *(uint64_u *)(g_148763434 + v9) = 0;
                }
                v16 = (v10 & 1) == 0;
                v10 = v16 ? 1 : (uint32_t)v10;
                v11 = v16 ? v12 : v11;
            }
        continue_b17:
            v9 = v9 + 24;
            v12 = v12 + 1;
        } while (v9 != 1548);
    } else {
        if (v7 == -1) {
            v10 = 0;
            v13 = *(uint64_u *)g_148763440 == *(uint64_u *)&local_68[8];
        } else {
            v10 = 1;
            if (v7 == 0) {
                v13 = v7;
            } else if (v7 <= v6) {
                *(uint32_u *)g_14876344c = 0;
                *(uint64_u *)g_148763440 = 0;
                v13 = 0;
            } else {
                v10 = 0;
                v13 = *(uint64_u *)g_148763440 == *(uint64_u *)&local_68[8];
            }
        }
        v8 = *(uint64_u *)&local_68[8];
        v17 = 36;
        v11 = 0;
        v18 = 1;
        do {
            v19 = v17 + (uint64_t)g_148763440;
            v20 = *(uint32_u *)v19;
            if (v20 == -1) {
                v13 = v13 + (*(uint64_u *)(g_148763434 + v17) == v8);
            } else {
                if (v20 != 0) {
                    if (v20 > v6) {
                        v13 = v13 + (*(uint64_u *)(g_148763434 + v17) == v8);
                        goto continue_b27;
                    }
                    *(uint32_u *)v19 = 0;
                    *(uint64_u *)(g_148763434 + v17) = 0;
                }
                v21 = (v10 & 1) == 0;
                v10 = v21 ? 1 : (uint32_t)v10;
                v11 = v21 ? v18 : v11;
            }
        continue_b27:
            v17 = v17 + 24;
            v18 = v18 + 1;
        } while (v17 != 1548);
    }
    if ((v10 & 1) == 0 || *(uint32_u *)local_68 <= v13) {
        v22 = 0;
    } else {
        v23 = *(uint32_u *)&g_148763a40;
        v24 = v23 + 1 + (v23 == -1);
        *(uint32_u *)&g_148763a40 = v24;
        v25 = (uint64_t)v11 * 24;
        *(uint32_u *)(g_14876344c + v25) = 0xffffffff;
        *(uint64_u *)(g_148763440 + v25) = v8;
        v26 = (v24 << 22) | v11;
        *(uint32_u *)(g_148763448 + v25) = v26;
        v22 = v26;
    }
    sub_144d9dab0(&g_148764e48);
    *(uint32_u *)a4 = v22;
    sub_140004b40(&g_148764e48);
    v27 = *(uint32_u *)a4;
    v28 = v27 & 0x3fffff;
    if (v28 > 63) {
        *(uint32_u *)a4 = 0;
        v29 = 0;
    } else {
        v30 = (uint64_t)v28 * 24;
        v31 = v30 + (uint64_t)g_148763440;
        v32 = v30 + (uint64_t)g_14876344c;
        v33 = *(uint32_u *)v32;
        if (v33 != -1) {
            if (v33 == 0) {
                *(uint32_u *)a4 = 0;
                v29 = 0;
                sub_144d9dab0(&g_148764e48);
                return v29;
            }
            if (v33 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v32 = 0;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)a4 = 0;
                v29 = 0;
                sub_144d9dab0(&g_148764e48);
                return v29;
            }
        }
        if (*(uint32_u *)(g_148763448 + v30) != v27) {
            *(uint32_u *)a4 = 0;
            v29 = 0;
        } else {
            v29 = 0x48764e01;
        }
    }
    sub_144d9dab0(&g_148764e48);
    return v29;
}
