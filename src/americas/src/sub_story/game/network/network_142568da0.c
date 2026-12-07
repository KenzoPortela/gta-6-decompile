#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_142568da0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142568da0_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v12, v13, v17, v18, v19, v20, v21, v25, v26, v27, v31, v32;
    void *v3, *v4, *v8, *v14, *v22, *v28;
    struct s_142568da0_36 *v9;
    uint64_t v10, v16, v24, v30;
    struct s_142568da0_34 *v15;
    struct s_142568da0_35 *v23;
    struct s_142568da0_33 *v29;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    if (a3 == 0) {
        if (a4 == -1) {
            v6 = 0;
            for (;;) {
                v7 = v6 & 0x1ffff;
                if ((((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v5) != 0) | (v3 == NULL)) != 0) goto continue_b31;
                v8 = v3 + v7 * v1->f0x8_32;
                v9 = (struct s_142568da0_36 *)sub_1450ed6c0(*(uint32_u *)((*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0) + 156));
                v10 = sub_1407b2900(*(uint32_u *)(v8 + 44));
                if (v9 != NULL && v10 == a1 && v9->f0x10_64 == (uint64_t)a2) {
                    return 1;
                }
            continue_b31:
                v11 = v6 + 1;
                if (v2 == v11) {
                    return 0;
                }
                v6 = v11;
            }
        }
        v12 = 0;
        for (;;) {
            v13 = v12 & 0x1ffff;
            if ((((~*(uint32_u *)(v4 + ((uint64_t)v13 << 2)) & v5) != 0) | (v3 == NULL)) != 0) goto continue_b18;
            v14 = v3 + v13 * v1->f0x8_32;
            v15 = (struct s_142568da0_34 *)sub_1450ed6c0(*(uint32_u *)((*(uint64_u *)(v14 + 8) & 0xfffffffffffffff0) + 156));
            v16 = sub_1407b2900(*(uint32_u *)(v14 + 44));
            if (v15 != NULL && v16 == a1 && v15->f0x10_64 == (uint64_t)a2) {
                v17 = (int16_t)v15->f0x148_16;
                if (v17 == a4) {
                    a2 = (void *)(uint64_t)v17;
                    return 1;
                }
            }
        continue_b18:
            v18 = v12 + 1;
            if (v2 == v18) {
                return 0;
            }
            v12 = v18;
        }
    }
    v19 = v1->f0x8_32;
    if (a4 == -1) {
        v20 = 0;
        for (;;) {
            v21 = v20 & 0x1ffff;
            if ((((~*(uint32_u *)(v4 + ((uint64_t)v21 << 2)) & v5) != 0) | (v3 == NULL)) != 0) goto continue_b25;
            v22 = v3 + v21 * v19;
            if (*(uint32_u *)(v22 + 16) != a3) goto continue_b25;
            v23 = (struct s_142568da0_35 *)sub_1450ed6c0(*(uint32_u *)((*(uint64_u *)(v22 + 8) & 0xfffffffffffffff0) + 156));
            v24 = sub_1407b2900(*(uint32_u *)(v22 + 44));
            if (v23 != NULL && v24 == a1 && v23->f0x10_64 == (uint64_t)a2) {
                return 1;
            }
        continue_b25:
            v25 = v20 + 1;
            if (v2 == v25) {
                return 0;
            }
            v20 = v25;
        }
    }
    v26 = 0;
    do {
        v27 = v26 & 0x1ffff;
        if ((((~*(uint32_u *)(v4 + ((uint64_t)v27 << 2)) & v5) != 0) | (v3 == NULL)) != 0) goto continue_b10;
        v28 = v3 + v27 * v19;
        if (*(uint32_u *)(v28 + 16) != a3) goto continue_b10;
        v29 = (struct s_142568da0_33 *)sub_1450ed6c0(*(uint32_u *)((*(uint64_u *)(v28 + 8) & 0xfffffffffffffff0) + 156));
        v30 = sub_1407b2900(*(uint32_u *)(v28 + 44));
        if (v29 != NULL && v30 == a1 && v29->f0x10_64 == (uint64_t)a2) {
            v31 = (int16_t)v29->f0x148_16;
            if (v31 == a4) {
                a2 = (void *)(uint64_t)v31;
                return 1;
            }
        }
    continue_b10:
        v32 = v26 + 1;
        v26 = v32;
    } while (v2 != v26);
    return 0;
}
