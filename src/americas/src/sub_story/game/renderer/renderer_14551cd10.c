#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141493560.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14551cd10(void *a1, uint8_t a2)
{
    struct s_14551cd10_32 *v1;
    struct s_14551cd10_33 *v2;
    uint32_t v3, v7, v9, v10, v11, v15, v20, v21, v22, v23, v25, v32, v33, v35, v38, v41, v42, v43, v47,
        v51, v52, v53, v54, v55, v56, v59, v60, v63, v65, v66, v67, v70, v73, v74;
    uint64_t v4, v5, v13, v18, v29, v39, v48, v50, v57, v58, v62, v64, v71, v72, v76;
    void *v6, *v8, *v12, *v26, *v28, *v34, *v37, *v68, *v69, *v75;
    struct s_14551cd10_34 *v14;
    int32_t v16, v17, v45, v46;
    uint8_t v19, v27, v36, v49, v77;
    struct s_14551cd10_37 *v24;
    struct s_14551cd10_40 *v30;
    struct s_14551cd10_38 *v31;
    struct s_14551cd10_35 *v40;
    struct s_14551cd10_41 *v44;
    struct s_14551cd10_36 *v61;
    uint8_t local_148[184];

    *(ptr_u *)&local_148[40] = a1;
    *(uint64_u *)&local_148[176] = 20;
    *(uint64_u *)&local_148[88] = 20;
    sub_140004b40(&g_1478b1e78);
    v1 = *(ptr_u *)&g_149e24f58;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1478b1e78);
        return;
    }
    v2 = *(ptr_u *)&g_149e24f60;
    if (v2 == NULL) {
        sub_144d9dab0(&g_1478b1e78);
        return;
    }
    v3 = v1->f0xc_32;
    *(ptr_u *)&local_148[80] = v1;
    *(uint8_t *)&local_148[39] = a2;
    if (v3 == 0) {
        *(uint32_u *)&local_148[48] = 0xffffffff;
        *(uint64_u *)&local_148[64] = 0;
        *(uint64_u *)&local_148[72] = 0;
        v4 = __clobbered_rdx;
    } else {
        v5 = *(uint64_u *)&local_148[40];
        *(uint64_u *)&local_148[64] = 0;
        if (a2 == 0) {
            v6 = (void *)v1->f0x28_64;
            v7 = v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v9 = v1->f0x8_32;
            *(uint32_u *)&local_148[48] = 0xffffffff;
            *(uint64_u *)&local_148[72] = 0;
            *(uint32_u *)&local_148[32] = 0;
            *(uint32_u *)&local_148[60] = 0;
            v10 = 0;
            v4 = __clobbered_rdx;
            do {
                v11 = v10 & 0x1ffff;
                if ((((~*(uint32_u *)(v6 + ((uint64_t)v11 << 2)) & v7) != 0) | (v8 == NULL)) != 0) goto continue_b6;
                v12 = v8 + v11 * v9;
                v13 = sub_1450fb340(*(uint32_u *)(v12 + 16));
                v5 = *(uint64_u *)&local_148[40];
                if (v13 != v5) {
                    v4 = __clobbered_rdx;
                    goto continue_b6;
                }
                v14 = (struct s_14551cd10_34 *)sub_144ff0c50(*(uint32_u *)(v12 + 28));
                if (v14 == NULL) {
                    v15 = *(uint32_u *)&local_148[48];
                    v4 = __clobbered_rdx;
                } else {
                    v16 = v14->f0x8_32;
                    v17 = *(uint32_u *)&local_148[48];
                    if (v16 < v17) {
                        v15 = v17;
                        v4 = __clobbered_rdx;
                    } else {
                        *(ptr_u *)&local_148[48] = v14;
                        v18 = sub_141493560(v10, 0);
                        v14 = *(ptr_u *)&local_148[48];
                        *(uint32_u *)&local_148[32] = v18;
                        v15 = v16;
                        v4 = 0;
                    }
                }
                v19 = v14->f0x7f_8 & 2;
                *(uint32_u *)&local_148[48] = v15;
                if (v19 != 0) {
                    *(uint32_u *)&local_148[60] = (uint32_t)sub_141493560(v10, 0);
                    v4 = 0;
                }
                v5 = *(uint64_u *)&local_148[40];
                v20 = *(uint64_u *)&local_148[72];
                v21 = v20 + 1;
                *(uint32_u *)&local_148[92] = v21;
                *(uint32_u *)(local_148 + ((uint64_t)v20 << 2) + 96) = v10;
                *(uint64_u *)&local_148[72] = v21;
            continue_b6:
                v22 = v10 + 1;
                v10 = v22;
            } while (v3 != v10);
            goto L_b17;
        }
        *(uint32_u *)&local_148[48] = 0xffffffff;
        v23 = 0;
        do {
            v24 = *(ptr_u *)&local_148[80];
            v25 = v23 & 0x1ffff;
            v26 = (void *)v24->f0x0_64;
            v27 = (v26 == NULL) | ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & v24->f0x30_32) != 0);
            if (v27 != 0) {
                v4 = ((uint64_t)v24 & 0xffffffffffffff00) | v27;
                goto continue_b52;
            }
            v28 = v26 + v25 * *(uint32_u *)(*(uint64_u *)&local_148[80] + 8);
            v29 = sub_1450fb340(*(uint32_u *)(v28 + 16));
            if (v29 != *(uint64_u *)&local_148[40]) {
                v4 = __clobbered_rdx;
                goto continue_b52;
            }
            v30 = *(ptr_u *)&g_149e24f58;
            sub_1455060a0(v30, v28);
            if (v30->f0x18_64 == 0) {
                v4 = __clobbered_rdx;
            } else {
                sub_140189080(v30, v28);
                v4 = __clobbered_rdx;
            }
        continue_b52:
            v31 = *(ptr_u *)&local_148[80];
            v32 = v23 + 1;
            *(uint64_u *)&local_148[72] = 0;
            v23 = v32;
        } while (v23 < v31->f0xc_32);
    }
    v5 = *(uint64_u *)&local_148[40];
    *(uint32_u *)&local_148[60] = 0;
    *(uint32_u *)&local_148[32] = 0;
L_b17:
    if (v2->f0xc_32 != 0) {
        *(uint64_u *)&local_148[64] = 0;
        v33 = 0;
        do {
            v34 = (void *)v2->f0x0_64;
            v35 = v33 & 0x1ffff;
            v36 = (v34 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v35 << 2)) & v2->f0x30_32) != 0);
            if (v36 != 0) {
                v4 = (v4 & 0xffffffffffffff00) | v36;
                goto continue_b20;
            }
            v37 = v34 + v35 * v2->f0x8_32;
            v38 = *(uint32_u *)v37;
            v39 = (uint64_t)v38 & 0x1ffff;
            if (v39 == 0x1ffff) {
                v4 = v38;
                goto continue_b20;
            }
            v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
            if (v40 == NULL) {
                v4 = v38;
                goto continue_b20;
            }
            v41 = v38 >> 22;
            v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            if (((v42 >> 17) & 0x3ff) != v41) {
                v4 = v41;
                goto continue_b20;
            }
            v43 = v40->f0x30_32;
            if ((v42 & v43) != v43 || (uint32_t)v39 * v40->f0x8_32 + v40->f0x0_64 != v5) {
                v4 = v43;
                goto continue_b20;
            }
            if (*(uint8_t *)&local_148[39] != 0) {
                v44 = *(ptr_u *)&g_149e24f60;
                sub_1455060a0(v44, v37);
                if (v44->f0x18_64 != 0) {
                    sub_140189080(v44, v37);
                }
                v4 = __clobbered_rdx;
                v5 = *(uint64_u *)&local_148[40];
            } else {
                v45 = *(uint32_u *)(v37 + 4);
                v46 = *(uint32_u *)&local_148[48];
                if (v45 <= v46) {
                    v47 = v46;
                    v4 = v43;
                } else {
                    v4 = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
                    v48 = sub_141493560(v33, 1);
                    v5 = *(uint64_u *)&local_148[40];
                    *(uint32_u *)&local_148[32] = v48;
                    v47 = v45;
                }
                v49 = *(uint8_t *)(v37 + 10) & 4;
                *(uint32_u *)&local_148[48] = v47;
                if (v49 != 0) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    v50 = sub_141493560(v33, 1);
                    v5 = *(uint64_u *)&local_148[40];
                    *(uint32_u *)&local_148[60] = v50;
                }
                v51 = *(uint64_u *)&local_148[64];
                v52 = v51 + 1;
                *(uint32_u *)&local_148[180] = v52;
                *(uint32_u *)(local_148 + ((uint64_t)v51 << 2) + 184) = v33;
                *(uint64_u *)&local_148[64] = v52;
            }
        continue_b20:
            v53 = v33 + 1;
            v33 = v53;
        } while (v33 < v2->f0xc_32);
    }
    v54 = *(uint32_u *)&local_148[60];
    v55 = *(uint32_u *)&local_148[32];
    if (v54 != 0) {
        if (v55 >= (uint32_t)sub_141493560(0, 0)) {
            v4 = 0;
            v56 = v55;
        } else {
            v4 = 0;
            v56 = v54;
        }
    } else {
        v56 = v55;
    }
    v57 = *(uint64_u *)&local_148[64];
    v58 = *(uint64_u *)&local_148[72];
    v59 = v58 + v57;
    v60 = (v4 & 0xffffffffffffff00) | (uint8_t)(v59 > 1);
    if ((uint32_t)v58 != 0) {
        v61 = *(ptr_u *)&local_148[80];
        *(uint32_u *)&local_148[40] = v59;
        v62 = (uint64_t)(uint32_t)v58 << 2;
        v63 = v61->f0x30_32;
        *(uint64_u *)&local_148[48] = v61->f0x28_64;
        *(uint32_u *)&local_148[32] = v63;
        v64 = 0;
        for (;;) {
            v65 = *(uint32_u *)(local_148 + v64 + 96);
            v66 = v56;
            v67 = v65 & 0x1ffff;
            if ((~*(uint32_u *)(*(uint64_u *)&local_148[48] + ((uint64_t)v67 << 2)) & *(uint32_u *)&local_148[32]) == 0) {
                v68 = (void *)v61->f0x0_64;
                if (v68 != NULL) {
                    v69 = v68 + v67 * v61->f0x8_32;
                    *(uint8_t *)(v69 + 36) = v60;
                    *(uint8_t *)(v69 + 37) = (uint32_t)sub_141493560(v65, 0) != v56;
                    v60 = v60;
                }
            }
            v64 = v64 + 4;
            if (v62 == v64) {
                v57 = *(uint64_u *)&local_148[64];
                v70 = *(uint32_u *)&local_148[40];
                v56 = v66;
                break;
            }
            v56 = v66;
        }
    } else {
        v70 = v59;
    }
    if ((uint32_t)v57 == 0) {
        sub_144d9dab0(&g_1478b1e78);
        return;
    }
    v71 = (uint64_t)(uint32_t)v57 << 2;
    v72 = 0;
    do {
        v73 = *(uint32_u *)(local_148 + v72 + 184);
        v74 = v73 & 0x1ffff;
        if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v74 << 2)) & v2->f0x30_32) != 0) goto continue_b40;
        v75 = (void *)v2->f0x0_64;
        if (v75 != NULL) {
            v76 = (uint64_t)v75 + v74 * v2->f0x8_32 + 10;
            v77 = (*(uint8_t *)v76 & 0xf7) | ((v70 > 1) << 3);
            *(uint8_t *)v76 = v77;
            *(uint8_t *)v76 = (v77 & 0xef) | (((uint32_t)sub_141493560(v73, 1) != v56) << 4);
        }
    continue_b40:
        v72 = v72 + 4;
    } while (v71 != v72);
    sub_144d9dab0(&g_1478b1e78);
    return;
}
