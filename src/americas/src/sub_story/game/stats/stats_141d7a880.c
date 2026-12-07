#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7a880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/scene/scene_1418fb9d0.h"
#include "americas/src/sub_story/game/stats/stats_141b59a00.h"
#include "americas/src/sub_story/game/stats/stats_141fea8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141d7a880(struct class_14652df90 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141d7a880_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v26, v27, v28;
    uint8_t v3;
    uint16_t v4, v6;
    bool v5;
    void *v7, *v14, *v20, *v25, *v29;
    uint32_t v15, v21, v30;

    a1->f0x6154_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
    if (v1 == NULL) {
        sub_141d7aaa0(a1, a2, a3);
        v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
        v2 = __clobbered_r8;
    } else {
        v3 = v1->f0x10_8;
        v2 = (a3 & 0xffffffffffffff00) | v3;
        v4 = v1->f0x20_16;
        v5 = v3 == 0;
        if (v5) {
            if (v4 == 0) {
                v6 = 0;
                goto L_b10;
            }
            v7 = (void *)v1->f0x18_64;
            v8 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
            v9 = 0;
            do {
                if (*(uint32_u *)(v7 + v9) == 0x88461bf6) {
                    v10 = v4;
                    sub_141d7aaa0(a1, v10, v2);
                    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                    v2 = __clobbered_r8;
                    goto L_b8;
                }
                v9 = v9 + 12;
            } while (v8 != v9);
        } else {
            if (v4 == 0) {
                v6 = 0;
                goto L_b10;
            }
            v7 = (void *)v1->f0x18_64;
            v11 = v4;
            v12 = (uint64_t)v7;
            do {
                v13 = v11 >> 1;
                v14 = (void *)(v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 2));
                v15 = *(uint32_u *)v14;
                v11 = v15 > 0x88461bf5 ? v13 : ~v13 + v11;
                v12 = v15 < 0x88461bf6 ? (uint64_t)v14 + 12 : v12;
            } while ((int64_t)v11 > 0);
            if (v12 != (uint64_t)v7 + (uint64_t)v4 * 12 && *(uint32_u *)v12 == 0x88461bf6) {
                v16 = v4;
                sub_141d7aaa0(a1, v16, v2);
                v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                v2 = __clobbered_r8;
                goto L_b8;
            }
        }
        if (v5) {
            if (v4 != 0) {
                v17 = (uint64_t)((uint32_t)v4 << 2) * 3;
                v2 = 0;
                while (*(uint32_u *)(v7 + v2) != 0x53426472) {
                    v2 = v2 + 12;
                    if (v17 == v2) goto L_b8;
                }
                sub_141d7aaa0(a1, v17, v2);
                v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                v2 = __clobbered_r8;
            }
        } else if (v4 != 0) {
            v18 = v4;
            v2 = (uint64_t)v7;
            do {
                v19 = v18 >> 1;
                v20 = (void *)(v2 + ((v19 + (v18 & 0xfffffffffffffffe)) << 2));
                v21 = *(uint32_u *)v20;
                v18 = v21 > 0x53426471 ? v19 : ~v19 + v18;
                v2 = v21 < 0x53426472 ? (uint64_t)v20 + 12 : v2;
            } while ((int64_t)v18 > 0);
            v22 = (uint64_t)v4 * 3;
            if (v2 != (uint64_t)v7 + (uint64_t)v4 * 12) {
                if (*(uint32_u *)v2 == 0x53426472) {
                    sub_141d7aaa0(a1, v22, v2);
                    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                    v2 = __clobbered_r8;
                }
            }
        }
    }
L_b8:
    if (v1 == NULL) {
        return sub_141d7af70(a1);
    }
    v2 = (v2 & 0xffffffffffffff00) | v1->f0x10_8;
    v6 = v1->f0x20_16;
L_b10:
    if (((uint8_t)v2 & 1) == 0) {
        if (v6 != 0) {
            v1 = (struct s_141d7a880_32 *)v1->f0x18_64;
            v23 = (uint64_t)((uint32_t)v6 << 2) * 3;
            v24 = 0;
            do {
                if (*(uint32_u *)((void *)v1 + v24) == 0xe896db20) {
                    return sub_141d7af70(a1);
                }
                v24 = v24 + 12;
            } while (v23 != v24);
        }
    } else {
        if (v6 == 0) {
            return (uint64_t)v1;
        }
        v25 = (void *)v1->f0x18_64;
        v26 = v6;
        v27 = v26;
        v1 = (struct s_141d7a880_32 *)v25;
        do {
            v28 = v27 >> 1;
            v29 = (void *)v1 + ((v28 + (v27 & 0xfffffffffffffffe)) << 2);
            v30 = *(uint32_u *)v29;
            v27 = v30 > 0xe896db1f ? v28 : ~v28 + v27;
            v1 = (struct s_141d7a880_32 *)(v30 < 0xe896db20 ? (uint64_t)v29 + 12 : (uint64_t)v1);
        } while ((int64_t)v27 > 0);
        if ((uint64_t)v1 != (uint64_t)v25 + v26 * 12 && *(uint32_u *)v1 == 0xe896db20) {
            return sub_141d7af70(a1);
        }
    }
    return (uint64_t)v1;
}

void sub_141d7aaa0(struct class_14652df90 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141d7aaa0_32 *r14;
    void *rsi;
    struct s_141d7aaa0_33 *v1;
    uint16_t v2;
    bool v3, v7, v16, v26, v36;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v14, v15, v17, v18, v19, v20, v22, v24, v25, v27, v28, v29,
        v30, v31, v34, v35, v40, v41, v42, v59, v60, v61, v65, v67;
    uint32_t v11, v13, v21, v23, v32, v37, v38, v44, v46, v47, v48, v53, v54, v57, v66;
    void *v33, *v39, *v43, *v45, *v55, *v56, *v62;
    uint128_t v49, v50;
    struct s_1400f70b0_0 *v51;
    int32_t v52, v68;
    uint8_t v58, v63;
    struct s_1453d8250_0 *v64;
    uint8_t local_40c8[68];
    uint8_t local_4084[12];
    uint128_t local_4078;
    uint8_t local_4068[16];
    uint128_t local_4058;
    uint8_t local_4048[16392];

    __chkstk();
    if ((int32_t)a1->f0x2150_32 > 63) {
        return;
    }
    v1 = (struct s_141d7aaa0_33 *)a1->f0x6120_64;
    if (v1 == NULL) {
        *(uint32_u *)&local_40c8[60] = 0;
        *(uint32_u *)&local_40c8[56] = 0x4001;
        *(uint32_u *)&local_40c8[64] = 0x4001;
        rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
    } else {
        v2 = v1->f0x20_16;
        v3 = v1->f0x10_8 == 0;
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[60] = 0;
                *(uint32_u *)&local_40c8[64] = 0;
                rsi = NULL;
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            a3 = v1->f0x18_64;
            v4 = (uint64_t)v2 * 12 - 12;
            v5 = 0;
            v6 = __clobbered_r11;
            for (;;) {
                v7 = *(uint32_u *)(a3 + v5) == 0x88461bf6;
                v6 = (v6 & 0xffffffffffffff00) | (uint8_t)v7;
                *(uint32_u *)&local_40c8[60] = v6;
                if (v7) break;
                v6 = v5 + 12;
                if (v4 != v5) {
                    v5 = v6;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            v6 = __clobbered_r11;
            *(uint32_u *)&local_40c8[60] = 0;
        } else {
            v8 = v1->f0x18_64;
            v9 = v2;
            a3 = v8;
            do {
                v6 = v9 >> 1;
                v10 = a3 + ((v6 + (v9 & 0xfffffffffffffffe)) << 2);
                rsi = (void *)(v10 + 12);
                v11 = *(uint32_u *)v10;
                v9 = v11 > 0x88461bf5 ? v6 : ~v6 + v9;
                a3 = v11 < 0x88461bf6 ? (uint64_t)rsi : a3;
            } while ((int64_t)v9 > 0);
            v12 = v8 + (uint64_t)v2 * 12;
            if (a3 == v12) {
                *(uint32_u *)&local_40c8[60] = 0;
            } else {
                v13 = *(uint32_u *)a3;
                *(uint32_u *)&local_40c8[60] = (v12 & 0xffffffffffffff00) | 1;
                if (v13 != 0x88461bf6) {
                    *(uint32_u *)&local_40c8[60] = 0;
                }
            }
        }
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[64] = 0;
                rsi = NULL;
                goto L_b52;
            }
            a3 = v1->f0x18_64;
            v14 = (uint64_t)v2 * 12 - 12;
            v15 = 0;
            for (;;) {
                v16 = *(uint32_u *)(a3 + v15) == 0x53426472;
                *(uint32_u *)&local_40c8[64] = (v6 & 0xffffffffffffff00) | (uint8_t)v16;
                if (v16) break;
                v6 = v15 + 12;
                if (v14 != v15) {
                    v15 = v6;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            *(uint32_u *)&local_40c8[64] = 0;
        } else {
            v17 = v1->f0x18_64;
            v18 = v2;
            a3 = v17;
            do {
                v19 = v18 >> 1;
                v20 = a3 + ((v19 + (v18 & 0xfffffffffffffffe)) << 2);
                rsi = (void *)(v20 + 12);
                v21 = *(uint32_u *)v20;
                v18 = v21 > 0x53426471 ? v19 : ~v19 + v18;
                a3 = v21 < 0x53426472 ? (uint64_t)rsi : a3;
            } while ((int64_t)v18 > 0);
            v22 = v17 + (uint64_t)v2 * 12;
            if (a3 == v22) {
                *(uint32_u *)&local_40c8[64] = 0;
            } else {
                v23 = *(uint32_u *)a3;
                *(uint32_u *)&local_40c8[64] = (v22 & 0xffffffffffffff00) | 1;
                if (v23 != 0x53426472) {
                    *(uint32_u *)&local_40c8[64] = 0;
                }
            }
        }
        if (v3) {
            if (v2 == 0) {
                rsi = NULL;
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            a3 = v1->f0x18_64;
            v24 = (uint64_t)v2 * 12 - 12;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(a3 + v25) == 0xe98551d;
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)v26);
                if (v26) break;
                if (v24 != v25) {
                    v25 = v25 + 12;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            rsi = NULL;
        } else {
            v27 = v1->f0x18_64;
            v28 = v2;
            a3 = v27;
            do {
                v29 = v28 >> 1;
                v30 = a3 + ((v29 + (v28 & 0xfffffffffffffffe)) << 2);
                v31 = v30 + 12;
                v32 = *(uint32_u *)v30;
                v28 = v32 > 0xe98551c ? v29 : ~v29 + v28;
                a3 = v32 < 0xe98551d ? v31 : a3;
            } while ((int64_t)v28 > 0);
            if (a3 == v27 + (uint64_t)v2 * 12) {
                rsi = NULL;
            } else if (*(uint32_u *)a3 == 0xe98551d) {
                rsi = (void *)((v31 & 0xffffffffffffff00) | 1);
            } else {
                rsi = NULL;
            }
        }
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            v33 = (void *)v1->f0x18_64;
            v34 = (uint64_t)v2 * 12 - 12;
            v35 = 0;
            for (;;) {
                v36 = *(uint32_u *)(v33 + v35) == 0xe98551d;
                *(uint32_u *)&local_40c8[56] = (a3 & 0xffffffffffffff00) | (uint8_t)v36;
                if (v36) {
                    v37 = *(uint32_u *)&local_40c8[60];
                    *(uint32_u *)&local_40c8[60] = ((uint64_t)v37 & 0xffffffffffffff00) | ((uint8_t)v37 ^ 1);
                    goto L_b54;
                }
                a3 = v35 + 12;
                if (v34 != v35) {
                    v35 = a3;
                } else {
                    break;
                }
            }
            v38 = *(uint32_u *)&local_40c8[60];
            *(uint32_u *)&local_40c8[60] = ((uint64_t)v38 & 0xffffffffffffff00) | ((uint8_t)v38 ^ 1);
            goto L_b54;
        }
        if (v2 != 0) {
            v39 = (void *)v1->f0x18_64;
            v40 = v2;
            v41 = (uint64_t)v39;
            do {
                v42 = v40 >> 1;
                v43 = (void *)(v41 + ((v42 + (v40 & 0xfffffffffffffffe)) << 2));
                v44 = *(uint32_u *)v43;
                v40 = v44 > 0xe98551c ? v42 : ~v42 + v40;
                v41 = v44 < 0xe98551d ? (uint64_t)v43 + 12 : v41;
            } while ((int64_t)v40 > 0);
            v45 = v39 + (uint64_t)v2 * 12;
            if (v41 == (uint64_t)v45) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            v46 = *(uint32_u *)v41;
            *(uint32_u *)&local_40c8[56] = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
            if (v46 != 0xe98551d) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            goto L_b53;
        }
    L_b52:
        *(uint32_u *)&local_40c8[56] = 0;
        v47 = *(uint32_u *)&local_40c8[60];
        *(uint32_u *)&local_40c8[60] = ((uint64_t)v47 & 0xffffffffffffff00) | ((uint8_t)v47 ^ 1);
        goto L_b54;
    L_b53:
        v48 = *(uint32_u *)&local_40c8[60];
        *(uint32_u *)&local_40c8[60] = ((uint64_t)v48 & 0xffffffffffffff00) | ((uint8_t)v48 ^ 1);
    }
L_b54:
    v49 = a1->f0x1dcc_32;
    v50 = *(uint128_t *)((void *)a1 + 7808);
    v51 = *(ptr_u *)&g_14ab72e08;
    *(ptr_u *)&local_4084[4] = a1;
    local_4058 = v50;
    v52 = (uint32_t)sub_144f8d270(v51, &local_4058, v49, local_4048, 1024, 1);
    if (v52 < 1) {
        return;
    }
    v53 = *(uint32_u *)&local_40c8[56];
    *(uint32_u *)&local_40c8[56] = ((uint64_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 ^ 1);
    v54 = 0;
    do {
        v55 = (void *)(*(uint64_u *)(*(uint64_u *)(local_40c8 + ((uint64_t)v54 << 4) + 128) - 32) & 0xfffffffffffffff0);
        if (v55 == NULL) goto continue_b72;
        v56 = v55 + 156;
        v57 = *(uint32_u *)v56;
        v58 = (uint8_t)sub_144e72530(v57);
        if (v58 == 0) {
            r14 = NULL;
        } else {
            r14 = (struct s_141d7aaa0_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(sub_144fab120(v57) + 236) == 0));
        }
        v59 = sub_144e23920(v57);
        v60 = sub_144e23940(v57);
        v61 = sub_145125400(v55, (uint32_t)v60);
        if ((uint8_t)v59 != 0 || (uint8_t)v61 != 0) {
            if (((uint8_t)*(uint32_u *)&local_40c8[60] | v58) != 1) {
                v62 = (void *)&g_146673198;
            } else {
                v63 = (uint8_t)(uint64_t)r14 & *(uint8_t *)&local_40c8[64];
                r14 = (struct s_141d7aaa0_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | v63);
                if (((uint8_t)v59 & (v58 & v63)) == 0) goto continue_b72;
                v62 = (void *)&g_14652df58;
            }
        } else {
            v64 = (struct s_1453d8250_0 *)sub_144eda820(*(uint32_u *)v56);
            if ((v58 & (uint8_t)(uint64_t)rsi) != 1) {
                if (((v64 == NULL) | *(uint8_t *)&local_40c8[56]) != 0) goto continue_b72;
                v65 = sub_1453d8250(v64, 1, 0, 1);
                v62 = (void *)&g_14652df68;
            } else {
                if ((uint8_t)(uint64_t)r14 == 0) goto continue_b72;
                v65 = sub_143b919d0(v55);
                v62 = (void *)&g_14652df5c;
            }
            if ((uint8_t)v65 == 0) goto continue_b72;
        }
        *(uint32_u *)local_4084 = 0xffffffff;
        v66 = *(uint32_u *)v62;
        local_4078 = *(uint128_t *)(v55 + 112);
        sub_144dc3790(&local_4078, local_4068);
        r14 = *(ptr_u *)&local_4084[4];
        v67 = sub_141b59a00(r14, v66, local_4068, v55, local_4084, 0);
        if ((((uint8_t)v67 ^ 1) | (r14->f0x2150_32 != 64)) != 1) break;
    continue_b72:
        v68 = v54 + 1;
        v54 = v68;
    } while ((int32_t)v54 < v52);
    return;
}

uint64_t sub_141d7af70(struct class_14652df90 *a1)
{
    struct s_1407e7cc0_0 *v1;
    uint128_t v2;
    int32_t v3, v6, v23;
    uint64_t v4, v10, v13, v19, v22;
    struct s_1418fb9d0_0 *v5;
    struct s_141d7af70_33 *v7;
    struct s_141d7af70_34 *v8;
    void *v9, *v20;
    int64_t v11;
    uint32_t v12, v14, v15, v16, v17, v18;
    struct class_14652df90 *v21;
    struct class_14652df90 *v24;
    struct s_141d7af70_35 *v25;
    uint8_t local_2108[88];
    uint8_t local_20ac[44];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint8_t local_2068[16];
    uint128_t local_2058;
    uint8_t local_2048[8200];

    __chkstk();
    if ((int32_t)a1->f0x2150_32 > 63) {
        return 8392;
    }
    v1 = *(ptr_u *)&g_14a9ec940;
    local_207c = 128;
    local_2080 = 0;
    *(ptr_u *)&local_2108[80] = a1;
    v2 = a1->f0x1dcc_32;
    local_2058 = *(uint128_t *)((void *)a1 + 7808);
    v3 = (uint32_t)sub_1453e2820(v1, &local_2058, v2, local_2048, 1024, &local_207c, &local_2080, 0);
    *(uint32_u *)&local_2108[76] = v3;
    if (v3 >= 1) {
        *(uint64_u *)&local_20ac[36] = *(uint64_u *)&local_2108[80] + 128;
        v4 = 0;
        do {
            *(uint64_u *)&local_20ac[20] = v4;
            v5 = (struct s_1418fb9d0_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2108 + ((uint64_t)(uint32_t)v4 << 3) + 192) - 1780));
            *(ptr_u *)&local_20ac[4] = v5;
            if ((uint8_t)sub_1418fb9d0(v5) == 0) {
                v6 = *(uint32_u *)(*(uint64_u *)&local_2108[80] + 116);
                *(uint64_u *)&local_20ac[28] = v6;
                if (v6 >= 1) {
                    v7 = (struct s_141d7af70_33 *)sub_144eb3780(*(uint32_u *)(*(uint64_u *)&local_20ac[4] + 156));
                    v8 = *(ptr_u *)&g_14abb6918;
                    v9 = (void *)v7 + 64;
                    v10 = sub_14503f360(v9);
                    *(uint64_u *)&local_20ac[12] = 0;
                    v11 = 0;
                    for (;;) {
                    continue_b7:
                        v12 = *(uint32_u *)(*(uint64_u *)&local_20ac[36] + v11 * 464 + 96);
                        if (v12 == 0x1ffff) {
                            v13 = 0;
                        } else {
                            v14 = v12 & 0x1ffff;
                            v15 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v14 << 2));
                            if ((~v15 & v8->f0x30_32) != 0) {
                                v13 = 0;
                            } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                v13 = 0;
                            } else {
                                v13 = v14 * v8->f0x8_32 + v8->f0x0_64;
                            }
                        }
                        if (v10 == v13) {
                            v16 = *(uint64_u *)&local_20ac[20];
                            goto continue_b22;
                        }
                        v17 = (uint32_t)sub_144db6280(v7->f0x8_64);
                        if (v17 >= 2) {
                            v18 = 0;
                            for (;;) {
                                if (v17 == v18) break;
                                v19 = sub_14503f300(v9, v18);
                                if (v19 == v13) {
                                    v11 = v11 + 1;
                                    *(uint64_u *)&local_20ac[12] = (v19 & 0xffffffffffffff00) | 1;
                                    if (v11 < *(int64_u *)&local_20ac[28]) goto continue_b7;
                                    v16 = *(uint64_u *)&local_20ac[20];
                                    goto continue_b22;
                                }
                                v18 = v18 + 1;
                            }
                        }
                        v11 = v11 + 1;
                        if (v11 >= *(int64_u *)&local_20ac[28]) break;
                    }
                    if ((*(uint8_t *)&local_20ac[12] & 1) != 0) {
                        v16 = *(uint64_u *)&local_20ac[20];
                        goto continue_b22;
                    }
                }
                v20 = *(ptr_u *)&local_20ac[4];
                *(uint32_u *)local_20ac = 0xffffffff;
                local_2078 = *(uint128_t *)(v20 + 112);
                sub_144dc3790(&local_2078, local_2068);
                v21 = *(ptr_u *)&local_2108[80];
                v22 = sub_141b59a00(v21, 0xe896db20, local_2068, v20, local_20ac, 0);
                if ((((uint8_t)v22 ^ 1) | (v21->f0x2150_32 != 64)) != 1) break;
                v16 = *(uint64_u *)&local_20ac[20];
            } else {
                v16 = *(uint64_u *)&local_20ac[20];
            }
        continue_b22:
            v23 = v16 + 1;
            v4 = (uint32_t)v23;
        } while (v23 < *(int32_u *)&local_2108[76]);
    }
    v24 = *(ptr_u *)&local_2108[80];
    v25 = (struct s_141d7af70_35 *)v24->f0x6140_64;
    if (v25 != NULL && v25->f0x2b58_32 == 1) {
        v24 = (struct class_14652df90 *)sub_141fea8f0(v25);
    }
    return (uint64_t)v24;
}
