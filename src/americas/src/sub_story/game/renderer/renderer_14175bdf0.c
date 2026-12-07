#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcde0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e90.h"

uint64_t sub_14175bdf0(struct s_14175bdf0_0 *a1)
{
    int8_t v1, v6, v8, v9, v12, v35, v36, v53, v72;
    struct s_14175bdf0_32 *v2, *v3, *v5, *v7, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v25;
    struct s_14175c760_0 *v4;
    uint64_t v10, v14, v27, v30, v33, v34, v38, v39, v40, v44, v50, v51, v56, v57, v58, v62, v68, v69,
        v73, v74;
    struct s_14175bdf0_33 *v11;
    void *v24, *v31, *v32, *v41, *v45, *v47, *v48, *v54, *v59, *v63, *v65, *v66;
    uint32_t v26, v42, v43, v49, v60, v61, v67;
    struct s_14175bdf0_34 *v28;
    v256_t v29;
    struct s_14175bdf0_35 *v37;
    uint16_t v46, v52, v64, v70, v71;
    struct s_14175bdf0_37 *v55;
    uint8_t local_d8[32];
    uint8_t local_b8[80];
    uint8_t local_66[6];
    uint8_t local_60[32];

    sub_14140f340(local_60);
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    sub_145887e90(local_b8, 0);
    v1 = *(uint8_t *)local_b8;
    *(ptr_u *)&local_d8[16] = (void *)a1 + 128;
    *(uint8_t *)local_d8 = v1;
    v2 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((uint64_t)v2 != a1->f0x90_64), 0)) {
        if (v2 != NULL) {
            v2->f0x8_8 = *(uint8_t *)&local_d8[8];
            v2->f0x0_64 = *(uint64_u *)local_d8;
            v3 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        } else {
            v3 = NULL;
        }
        v4 = *(ptr_u *)&local_d8[16];
        v5 = (void *)v3 + 9;
        a1->f0x88_64 = (uint64_t)v5;
    } else {
        sub_14175c760((void *)a1 + 128, v2, local_d8);
        v5 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        v4 = (void *)a1 + 128;
    }
    v6 = *(uint8_t *)&local_b8[1];
    if (v1 != v6) {
        *(uint8_t *)local_d8 = v6;
        if (__builtin_expect(!!((uint64_t)v5 != a1->f0x90_64), 0)) {
            if (v5 != NULL) {
                v5->f0x8_8 = *(uint8_t *)&local_d8[8];
                v5->f0x0_64 = *(uint64_u *)local_d8;
                v7 = (struct s_14175bdf0_32 *)a1->f0x88_64;
            } else {
                v7 = NULL;
            }
            v5 = (void *)v7 + 9;
            a1->f0x88_64 = (uint64_t)v5;
        } else {
            sub_14175c760(v4, v5, local_d8);
            v5 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        }
    }
    sub_145887e90(local_b8, 1);
    v8 = *(uint8_t *)local_b8;
    v9 = v8;
    *(uint8_t *)local_d8 = v8;
    if (__builtin_expect(!!((uint64_t)v5 != a1->f0x90_64), 0)) {
        if (v5 != NULL) {
            v5->f0x8_8 = *(uint8_t *)&local_d8[8];
            v5->f0x0_64 = *(uint64_u *)local_d8;
            v10 = a1->f0x88_64;
        } else {
            v10 = 0;
        }
        v11 = *(ptr_u *)&local_d8[16];
        a1->f0x88_64 = v10 + 9;
    } else {
        v11 = *(ptr_u *)&local_d8[16];
        sub_14175c760(v11, v5, local_d8);
        v9 = *(uint8_t *)local_b8;
    }
    v12 = *(uint8_t *)&local_b8[1];
    if (__builtin_expect(!!(v9 != v12), 0)) {
        *(uint8_t *)local_d8 = v12;
        v13 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        if ((uint64_t)v13 != a1->f0x90_64) {
            if (v13 != NULL) {
                v13->f0x8_8 = *(uint8_t *)&local_d8[8];
                v13->f0x0_64 = *(uint64_u *)local_d8;
                v14 = a1->f0x88_64;
            } else {
                v14 = 0;
            }
            v11 = *(ptr_u *)&local_d8[16];
            a1->f0x88_64 = v14 + 9;
        } else {
            sub_14175c760(v11, v13, local_d8);
        }
    }
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    *(uint8_t *)local_d8 = (uint8_t)sub_1457bcde0();
    v15 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((uint64_t)v15 != a1->f0x90_64), 0)) {
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v15->f0x8_8 = *(uint8_t *)&local_d8[8];
            v15->f0x0_64 = *(uint64_u *)local_d8;
            v16 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        } else {
            v16 = NULL;
        }
        v11 = *(ptr_u *)&local_d8[16];
        v17 = (void *)v16 + 9;
        a1->f0x88_64 = (uint64_t)v17;
    } else {
        sub_14175c760(v11, v15, local_d8);
        v17 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    }
    *(uint8_t *)local_d8 = 49;
    *(uint8_t *)&local_d8[8] = 20;
    if (__builtin_expect(!!((uint64_t)v17 == a1->f0x90_64), 0)) {
        sub_14175c760(v11, v17, local_d8);
        v18 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    } else {
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v19 = NULL;
        } else {
            v17->f0x8_8 = *(uint8_t *)&local_d8[8];
            v17->f0x0_64 = *(uint64_u *)local_d8;
            v19 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        }
        v18 = (void *)v19 + 9;
        a1->f0x88_64 = (uint64_t)v18;
    }
    *(uint8_t *)local_d8 = 26;
    *(uint8_t *)&local_d8[8] = 0;
    if (__builtin_expect(!!((uint64_t)v18 != a1->f0x90_64), 0)) {
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v18->f0x8_8 = *(uint8_t *)&local_d8[8];
            v18->f0x0_64 = *(uint64_u *)local_d8;
            v20 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        } else {
            v20 = NULL;
        }
        v11 = *(ptr_u *)&local_d8[16];
        v21 = (void *)v20 + 9;
        a1->f0x88_64 = (uint64_t)v21;
    } else {
        sub_14175c760(v11, v18, local_d8);
        v21 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    }
    *(uint8_t *)local_d8 = 28;
    if (__builtin_expect(!!((uint64_t)v21 == a1->f0x90_64), 0)) {
        sub_14175c760(v11, v21, local_d8);
        v22 = (struct s_14175bdf0_32 *)a1->f0x88_64;
    } else {
        if (v21 == NULL) {
            v23 = NULL;
        } else {
            v21->f0x8_8 = *(uint8_t *)&local_d8[8];
            v21->f0x0_64 = *(uint64_u *)local_d8;
            v23 = (struct s_14175bdf0_32 *)a1->f0x88_64;
        }
        v22 = (void *)v23 + 9;
        a1->f0x88_64 = (uint64_t)v22;
    }
    *(uint8_t *)local_d8 = 87;
    v24 = (void *)v11->f0x0_64;
    for (;;) {
        if (v24 == v22) {
            if (__builtin_expect(!!((uint64_t)v22 == a1->f0x90_64), 0)) {
                sub_14175c760(v11, v22, local_d8);
                v22 = (struct s_14175bdf0_32 *)a1->f0x88_64;
                break;
            }
            if (v22 == NULL) {
                v25 = NULL;
            } else {
                v22->f0x8_8 = *(uint8_t *)&local_d8[8];
                v22->f0x0_64 = *(uint64_u *)local_d8;
                v25 = (struct s_14175bdf0_32 *)a1->f0x88_64;
            }
            v22 = (void *)v25 + 9;
            a1->f0x88_64 = (uint64_t)v22;
            break;
        }
        if (*(uint8_t *)v24 == 87 && *(uint8_t *)(v24 + 1) == *(uint8_t *)&local_d8[1] && *(uint8_t *)(v24 + 2) == *(uint8_t *)&local_d8[2] && *(uint8_t *)(v24 + 3) == *(uint8_t *)&local_d8[3] && *(uint8_t *)(v24 + 4) == *(uint8_t *)&local_d8[4] && *(uint8_t *)(v24 + 5) == *(uint8_t *)&local_d8[5] && *(uint8_t *)(v24 + 6) == *(uint8_t *)&local_d8[6] && *(uint8_t *)(v24 + 7) == *(uint8_t *)&local_d8[7] && *(uint8_t *)(v24 + 8) == *(uint8_t *)&local_d8[8]) break;
        v24 = v24 + 9;
    }
    v26 = ((uint64_t)v22 - a1->f0x80_64) * 0x8e38e38e38e38e39;
    if (a1->f0x7a_16 < v26) {
        sub_1415071c0((void *)a1 + 112, v26, a1->f0x78_16);
    }
    a1->f0x78_16 = v26;
    if ((int32_t)v26 >= 1) {
        *(ptr_u *)&local_b8[40] = (void *)a1 + 112;
        *(uint64_u *)&local_b8[64] = v26 & 0x7fffffff;
        v27 = 0;
        v28 = (void *)a1 + 112;
        do {
            v29 = *(v256_u *)local_60;
            *(uint64_u *)&local_b8[48] = v27;
            v30 = v27 << 4;
            *(v256_u *)local_b8 = v29;
            v31 = (void *)v28->f0x0_64;
            v32 = v31 + v30;
            if (*(uint16_u *)(v32 + 10) <= 1) {
                sub_1415070a0(v32, 2, *(uint16_u *)(v32 + 8));
                v31 = (void *)v28->f0x0_64;
            }
            *(uint16_u *)(v32 + 8) = 2;
            v33 = *(uint64_u *)&local_b8[48] * 9;
            v34 = v11->f0x0_64 + v33;
            v35 = *(uint8_t *)(v34 + 8);
            *(uint64_u *)&local_b8[72] = v33;
            *(uint8_t *)&local_b8[31] = v35;
            v36 = *(uint8_t *)&g_14a9583d8;
            *(uint64_u *)&local_b8[23] = *(uint64_u *)v34;
            *(uint16_u *)&local_b8[16] = *(uint16_u *)&g_149c3d7e8;
            *(uint8_t *)&local_b8[20] = v36;
            v37 = *(ptr_u *)(v31 + v30);
            if (v37->f0xa_16 <= 28) {
                sub_141506f80(v37, 29, v37->f0x8_16);
            }
            v37->f0x8_16 = 29;
            *(uint64_u *)&local_b8[56] = v30;
            v38 = 0;
            do {
                if (v38 != a1->f0x25_8) {
                    v39 = 0;
                } else {
                    v39 = *(uint64_u *)&g_149dd6f38;
                }
                *(uint64_u *)&local_b8[8] = v39;
                v40 = v38 << 4;
                *(uint16_u *)&local_b8[18] = a1->f0x44_16;
                v41 = (void *)a1->f0x70_64;
                v42 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 3176) + (v38 << 2));
                *(uint32_u *)&local_d8[28] = v42;
                v43 = v42 >> 24;
                v44 = *(uint64_u *)*(uint64_u *)(v41 + v30) + v40;
                v45 = (void *)(v44 + 10);
                if (v43 > *(uint16_u *)v45) {
                    v46 = *(uint16_u *)(v44 + 8);
                    v47 = *(ptr_u *)v44;
                    v48 = (void *)sub_144d9c140(8, v43 << 3);
                    memcpy(v48, v47, (uint32_t)v46 << 3);
                    if (__builtin_expect(!!(v47 != NULL), 0)) {
                        sub_144d9c130(v47);
                    }
                    *(uint16_u *)v45 = v43;
                    *(ptr_u *)v44 = v48;
                }
                v49 = *(uint32_u *)&local_d8[28];
                v30 = *(uint64_u *)&local_b8[56];
                *(uint16_u *)(v44 + 8) = v43;
                if (v49 < 0x1000000) goto continue_b48;
                v50 = 0;
                do {
                    sub_14175c6c0(local_b8, a1->f0x0_64, *(uint8_t *)((void *)a1 + v38 + 8), (uint32_t)v50);
                    v51 = sub_140b5a490(local_b8);
                    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x70_64 + v30) + v40) + (v50 << 3)) = v51;
                    v50 = v50 + 1;
                } while (v43 != v50);
            continue_b48:
                v38 = v38 + 1;
            } while (v38 != 29);
            v52 = *(uint16_u *)&g_149c3d7e8;
            v53 = *(uint8_t *)&g_14a9583d8;
            *(uint8_t *)&local_b8[23] = *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_d8[16] + *(uint64_u *)&local_b8[72]);
            *(uint32_u *)&local_b8[27] = 0;
            *(uint32_u *)&local_b8[24] = 0;
            v54 = *(ptr_u *)&local_b8[40];
            *(uint8_t *)&local_b8[31] = 20;
            *(uint16_u *)&local_b8[16] = v52;
            *(uint8_t *)&local_b8[20] = v53;
            v55 = *(ptr_u *)(*(uint64_u *)v54 + v30);
            if (v55->f0x1a_16 <= 28) {
                sub_141506f80((void *)v55 + 16, 29, v55->f0x18_16);
            }
            v55->f0x18_16 = 29;
            v56 = 0;
            do {
                if (v56 != a1->f0x25_8) {
                    v57 = 0;
                } else {
                    v57 = *(uint64_u *)&g_149dd6f38;
                }
                *(uint64_u *)&local_b8[8] = v57;
                v58 = v56 << 4;
                *(uint16_u *)&local_b8[18] = a1->f0x46_16;
                v59 = (void *)a1->f0x70_64;
                v60 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 3176) + (v56 << 2));
                *(uint32_u *)&local_d8[28] = v60;
                v61 = v60 >> 24;
                v62 = *(uint64_u *)(*(uint64_u *)(v59 + v30) + 16) + v58;
                v63 = (void *)(v62 + 10);
                if (v61 > *(uint16_u *)v63) {
                    v64 = *(uint16_u *)(v62 + 8);
                    v65 = *(ptr_u *)v62;
                    v66 = (void *)sub_144d9c140(8, v61 << 3);
                    memcpy(v66, v65, (uint32_t)v64 << 3);
                    if (__builtin_expect(!!(v65 != NULL), 0)) {
                        sub_144d9c130(v65);
                    }
                    *(uint16_u *)v63 = v61;
                    *(ptr_u *)v62 = v66;
                }
                v67 = *(uint32_u *)&local_d8[28];
                v30 = *(uint64_u *)&local_b8[56];
                *(uint16_u *)(v62 + 8) = v61;
                if (v67 < 0x1000000) goto continue_b61;
                v68 = 0;
                do {
                    sub_14175c6c0(local_b8, a1->f0x0_64, *(uint8_t *)((void *)a1 + v56 + 8), (uint32_t)v68);
                    v69 = sub_140b5a490(local_b8);
                    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x70_64 + v30) + 16) + v58) + (v68 << 3)) = v69;
                    v68 = v68 + 1;
                } while (v61 != v68);
            continue_b61:
                v56 = v56 + 1;
            } while (v56 != 29);
            v27 = *(uint64_u *)&local_b8[48] + 1;
            v28 = *(ptr_u *)&local_b8[40];
            v11 = *(ptr_u *)&local_d8[16];
        } while (v27 != *(uint64_u *)&local_b8[64]);
    }
    v70 = *(uint16_u *)&g_149dd6f40;
    v72 = *(uint8_t *)&g_149c3d7e4;
    v71 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_b8 = 26;
    *(uint8_t *)&local_b8[8] = 0;
    *(uint16_u *)local_66 = v71;
    *(uint16_u *)&local_66[2] = v70;
    v73 = *(uint64_u *)&g_149dd6f38;
    *(uint8_t *)&local_66[4] = v72;
    *(uint8_t *)&local_66[5] = 0;
    v74 = sub_145702650(1, local_b8, v73, local_66, 0);
    a1->f0x98_64 = v74;
    return v74;
}

struct s_14175c6c0_0 *sub_14175c6c0(struct s_14175c6c0_0 *a1, struct s_14175c6c0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a2->f0xc68_64 + ((uint64_t)a3 << 2);
    a1->f0x0_64 = *(uint64_u *)(a2->f0xc78_64 + ((uint64_t)(((*(uint32_u *)v1 >> 15) & 0x1ff) + a4) << 3));
    v2 = a2->f0xc70_64 + (uint64_t)(((*(uint32_u *)v1 >> 15) & 0x1ff) + a4) * 24;
    v3 = *(uint8_t *)(v2 + 10);
    if (__builtin_expect(!!((v3 & 0xf) == 0), 1)) {
        return a1;
    }
    if ((v3 & 1) != 0) {
        a1->f0x14_8 = *(uint8_t *)(v2 + 6);
    }
    if ((v3 & 2) != 0) {
        a1->f0x12_16 = *(uint8_t *)(v2 + 7) + ((uint64_t)((uint32_t)v3 & 0x40) << 2);
    }
    if ((v3 & 4) != 0) {
        a1->f0x10_16 = *(uint8_t *)(v2 + 8) + ((uint64_t)((uint32_t)v3 & 0xffffff80) << 1);
    }
    return a1;
}

int8_t sub_14175c750(uint64_t a1)
{
    return (uint8_t)(a1 << 1) | 0x18;
}

void sub_14175c760(struct s_14175c760_0 *a1, struct s_14175c760_1 *a2, struct s_14175c760_2 *a3)
{
    int64_t v1, v2, v3, v4, v5, v6, v7;
    void *v8, *v11, *v16;
    struct s_14175c760_32 *v9, *v10, *v12, *v15;
    struct s_14175c760_33 *v13;
    struct s_14175c760_1 *v14;

    v1 = a1->f0x0_64;
    v2 = (a1->f0x10_64 - v1) * 0x8e38e38e38e38e39;
    v3 = (a1->f0x8_64 - v1) * 0x8e38e38e38e38e39 + 1;
    v4 = v2 >> 1;
    v5 = v4 + v2;
    v6 = v2 > 0x1c71c71c71c71c71 - v4 ? 0x1c71c71c71c71c71 : (v5 <= v3 ? v3 : v5);
    if (__builtin_expect(!!(v6 > 0x1c71c71c71c71c71), 0)) {
        sub_14220b8c0();
    }
    v7 = v6 * 9;
    v8 = (void *)a2 - v1;
    if (__builtin_expect(!!(v6 > 455), 0)) {
        v9 = (struct s_14175c760_32 *)sub_1456e18f0(v7);
    } else {
        if (v6 == 0) {
            v9 = NULL;
            goto L_b6;
        }
        v9 = (struct s_14175c760_32 *)sub_144f97130(v7);
    }
    v8 = v8 + (uint64_t)v9;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        *(uint8_t *)(v8 + 8) = a3->f0x8_8;
        *(uint64_u *)v8 = a3->f0x0_64;
    }
L_b6:
    v10 = (struct s_14175c760_32 *)a1->f0x0_64;
    v11 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v11 != a2), 0)) {
        if ((void *)v10 != a2) {
            v12 = v9;
            do {
                if (v12 != NULL) {
                    v12->f0x8_8 = v10->f0x8_8;
                    v12->f0x0_64 = v10->f0x0_64;
                }
                v12 = (void *)v12 + 9;
                v10 = (void *)v10 + 9;
            } while ((void *)v10 != a2);
            v11 = (void *)a1->f0x8_64;
        }
        if (v11 == a2) {
            v10 = (struct s_14175c760_32 *)a1->f0x0_64;
        } else {
            v13 = v8 + 9;
            do {
                v13->f0x8_8 = a2->f0x8_8;
                v14 = (void *)a2 + 9;
                v13->f0x0_64 = a2->f0x0_64;
                a2 = v14;
                v13 = (void *)v13 + 9;
            } while (a2 != v11);
            v10 = (struct s_14175c760_32 *)a1->f0x0_64;
        }
    } else if ((void *)v10 != a2) {
        v15 = v9;
        do {
            if (v15 != NULL) {
                v15->f0x8_8 = v10->f0x8_8;
                v15->f0x0_64 = v10->f0x0_64;
            }
            v15 = (void *)v15 + 9;
            v10 = (void *)v10 + 9;
        } while ((void *)v10 != a2);
        v10 = (struct s_14175c760_32 *)a1->f0x0_64;
    }
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (a1->f0x10_64 - (uint64_t)v10 > 4095) {
            v16 = (void *)v10 - 8;
            v10 = *(ptr_u *)v16;
            if (__builtin_expect(!!((uint64_t)v16 - (uint64_t)v10 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v10);
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = v3 * 9 + (uint64_t)v9;
    a1->f0x10_64 = v7 + (uint64_t)v9;
    return;
}
