#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168d610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_1414228e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141422bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141422d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f890.h"
#include "americas/src/sub_story/game/frontend/frontend_142041d00.h"
#include "americas/src/sub_story/game/frontend/frontend_142041f30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_14168d610(struct s_14168d610_0 *a1)
{
    struct s_14168d610_3 *r9;
    uint32_t v1, v6, v8, v9, v10, v12, v17, v19, v20, v21, v32, v37, v39, v40, v41, v43, v48, v50, v51,
        v52, v59, v64, v66, v67, v68, v70, v75, v77, v78, v79;
    void *v2, *v5, *v11, *v13, *v16, *v22, *v24, *v27, *v29, *v33, *v36, *v42, *v44, *v47, *v53, *v54,
        *v56, *v58, *v60, *v63, *v69, *v71, *v74, *v80, *v81, *v83, *v85;
    uint64_t v3, v4, v14, v15, v25, v26, v30, v31, v34, v35, v45, v46, v61, v62, v72, v73;
    struct s_14168d610_32 *v7;
    struct s_14168d610_33 *v18;
    struct s_1414228e0_0 *v23, *v28;
    struct s_14168d610_34 *v38;
    struct s_14168d610_3 *v49;
    struct s_140c86e60_0 *v55, *v57;
    struct s_14168d610_35 *v65;
    struct s_14168d610_36 *v76;
    struct s_1436d18c0_0 *v82, *v84;

    v1 = a1->f0x6e04_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x6e08_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b13;
            v7 = *(ptr_u *)&g_14a9b3f48;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff) goto continue_b13;
            v10 = v7->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b13;
            v11 = (void *)v7->f0x0_64;
            if (v11 != NULL) {
                sub_14168da50(v11 + v8 * v7->f0x8_32, *(uint32_u *)(v5 + 4), *(uint8_t *)(v5 + 8));
                r9 = (struct s_14168d610_3 *)__clobbered_r9;
            }
        continue_b13:
            v4 = v4 + 12;
        } while (v3 != v4);
        a1->f0x6e04_32 = 0;
    }
    v12 = a1->f0x6f94_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x6f98_64;
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        v15 = 0;
        do {
            v16 = v13 + v15;
            v17 = *(uint32_u *)v16;
            if (v17 != 0x1ffff) {
                v18 = *(ptr_u *)&g_14a9b3f48;
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((v17 ^ v20) <= 0x1ffff) {
                    v21 = v18->f0x30_32;
                    if ((v20 & v21) == v21) {
                        v22 = (void *)v18->f0x0_64;
                        if (v22 != NULL) {
                            v23 = v22 + v19 * v18->f0x8_32;
                            v24 = *(ptr_u *)(v16 + 8);
                            v25 = *(uint32_u *)(v16 + 16);
                            v26 = ((uint64_t)r9 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 20);
                            sub_14168daa0(v23, v24, v25, v26);
                            goto continue_b22;
                        }
                    }
                }
            }
            v27 = *(ptr_u *)(v16 + 8);
            if (v27 == NULL) {
                v28 = NULL;
                v29 = NULL;
                v30 = *(uint32_u *)(v16 + 16);
                v31 = ((uint64_t)r9 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 20);
                sub_14168daa0(v28, v29, v30, v31);
            } else {
                VCALL(v27, 3)(v27, 1);
            }
        continue_b22:
            v15 = v15 + 24;
            r9 = (struct s_14168d610_3 *)__clobbered_r9;
        } while (v14 != v15);
        a1->f0x6f94_32 = 0;
    }
    v32 = a1->f0x72a4_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x72a8_64;
        v34 = ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3);
        v35 = 0;
        do {
            v36 = v33 + v35;
            v37 = *(uint32_u *)v36;
            if (v37 == 0x1ffff) goto continue_b30;
            v38 = *(ptr_u *)&g_149aa4180;
            v39 = v37 & 0x1ffff;
            v40 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2));
            if ((v37 ^ v40) > 0x1ffff) goto continue_b30;
            v41 = v38->f0x30_32;
            if ((v40 & v41) != v41) goto continue_b30;
            v42 = (void *)v38->f0x0_64;
            if (v42 != NULL) {
                sub_14168db10(v42 + v39 * v38->f0x8_32, *(uint32_u *)(v36 + 4), *(uint8_t *)(v36 + 8));
            }
        continue_b30:
            v35 = v35 + 12;
        } while (v34 != v35);
        a1->f0x72a4_32 = 0;
    }
    v43 = a1->f0x7434_32;
    if (v43 != 0) {
        v44 = (void *)a1->f0x7438_64;
        v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4);
        v46 = 0;
        do {
            v47 = v44 + v46;
            v48 = *(uint32_u *)v47;
            if (v48 != 0x1ffff) {
                v49 = *(ptr_u *)&g_149aa4180;
                v50 = v48 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((v48 ^ v51) <= 0x1ffff && (v52 = v49->f0x30_32, (v51 & v52) == v52)) {
                    v53 = (void *)v49->f0x0_64;
                    v54 = *(ptr_u *)(v47 + 8);
                    if (v53 == NULL) {
                        if (v54 != NULL) {
                            VCALL(v54, 3)(v54, 1);
                            goto continue_b39;
                        }
                        v54 = NULL;
                    }
                    v55 = v53 + v50 * v49->f0x8_32;
                    sub_14168db50(v55, v54, *(uint32_u *)(v47 + 16), *(uint8_t *)(v47 + 20));
                    goto continue_b39;
                }
            }
            v56 = *(ptr_u *)(v47 + 8);
            if (v56 == NULL) {
                v57 = NULL;
                v58 = NULL;
                sub_14168db50(v57, v58, *(uint32_u *)(v47 + 16), *(uint8_t *)(v47 + 20));
            } else {
                VCALL(v56, 3)(v56, 1);
            }
        continue_b39:
            v46 = v46 + 24;
        } while (v45 != v46);
        a1->f0x7434_32 = 0;
    }
    v59 = a1->f0x7744_32;
    if (v59 != 0) {
        v60 = (void *)a1->f0x7748_64;
        v61 = ((uint64_t)v59 << 2) + ((uint64_t)v59 << 3);
        v62 = 0;
        do {
            v63 = v60 + v62;
            v64 = *(uint32_u *)v63;
            if (v64 == 0x1ffff) goto continue_b47;
            v65 = *(ptr_u *)&g_149aa4180;
            v66 = v64 & 0x1ffff;
            v67 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
            if ((v64 ^ v67) > 0x1ffff) goto continue_b47;
            v68 = v65->f0x30_32;
            if ((v67 & v68) != v68) goto continue_b47;
            v69 = (void *)v65->f0x0_64;
            if (v69 != NULL) {
                sub_14168daf0(v69 + v66 * v65->f0x8_32, *(uint32_u *)(v63 + 4), *(uint8_t *)(v63 + 8));
            }
        continue_b47:
            v62 = v62 + 12;
        } while (v61 != v62);
        a1->f0x7744_32 = 0;
    }
    v70 = a1->f0x78d4_32;
    if (v70 == 0) {
        return;
    }
    v71 = (void *)a1->f0x78d8_64;
    v72 = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4);
    v73 = 0;
    do {
        v74 = v71 + v73;
        v75 = *(uint32_u *)v74;
        if (v75 != 0x1ffff) {
            v76 = *(ptr_u *)&g_149aa4180;
            v77 = v75 & 0x1ffff;
            v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
            if ((v75 ^ v78) <= 0x1ffff && (v79 = v76->f0x30_32, (v78 & v79) == v79)) {
                v80 = (void *)v76->f0x0_64;
                v81 = *(ptr_u *)(v74 + 8);
                if (v80 == NULL) {
                    if (v81 != NULL) {
                        VCALL(v81, 3)(v81, 1);
                        goto continue_b53;
                    }
                    v81 = NULL;
                }
                v82 = v80 + v77 * v76->f0x8_32;
                sub_1436d6520(v82, v81, *(uint32_u *)(v74 + 16), *(uint8_t *)(v74 + 20));
                goto continue_b53;
            }
        }
        v83 = *(ptr_u *)(v74 + 8);
        if (v83 == NULL) {
            v84 = NULL;
            v85 = NULL;
            sub_1436d6520(v84, v85, *(uint32_u *)(v74 + 16), *(uint8_t *)(v74 + 20));
        } else {
            VCALL(v83, 3)(v83, 1);
        }
    continue_b53:
        v73 = v73 + 24;
    } while (v72 != v73);
    a1->f0x78d4_32 = 0;
    return;
}

void sub_14168da50(struct s_1414228e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v1 = sub_1436cdef0(a1, a2);
    } else {
        v1 = sub_1436cdff0(a1, a2);
    }
    if ((uint8_t)v1 != 0) {
        sub_141422d60(a1, 0);
        sub_141422bf0(a1);
        sub_1414228e0(a1); return;
    }
    return;
}

void sub_14168daa0(struct s_1414228e0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a4 == 0) {
        v1 = sub_142041d00(a1, a2);
    } else {
        v1 = sub_1436ce050(a1, a3);
    }
    if ((uint8_t)v1 != 0) {
        sub_141422d60(a1, 0);
        sub_141422bf0(a1);
        sub_1414228e0(a1); return;
    }
    return;
}

void sub_14168daf0(struct s_1436d1720_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_1436d1830(a1, a2); return;
    }
    sub_1436d1720(a1, a2); return;
}

void sub_14168db10(struct s_140c86e60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v1 = sub_1436d1500(a1, a2);
    } else {
        v1 = sub_1436d1600(a1, a2);
    }
    if ((uint8_t)v1 != 0) {
        sub_14203f890(a1, 0);
        sub_140c86e60(a1); return;
    }
    return;
}

void sub_14168db50(struct s_140c86e60_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a4 == 0) {
        v1 = sub_142041f30(a1, a2);
    } else {
        v1 = sub_1436d1660(a1, a3);
    }
    if ((uint8_t)v1 != 0) {
        sub_14203f890(a1, 0);
        sub_140c86e60(a1); return;
    }
    return;
}
