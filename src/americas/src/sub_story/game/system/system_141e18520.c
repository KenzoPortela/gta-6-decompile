#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141e18520(struct s_141e18520_0 *a1, uint64_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12, v13, v14, v15, v17, v18, v20, v21, v23, v25, v27, v29,
        v31, v32, v33, v35, v36, v37, v41, v42, v43, v45;
    uint64_t v6, v7, v9, v11, v19, v22, v26, v28, v34, v38, v39, v40, v44;
    uint8_t v16;
    bool v24, v30;
    uint32_t local_5c;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x1324_32;
    sub_140004b40(&g_14abcdd58);
    v5 = v4 & 0x3fffff;
    if (v5 > 31) {
        sub_144d9dab0(&g_14abcdd58);
    } else {
        v6 = (uint64_t)v5 * 24;
        v7 = v6 + (uint64_t)g_148f026dc;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            local_5c = v1;
            v9 = v6 + (uint64_t)g_148f026d0;
            if (v8 == -1 || v8 > *(uint32_u *)&g_14abbef40) {
                v10 = *(uint32_u *)(g_148f026d8 + v6);
                sub_144d9dab0(&g_14abcdd58);
                if (v10 == v4) {
                    return;
                }
            } else {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)v9 = 0;
                sub_144d9dab0(&g_14abcdd58);
            }
        } else {
            sub_144d9dab0(&g_14abcdd58);
        }
    }
    v11 = v3 == 0 ? a2 : ((uint64_t)v3 << 32) | ((uint32_t)a2 & 0xfffffff0);
    v12 = v1 != -1 ? v1 : 5;
    v13 = v2 != -1 ? v2 : 8;
    sub_140004b40(&g_14abcdd58);
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = *(uint32_u *)g_148f026dc;
    local_5c = v14;
    if (v14 == 0) {
        if (v15 != 0) {
            v16 = 0;
            v17 = 1;
            v18 = *(uint64_u *)g_148f026d0 == v11;
        } else {
            v16 = 1;
            v17 = 0;
            v18 = 0;
        }
        v19 = 36;
        v20 = 0;
        v21 = 1;
        do {
            v22 = v19 + (uint64_t)g_148f026d0;
            v23 = *(uint32_u *)v22;
            if (v23 != 0) {
                if (v23 == -1 || v23 > v14) {
                    v17 = v17 + 1;
                    v18 = v18 + (*(uint64_u *)(g_148f026c4 + v19) == v11);
                    goto continue_b32;
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)(g_148f026c4 + v19) = 0;
            }
            v24 = (v16 & 1) == 0;
            v16 = v24 ? 1 : (uint32_t)v16;
            v20 = v24 ? v21 : v20;
        continue_b32:
            v19 = v19 + 24;
            v21 = v21 + 1;
        } while (v19 != 780);
    } else {
        v16 = 1;
        if (v15 != 0) {
            if (v15 == -1 || v15 > v14) {
                v25 = 0;
                v16 = 0;
                v17 = 1;
                v18 = *(uint64_u *)g_148f026d0 == v11;
            } else {
                *(uint32_u *)g_148f026dc = 0;
                *(uint64_u *)g_148f026d0 = 0;
                v25 = 0;
                v17 = 0;
                v18 = 0;
            }
        } else {
            v25 = v15;
            v17 = v15;
            v18 = v15;
        }
        v26 = 36;
        v20 = v25;
        v27 = 1;
        do {
            v28 = v26 + (uint64_t)g_148f026d0;
            v29 = *(uint32_u *)v28;
            if (v29 != 0) {
                if (v29 == -1 || v29 > v14) {
                    v17 = v17 + 1;
                    v18 = v18 + (*(uint64_u *)(g_148f026c4 + v26) == v11);
                    goto continue_b9;
                }
                *(uint32_u *)v28 = 0;
                *(uint64_u *)(g_148f026c4 + v26) = 0;
            }
            v30 = (v16 & 1) == 0;
            v16 = v30 ? 1 : (uint32_t)v16;
            v20 = v30 ? v27 : v20;
        continue_b9:
            v26 = v26 + 24;
            v27 = v27 + 1;
        } while (v26 != 780);
    }
    if ((v16 & 1) == 0 || (a3 == 0 && (v12 <= v18 || v13 <= v17))) {
        v31 = 0;
    } else {
        v32 = *(uint32_u *)&g_148f029d0;
        v33 = v32 + 1 + (v32 == -1);
        *(uint32_u *)&g_148f029d0 = v33;
        v34 = (uint64_t)v20 * 24;
        *(uint32_u *)(g_148f026dc + v34) = 0xffffffff;
        *(uint64_u *)(g_148f026d0 + v34) = v11;
        v35 = (v33 << 22) | v20;
        *(uint32_u *)(g_148f026d8 + v34) = v35;
        v31 = v35;
    }
    sub_144d9dab0(&g_14abcdd58);
    a1->f0x1324_32 = v31;
    sub_140004b40(&g_14abcdd58);
    v36 = a1->f0x1324_32;
    v37 = v36 & 0x3fffff;
    if (v37 > 31) {
        a1->f0x1324_32 = 0;
        sub_144d9dab0(&g_14abcdd58); return;
    }
    v38 = (uint64_t)v37 * 24;
    v39 = v38 + (uint64_t)g_148f026d0;
    v40 = v38 + (uint64_t)g_148f026dc;
    v41 = *(uint32_u *)v40;
    if (v41 != -1) {
        if (v41 == 0) {
            a1->f0x1324_32 = 0;
            sub_144d9dab0(&g_14abcdd58); return;
        }
        if (v41 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v40 = 0;
            *(uint64_u *)v39 = 0;
            a1->f0x1324_32 = 0;
            sub_144d9dab0(&g_14abcdd58); return;
        }
    }
    if (*(uint32_u *)(g_148f026d8 + v38) != v36) {
        a1->f0x1324_32 = 0;
        sub_144d9dab0(&g_14abcdd58); return;
    }
    sub_144d9dab0(&g_14abcdd58);
    *(uint64_u *)(g_148f026e0 + v38) = a2;
    if (!(a4 >= 0.0f)) {
        return;
    }
    v42 = a1->f0x1324_32;
    v43 = v42 & 0x3fffff;
    if (v43 > 31 || v42 == 0) {
        return;
    }
    v44 = (uint64_t)v43 * 24;
    if (*(uint32_u *)(g_148f026d8 + v44) != v42) {
        return;
    }
    v45 = f32_to_i64_trunc(a4 * 1000.0f);
    sub_140004b40(&g_14abcdd58);
    *(uint32_u *)(g_148f026dc + v44) = v45 + *(uint32_u *)&g_14abbef40;
    sub_144d9dab0(&g_14abcdd58); return;
}
