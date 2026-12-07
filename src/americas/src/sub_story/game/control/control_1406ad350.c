#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406ad350.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1406ad350(struct s_1406ad350_0 *a1, struct s_1406ad350_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v28, v41, v42, v43, v45, v49;
    void *v7, *v11, *v14, *v20, *v22, *v24, *v26, *v30, *v31, *v32, *v35, *v36, *v37;
    uint128_t v8, v12;
    uint64_t v18, v19, v33, v38;
    uint8_t v21, v23, v25, v27, v44, v46, v47, v48;
    bool v29;
    struct s_1406ad350_32 *v34;
    struct s_1406ad350_33 *v39;
    struct s_140c1bb10_0 *v40;
    uint8_t local_4a;
    uint8_t local_49;
    uint32_t local_48;

    v1 = (uint32_t)sub_140f3cdc0(a1->f0x0_32, a1->f0x8_64, a2);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x18_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 208;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 12) != v1) goto continue_1406ad3f8;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v7 + (uint64_t)(v17 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    return;
                }
                v20 = (void *)(v18 + 21);
                v21 = *(uint8_t *)v20;
                v22 = (void *)(v18 + 23);
                v23 = *(uint8_t *)v22;
                v24 = (void *)(v18 + 22);
                v25 = *(uint8_t *)v24;
                v26 = (void *)(v18 + 24);
                v27 = *(uint8_t *)v26;
                *(uint32_u *)v20 = 0;
                local_49 = v21;
                v28 = a2->f0x4_32;
                local_4a = v25;
                v29 = v28 == 0;
                if (v29) {
                    v30 = v24;
                    *(uint8_t *)v30 = 1;
                } else if ((a1->f0x99_8 & 1) == 0) {
                    v31 = v24;
                    *(uint8_t *)v31 = 1;
                } else {
                    v32 = (void *)a2->f0x8_64;
                    v33 = 0;
                    do {
                        v34 = *(ptr_u *)(v32 + (v33 << 3));
                        if (v34 == NULL || (v34->f0xc7_8 & 2) != 0) goto continue_1406ad49f;
                        if (*(uint8_t *)(v19 + 4) != 0) goto L_b19;
                        v35 = v22;
                        *(uint8_t *)v35 = 1;
                        goto L_b19;
                    continue_1406ad49f:
                        v33 = v33 + 1;
                    } while (v28 != v33);
                    v36 = v24;
                    *(uint8_t *)v36 = 1;
                }
            L_b19:
                if (!v29) {
                    v37 = (void *)a2->f0x8_64;
                    v38 = 0;
                    do {
                        v39 = *(ptr_u *)(v37 + (v38 << 3));
                        if (v39 != NULL && (v39->f0xc9_8 & 8) != 0) {
                            *(uint8_t *)v26 = 1;
                            goto L_b26;
                        }
                        v38 = v38 + 1;
                    } while (v28 != v38);
                }
            L_b26:
                sub_144ec8b40();
                v40 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), v1);
                if (v40 == NULL) {
                    return;
                }
                v41 = *(uint32_u *)&g_14999ab1c;
                v42 = *(uint32_u *)&g_14999ab24;
                local_48 = v41;
                v43 = *(uint32_u *)&g_14999ab28;
                v44 = *(uint8_t *)v22;
                if (v44 != v23) {
                    v45 = *(uint32_u *)&g_14999ab20;
                    if (v44 == 0) {
                        sub_1417f70e0(v40, v45);
                    } else {
                        sub_140c1bb10(v40, v45);
                    }
                }
                v46 = *(uint8_t *)v24;
                if (v46 != v25 && a1->f0x99_8 == 1) {
                    if (v46 == 0) {
                        sub_1417f70e0(v40, v42);
                    } else {
                        sub_140c1bb10(v40, v42);
                    }
                }
                v47 = *(uint8_t *)v20;
                if (v47 != v21) {
                    if (v47 == 0) {
                        sub_1417f70e0(v40, v41);
                    } else {
                        sub_140c1bb10(v40, v41);
                    }
                }
                v48 = *(uint8_t *)v26;
                if (v48 == v27) {
                    return;
                }
                if (v48 == 0) {
                    sub_1417f70e0(v40, v43); return;
                }
                sub_140c1bb10(v40, v43); return;
            continue_1406ad3f8:
                v49 = (v15 - 1) & v15;
                v15 = v49;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
