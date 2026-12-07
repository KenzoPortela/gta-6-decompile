#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14183c050.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141df0940.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

void sub_1417f2890(struct s_1417f2890_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = sub_144de8620();
    if (v1 != a1->f0x8_64) {
        v2 = *(uint64_u *)a2;
        v3 = *(uint64_u *)a3;
        *(ptr_u *)local_38 = (void *)&g_1461af3b0;
        *(uint64_u *)&local_38[8] = v2;
        *(uint64_u *)&local_38[16] = v3;
        *(uint64_u *)&local_38[24] = 0;
        sub_141b18650((void *)a1 + 40, local_38);
    } else {
        local_40 = *(uint64_u *)a3;
        local_48 = *(uint64_u *)a2;
        sub_1417f2920(a1, &local_48, &local_40, 0, 0);
    }
    return;
}

void sub_1417f2920(struct s_1417f2920_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint8_t v1, v34;
    uint32_t v2, v7, v9, v11, v12, v15, v17, v18, v19, v20, v21, v25, v26, v29, v31, v32, v33, v37, v39,
        v42, v44, v45, v46, v47;
    struct s_1417f2c70_0 *v3;
    struct s_1417f2920_34 *v4;
    struct s_1417f2c70_2 *v5;
    struct s_1417f2920_35 *v6, *v38;
    void *v8, *v13, *v16, *v27, *v30, *v36, *v40;
    uint128_t v10, v14, v24, v28;
    uint64_t v22, v23;
    struct s_1417f2920_32 *v35;
    struct s_1417f2920_33 *v41;
    struct s_1417f2f80_0 *v43;
    uint8_t local_71[17];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0x18_32;
    *(ptr_u *)&local_71[9] = a1;
    if (v2 == 0) {
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)a2;
        v8 = (void *)a1->f0x20_64;
        v9 = v2 - 1;
        *(ptr_u *)&local_71[1] = a2;
        v10 = (uint8_t)v7 & 0x7f;
        v11 = v7 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v8 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) == v7) {
                        v19 = v18 | (v12 << 4);
                        goto break_b6;
                    }
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v19 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    break_b6:
        v21 = *(uint32_u *)a3;
        v22 = (uint64_t)(v19 >> 4) * 400 + (uint64_t)v8 + (uint64_t)(v19 & 0xf) * 24;
        v23 = v19 != -1 ? v22 + 16 : 0;
        v24 = (uint8_t)v21 & 0x7f;
        v25 = v21 >> 7;
        for (;;) {
            v26 = v25 & v9;
            v27 = v8 + (uint64_t)v26 * 400;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = v27 + 16;
                v31 = (uint16_t)v29;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) == v21) {
                        v33 = (v26 << 4) | v32;
                        v34 = v33 == -1;
                        v35 = (struct s_1417f2920_32 *)(v33 != -1 ? (uint64_t)v8 + (uint64_t)(v33 >> 4) * 400 + (uint64_t)(v32 & 0xf) * 24 + 16 : 0);
                        v36 = (void *)v35 + 8;
                        if (v19 == -1) goto L_b35;
                        goto L_b11;
                    }
                    v37 = (v31 - 1) & v31;
                    v31 = v37;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) == 0) goto continue_1417f2bd6;
            if (v19 != -1) {
                v34 = 1;
                v35 = NULL;
                v36 = (void *)8;
                goto L_b11;
            }
            v3 = NULL;
            v4 = NULL;
            a2 = *(ptr_u *)&local_71[1];
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        continue_1417f2bd6:
            v25 = v26 + 1;
        }
    L_b15:
        v38 = (struct s_1417f2920_35 *)v35->f0x10_64;
        if (v38 == NULL) {
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        }
        if ((int32_t)v38->f0x8_32 < 1) {
            v5 = NULL;
            v6 = NULL;
            goto L_b18;
        }
        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 1);
        v5 = *(ptr_u *)v36;
        v6 = (struct s_1417f2920_35 *)v35->f0x10_64;
        goto L_b18;
    L_b11:
        v40 = (void *)(v22 + 32);
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if ((int32_t)v41->f0x8_32 >= 1) {
                v42 = atomic_add32((uint64_t)&v41->f0x8_32, 1);
                v3 = *(ptr_u *)(v23 + 8);
                v4 = *(ptr_u *)v40;
                if (v34 == 0) {
                    a2 = *(ptr_u *)&local_71[1];
                    goto L_b15;
                }
                a2 = *(ptr_u *)&local_71[1];
                v5 = NULL;
                v6 = NULL;
                goto L_b18;
            }
        }
    L_b35:
        a2 = *(ptr_u *)&local_71[1];
        if (v34 == 0) {
            v3 = NULL;
            v4 = NULL;
            goto L_b15;
        }
        v3 = NULL;
        v5 = NULL;
        v6 = NULL;
        v4 = NULL;
    }
L_b18:
    *(uint8_t *)local_71 = 0;
    local_48 = *(uint64_u *)a3;
    local_50 = *(uint64_u *)a2;
    sub_1417f2c70(v3, &local_50, v5, &local_48, a4 & 1, v1 & 1, local_71);
    if (*(uint8_t *)local_71 == 0) {
        v43 = *(ptr_u *)&local_71[9];
        local_58 = *(uint64_u *)a3;
        local_60 = *(uint64_u *)a2;
        sub_1417f2f80(v43, &local_60, &local_58);
    }
    if (v6 != NULL) {
        v44 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v44 == 1) {
            VCALL(v6, 1)(v6);
            v45 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v45 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    if (v4 != NULL) {
        v46 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v4, 1)(v4);
            v47 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v4, 2)(v4); return;
            }
        }
    }
    return;
}

void sub_1417f2c70(struct s_1417f2c70_0 *a1, void *a2, struct s_1417f2c70_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a7;
    *(uint8_t *)v1 = 0;
    if (a1 == NULL) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = a1->f0x8_64;
    }
    if (a3 == NULL) {
        v3 = 0xffffffffffffffff;
    } else {
        v3 = a3->f0x8_64;
    }
    if (v2 != v3) {
        if (((v2 != -1) & (v3 != -1)) != 0) {
            return;
        }
    }
    v4 = a6;
    v5 = a5;
    local_10 = *(uint64_u *)a4;
    local_18 = *(uint64_u *)a2;
    *(uint8_t *)v1 = (uint8_t)sub_1417f2cf0(a1, &local_18, a3, &local_10, v5, v4);
    return;
}

int32_t sub_1417f2cf0(struct s_1422f4100_1 *a1, void *a2, struct s_1422f4100_1 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a6;
    v2 = a5;
    if (a1 == NULL) {
        v3 = 0;
    } else {
        local_38 = *(uint64_u *)a4;
        local_40 = *(uint64_u *)a2;
        v3 = (uint32_t)sub_1417f2d90(a1, &local_40, &local_38, v2, v1);
    }
    if (a3 == NULL) {
        v4 = 0;
    } else {
        local_48 = *(uint64_u *)a4;
        local_50 = *(uint64_u *)a2;
        v4 = sub_1417f2d90(a3, &local_50, &local_48, v2, v1);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v4);
}

int8_t sub_1417f2d90(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1, v4, v6, v8;
    uint8_t v2, v9;
    uint64_t v3, v5, v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint64_u *)a2;
    v2 = a5;
    local_58 = *(uint64_u *)a3;
    local_48 = v1;
    v3 = sub_1417f2e80(a1, &local_48, &local_58, a4);
    v4 = *(uint64_u *)a2;
    local_78 = *(uint64_u *)a3;
    local_68 = v4;
    v5 = sub_1417f2eb0(a1, &local_68, &local_78, ~(uint8_t)v3 & a4);
    v6 = *(uint64_u *)a3;
    local_98 = *(uint64_u *)a2;
    local_88 = v6;
    v7 = sub_1417f2e80(a1, &local_88, &local_98, v2);
    v8 = *(uint64_u *)a3;
    local_b8 = *(uint64_u *)a2;
    local_a8 = v8;
    v9 = (uint8_t)sub_1417f2eb0(a1, &local_a8, &local_b8, ~(uint8_t)v7 & v2) | ((uint8_t)v5 | (uint8_t)v7 | (uint8_t)v3);
    return v9;
}

int8_t sub_1417f2e80(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = *(uint64_u *)a3;
    local_10 = *(uint64_u *)a2;
    return sub_1417f2ee0(a1, &local_10, &local_8, a4, (void *)a1 + 32);
}

int8_t sub_1417f2eb0(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = *(uint64_u *)a3;
    local_10 = *(uint64_u *)a2;
    return sub_1417f2ee0(a1, &local_10, &local_8, a4, (void *)a1 + 48);
}

int8_t sub_1417f2ee0(struct s_1422f4100_1 *a1, struct s_1417f2ee0_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    struct s_1417f2ee0_32 *v1;
    struct s_1422f4100_0 *v2;
    uint64_t v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_1417f2ee0_32 *)a5;
    v2 = (struct s_1422f4100_0 *)sub_1406435f0(v1->f0x0_32, v1->f0x8_64, a2->f0x0_32, a2->f0x4_32);
    local_48 = (uint64_t)v2;
    if (v2 == NULL) {
        return v2 != NULL;
    }
    if (a4 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1422f4100(v2, a1);
    }
    local_38 = *(uint64_u *)a3;
    if (sub_142302760(v2, &local_38, v3) == 0) {
        local_40 = a2->f0x0_64;
        sub_14183c050(a1, v1, &local_40, &local_48);
    }
    return v2 != NULL;
}

void sub_1417f2f80(struct s_1417f2f80_0 *a1, struct s_1417f2f80_1 *a2, struct s_1417f2f80_2 *a3)
{
    uint64_t v1;
    struct s_1417f2f80_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x63e8_64;
    *(uint64_u *)local_58 = a1->f0x63d8_64;
    *(ptr_u *)&local_58[8] = (void *)a1 + 0x63d8;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = *(ptr_u *)local_58;
        if (v2 == NULL) break;
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        v5 = v2->f0xd8_32;
        v6 = v2->f0xdc_32;
        v7 = a3->f0x0_32;
        v8 = a3->f0x4_32;
        if ((((v4 ^ v6) | (v3 ^ v5)) == 0 && v7 == v2->f0x1b8_32 && v8 == v2->f0x1bc_32) || (((v8 ^ v6) | (v7 ^ v5)) == 0 && v3 == v2->f0x1b8_32 && v4 == v2->f0x1bc_32)) {
            sub_141df0940(a1, &local_48, local_58, 1);
            *(uint128_t *)local_58 = local_48;
        } else {
            *(uint64_u *)local_58 = v2->f0x1d0_64;
        }
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
