#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cdb00.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e5380.h"

void sub_1409cdb00(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v13, *v16, *v20, *v23, *v24, *v25, *v30, *v32, *v34, *v35, *v37, *v39, *v41,
        *v42, *v43, *v44, *v47, *v48, *v50, *v52, *v54, *v55, *v57, *v63, *v67, *v69, *v70, *v73;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v12, v19, v26, v31, v33, v45, v46, v58, v59, v71, v72, v74;
    struct s_1409cdb00_32 *v14, *v15, *v56;
    uint32_t v17, v18, v21, v22, v28, v29, v36, v38, v49, v51, v60, v61, v62, v65, v66;
    struct s_1409cdb00_33 *v27;
    bool v40, v53, v64;
    struct s_140c4eb90_1 *v68;
    uint32_t local_90;
    uint8_t local_88[48];

    v1 = a3 - 24;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[40] = a1;
    *(ptr_u *)&local_88[16] = a2;
    v2 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    v3 = a2 + v2;
    v4 = (uint64_t)v1 - (uint64_t)a2;
    if ((int64_t)v4 < 961) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = (v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
        v8 = v7 >> 3;
        v9 = (v7 & 0xfffffffffffffff8) * 3;
        v10 = v8 << 1;
        v5 = (void *)(*(uint64_u *)&local_88[16] + v9);
        sub_1456e5380(*(uint64_u *)&local_88[16], v5, a2 + v8 * 48);
        v11 = -v8;
        a3 = *(ptr_u *)&local_88[24];
        v12 = (v11 << 3) + (v11 << 4);
        sub_1456e5380(v3 + v12, v3, v3 + v9);
        v6 = v1 + v12;
        sub_1456e5380(v1 + (((-v10 << 1) - v10) << 3), v6, v1);
        a2 = *(ptr_u *)&local_88[16];
    }
    sub_1456e5380(v5, v3, v6);
    while ((uint64_t)v3 > (uint64_t)a2) {
        v13 = v3 - 24;
        if (*(uint32_u *)v3 != *(uint32_u *)v13) break;
        v3 = v13;
    }
    v14 = a2 + v2 + 24;
    while ((uint64_t)v14 < (uint64_t)a3) {
        if (*(uint32_u *)v3 != v14->f0x0_32) break;
        v14 = (void *)v14 + 24;
    }
    v15 = v14;
    v16 = v3;
    for (;;) {
        if ((uint64_t)v14 < (uint64_t)a3) {
            v17 = *(uint32_u *)v3;
            v18 = v14->f0x0_32;
            if (v17 >= v18) {
                if (v17 > v18) goto L_1409cdc50;
                if (v14 != v15) {
                    local_90 = v15->f0x0_32;
                    *(uint128_u *)local_88 = 0;
                    sub_140c4eb90(local_88, (void *)v15 + 8);
                    v15->f0x0_32 = v14->f0x0_32;
                    sub_141b774b0((void *)v15 + 8, (void *)v14 + 8);
                    v14->f0x0_32 = local_90;
                    sub_141b774b0((void *)v14 + 8, local_88);
                    *(uint32_u *)&local_88[4] = 0;
                    v19 = *(uint64_u *)&local_88[8];
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                }
                a3 = *(ptr_u *)&local_88[24];
                v15 = (void *)v15 + 24;
                a2 = *(ptr_u *)&local_88[16];
            }
            v14 = (void *)v14 + 24;
            continue;
        }
    L_1409cdc50:
        if ((uint64_t)v16 > (uint64_t)a2) {
            do {
                v20 = v16 - 24;
                v21 = *(uint32_u *)v20;
                v22 = *(uint32_u *)v3;
                if (v21 >= v22) {
                    if (v21 > v22) goto L_b23;
                    v23 = v3 - 24;
                    if (v16 != v3) {
                        v24 = v3 - 16;
                        local_90 = *(uint32_u *)v23;
                        *(uint128_u *)local_88 = 0;
                        sub_140c4eb90(local_88, v24);
                        v25 = v16 - 16;
                        *(uint32_u *)v23 = *(uint32_u *)v20;
                        sub_141b774b0(v24, v25);
                        *(uint32_u *)v20 = local_90;
                        sub_141b774b0(v25, local_88);
                        *(uint32_u *)&local_88[4] = 0;
                        v26 = *(uint64_u *)&local_88[8];
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                    }
                    v3 = v23;
                    a2 = *(ptr_u *)&local_88[16];
                    a3 = *(ptr_u *)&local_88[24];
                }
                v16 = v20;
            } while ((uint64_t)v16 > (uint64_t)a2);
            v16 = v20;
        }
    L_b23:
        if (v14 == a3 && v16 == a2) {
            v27 = *(ptr_u *)&local_88[40];
            v27->f0x0_64 = (uint64_t)v3;
            v27->f0x8_64 = (uint64_t)v15;
            return;
        }
        if (v16 == a2) {
            v28 = *(uint32_u *)v3;
            if (v15 == v14) {
                v29 = v28;
            } else {
                v30 = v3 + 8;
                local_90 = v28;
                *(uint128_u *)local_88 = 0;
                sub_140c4eb90(local_88, v30);
                *(uint32_u *)v3 = v15->f0x0_32;
                sub_141b774b0(v30, (void *)v15 + 8);
                v15->f0x0_32 = local_90;
                sub_141b774b0((void *)v15 + 8, local_88);
                *(uint32_u *)&local_88[4] = 0;
                v31 = *(uint64_u *)&local_88[8];
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                v29 = *(uint32_u *)v3;
            }
            v32 = v3 + 8;
            local_90 = v29;
            *(uint128_u *)local_88 = 0;
            sub_140c4eb90(local_88, v32);
            *(uint32_u *)v3 = v14->f0x0_32;
            sub_141b774b0(v32, (void *)v14 + 8);
            v14->f0x0_32 = local_90;
            sub_141b774b0((void *)v14 + 8, local_88);
            *(uint32_u *)&local_88[4] = 0;
            v33 = *(uint64_u *)&local_88[8];
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v16 = *(ptr_u *)&local_88[16];
            v14 = (void *)v14 + 24;
            v3 = v3 + 24;
            v15 = (void *)v15 + 24;
            a2 = v16;
        } else {
            v34 = v16 - 24;
            *(ptr_u *)&local_88[32] = v34;
            if (v14 == a3) {
                if (v16 != v3) {
                    local_90 = *(uint32_u *)v34;
                    *(uint128_u *)local_88 = 0;
                    v35 = v16 - 12;
                    v36 = *(uint32_u *)v35;
                    v37 = v16 - 16;
                    v38 = *(uint32_u *)v37;
                    if (((v38 != 0) | (v36 == 0)) != 1) {
                        v39 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
                        *(ptr_u *)&local_88[8] = v39;
                        v40 = v39 == NULL;
                        if (v40) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_88 = v36;
                        memcpy(v39, *(uint64_u *)(v16 - 8), (uint64_t)*(uint32_u *)v35 << 2);
                        *(uint64_u *)local_88 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = 0;
                        if (!v40) {
                            sub_144d9c130(v39);
                        }
                    } else {
                        *(uint32_u *)local_88 = v38;
                        *(uint32_u *)&local_88[4] = v36;
                        *(uint32_u *)v35 = 0;
                    }
                    v41 = v3 - 16;
                    *(uint64_u *)&local_88[8] = 0;
                    v42 = v16 - 8;
                    *(uint64_u *)&local_88[8] = *(uint64_u *)v42;
                    *(uint64_u *)v42 = 0;
                    *(uint32_u *)v37 = 0;
                    v43 = v3 - 24;
                    *(uint32_u *)v34 = *(uint32_u *)v43;
                    *(uint128_u *)v37 = 0;
                    sub_140c4eb90(v37, v41);
                    *(uint32_u *)v43 = local_90;
                    *(uint32_u *)(v3 - 12) = 0;
                    v44 = v3 - 8;
                    v45 = *(uint64_u *)v44;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    *(uint64_u *)v44 = 0;
                    *(uint32_u *)v41 = 0;
                    sub_140c4eb90(v41, local_88);
                    v46 = *(uint64_u *)&local_88[8];
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                }
                v47 = v3 - 24;
                local_90 = *(uint32_u *)v47;
                *(uint128_u *)local_88 = 0;
                v48 = v3 - 12;
                v49 = *(uint32_u *)v48;
                v50 = v3 - 16;
                v51 = *(uint32_u *)v50;
                if (((v51 != 0) | (v49 == 0)) != 1) {
                    v52 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                    *(ptr_u *)&local_88[8] = v52;
                    v53 = v52 == NULL;
                    if (v53) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_88 = v49;
                    memcpy(v52, *(uint64_u *)(v3 - 8), (uint64_t)*(uint32_u *)v48 << 2);
                    *(uint64_u *)local_88 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = 0;
                    if (!v53) {
                        sub_144d9c130(v52);
                    }
                } else {
                    *(uint32_u *)local_88 = v51;
                    *(uint32_u *)&local_88[4] = v49;
                    *(uint32_u *)v48 = 0;
                }
                v54 = (void *)v15 - 16;
                *(uint64_u *)&local_88[8] = 0;
                v55 = v3 - 8;
                *(uint64_u *)&local_88[8] = *(uint64_u *)v55;
                *(uint64_u *)v55 = 0;
                *(uint32_u *)v50 = 0;
                v56 = (void *)v15 - 24;
                *(uint32_u *)v47 = v56->f0x0_32;
                if (v15 != v3) {
                    *(uint128_u *)v50 = 0;
                    sub_140c4eb90(v50, v54);
                }
                v56->f0x0_32 = local_90;
                *(uint32_u *)((void *)v15 - 12) = 0;
                v57 = (void *)v15 - 8;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint64_u *)v57 = 0;
                *(uint32_u *)v54 = 0;
                sub_140c4eb90(v54, local_88);
                v59 = *(uint64_u *)&local_88[8];
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                v3 = v47;
                v15 = v56;
                v16 = *(ptr_u *)&local_88[32];
            } else {
                v60 = v14->f0xc_32;
                v61 = v14->f0x8_32;
                v62 = v14->f0x0_32;
                if (((v61 != 0) | (v60 == 0)) != 1) {
                    v63 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
                    v64 = v63 == NULL;
                    if (v64) {
                        __trap("bp");
                    }
                    memcpy(v63, v14->f0x10_64, (uint64_t)v14->f0xc_32 << 2);
                    v65 = v14->f0x8_32;
                    v66 = v14->f0xc_32;
                    v14->f0x8_64 = 0;
                    if (!v64) {
                        sub_144d9c130(v63);
                    }
                } else {
                    v14->f0xc_32 = 0;
                    v66 = v60;
                    v65 = v61;
                }
                v67 = (void *)v14->f0x10_64;
                v14->f0x10_64 = 0;
                v14->f0x8_32 = 0;
                v68 = v16 - 16;
                v14->f0x0_32 = *(uint32_u *)v34;
                if ((void *)v68 != &v14->f0x8_32) {
                    *(uint128_u *)&v14->f0x8_32 = 0;
                    sub_140c4eb90((void *)v14 + 8, v68);
                }
                *(uint32_u *)v34 = v62;
                v69 = v16 - 12;
                *(uint32_u *)v69 = 0;
                v70 = v16 - 8;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                if (((v65 != 0) | (v66 == 0)) != 1) {
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)v68 = 0;
                    v72 = (uint64_t)v66 << 2;
                    v73 = (void *)sub_144d9c140(4, v72);
                    *(ptr_u *)v70 = v73;
                    if (v73 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v68 = v66;
                    memcpy(v73, v67, v72);
                    v74 = *(uint64_u *)v70;
                    a3 = *(ptr_u *)&local_88[24];
                    *(uint32_u *)v68 = 0;
                    *(uint32_u *)v69 = v66;
                    if (v74 != 0) {
                        sub_144d9c130(v74);
                    }
                } else {
                    a3 = *(ptr_u *)&local_88[24];
                    *(uint32_u *)v68 = v65;
                    *(uint32_u *)v69 = v66;
                }
                *(ptr_u *)v70 = v67;
                v14 = (void *)v14 + 24;
                v16 = *(ptr_u *)&local_88[32];
                a2 = *(ptr_u *)&local_88[16];
            }
        }
    }
}
