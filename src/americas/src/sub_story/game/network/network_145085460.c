#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145085460.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_145085f20.h"
#include "americas/src/sub_story/game/network/network_145086050.h"

int8_t sub_145085460(struct s_145085460_0 *a1, struct s_145085460_1 *a2)
{
    struct s_145085460_33 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v28, v29, v30, v31, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50,
        v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v67, v69, v70, v71, v72, v73,
        v74, v75, v76, v79, v80;
    uint32_t v3, v4, v27, v32, v34, v35;
    void *v10, *v11, *v19, *v26, *v53, *v63, *v66, *v77;
    struct s_145085460_32 *v46;
    struct s_145085460_35 *v68;
    struct s_145085460_34 *v78, *v81;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a1->f0x8_64 == 0) {
        return 1;
    }
    do {
        sub_145085f20(a1, local_50);
        v1 = *(ptr_u *)local_50;
        if (v1 == NULL) break;
        v2 = *(uint64_u *)&local_50[8];
        v3 = (uint32_t)v2 & 7;
        if (v3 != 3) {
            if (v3 != 5) {
                if (v3 != 2) {
                    if (v3 != 4) continue;
                    v4 = ((uint32_t)v2 >> 16) & 0x3ff;
                    v5 = (v2 >> 26) & 0x3ff;
                    v6 = sub_1406e0920(v2);
                    if (v4 > v5) continue;
                    v7 = v4 << 3;
                    local_88 = v6;
                    v8 = v5 + 1;
                    local_98 = v7;
                    local_78 = v8;
                    v9 = v4;
                    v10 = (void *)v1 + 8;
                    v11 = (void *)v1 + 8;
                    do {
                        if (!((*(uint64_u *)(v6 + (v9 >> 6 << 3)) >> (v9 & 0x3f)) & 1)) goto continue_b94;
                        v12 = (uint64_t)v10 + v7;
                        v13 = *(uint64_u *)v12;
                        if (v13 == 0 || a2->f0x50_64 <= v13 || a2->f0x48_64 > v13) goto continue_b94;
                        v14 = *(uint64_u *)v13;
                        if (((uint8_t)v14 & 1) != 0) {
                            *(uint64_u *)v12 = v14 & 0xfffffffffffffff8;
                        } else {
                            v15 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v14 & 2) == 0) {
                                if (v15 > v13) goto continue_b94;
                                if (v15 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v13) goto continue_b94;
                                local_90 = v12;
                                v16 = sub_145086050(a2, v13, a1);
                                v12 = local_90;
                                v7 = local_98;
                                v6 = local_88;
                                v8 = local_78;
                                *(uint64_u *)v12 = v16;
                                if (v13 != v16) goto continue_b94;
                                v15 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v15 <= v12) & (v15 + 0x1fffff >= v12)) != 0 || v15 > v12) goto continue_b94;
                            if (v15 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v12) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v7 + (uint64_t)v11 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b94:
                        v9 = v9 + 1;
                        v10 = v10 + 8;
                        v11 = v11 + 8;
                    } while (v8 != v9);
                    continue;
                }
                v17 = (v2 >> 3) & 0xfffffffffffffff;
                if (v17 == 0) continue;
                v18 = (uint64_t)&v1->f0x8_32;
                v19 = (void *)v1 + 8;
                for (;;) {
                    v20 = *(uint64_u *)v18;
                    if (v20 != 0 && a2->f0x50_64 > v20 && a2->f0x48_64 <= v20) {
                        v21 = *(uint64_u *)v20;
                        if (((uint8_t)v21 & 1) != 0) {
                            *(uint64_u *)v18 = v21 & 0xfffffffffffffff8;
                        } else {
                            v22 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v21 & 2) == 0) {
                                if (v22 > v20) goto L_b3;
                                if (v22 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v20) goto L_b3;
                                v23 = sub_145086050(a2, v20, a1);
                                *(uint64_u *)v18 = v23;
                                if (v20 != v23) goto L_b3;
                                v22 = *(uint64_u *)&g_14abce178;
                                if (((v22 <= v18) & (v22 + 0x1fffff >= v18)) != 0) goto L_b3;
                            } else if (v22 <= v18) {
                                if (v22 + 0x1fffff >= v18) goto L_b3;
                            }
                            if (v22 <= v18) {
                                if (v22 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v18) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v19 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        }
                    }
                L_b3:
                    v19 = v19 + 8;
                    v18 = v18 + 8;
                    v24 = v17 - 1;
                    if (v17 == 1) goto continue_b26;
                    v17 = v24;
                }
            }
            if (((uint32_t)v2 & 0xff8) == 0) {
                if ((v1->f0x14_8 & 1) != 0) {
                    if (v1->f0x8_32 == 0) continue;
                    v25 = (uint64_t)v1 + 40;
                    v26 = (void *)v25;
                    v27 = 0;
                    do {
                        v28 = *(uint64_u *)v25;
                        if (v28 == 0 || a2->f0x50_64 <= v28 || a2->f0x48_64 > v28) goto continue_b38;
                        v29 = *(uint64_u *)v28;
                        if (((uint8_t)v29 & 1) != 0) {
                            *(uint64_u *)v25 = v29 & 0xfffffffffffffff8;
                        } else {
                            v30 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v29 & 2) == 0) {
                                if (v30 > v28) goto continue_b38;
                                if (v30 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v28) goto continue_b38;
                                local_90 = (uint64_t)v26;
                                v31 = sub_145086050(a2, v28, a1);
                                v26 = (void *)local_90;
                                *(uint64_u *)v25 = v31;
                                if (v28 != v31) goto continue_b38;
                                v30 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v30 <= v25) & (v30 + 0x1fffff >= v25)) != 0 || v30 > v25) goto continue_b38;
                            if (v30 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v25) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v26 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b38:
                        v32 = v27 + 1;
                        v25 = v25 + 8;
                        v26 = v26 + 8;
                        v27 = v32;
                    } while (v27 < v1->f0x8_32);
                    continue;
                }
                v33 = v1->f0x18_64;
                v34 = (uint32_t)v33 & 7;
                if (v34 == 3) {
                    v35 = ((uint32_t)v33 >> 3) & 0x1ff;
                    v36 = v1->f0x8_32 * (uint64_t)v35;
                    if (v36 == 0) continue;
                    v37 = (v33 >> 12) & 0x7ffffffffffff;
                    if (v37 == 0 || v35 == 0) continue;
                    v38 = (uint64_t)v1 + (v36 << 3) + 40;
                    v39 = (uint64_t)v1 + 40;
                    v40 = v35 << 3;
                    local_98 = v37;
                    local_68 = v35;
                    local_70 = v38;
                    local_80 = v40;
                    v41 = v39;
                    v42 = v35;
                    do {
                        local_78 = v41;
                        local_90 = v41;
                        v43 = v37;
                        v44 = v39;
                        v45 = 1;
                        for (;;) {
                            if (((uint8_t)v43 & 1) == 0) goto continue_b14;
                            v46 = *(ptr_u *)v44;
                            if (v46 == NULL || a2->f0x50_64 <= (uint64_t)v46 || a2->f0x48_64 > (uint64_t)v46) goto continue_b14;
                            v47 = v46->f0x0_64;
                            if (((uint8_t)v47 & 1) != 0) {
                                *(uint64_u *)v44 = v47 & 0xfffffffffffffff8;
                            } else {
                                v48 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v47 & 2) == 0) {
                                    if (v48 > (uint64_t)v46 || v48 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v46) goto continue_b14;
                                    local_88 = (uint64_t)v46;
                                    v49 = sub_145086050(a2, v46, a1);
                                    v40 = local_80;
                                    v38 = local_70;
                                    v42 = local_68;
                                    v37 = local_98;
                                    *(uint64_u *)v44 = v49;
                                    if (local_88 != v49) goto continue_b14;
                                    v48 = *(uint64_u *)&g_14abce178;
                                }
                                if (((v48 <= v44) & (v48 + 0x1fffff >= v44)) == 0 && v48 <= v44 && v48 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v44) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((local_90 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b14:
                            local_90 = local_90 + 8;
                            if (((v43 > 1) & (v45 < v42)) != 0) {
                                v43 = v43 >> 1;
                                v44 = v44 + 8;
                                v45 = v45 + 1;
                            } else {
                                break;
                            }
                        }
                        v39 = v39 + v40;
                        v41 = local_78 + v40;
                    } while (v39 != v38);
                    continue;
                }
                if (v34 == 2) {
                    v50 = ((v33 >> 3) & 0xfffffffffffffff) * v1->f0x8_32;
                    if (v50 == 0) continue;
                    v51 = (uint64_t)v1 + 40;
                    v52 = v50 << 3;
                    v53 = (void *)v51;
                    do {
                        v54 = *(uint64_u *)v51;
                        if (v54 == 0 || a2->f0x50_64 <= v54 || a2->f0x48_64 > v54) goto continue_b87;
                        v55 = *(uint64_u *)v54;
                        if (((uint8_t)v55 & 1) != 0) {
                            *(uint64_u *)v51 = v55 & 0xfffffffffffffff8;
                        } else {
                            v56 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v55 & 2) == 0) {
                                if (v56 > v54) goto continue_b87;
                                if (v56 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v54) goto continue_b87;
                                v57 = sub_145086050(a2, v54, a1);
                                *(uint64_u *)v51 = v57;
                                if (v54 != v57) goto continue_b87;
                                v56 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v56 <= v51) & (v56 + 0x1fffff >= v51)) != 0 || v56 > v51) goto continue_b87;
                            if (v56 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v51) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v53 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b87:
                        v51 = v51 + 8;
                        v52 = v52 - 8;
                        v53 = v53 + 8;
                    } while (v52 != 0);
                    continue;
                }
                if (v34 != 4) continue;
                v58 = ((uint32_t)v33 >> 3) & 0x1fff;
                v59 = ((uint32_t)v33 >> 16) & 0x3ff;
                v60 = (v33 >> 26) & 0x3ff;
                local_78 = sub_1406e0920(v33);
                v61 = v1->f0x8_32;
                local_80 = v58;
                local_60 = v59;
                local_90 = v60;
                v62 = v61 * v58;
                if (((v59 > v60) | (v62 == 0)) != 0) continue;
                local_90 = local_90 + 1;
                v63 = (void *)v1 + 40;
                local_58 = (uint64_t)v1 + (v62 << 3) + 40;
                v64 = local_60;
                local_70 = (uint64_t)v63;
                local_88 = (uint32_t)(v64 << 3);
                local_80 = (uint32_t)local_80 << 3;
                do {
                    v65 = local_60;
                    v66 = v63;
                    v67 = local_70;
                    do {
                        if (!((*(uint64_u *)(local_78 + (v65 >> 6 << 3)) >> (v65 & 0x3f)) & 1)) goto continue_b149;
                        v68 = *(ptr_u *)(v66 + local_88);
                        if (v68 == NULL || a2->f0x50_64 <= (uint64_t)v68 || a2->f0x48_64 > (uint64_t)v68) goto continue_b149;
                        v69 = v68->f0x0_64;
                        local_98 = local_88 + (uint64_t)v66;
                        if (((uint8_t)v69 & 1) != 0) {
                            *(uint64_u *)local_98 = v69 & 0xfffffffffffffff8;
                        } else {
                            v70 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v69 & 2) == 0) {
                                if (v70 > (uint64_t)v68 || v70 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v68) goto continue_b149;
                                local_68 = (uint64_t)v68;
                                v71 = sub_145086050(a2, v68, a1);
                                *(uint64_u *)local_98 = v71;
                                if (local_68 != v71) goto continue_b149;
                                v70 = *(uint64_u *)&g_14abce178;
                            }
                            v72 = local_98;
                            if (((v70 <= v72) & (v70 + 0x1fffff >= v72)) == 0 && v70 <= local_98 && v70 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > local_98) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((local_88 + v67 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b149:
                        v65 = v65 + 1;
                        v66 = v66 + 8;
                        v67 = v67 + 8;
                    } while (local_90 != v65);
                    v73 = local_80;
                    local_70 = local_70 + v73;
                    v63 = v63 + v73;
                } while ((uint64_t)v63 != local_58);
                continue;
            }
            v74 = 3;
        } else {
            v74 = 1;
        }
        v75 = (uint64_t)v1 + (v74 << 3);
        v76 = (v2 >> 12) & 0x7ffffffffffff;
        v77 = (void *)v75;
        for (;;) {
            if (((uint8_t)v76 & 1) == 0) goto continue_b53;
            v78 = *(ptr_u *)v75;
            if (v78 == NULL || a2->f0x50_64 <= (uint64_t)v78 || a2->f0x48_64 > (uint64_t)v78) goto continue_b53;
            v79 = v78->f0x0_64;
            if (((uint8_t)v79 & 1) != 0) {
                *(uint64_u *)v75 = v79 & 0xfffffffffffffff8;
            } else {
                v80 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v79 & 2) == 0) {
                    if (v80 > (uint64_t)v78 || v80 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v78) goto continue_b53;
                    v81 = (struct s_145085460_34 *)sub_145086050(a2, v78, a1);
                    *(ptr_u *)v75 = v81;
                    if (v78 != v81) goto continue_b53;
                    v80 = *(uint64_u *)&g_14abce178;
                    if (((v80 <= v75) & (v80 + 0x1fffff >= v75)) != 0) goto continue_b53;
                } else if (v80 <= v75) {
                    if (v80 + 0x1fffff >= v75) goto continue_b53;
                }
                if (v80 <= v75 && v80 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v75) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v77 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b53:
            if (v76 < 2) {
                break;
            } else {
                v76 = v76 >> 1;
                v75 = v75 + 8;
                v77 = v77 + 8;
            }
        }
    continue_b26:;
    } while (a1->f0x8_64 != 0);
    return 1;
}
