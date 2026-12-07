#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/network/network_145085430.h"

int32_t sub_1401c2850(void *a1, uint32_t a2, struct s_1401c2850_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v18, *v23, *v26, *v33, *v43;
    uint32_t v3, v4, v6, v8, v19, v27, v28, v29, v30, v31, v34, v35, v36, v37, v39, v41, v42, v44;
    uint64_t v5, v7, v9, v10, v11, v12, v14, v15, v17, v20, v21, v22, v24, v25, v32, v38, v40, v45;
    struct s_1401c2850_33 *v13;
    struct s_1401c2850_34 *v16;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];

    local_5c = a2;
    v1 = a1 + ((uint32_t)a4 << 6);
    v2 = v1 + 56;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_60 = v3;
        *(uint64_u *)&local_50[8] = v5 + 4084;
        v6 = 0;
        v7 = v3;
        v4 = 0;
        do {
            v8 = v6 + 1;
            if (!((*(uint32_u *)(*(uint64_u *)(v1 + 24) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) goto continue_b44;
            v9 = *(uint64_u *)(v1 + 8) + (uint16_t)v6 * *(uint32_u *)(v1 + 20);
            v10 = *(uint64_u *)v9;
            v11 = v10 & 0xffffffffffffff;
            if (v11 == 0) {
                v4 = v8;
                goto continue_b44;
            }
            v12 = *(uint64_u *)&g_14abce178;
            if (local_5c == 0) {
                if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) != 1) {
                    v4 = v8;
                    goto continue_b44;
                }
            }
            v13 = (struct s_1401c2850_33 *)a3->f0x10_64;
            if (v12 <= v11) {
                if ((*(uint64_u *)&g_14abce180 << 16) + v12 + *(uint64_u *)&g_14abce198 > v11) {
                    if ((*(uint8_t *)v11 & 3) != 0) goto L_b42;
                    if (v12 + 0x1fffff >= v11) {
                        *(uint64_u *)v9 = v10 & 0xff00000000000000;
                        v7 = local_60;
                        v4 = v8;
                        goto continue_b44;
                    }
                    v14 = v11 - *(uint64_u *)&g_1498c41b0;
                    if (v14 <= 0xffffff) {
                        if ((*(uint32_u *)(g_1498c41b8 + (v14 >> 21 << 2)) >> (((uint32_t)v14 >> 16) & 0x1f)) & 1) {
                            if ((*(uint8_t *)(v11 - *(uint64_u *)(v11 - 8) + 8) & 1) != 0) goto L_b42;
                            *(uint64_u *)v9 = v10 & 0xff00000000000000;
                            v7 = local_60;
                            v4 = v8;
                            goto continue_b44;
                        }
                    }
                    if ((uint8_t)sub_145085430(v11) != 0) goto L_b42;
                    *(uint64_u *)v9 = v10 & 0xff00000000000000;
                    v7 = local_60;
                    v4 = v8;
                    goto continue_b44;
                }
            }
            if (v13->f0x18d0_64 <= v11 && v13->f0x18d8_64 > v11) {
                v15 = *(int32_u *)*(uint64_u *)&local_50[8];
                v16 = *(ptr_u *)((void *)v13 + (v15 << 3) + 6112);
                if (v16 != NULL) {
                    v17 = v16->f0x0_64;
                    if (v17 <= v11 && v16->f0x8_64 > v11) goto L_b39;
                }
                local_68 = v15;
                v18 = (void *)v13->f0x1838_64;
                v19 = v13->f0x1834_32;
                if (v19 == 0) {
                    v20 = (uint64_t)v18;
                } else {
                    v21 = v19;
                    v20 = (uint64_t)v18;
                    do {
                        v22 = v21 >> 1;
                        v23 = (void *)(v20 + (v22 << 4));
                        v24 = *(uint64_u *)v23;
                        v21 = v24 > v11 ? v22 : ~v22 + v21;
                        v20 = v24 <= v11 ? (uint64_t)v23 + 16 : v20;
                    } while ((int64_t)v21 > 0);
                }
                local_58 = (uint64_t)&v13->f0x1820_32;
                v25 = v20 == ((uint64_t)v19 << 4) + (uint64_t)v18 ? ((uint64_t)(v19 - 1) << 4) + (uint64_t)v18 : v20 - 16;
                v26 = (void *)v13 + 6176;
                for (;;) {
                continue_b23:
                    v27 = *(uint32_u *)v26;
                    if (v27 != 0) {
                        v28 = *(uint32_u *)(v25 + 8);
                        v29 = v27 - 1;
                        v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                        v32 = v13->f0x1828_64;
                        v7 = ((v31 >> 16) ^ v31) & v29;
                        v33 = (void *)(v32 + v7 * 104);
                        v34 = *(uint32_u *)v33;
                        if (v34 != v28) {
                            v35 = v34;
                            for (;;) {
                                if (v35 == 0) {
                                    if (v13->f0x1824_32 == v27 * 75 / 100) {
                                        sub_141d83dd0(local_58, v27 << 1);
                                        v26 = (void *)local_58;
                                        goto continue_b23;
                                    }
                                    *(uint32_u *)v33 = v28;
                                    v13->f0x1824_32 = v13->f0x1824_32 + 1;
                                    v32 = v13->f0x1828_64;
                                    v36 = v13->f0x1820_32;
                                    v37 = (uint32_t)(((uint64_t)v33 - v32) >> 3) * 0xc4ec4ec5;
                                    if (v36 == v37) {
                                        v38 = v37;
                                    } else {
                                        v38 = v37;
                                        for (;;) {
                                            if (*(uint32_u *)(v32 + (uint64_t)(uint32_t)v38 * 104) != 0) break;
                                            v39 = (uint32_t)v38 + 1;
                                            if (v36 == v39) {
                                                v38 = v36;
                                                break;
                                            }
                                            v38 = v39;
                                        }
                                    }
                                    v40 = local_68;
                                    *(v256_u *)(v32 + (uint64_t)(uint32_t)v38 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b37;
                                }
                                v7 = ((uint32_t)(((uint64_t)v33 - v32 + 104) >> 3) * 0xc4ec4ec5) & v29;
                                v33 = (void *)(v32 + v7 * 104);
                                v41 = *(uint32_u *)v33;
                                if (v41 == v28) break;
                                v35 = v41;
                            }
                        }
                        if (v27 == (uint32_t)v7) {
                            v38 = v27;
                            v40 = local_68;
                            break;
                        }
                        v40 = local_68;
                        for (;;) {
                            v38 = (uint32_t)v7;
                            if (*(uint32_u *)(v32 + v38 * 104) != 0) break;
                            v42 = (uint32_t)v7 + 1;
                            if (v27 == v42) {
                                v38 = v27;
                                v7 = v42;
                                goto break_b37;
                            }
                            v7 = v42;
                        }
                        break;
                    }
                    sub_141d83dd0(local_58, v27 << 1);
                    v26 = (void *)local_58;
                }
            break_b37:
                v43 = (void *)(v32 + (uint64_t)(uint32_t)v38 * 104);
                v16 = v43 + 8;
                *(ptr_u *)((void *)v13 + (v40 << 3) + 6112) = v16;
                v17 = v16->f0x0_64;
                if (v17 > v11 || *(uint64_u *)(v43 + 16) <= v11) goto L_b42;
            L_b39:
                v44 = (v11 - v17) / v16->f0x18_64;
                if (!((*(uint32_u *)(v16->f0x50_64 + ((uint64_t)(v44 >> 5) << 2)) >> (v44 & 0x1f)) & 1)) {
                    v45 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = v45 & 0xff00000000000000;
                    v7 = local_60;
                    v4 = v8;
                    goto continue_b44;
                }
            }
        L_b42:
            *(uint64_u *)local_50 = v11;
            ((fn_t)*(uint64_u *)a3->f0x0_64)(local_50, a3->f0x8_64, a3->f0x10_64, v7);
            *(uint64_u *)v9 = (*(uint64_u *)v9 & 0xff00000000000000) | *(uint64_u *)local_50;
            v7 = local_60;
            v4 = v8;
        continue_b44:
            v6 = v8;
        } while (v6 != (uint32_t)v7);
    }
    *(uint32_u *)v2 = v4;
    return v4;
}
