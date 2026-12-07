#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

uint64_t sub_141fbde70(struct s_141fbde70_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v10, v11, v13, v19, v20, v31, v32, v37, v42, v43, v53, v54;
    uint64_t v2, v3, v17, v18, v21, v22, v29, v30, v33, v40, v41, v44, v45, v51, v52;
    void *v4, *v7, *v16, *v28, *v39, *v50;
    struct s_141fbde70_32 *v12, *v14, *v26;
    uint16_t v15, v27, v38, v49;
    bool v23, v34, v46, v55;
    int32_t v24, v25, v35, v36, v47, v48, v56, v57;

    v1 = a1->f0x98_32;
    if ((~v1 & 0x3fffff) != 0) {
        *(uint128_t *)&a1->f0xa0_64 = 0;
        sub_14528d980(*(uint32_u *)&g_14ab42e90, v1, 2);
    }
    v2 = a1->f0x8_64;
    v3 = *(uint32_u *)&g_14ab42f20;
    v4 = (void *)(v2 / v3);
    v5 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v2 % v3) << 2));
    if (v5 == -1) {
        a1->f0x98_32 = 0x3fffff;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_14ab42f08;
    v6 = v5;
    for (;;) {
        v7 = v4 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == v2) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            a1->f0x98_32 = 0x3fffff;
            return (uint64_t)v4;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 == -1) {
        v4 = (void *)(uint64_t)v9;
        a1->f0x98_32 = 0x3fffff;
        return (uint64_t)v4;
    }
    v10 = v9 & 0x3fffff;
    v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
    a1->f0x98_32 = v11;
    if (v10 == 0x3fffff) {
        return v10;
    }
    v4 = (void *)sub_14003b530(&g_14ab42e88, v11);
    v12 = *(ptr_u *)v4;
    if (v12 == NULL) {
        return (uint64_t)v4;
    }
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v11, 2);
    v13 = a1->f0x10_32;
    v14 = v12;
    for (;;) {
        v15 = v14->f0x28_16;
        if (v15 == 0) goto continue_141fbdf6f;
        v16 = (void *)v14->f0x20_64;
        v17 = (uint32_t)v15 - 1;
        v18 = 0;
        do {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = *(uint32_u *)(v16 + ((uint64_t)v19 << 2));
            if (v20 == v13) {
                v21 = v19;
                v22 = *(uint64_u *)(v14->f0x30_64 + (v21 << 3));
                goto break_b20;
            }
            v23 = v20 < v13;
            v24 = v23 ? (uint32_t)v17 : v19 - 1;
            v25 = v23 ? v19 + 1 : (uint32_t)v18;
            v17 = (uint32_t)v24;
            v18 = (uint32_t)v25;
        } while (v25 <= v24);
    continue_141fbdf6f:
        v14 = (struct s_141fbde70_32 *)v14->f0x10_64;
        if (v14 == NULL) {
            v26 = *(ptr_u *)&g_14ab83b08;
            if (v26 == NULL) {
                v22 = 0;
                break;
            }
            v27 = v26->f0x28_16;
            if (v27 == 0) {
                v22 = 0;
                break;
            }
            v28 = (void *)v26->f0x20_64;
            v29 = (uint32_t)v27 - 1;
            v30 = 0;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(v28 + ((uint64_t)v31 << 2));
                if (v32 == v13) {
                    v33 = v31;
                    break;
                }
                v34 = v32 < v13;
                v35 = v34 ? (uint32_t)v29 : v31 - 1;
                v36 = v34 ? v31 + 1 : (uint32_t)v30;
                if (v36 > v35) {
                    v22 = 0;
                    goto break_b20;
                }
                v29 = (uint32_t)v35;
                v30 = (uint32_t)v36;
            }
            v22 = *(uint64_u *)(v26->f0x30_64 + (v33 << 3));
            break;
        }
    }
break_b20:
    a1->f0xa0_64 = v22;
    v37 = a1->f0x14_32;
    for (;;) {
        v38 = v12->f0x28_16;
        if (v38 == 0) goto continue_141fbe013;
        v39 = (void *)v12->f0x20_64;
        v40 = (uint32_t)v38 - 1;
        v41 = 0;
        do {
            v42 = (uint32_t)(v40 + v41) >> 1;
            v43 = *(uint32_u *)(v39 + ((uint64_t)v42 << 2));
            if (v43 == v37) {
                v44 = v42;
                v4 = (void *)v12->f0x30_64;
                v45 = *(uint64_u *)(v4 + (v44 << 3));
                a1->f0xa8_64 = v45;
                return (uint64_t)v4;
            }
            v46 = v43 < v37;
            v47 = v46 ? (uint32_t)v40 : v42 - 1;
            v48 = v46 ? v42 + 1 : (uint32_t)v41;
            v40 = (uint32_t)v47;
            v41 = (uint32_t)v48;
        } while (v48 <= v47);
    continue_141fbe013:
        v12 = (struct s_141fbde70_32 *)v12->f0x10_64;
        if (v12 == NULL) {
            v12 = *(ptr_u *)&g_14ab83b08;
            if (v12 == NULL) {
                v45 = 0;
                v4 = (void *)(uint64_t)v37;
                break;
            }
            v49 = v12->f0x28_16;
            if (v49 == 0) {
                v45 = 0;
                v4 = (void *)(uint64_t)v37;
                break;
            }
            v50 = (void *)v12->f0x20_64;
            v51 = (uint32_t)v49 - 1;
            v52 = 0;
            do {
                v53 = (uint32_t)(v51 + v52) >> 1;
                v54 = *(uint32_u *)(v50 + ((uint64_t)v53 << 2));
                if (v54 == v37) {
                    v44 = v53;
                    v4 = (void *)v12->f0x30_64;
                    v45 = *(uint64_u *)(v4 + (v44 << 3));
                    a1->f0xa8_64 = v45;
                    return (uint64_t)v4;
                }
                v55 = v54 < v37;
                v56 = v55 ? (uint32_t)v51 : v53 - 1;
                v57 = v55 ? v53 + 1 : (uint32_t)v52;
                v51 = (uint32_t)v56;
                v52 = (uint32_t)v57;
            } while (v57 <= v56);
            v45 = 0;
            v4 = (void *)(uint64_t)v37;
            break;
        }
    }
    a1->f0xa8_64 = v45;
    return (uint64_t)v4;
}
