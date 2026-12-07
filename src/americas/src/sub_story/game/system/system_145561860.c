#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145561860.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_142596cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_145561860(struct s_145561860_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v2, v3, v5, v8, v9, v12, v13, v17, v25, v27, v32, v39, v50, v64;
    struct s_145561860_0 *v4, *v48, *v49, *v59, *v60, *v62, *v63, *v71, *v75;
    int64_t v6, v7, v10, v11, v20, v26, v28, v29, v30, v31, v33, v37, v41;
    void *v14, *v21, *v24, *v34, *v42;
    uint32_t v15, v16, v18, v22, v35, v36, v38, v43, v51, v52, v56, v61, v65, v66, v72, v76;
    uint8_t v19, v23, v40, v44, v45, v46, v70;
    bool v47, v53, v54, v55, v57, v58, v67, v68, v69, v73, v74;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_142596cd0(local_50, a1, local_58);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_145561860(v4, local_58, a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_145561860(a1, v3, a3);
                    v2 = local_58;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) {
                    a2 = (void *)local_58;
                    r9 = __clobbered_r9;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)((void *)a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v14 = (void *)a1 + (v11 << 4);
                    v15 = *(uint32_u *)(v14 + 8) & 0xfffffff;
                    v16 = *(uint32_u *)(v14 + 16) & 0xfffffff;
                    if (((v15 > v16) | (v15 == 0xfffffff)) != 0) {
                        v17 = v12 + 1;
                    } else {
                        v17 = v13;
                    }
                    v10 = v16 != 0xfffffff ? v17 : v13;
                    *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)((void *)a1 + (v6 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v18 = (uint32_t)v9 & 0xfffffff;
                for (;;) {
                    v19 = v18 == 0xfffffff;
                    v20 = (v10 - 1) >> 1;
                    v21 = (void *)a1 + (v20 << 3);
                    v22 = *(uint32_u *)v21 & 0xfffffff;
                    v23 = v18 > v22;
                    if (v22 == 0xfffffff || (v19 | v23) == 0) break;
                    *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v21;
                    if (v20 < v7) {
                        v10 = v20;
                        goto continue_b52;
                    }
                    v10 = v20;
                }
            }
        continue_b52:
            *(uint64_u *)((void *)a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v24 = (void *)local_58;
        if ((int64_t)((uint64_t)v24 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v24 = v24 - 8;
            v25 = *(uint64_u *)v24;
            *(uint64_u *)v24 = a1->f0x0_64;
            v26 = (uint64_t)v24 - (uint64_t)a1;
            v27 = v26 >> 3;
            v28 = v27 - 1;
            v29 = v28 >> 1;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    v32 = v31 << 1;
                    v33 = v32 + 2;
                    v34 = (void *)a1 + (v31 << 4);
                    v35 = *(uint32_u *)(v34 + 8) & 0xfffffff;
                    v36 = *(uint32_u *)(v34 + 16) & 0xfffffff;
                    if (((v35 > v36) | (v35 == 0xfffffff)) != 0) {
                        v37 = v32 + 1;
                    } else {
                        v37 = v33;
                    }
                    v30 = v36 != 0xfffffff ? v37 : v33;
                    *(uint64_u *)((void *)a1 + (v31 << 3)) = *(uint64_u *)((void *)a1 + (v30 << 3));
                    v31 = v30;
                } while (v31 < v29);
            }
            if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                *(uint64_u *)((void *)a1 + (v29 << 3)) = *(uint64_u *)((void *)a1 + (v27 << 3) - 8);
                v30 = v28;
            }
            if (v30 < 1) goto continue_b75;
            v38 = (uint32_t)v25 & 0xfffffff;
            for (;;) {
                v39 = v30 - 1;
                v40 = v38 == 0xfffffff;
                v41 = v39 >> 1;
                v42 = (void *)a1 + (v41 << 3);
                v43 = *(uint32_u *)v42 & 0xfffffff;
                v44 = v38 > v43;
                if (v43 == 0xfffffff || (v40 | v44) == 0) break;
                *(uint64_u *)((void *)a1 + (v30 << 3)) = *(uint64_u *)v42;
                if (v39 <= 1) {
                    v30 = 0;
                    break;
                }
                v30 = v41;
            }
        continue_b75:
            *(uint64_u *)((void *)a1 + (v30 << 3)) = v25;
        } while (v26 > 8);
        return;
    }
L_b1:
    v45 = (void *)&a1->f0x8_64 != a2;
    v46 = v45;
    v47 = a1 != a2;
    if (a1 == a2 || (void *)&a1->f0x8_64 == a2) {
        if ((v47 & v45) != 1) {
            return;
        }
        v48 = a1;
        v49 = (void *)a1 + 8;
        for (;;) {
            v50 = v48->f0x8_64;
            v51 = a1->f0x0_32 & 0xfffffff;
            v52 = (uint32_t)v50 & 0xfffffff;
            v53 = v51 == 0xfffffff;
            v54 = v51 > v52;
            v55 = v52 == 0xfffffff;
            if (v55 || (v53 | v54) == 0) {
                v56 = *(uint32_u *)((void *)v49 - 8) & 0xfffffff;
                v57 = v56 == 0xfffffff;
                v58 = v56 > v52;
                if (v55 || (v57 | v58) == 0) {
                    v59 = v49;
                    goto continue_b24;
                }
                v60 = v49;
                for (;;) {
                    v59 = (void *)v60 - 8;
                    v60->f0x0_64 = v59->f0x0_64;
                    v61 = *(uint32_u *)((void *)v60 - 16) & 0xfffffff;
                    if (v61 == 0xfffffff) {
                        v60 = v59;
                        continue;
                    }
                    if (v61 <= v52) break;
                    v60 = v59;
                }
            } else {
                sub_14503ae80(a1, v49, (void *)v48 + 16);
                v59 = a1;
            }
        continue_b24:
            v59->f0x0_64 = v50;
            if ((void *)&v49->f0x8_64 != a2) {
                v48 = v49;
                v49 = (void *)v49 + 8;
            } else {
                break;
            }
        }
        return;
    }
    v62 = a1;
    v63 = (void *)a1 + 8;
    for (;;) {
        v64 = v62->f0x8_64;
        v65 = a1->f0x0_32 & 0xfffffff;
        v66 = (uint32_t)v64 & 0xfffffff;
        v67 = v65 == 0xfffffff;
        v68 = v65 > v66;
        v69 = v66 == 0xfffffff;
        if (v69) {
            v70 = 0;
        } else {
            v70 = v67 | v68;
        }
        if (v70 != 0) {
            sub_14503ae80(a1, v63, (void *)v62 + 16);
            v71 = a1;
            v46 = __clobbered_r9;
        } else {
            v72 = *(uint32_u *)((void *)v63 - 8) & 0xfffffff;
            v73 = v72 == 0xfffffff;
            v74 = v72 > v66;
            if (v69) {
                v46 = 0;
            } else {
                v46 = v73 | v74;
            }
            if (v46 == 0) {
                v71 = v63;
                goto continue_b10;
            }
            v75 = v63;
            for (;;) {
                v71 = (void *)v75 - 8;
                v75->f0x0_64 = v71->f0x0_64;
                v76 = *(uint32_u *)((void *)v75 - 16) & 0xfffffff;
                if (v76 == 0xfffffff) {
                    v75 = v71;
                    continue;
                }
                if (v76 <= v66) {
                    v46 = v76;
                    break;
                }
                v75 = v71;
            }
        }
    continue_b10:
        v71->f0x0_64 = v64;
        if ((void *)&v63->f0x8_64 != a2) {
            v62 = v63;
            v63 = (void *)v63 + 8;
        } else {
            break;
        }
    }
    return;
}
