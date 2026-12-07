#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e386b0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37af0.h"
#include "americas/src/sub_story/game/renderer/renderer_142057bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a7da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e386b0(struct s_141e386b0_0 *a1, struct s_141e386b0_1 *a2)
{
    uint16_t v1, v6, v37, v38, v39, v43, v49, v54, v57, v68;
    struct s_141e386b0_1 *v2;
    uint32_t v3, v10, v18;
    void *v4, *v9, *v17, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v34, *v35, *v36, *v44, *v47,
        *v53, *v58, *v61;
    uint64_t v5, v7, v8, v13, v14, v16, v20, v22, v23, v24, v31, v41, v45, v46, v48, v50, v52, v56, v59,
        v60, v62, v63;
    struct s_141e386b0_32 *v11, *v12, *v15, *v21, *v69;
    struct s_141e386b0_33 *v19;
    struct s_141e386b0_34 *v40, *v42, *v51;
    struct s_141e386b0_35 *v55, *v64;
    int32_t v65, v67;
    bool v66;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x10_16;
    local_78 = (uint64_t)a1;
    local_68 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            local_70 = (uint64_t)v2;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = v5 * 5;
            v8 = v5 * 40;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            v11 = (struct s_141e386b0_32 *)a1->f0x8_64;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v11;
                v13 = 0;
                while (v12->f0x0_32 != v10) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = (void *)v12 + 40;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = v11;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + v16 * 40;
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v10 ? v16 : ~v16 + v14;
                    v15 = (struct s_141e386b0_32 *)(v18 < v10 ? (uint64_t)v17 + 40 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v11 + (uint64_t)v6 * 40 || v15->f0x0_32 != v10) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v11) / 40;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v11 + (uint64_t)(uint32_t)v13 * 40 + 8;
                goto L_b28;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v20 = v6;
                v21 = v11;
            } else {
                v22 = (uint64_t)v6 << 3;
                local_80 = v7;
                v21 = (struct s_141e386b0_32 *)sub_144d9c140(8, (v22 + 128) * 5);
                if (v6 != 0) {
                    v23 = v22 + ((uint64_t)v6 << 5);
                    v24 = 0;
                    do {
                        v25 = (void *)v21 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v11 + v24;
                            *(uint32_u *)v25 = *(uint32_u *)v26;
                            *(uint64_u *)(v25 + 8) = *(uint64_u *)(v26 + 8);
                            v27 = v26 + 16;
                            *(uint8_t *)(v25 + 16) = *(uint8_t *)v27;
                            v28 = v26 + 24;
                            *(uint64_u *)(v25 + 24) = *(uint64_u *)v28;
                            v29 = v26 + 32;
                            *(uint32_u *)(v25 + 32) = *(uint32_u *)v29;
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)v29 = 0;
                            *(uint8_t *)v27 = 1;
                        }
                        v24 = v24 + 40;
                    } while (v23 != v24);
                }
                v30 = (void *)v21 + (uint64_t)v6 * 40;
                v31 = 0;
                do {
                    v32 = v30 + v31;
                    if (v32 != NULL) {
                        *(uint32_u *)v32 = 0;
                        *(uint64_u *)(v32 + 8) = 0;
                        *(uint64_u *)(v32 + 24) = 0;
                        *(uint32_u *)(v32 + 32) = 0;
                        *(uint8_t *)(v32 + 16) = 1;
                    }
                    v31 = v31 + 40;
                } while (v31 != 640);
                sub_141e37af0(v11, a1->f0x12_16);
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
            }
            a1->f0x10_16 = v20 + 1;
            v33 = (void *)v21 + (uint64_t)(uint16_t)v20 * 40;
            *(uint32_u *)v33 = *(uint32_u *)v9;
            v4 = (void *)v2->f0x8_64;
            v19 = v33 + 8;
        L_b28:
            v34 = v4 + v8;
            v35 = v34 + 8;
            v19->f0x0_64 = *(uint64_u *)v35;
            v19->f0x8_8 = *(uint8_t *)(v34 + 16);
            if (v19 == v35) goto continue_b68;
            v36 = v34 + 32;
            v37 = *(uint16_u *)v36;
            if (v19->f0x18_16 == v37) {
                v38 = v37;
            } else {
                v39 = v19->f0x1a_16;
                if (v39 != 0) {
                    v40 = (struct s_141e386b0_34 *)v19->f0x10_64;
                    local_80 = (uint64_t)v35;
                    v41 = ((uint32_t)((uint64_t)v39 * 3) << 4) + (uint64_t)v40;
                    local_60 = (uint64_t)v40;
                    v42 = v40;
                    do {
                        v43 = v42->f0x1a_16;
                        if (v43 == 0) goto continue_b40;
                        v44 = (void *)v42->f0x10_64;
                        v45 = (uint32_t)v43 << 5;
                        v46 = 0;
                        do {
                            v47 = v44 + v46;
                            if (*(uint16_u *)(v47 + 26) == 0) goto continue_b37;
                            v48 = *(uint64_u *)(v47 + 16);
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                        continue_b37:
                            v46 = v46 + 32;
                        } while (v45 != v46);
                        if (v44 != NULL) {
                            sub_144d9c130(v44);
                        }
                    continue_b40:
                        v42 = (void *)v42 + 48;
                    } while ((uint64_t)v42 != v41);
                    if (v40 != NULL) {
                        sub_144d9c130(v40);
                    }
                }
                v38 = *(uint16_u *)v36;
            }
            v49 = v19->f0x18_16;
            if (v49 != v38) {
                v19->f0x18_16 = v38;
                v19->f0x1a_16 = v38;
                if (v38 == 0) {
                    v19->f0x10_64 = 0;
                    goto continue_b68;
                }
                v50 = (uint64_t)((uint32_t)v38 << 4) * 3;
                v51 = (struct s_141e386b0_34 *)sub_144d9c140(8, v50);
                v52 = 0;
                do {
                    v53 = (void *)v51 + v52;
                    if (v53 != NULL) {
                        *(uint32_u *)v53 = 0;
                        *(uint64_u *)(v53 + 32) = 0;
                        *(uint128_u *)(v53 + 8) = 0;
                        *(uint32_u *)(v53 + 24) = 0;
                    }
                    v52 = v52 + 48;
                } while (v50 != v52);
                v19->f0x10_64 = (uint64_t)v51;
                v54 = v19->f0x18_16;
            } else {
                v54 = v49;
                v51 = (struct s_141e386b0_34 *)v19->f0x10_64;
            }
            if (v54 == 0) goto continue_b68;
            v55 = *(ptr_u *)(v34 + 24);
            v56 = ((uint32_t)((uint64_t)v54 * 3) << 4) + (uint64_t)v55;
            do {
                v51->f0x0_32 = v55->f0x0_32;
                v51->f0x8_64 = v55->f0x8_64;
                if ((void *)v51 == v55) goto continue_b58;
                if (v51->f0x18_16 != v55->f0x18_16) {
                    v57 = v51->f0x1a_16;
                    if (v57 != 0) {
                        v58 = (void *)v51->f0x10_64;
                        v59 = (uint32_t)v57 << 5;
                        local_80 = (uint64_t)&v51->f0x10_64;
                        v60 = 0;
                        do {
                            v61 = v58 + v60;
                            if (*(uint16_u *)(v61 + 26) == 0) goto continue_b64;
                            v62 = *(uint64_u *)(v61 + 16);
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                        continue_b64:
                            v60 = v60 + 32;
                        } while (v59 != v60);
                        if (v58 != NULL) {
                            sub_144d9c130(v58);
                        }
                    }
                }
                sub_142057bb0((void *)v51 + 16, (void *)v55 + 16);
            continue_b58:
                v63 = v55->f0x20_64;
                v64 = (void *)v55 + 48;
                v51->f0x26_64 = v55->f0x26_64;
                v51->f0x20_64 = v63;
                v55 = v64;
                v51 = (void *)v51 + 48;
            } while ((uint64_t)v55 != v56);
        continue_b68:
            v65 = v3 + 1;
            v66 = v65 >= v2->f0x10_16;
            v67 = v66 ? 0 : v65;
            v2 = v66 ? NULL : v2;
            v3 = v67;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v68 = a1->f0x10_16;
        if (v68 != 0) {
            v69 = (struct s_141e386b0_32 *)a1->f0x8_64;
            sub_1437a7da0(v69, (void *)v69 + (uint64_t)v68 * 40, v68);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
