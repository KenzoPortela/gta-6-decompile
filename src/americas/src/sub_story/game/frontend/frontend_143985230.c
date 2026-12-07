#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143985230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/scene/scene_141087240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410876c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141087e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3270.h"

void sub_143985230(struct s_143985230_0 *a1, struct s_143985230_1 *a2)
{
    uint32_t v1, v2, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_143985230_32 *v4;
    struct s_143985230_33 *v5;
    struct s_143985230_34 *v6, *v9;
    struct s_143985230_35 *v7, *v8;
    struct s_143985230_36 *v10;
    struct s_143985230_37 *v11;
    struct s_143985230_38 *v12, *v15;
    struct s_143985230_39 *v13, *v14;
    uint64_t v16;
    uint64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v5 = (struct s_143985230_33 *)a2->f0x50_64;
            v4 = (struct s_143985230_32 *)a2->f0x58_64;
            v6 = (struct s_143985230_34 *)a1->f0x18_64;
            if ((((void *)v6 == a2) | (((uint64_t)v4 | (uint64_t)v5) != 0)) == 1) {
                if ((void *)v6 != a2) {
                    v7 = (struct s_143985230_35 *)a1->f0x20_64;
                    if ((void *)v7 != a2) {
                        v5->f0x58_64 = a2->f0x58_64;
                        v4->f0x50_64 = (uint64_t)v5;
                        *(uint128_u *)&a2->f0x50_64 = 0;
                    } else {
                        a1->f0x20_64 = v7->f0x58_64;
                        a2->f0x58_64 = 0;
                        v8 = (struct s_143985230_35 *)a1->f0x20_64;
                        if (v8 != NULL) {
                            v8->f0x50_64 = 0;
                        }
                    }
                } else {
                    a1->f0x18_64 = v6->f0x50_64;
                    a2->f0x50_64 = 0;
                    v9 = (struct s_143985230_34 *)a1->f0x18_64;
                    if (v9 == NULL) {
                        a1->f0x20_64 = 0;
                    } else {
                        v9->f0x58_64 = 0;
                    }
                }
                a1->f0x28_64 = a1->f0x28_64 - 1;
            }
            v11 = (struct s_143985230_37 *)a2->f0x60_64;
            v10 = (struct s_143985230_36 *)a2->f0x68_64;
            v12 = (struct s_143985230_38 *)a1->f0x30_64;
            if ((((void *)v12 == a2) | (((uint64_t)v10 | (uint64_t)v11) != 0)) != 1) {
                sub_140465670(a1); return;
            }
            if (__builtin_expect(!!((void *)v12 != a2), 0)) {
                v13 = (struct s_143985230_39 *)a1->f0x38_64;
                if (__builtin_expect(!!((void *)v13 != a2), 0)) {
                    v10->f0x60_64 = (uint64_t)v11;
                    v11->f0x68_64 = a2->f0x68_64;
                    *(uint128_u *)&a2->f0x60_64 = 0;
                } else {
                    a1->f0x38_64 = v13->f0x68_64;
                    a2->f0x68_64 = 0;
                    v14 = (struct s_143985230_39 *)a1->f0x38_64;
                    if (v14 != NULL) {
                        v14->f0x60_64 = 0;
                    }
                }
            } else {
                a2->f0x60_64 = 0;
                a1->f0x30_64 = v12->f0x60_64;
                v15 = (struct s_143985230_38 *)a1->f0x30_64;
                if (v15 != NULL) {
                    v15->f0x68_64 = 0;
                } else {
                    a1->f0x38_64 = 0;
                }
            }
            a1->f0x40_64 = a1->f0x40_64 - 1;
            sub_140465670(a1); return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v20 = a1->f0x10_64;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = a1->f0x10_64;
            } else {
                v22 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = a1->f0x10_64;
        do {
            local_40 = v25;
            for (; v25 <= 4294967295; v25 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b16;
            }
            v26 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_40 != (uint64_t)v25);
    L_b16:
        v1 = v16;
    }
}

void sub_143985460(struct s_143985460_0 *a1, uint32_t a2)
{
    struct s_143985460_32 *v1;
    uint32_t v2, v6, v12, v15, v18, v37, v41, v44, v47, v50, v51, v54;
    void *v3, *v7, *v13, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v40, *v42, *v49, *v53;
    uint64_t v4, v5, v8, v9, v11, v16, v19, v20, v38, v39, v43, v45, v46, v48, v52, v55;
    struct s_143985460_33 *v10;
    uint8_t v14;
    uint8_t local_d4[12];
    uint8_t local_c8[17];
    uint8_t local_b0[17];

    *(uint32_u *)local_d4 = a2;
    v1 = (struct s_143985460_32 *)a1->f0xe8_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == a2) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = a1->f0xdc_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0xe0_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        do {
            if (*(uint32_u *)(v7 + v9) == a2) {
                return;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    v10 = (struct s_143985460_33 *)sub_141087720(a2);
    if (v10 == NULL) {
        return;
    }
    v11 = sub_1410876c0(v10->f0x10_32);
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = (void *)a1 + 32;
    sub_141087240(local_b0, a2, v10, (uint32_t)v11);
    sub_141087e40(v13, local_c8, local_d4);
    v14 = *(uint8_t *)&local_c8[16];
    if (v14 == 1) {
        v15 = *(uint32_u *)&local_c8[12];
        v16 = (uint64_t)(v15 & 0xf) * 120 + ((uint64_t)(v15 >> 4) * 1936 + *(uint64_u *)local_c8);
        *(uint32_u *)(v16 + 16) = a2;
        sub_1454f3270(v16 + 24, local_b0);
    }
    v17 = *(ptr_u *)&local_b0[8];
    v18 = *(uint32_u *)local_b0;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7);
        v20 = 0;
        do {
            v21 = v17 + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v21 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v21 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v21 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v21 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v21 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v21 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v21 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v21 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v21 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v21 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v21 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v21 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v21 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v21 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v21 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 144;
        } while (v19 != v20);
        v17 = *(ptr_u *)&local_b0[8];
    }
    *(uint32_u *)&local_b0[4] = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    if (v14 == 0) {
        return;
    }
    v37 = *(uint32_u *)&local_c8[12];
    v38 = (uint64_t)(v37 & 0xf) * 120;
    v39 = (uint64_t)(v37 >> 4) * 1936 + *(uint64_u *)local_c8;
    *(uint64_u *)&local_d4[4] = v38;
    v40 = (void *)(v38 + v39 + 24);
    v41 = v10->f0x24_32;
    if (v41 != 0) {
        v42 = (void *)v10->f0x28_64;
        v43 = (uint64_t)v41 * 56;
        do {
            sub_1410872a0(v40, local_b0, v42);
            if (*(uint8_t *)&local_b0[16] == 1) {
                v44 = *(uint32_u *)&local_b0[12];
                v45 = (uint64_t)(v44 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v44 & 0xf) << 3);
                *(uint32_u *)(v45 + 16) = *(uint32_u *)v42;
                *(uint32_u *)(v45 + 20) = v12;
            }
            v42 = v42 + 56;
            v43 = v43 - 56;
        } while (v43 != 0);
    }
    v46 = *(uint64_u *)&local_d4[4] + v39;
    sub_141087810((void *)a1 + 72, v40);
    v47 = a1->f0xdc_32;
    if (__builtin_expect(!!(v47 != a1->f0xd8_32), 0)) {
        v48 = v47;
        v49 = (void *)a1->f0xe0_64;
    } else {
        v50 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
        v51 = a1->f0xdc_32;
        if (__builtin_expect(!!(v51 != 0), 0)) {
            memcpy(v49, a1->f0xe0_64, (uint64_t)v51 << 2);
        }
        v52 = a1->f0xe0_64;
        if (__builtin_expect(!!(v52 != 0), 0)) {
            sub_144d9c130(v52);
        }
        a1->f0xe0_64 = (uint64_t)v49;
        a1->f0xd8_32 = v50;
        v48 = a1->f0xdc_32;
    }
    a1->f0xdc_32 = v48 + 1;
    *(uint32_u *)(v49 + ((uint64_t)(uint32_t)v48 << 2)) = a2;
    v53 = *(ptr_u *)(v46 + 80);
    if (v53 != NULL) {
        v54 = *(uint32_u *)v53;
        if (v54 != 0) {
            v55 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v55 != 0) {
                sub_1404b8950(sub_144e6e9f0(v55), v54, v46 + 92, 0x8000);
            }
        }
    }
    return;
}

void sub_143985820(struct s_143985820_0 *a1, uint32_t a2)
{
    struct s_143985820_32 *v1;
    uint32_t v2, v6, v15, v16, v18, v19, v22, v23, v26, v28, v29, v30, v36, v39, v41, v42, v45, v47, v48,
        v49, v50, v51, v52, v57, v58, v59, v62, v66, v69, v70, v74, v80;
    void *v3, *v7, *v9, *v13, *v17, *v24, *v27, *v34, *v35, *v40, *v43, *v46, *v55, *v60, *v72, *v73,
        *v78;
    uint64_t v4, v5, v8, v10, v11, v12, v14, v31, v32, v33, v37, v53, v54, v61, v63, v64, v65, v67, v71,
        v75, v76, v77, v79;
    uint128_t v20, v21, v25, v44, v56, v68;
    struct s_1404b8950_0 *v38;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = (struct s_143985820_32 *)a1->f0xe8_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == a2) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = a1->f0xdc_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0xe0_64;
    v8 = (uint64_t)v6 << 2;
    v9 = v7 + v8;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(v7 + v10) == a2) break;
        v10 = v10 + 4;
        if (v8 == v10) {
            return;
        }
    }
    v11 = v8 - 4;
    v12 = 0;
    for (;;) {
        v13 = v7 + v12;
        if (*(uint32_u *)v13 != a2) goto continue_1439858be;
        if (v11 != v12) {
            v14 = v12 + 4;
            do {
                v15 = *(uint32_u *)(v7 + v14);
                if (v15 != a2) {
                    *(uint32_u *)v13 = v15;
                    v13 = v13 + 4;
                }
                v14 = v14 + 4;
            } while (v8 != v14);
        }
        if (v13 == v9) break;
        memmove(v13, v9, ((uint64_t)a1->f0xdc_32 << 2) + a1->f0xe0_64 - (uint64_t)v9);
        a1->f0xdc_32 = a1->f0xdc_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v13) >> 2);
        break;
    continue_1439858be:
        v12 = v12 + 4;
        if (v8 == v12) break;
    }
    if (sub_141087720(a2) == 0) {
        return;
    }
    v16 = a1->f0x20_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a1->f0x28_64;
    v18 = v16 - 1;
    v19 = a2 >> 7;
    v20 = (uint8_t)a2 & 0x7f;
    v21 = v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v22 = v19;
    for (;;) {
        v23 = v22 & v18;
        v24 = v17 + (uint64_t)v23 * 1936;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v21));
        if (v26 != 0) {
            v27 = v24 + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v27 + (uint64_t)v29 * 120) != a2) goto continue_143985993;
                v30 = (v23 << 4) | v29;
                v31 = (uint64_t)(v29 & 0xf) * 120 + ((uint64_t)v17 + (uint64_t)(v30 >> 4) * 1936);
                v32 = v30 != -1 ? v31 + 16 : 0;
                if (v30 == -1) {
                    v33 = v16;
                    goto break_b36;
                }
                v34 = *(ptr_u *)(v31 + 80);
                v35 = (void *)(v32 + 8);
                if (v34 != NULL) {
                    v36 = *(uint32_u *)v34;
                    if (v36 != 0) {
                        v37 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                        if (v37 != 0) {
                            v38 = (struct s_1404b8950_0 *)sub_144e6e9f0(v37);
                            local_5c = 0;
                            sub_1404b8950(v38, v36, &local_5c, 0x8000);
                        }
                    }
                }
                sub_143985230((void *)a1 + 72, v35);
                v33 = a1->f0x20_32;
                goto break_b36;
            continue_143985993:
                v39 = (v28 - 1) & v28;
                v28 = v39;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
            v33 = v16;
            break;
        }
        v22 = v23 + 1;
    }
break_b36:
    if ((uint32_t)v33 == 0) {
        return;
    }
    v40 = (void *)a1->f0x28_64;
    v41 = v33 - 1;
    for (;;) {
        v42 = v19 & v41;
        v43 = v40 + (uint64_t)v42 * 1936;
        v44 = *(uint128_t *)v43;
        v45 = movemask8x16(v_eq8x16(v44, v21));
        if (v45 != 0) {
            v46 = v43 + 16;
            v47 = (uint16_t)v45;
            do {
                v48 = ctz32(v47);
                if (*(uint32_u *)(v46 + (uint64_t)v48 * 120) != a2) goto continue_143985a85;
                v49 = (v42 << 4) | v48;
                if (v49 == -1) {
                    return;
                }
                v50 = v49 >> 4;
                v51 = v50;
                v52 = v48 & 0xf;
                for (;;) {
                    v53 = v50;
                    v54 = v53 * 1936;
                    v55 = v40 + v54;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                    v58 = v57 == 0 ? 16 : ctz32(v57);
                    if (__builtin_expect(!!(v50 != v51), 1)) {
                        if (v58 == 0) break;
                        v59 = v33 + 0x1ffffff;
                        local_68 = (uint64_t)v40;
                        v60 = v55 + 16;
                        v61 = 0;
                        while ((v62 = (*(uint32_u *)v60 >> 7) & v59, (v51 < v62 ? (uint32_t)v33 : 0) + (v51 - v62) > v50 - v62 + (v50 < v62 ? (uint32_t)v33 : 0))) {
                            v61 = v61 + 1;
                            if (v58 == v61) {
                                v63 = v58;
                                v40 = (void *)local_68;
                                goto L_b57;
                            }
                            v60 = v60 + 120;
                        }
                        v64 = v52;
                        v65 = local_68 + (uint64_t)v51 * 1936;
                        *(uint8_t *)(v64 + v65) = *(uint8_t *)(v55 + v61);
                        v66 = *(uint32_u *)v60;
                        v67 = v64 * 120 + v65;
                        *(uint32_u *)(v67 + 16) = v66;
                        ((struct s_143985c70_0 * (*)(FD_ANYARGS))sub_143985c70)(v67 + 24, v60 + 8, v66, __noarg);
                        v40 = (void *)a1->f0x28_64;
                        v55 = v40 + v54;
                        v68 = *(uint128_t *)v55;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        v63 = v69 == 0 ? 16 : ctz32(v69);
                    } else {
                        v63 = v58;
                        v61 = v52;
                    }
                    v70 = v63 - 1;
                    if (v70 != (uint32_t)v61) {
                        v71 = (uint32_t)v61;
                        *(uint8_t *)(v55 + v71) = *(uint8_t *)(v55 + v70);
                        v72 = v55 + (uint64_t)v70 * 120;
                        v73 = v55 + v71 * 120;
                        *(uint32_u *)(v73 + 16) = *(uint32_u *)(v72 + 16);
                        sub_143985c70(v73 + 24, v72 + 24);
                        v40 = (void *)a1->f0x28_64;
                        v51 = v53;
                        v52 = v70;
                    } else {
                        v51 = v53;
                        v52 = v61;
                    }
                L_b57:
                    if ((uint32_t)v63 != 16) break;
                    v74 = a1->f0x20_32;
                    v50 = (v50 + 1) & (v74 - 1);
                    v33 = v74;
                }
                v75 = (uint64_t)v51 * 1936 + (uint64_t)v40;
                v76 = v52;
                *(uint8_t *)(v76 + v75) = 128;
                v77 = v76 * 120 + v75;
                sub_14087d240(v77 + 24);
                v78 = (void *)(v77 + 32);
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint64_u *)v78 = 0;
                a1->f0x24_32 = a1->f0x24_32 - 1;
                return;
            continue_143985a85:
                v80 = (v47 - 1) & v47;
                v47 = v80;
            } while (v47 != 0);
        }
        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
        v19 = v42 + 1;
    }
    return;
}

struct s_143985c70_0 *sub_143985c70(struct s_143985c70_0 *a1, struct s_143985c70_1 *a2)
{
    uint32_t v1, v2, v22, v23, v24, v37, v41, v43, v47;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v34, *v38, *v42, *v45;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40, v44, v48;
    uint128_t v46;

    if ((void *)a2 != a1) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x8_64;
            v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
            v5 = 0;
            do {
                v6 = v3 + v5;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v6 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v5 = v5 + 144;
            } while (v4 != v5);
            v2 = a1->f0x0_32;
        }
        a1->f0x4_32 = 0;
        v22 = a2->f0x4_32;
        if (v22 <= v2 * 1392 / 100) {
            v23 = v22;
        } else {
            if (v22 < 14) {
                v24 = 1;
            } else {
                v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
                v26 = (v25 >> 1) | v25;
                v27 = (v26 >> 2) | v26;
                v28 = (v27 >> 4) | v27;
                v29 = (v28 >> 8) | v28;
                v30 = (v29 >> 16) | v29;
                v24 = (((v30 >> 32) | v30) + 1) >> 4;
            }
            if (v2 >= v24) {
                v31 = v2;
            } else {
                v32 = a1->f0x8_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                v31 = v24;
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v33 = sub_144d9c140(16, (v31 << 4) + (v31 << 7));
                a1->f0x8_64 = v33;
                if (v33 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v24;
            }
            v34 = (void *)a1->f0x8_64;
            v35 = (v31 << 4) + (v31 << 7);
            v36 = 0;
            do {
                *(uint64_u *)(v34 + v36) = 0x8080808080808080;
                *(uint64_u *)(v34 + v36 + 8) = 0x8080808080808080;
                v36 = v36 + 144;
            } while (v35 != v36);
            v23 = a2->f0x4_32;
        }
        if (v23 == 0) {
            v37 = 0;
        } else {
            v38 = (void *)a2->f0x8_64;
            do {
                v39 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v38 + v39))) goto continue_b57;
                    v40 = (uint64_t)v38 + (v39 << 3) + 16;
                    v41 = *(uint32_u *)v40;
                    v43 = a1->f0x0_32 - 1;
                    v42 = (void *)a1->f0x8_64;
                    v44 = (v41 >> 7) & v43;
                    for (;;) {
                        v45 = v42 + v44 * 144;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v47 != 0) break;
                        v44 = ((uint32_t)v44 + 1) & v43;
                    }
                    v48 = ctz32(v47);
                    *(uint8_t *)(v45 + v48) = (uint8_t)v41 & 0x7f;
                    *(uint64_u *)(v45 + (v48 << 3) + 16) = *(uint64_u *)v40;
                    v23 = v23 - 1;
                continue_b57:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 144;
            } while (v23 != 0);
            v37 = a2->f0x4_32;
        }
        a1->f0x4_32 = v37;
    }
    sub_140a80d10((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    return a1;
}
