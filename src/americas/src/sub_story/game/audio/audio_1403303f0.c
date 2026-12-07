#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141746230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec5c0.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/frontend/frontend_143d45290.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_1403303f0(struct s_1403303f0_0 *a1)
{
    struct s_1403303f0_32 *v1;
    uint32_t v2, v3, v6, v10, v11, v16, v23, v24, v25, v26, v32, v34, v39, v41, v43, v46, v48, v53, v60,
        v61, v62, v64, v66;
    struct s_1403303f0_33 *v4;
    uint64_t v5, v14, v15, v21, v22, v29, v33, v36, v37, v38, v42, v51, v52, v58, v59, v67;
    struct s_1403303f0_34 *v7;
    struct s_1403303f0_35 *v8;
    struct s_1403303f0_36 *v9, *v17;
    void *v12, *v13, *v19, *v20, *v27, *v30, *v31, *v40, *v49, *v50, *v56, *v57;
    int32_t v18, v55;
    struct s_1403303f0_38 *v28;
    struct s_1403303f0_39 *v35;
    struct s_1403303f0_40 *v44;
    struct s_1403303f0_37 *v45;
    struct s_1403303f0_41 *v47;
    struct s_1403303f0_42 *v54;
    struct s_1403303f0_43 *v63;
    struct s_141746230_0 *v65;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];

    v1 = (struct s_1403303f0_32 *)sub_1404a90c0(a1->f0x9c_32);
    v2 = v1->f0x0_32;
    v3 = v1->f0x48_32;
    v4 = (struct s_1403303f0_33 *)a1->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    if ((uint8_t)sub_143815820(0, v2, v3, v5) != 0) {
        v6 = v3;
    } else {
        v1->f0x40_64 = 0;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_143815bc0(local_60, a1->f0x20_64);
        v6 = *(uint32_u *)local_60;
    }
    if ((v2 | v6) == 0) {
        v1->f0x40_64 = 0;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_143815bc0(local_60, a1->f0x20_64);
        v6 = *(uint32_u *)local_60;
    }
    if (v6 != 0) {
        sub_143815be0(a1, 1, v6, (void *)v1 + 104); return;
    }
    v7 = (struct s_1403303f0_34 *)sub_144e68150(a1->f0x9c_32);
    sub_143d45290(v7);
    v8 = *(ptr_u *)&g_14a922f28;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = v1->f0x0_32;
        if (v10 == 0) {
            v9 = NULL;
        } else {
            if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                v11 = v8->f0x14_32;
                if (v11 == 0) {
                    v9 = NULL;
                    goto L_b28;
                }
                v12 = (void *)v8->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = (uint64_t)v11 << 2;
                v15 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(v12 + v15);
                    v17 = v13 + v16;
                    if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                    v15 = v15 + 4;
                    if (v14 == v15) {
                        v9 = NULL;
                        goto L_b28;
                    }
                }
            } else {
                v18 = v8->f0x14_32 - 1;
                if (v18 < 0) {
                    v9 = NULL;
                    goto L_b28;
                }
                v19 = (void *)v8->f0x18_64;
                v20 = *(ptr_u *)&g_14ab83ec0;
                v21 = 0;
                v22 = (uint32_t)v18;
                for (;;) {
                    v23 = (uint32_t)(v21 + v22) >> 1;
                    v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                    v17 = v20 + v24;
                    v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                    if (v25 == v10) break;
                    if (v25 > v10) {
                        v22 = v23 - 1;
                    } else {
                        v21 = v23 + 1;
                    }
                    if ((int32_t)v21 > (int32_t)v22) {
                        v9 = NULL;
                        goto L_b28;
                    }
                }
            }
            if (v17 == NULL) {
                v9 = NULL;
            } else {
                v9 = v17->f0x19_8 != 0 ? v17 : NULL;
            }
        }
    }
L_b28:
    sub_1452891d0(v9, v1);
    if (v7->f0x2e0_32 != 0) {
        *(uint32_u *)&local_60[4] = 0;
        v26 = 0;
        v27 = (void *)v1 + 72;
    } else {
        sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), local_60);
        if (*(uint32_u *)local_60 == 0) {
            *(uint32_u *)&local_60[4] = 0;
            v26 = 0;
            v27 = (void *)v1 + 72;
        } else {
            v28 = *(ptr_u *)&g_14a922f30;
            v29 = *(uint64_u *)(a1->f0x20_64 + 96);
            if (v28->f0x20_8 == 0) {
                v30 = *(ptr_u *)&g_14ab83ec0;
            } else {
                v30 = *(ptr_u *)&g_14ab83ec0;
                if (v28->f0x21_8 != 1) {
                    v31 = (void *)v28->f0x18_64;
                    v32 = v28->f0x14_32 - 1;
                    v33 = v32 >> 1;
                    v34 = *(uint32_u *)(v31 + (v33 << 2));
                    v35 = v30 + v34;
                    v36 = *(uint64_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32);
                    if (v36 == v29) goto L_b43;
                    v37 = 0;
                    v38 = v32;
                    do {
                        if (v36 > v29) {
                            v38 = (uint32_t)v33 - 1;
                        } else {
                            v37 = (uint32_t)v33 + 1;
                        }
                        v33 = (uint32_t)(v37 + v38) >> 1;
                        v39 = *(uint32_u *)(v31 + (v33 << 2));
                        v35 = v30 + v39;
                        v36 = *(uint64_u *)((v39 != 0 ? (uint64_t)v35 : (uint64_t)v39) + 32);
                    } while (v36 != v29);
                    goto L_b43;
                }
            }
            v40 = (void *)v28->f0x18_64;
            v41 = *(uint32_u *)v40;
            v35 = v30 + v41;
            if (*(uint64_u *)((v41 != 0 ? (uint64_t)v35 : (uint64_t)v41) + 32) != v29) {
                v42 = 4;
                do {
                    v43 = *(uint32_u *)(v40 + v42);
                    v35 = v30 + v43;
                    v42 = v42 + 4;
                } while (*(uint64_u *)((v43 != 0 ? (uint64_t)v35 : (uint64_t)v43) + 32) != v29);
            }
        L_b43:
            v44 = (struct s_1403303f0_40 *)sub_1401ec9a0(*(uint64_u *)((v35->f0x19_8 != 0 ? (uint64_t)v35 : 0) + 16));
            sub_143d452a0(v7, v44->f0x4_32, v44->f0x8_64);
            sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), &local_54);
            sub_143d452c0(v7, local_54);
            v45 = (struct s_1403303f0_37 *)v9->f0x10_64;
            sub_140019da0(v45->f0x10_32, local_60);
            *(uint32_u *)&local_60[4] = *(uint32_u *)local_60;
            sub_1432ec5c0(v45, local_60);
            v26 = *(uint32_u *)local_60;
            v27 = (void *)v1 + 72;
        }
    }
    do {
        v27 = v27 - 8;
        v46 = *(uint32_u *)v27;
        if (v46 == 0) continue;
        v47 = *(ptr_u *)&g_14a922f28;
        if (v47 == NULL) continue;
        if (v47->f0x20_8 != 1 || v47->f0x21_8 == 1) {
            v48 = v47->f0x14_32;
            if (v48 == 0) continue;
            v49 = (void *)v47->f0x18_64;
            v50 = *(ptr_u *)&g_14ab83ec0;
            v51 = (uint64_t)v48 << 2;
            v52 = 0;
            for (;;) {
                v53 = *(uint32_u *)(v49 + v52);
                v54 = v50 + v53;
                if (*(uint32_u *)((v53 != 0 ? (uint64_t)v54 : (uint64_t)v53) + 32) == v46) break;
                v52 = v52 + 4;
                if (v51 == v52) goto continue_b70;
            }
        } else {
            v55 = v47->f0x14_32 - 1;
            if (v55 < 0) continue;
            v56 = (void *)v47->f0x18_64;
            v57 = *(ptr_u *)&g_14ab83ec0;
            v58 = 0;
            v59 = (uint32_t)v55;
            for (;;) {
                v60 = (uint32_t)(v58 + v59) >> 1;
                v61 = *(uint32_u *)(v56 + ((uint64_t)v60 << 2));
                v54 = v57 + v61;
                v62 = *(uint32_u *)((v61 != 0 ? (uint64_t)v54 : (uint64_t)v61) + 32);
                if (v62 == v46) break;
                if (v62 > v46) {
                    v59 = v60 - 1;
                } else {
                    v58 = v60 + 1;
                }
                if ((int32_t)v58 > (int32_t)v59) goto continue_b70;
            }
        }
        if (v54 == NULL || v54->f0x19_8 != 1) continue;
        v63 = (struct s_1403303f0_43 *)v54->f0x10_64;
        v64 = v63->f0xc_32;
        sub_140019da0(v64, local_60);
        if (*(uint32_u *)local_60 != 0) {
            sub_140019da0(v64, &local_58);
            if (local_58 != v7->f0x2e0_32) continue;
        }
        v65 = (struct s_141746230_0 *)sub_1408a1820(a1->f0x9c_32);
        if (v65 != NULL) {
            sub_141746230(v65, sub_1401ec9a0(v63));
            v63 = (struct s_1403303f0_43 *)v54->f0x10_64;
        }
        if ((uint8_t)sub_140006170(v63->f0x14_32) != 0) {
            sub_1432ec5c0(v63, local_60);
            v26 = *(uint32_u *)local_60;
        }
    continue_b70:;
    } while (v27 != v1);
    v66 = v1->f0x6c_32;
    *(uint64_u *)local_50 = v1->f0x70_64;
    *(uint32_u *)&local_50[8] = v66;
    sub_1438160a0(a1, v7, local_50, *(uint32_u *)&local_60[4], v26, 1, 0, 0);
    v1->f0x6c_32 = 0;
    v67 = v1->f0x70_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    v1->f0x70_64 = 0;
    v1->f0x68_32 = 0;
    v7->f0x4e9_8 = v7->f0x4e9_8 & 0xfd;
    v7->f0x4ec_8 = 1;
    return;
}
