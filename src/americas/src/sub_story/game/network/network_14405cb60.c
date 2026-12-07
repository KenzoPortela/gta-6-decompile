#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14405cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14405cb60_0 *sub_14405cb60(struct s_14405cb60_0 *a1, struct s_14405cb60_1 *a2, void *a3)
{
    struct s_14405d110_1 *v1, *v5;
    struct s_14405cb60_1 *v2, *v4, *v12, *v14, *v24, *v32, *v37, *v51;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v13, v15, v19, v20, v25, v26, v33, v34;
    void *v16, *v17, *v21, *v22, *v27, *v28, *v35, *v36, *v38, *v41, *v42, *v44, *v52, *v55, *v56, *v58,
        *v59, *v63, *v65, *v66, *v70, *v71;
    struct s_14405cb60_33 *v18, *v23, *v62;
    uint8_t v29, v31, v39, v43, v45, v47, v48, v50, v53, v57, v60, v64, v67, v69;
    uint128_t v30, v40, v46, v49, v54, v61, v68;
    uint128_t local_78;
    uint8_t local_68;

    v1 = a3 - 24;
    v2 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    v3 = (uint64_t)v1 - (uint64_t)a2;
    if (__builtin_expect(!!((int64_t)v3 < 961), 0)) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
        v8 = (v6 & 0xfffffffffffffff8) * 3;
        v7 = v6 >> 3;
        v4 = (void *)a2 + v8;
        v9 = v7 << 1;
        sub_14405d110(a2, v4, (void *)a2 + v7 * 48);
        v10 = -v7;
        v11 = (v10 << 3) + (v10 << 4);
        sub_14405d110((void *)v2 + v11, v2, (void *)v2 + v8);
        v5 = (void *)v1 + v11;
        sub_14405d110((void *)v1 + (((-v9 << 1) - v9) << 3), v5, v1);
    }
    sub_14405d110(v4, v2, v5);
    v12 = v2;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = v12->f0x0_64;
        v14 = (void *)v12 - 24;
        v15 = v14->f0x0_64;
        v16 = (void *)(v13 == 0 ? (uint64_t)"value" : v13);
        v17 = (void *)(v15 == 0 ? (uint64_t)"value" : v15);
        if ((int32_t)strcmp(v17, v16) < 0) break;
        if ((int32_t)strcmp(v16, v17) <= -1) break;
        v12 = v14;
    }
    v18 = (void *)v2 + 24;
    while ((uint64_t)v18 < (uint64_t)a3) {
        v19 = v12->f0x0_64;
        v20 = v18->f0x0_64;
        v21 = (void *)(v19 == 0 ? (uint64_t)"value" : v19);
        v22 = (void *)(v20 == 0 ? (uint64_t)"value" : v20);
        if ((int32_t)strcmp(v22, v21) < 0) break;
        if ((int32_t)strcmp(v21, v22) <= -1) break;
        v18 = (void *)v18 + 24;
    }
    v23 = v18;
    v24 = v12;
    for (;;) {
        if ((uint64_t)v18 < (uint64_t)a3) {
            v25 = v18->f0x0_64;
            v26 = v12->f0x0_64;
            v27 = (void *)(v25 == 0 ? (uint64_t)"value" : v25);
            v28 = (void *)(v26 == 0 ? (uint64_t)"value" : v26);
            if ((int32_t)strcmp(v28, v27) >= 0) {
                if ((int32_t)strcmp(v27, v28) < 0) goto L_b21;
                if (v18 != v23) {
                    v29 = v23->f0x10_8;
                    local_68 = v29;
                    v30 = *(uint128_u *)v23;
                    local_78 = v30;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = v23->f0x11_8;
                    *(uint128_u *)v23 = *(uint128_u *)v18;
                    v23->f0x10_8 = v18->f0x10_8;
                    v23->f0x11_8 = v18->f0x11_8;
                    v18->f0x10_8 = v29;
                    *(uint128_u *)v18 = v30;
                    v18->f0x11_8 = v31;
                }
                v23 = (void *)v23 + 24;
            }
            v18 = (void *)v18 + 24;
            continue;
        }
    L_b21:
        if (__builtin_expect(!!((uint64_t)v24 <= (uint64_t)a2), 0)) {
            v32 = v24;
        } else {
            do {
                v33 = v12->f0x0_64;
                v32 = (void *)v24 - 24;
                v34 = v32->f0x0_64;
                v35 = (void *)(v33 == 0 ? (uint64_t)"value" : v33);
                v36 = (void *)(v34 == 0 ? (uint64_t)"value" : v34);
                if ((int32_t)strcmp(v36, v35) > -1) {
                    if ((int32_t)strcmp(v35, v36) < 0) {
                        v32 = v24;
                        goto L_b33;
                    }
                    v37 = (void *)v12 - 24;
                    if (__builtin_expect(!!(v24 == v12), 1)) {
                        v12 = v37;
                        goto continue_b29;
                    }
                    v38 = (void *)v12 - 8;
                    v39 = *(uint8_t *)v38;
                    local_68 = v39;
                    v40 = *(uint128_u *)v37;
                    local_78 = v40;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                    }
                    v41 = (void *)v24 - 8;
                    v42 = (void *)v12 - 7;
                    v43 = *(uint8_t *)v42;
                    *(uint8_t *)v38 = *(uint8_t *)v41;
                    *(uint128_u *)v37 = *(uint128_u *)v32;
                    v44 = (void *)v24 - 7;
                    *(uint8_t *)v42 = *(uint8_t *)v44;
                    *(uint8_t *)v41 = v39;
                    *(uint128_u *)v32 = v40;
                    *(uint8_t *)v44 = v43;
                    v12 = v37;
                }
            continue_b29:
                v24 = v32;
            } while ((uint64_t)v24 > (uint64_t)a2);
        }
    L_b33:
        if (__builtin_expect(!!(v18 == a3 && v32 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v23;
            return a1;
        }
        if (v32 == a2) {
            if (v23 != v18) {
                v45 = v12->f0x10_8;
                v46 = *(uint128_u *)v12;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v47 = v12->f0x11_8;
                *(uint128_u *)v12 = *(uint128_u *)v23;
                v12->f0x10_8 = v23->f0x10_8;
                v12->f0x11_8 = v23->f0x11_8;
                v23->f0x10_8 = v45;
                *(uint128_u *)v23 = v46;
                v23->f0x11_8 = v47;
            }
            v48 = v12->f0x10_8;
            local_68 = v48;
            v49 = *(uint128_u *)v12;
            local_78 = v49;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v50 = v12->f0x11_8;
            *(uint128_u *)v12 = *(uint128_u *)v18;
            v12->f0x10_8 = v18->f0x10_8;
            v12->f0x11_8 = v18->f0x11_8;
            v18->f0x10_8 = v48;
            *(uint128_u *)v18 = v49;
            v18->f0x11_8 = v50;
            v18 = (void *)v18 + 24;
            v12 = (void *)v12 + 24;
            v23 = (void *)v23 + 24;
            v24 = a2;
        } else {
            v24 = (void *)v32 - 24;
            if (v18 == a3) {
                v51 = (void *)v12 - 24;
                if (v32 != v12) {
                    v52 = (void *)v32 - 8;
                    v53 = *(uint8_t *)v52;
                    v54 = *(uint128_u *)v24;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v55 = (void *)v12 - 8;
                    v56 = (void *)v32 - 7;
                    v57 = *(uint8_t *)v56;
                    *(uint8_t *)v52 = *(uint8_t *)v55;
                    *(uint128_u *)v24 = *(uint128_u *)v51;
                    v58 = (void *)v12 - 7;
                    *(uint8_t *)v55 = v53;
                    *(uint8_t *)v56 = *(uint8_t *)v58;
                    *(uint128_u *)v51 = v54;
                    *(uint8_t *)v58 = v57;
                }
                v59 = (void *)v12 - 8;
                v60 = *(uint8_t *)v59;
                local_68 = v60;
                v61 = *(uint128_u *)v51;
                local_78 = v61;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v62 = (void *)v23 - 24;
                v63 = (void *)v12 - 7;
                v64 = *(uint8_t *)v63;
                v65 = (void *)v23 - 8;
                *(uint8_t *)v59 = *(uint8_t *)v65;
                *(uint128_u *)v51 = *(uint128_u *)v62;
                v66 = (void *)v23 - 7;
                *(uint8_t *)v63 = *(uint8_t *)v66;
                *(uint8_t *)v65 = v60;
                *(uint128_u *)v62 = v61;
                *(uint8_t *)v66 = v64;
                v12 = v51;
                v23 = v62;
            } else {
                v67 = v18->f0x10_8;
                local_68 = v67;
                v68 = *(uint128_u *)v18;
                local_78 = v68;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                }
                v69 = v18->f0x11_8;
                *(uint128_u *)v18 = *(uint128_u *)v24;
                v70 = (void *)v32 - 8;
                v18->f0x10_8 = *(uint8_t *)v70;
                v71 = (void *)v32 - 7;
                v18->f0x11_8 = *(uint8_t *)v71;
                *(uint128_u *)v24 = v68;
                *(uint8_t *)v70 = v67;
                *(uint8_t *)v71 = v69;
                v18 = (void *)v18 + 24;
            }
        }
    }
}

void sub_14405d110(struct s_14405d110_0 *a1, struct s_14405d110_1 *a2, struct s_14405d110_2 *a3)
{
    uint64_t v1, v2, v6, v11, v12;
    uint8_t v3, v5, v7, v9, v10, v13;
    uint128_t v4, v8, v14;
    uint128_t local_48;
    uint8_t local_38;

    v1 = a1->f0x0_64;
    v2 = a2->f0x0_64;
    if ((int32_t)strcmp(v2 == 0 ? (uint64_t)"value" : v2, v1 == 0 ? (uint64_t)"value" : v1) <= -1) {
        v3 = a2->f0x10_8;
        local_38 = v3;
        v4 = *(uint128_u *)a2;
        local_48 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = a2->f0x11_8;
        *(uint128_u *)a2 = *(uint128_u *)a1;
        a2->f0x10_8 = a1->f0x10_8;
        a2->f0x11_8 = a1->f0x11_8;
        a1->f0x10_8 = v3;
        *(uint128_u *)a1 = v4;
        a1->f0x11_8 = v5;
        v2 = a2->f0x0_64;
    }
    v6 = a3->f0x0_64;
    if ((int32_t)strcmp(v6 == 0 ? (uint64_t)"value" : v6, v2 == 0 ? (uint64_t)"value" : v2) > -1) {
        return;
    }
    v7 = a3->f0x10_8;
    local_38 = v7;
    v8 = *(uint128_u *)a3;
    local_48 = v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = a3->f0x11_8;
    v10 = v9;
    *(uint128_u *)a3 = *(uint128_u *)a2;
    a3->f0x10_8 = a2->f0x10_8;
    a2->f0x10_8 = v7;
    *(uint128_u *)a2 = v8;
    a3->f0x11_8 = a2->f0x11_8;
    a2->f0x11_8 = v9;
    v11 = a1->f0x0_64;
    v12 = a2->f0x0_64;
    if ((int32_t)strcmp(v12 == 0 ? (uint64_t)"value" : v12, v11 == 0 ? (uint64_t)"value" : v11) <= -1) {
        v13 = a2->f0x10_8;
        v14 = *(uint128_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = a2->f0x11_8;
        }
        a2->f0x10_8 = a1->f0x10_8;
        *(uint128_u *)a2 = *(uint128_u *)a1;
        a2->f0x11_8 = a1->f0x11_8;
        a1->f0x10_8 = v13;
        *(uint128_u *)a1 = v14;
        a1->f0x11_8 = v10;
    }
    return;
}
