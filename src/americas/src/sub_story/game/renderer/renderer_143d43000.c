#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/scene/scene_1418f7480.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4430.h"
#include "americas/src/sub_story/game/audio/audio_143811fd0.h"
#include "americas/src/sub_story/game/audio/audio_1438187c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2070.h"

int32_t sub_143d43000(struct s_143d43000_0 *a1, struct s_1456c2070_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143d43000_32 *v1;
    uint32_t v2, v3, v4, v9, v10, v16, v21, v28, v29, v30, v32, v33, v38, v45, v46, v47, v51, v54, v55,
        v57, v59, v60, v61, v63, v65, v68;
    uint64_t v5, v6, v7, v12, v19, v20, v26, v27, v36, v37, v43, v44, v52, v56, v62, v64, v66;
    struct s_143d43000_33 *v8;
    void *v11, *v17, *v18, *v24, *v25, *v35, *v42, *v48, *v49, *v53;
    struct s_143d43000_34 *v13;
    struct s_143d43000_35 *v14;
    struct s_143d43000_36 *v15, *v22;
    int32_t v23, v40;
    struct s_143d43000_37 *v31, *v34, *v41;
    struct s_143d43000_38 *v39;
    struct s_143d43000_40 *v50;
    struct s_143d43000_41 *v58;
    bool v67;
    uint8_t local_888[64];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    v1 = (struct s_143d43000_32 *)a1->f0x290_64;
    *(uint64_u *)&local_888[56] = a4;
    *(uint64_u *)&local_888[48] = a3;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144ece580(a1->f0x8_64) == 0) {
        return 0;
    }
    v2 = v1->f0xc_32;
    *(uint32_u *)&local_888[44] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    v3 = v2;
    while (v3 != 0) {
        if ((void *)&v1->f0x8_32 == local_848) goto continue_b68;
        v4 = v1->f0x8_32;
        if (v4 != 256) {
            *(uint32_u *)local_848 = v4;
            v1->f0x8_32 = 256;
            *(uint32_u *)&local_848[4] = v3;
            v1->f0xc_32 = 0;
        } else {
            memcpy(local_840, (void *)v1 + 16, (uint64_t)v3 << 3);
            v5 = v1->f0x8_64;
            v1->f0x8_32 = 256;
            *(uint64_u *)local_848 = v5;
            v1->f0xc_32 = 0;
            if ((uint32_t)(v5 >> 32) == 0) goto continue_b68;
            v3 = v5 >> 32;
        }
        v6 = (uint64_t)local_888 + ((uint64_t)v3 << 3) + 64;
        v7 = (uint64_t)local_840;
        for (;;) {
            v8 = *(ptr_u *)v7;
            v9 = a1->f0x2ac_32;
            if (v9 != 0) {
                v10 = v8->f0x20_32;
                v11 = (void *)a1->f0x2b0_64;
                v12 = (uint64_t)v9 << 3;
                while (*(uint32_u *)v11 != v10) {
                    if (*(uint32_u *)(v11 + 4) != v10) goto continue_143d430e6;
                    v13 = (struct s_143d43000_34 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    v14 = *(ptr_u *)&g_14ab83eb8;
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else if (v10 == 0) {
                        v15 = NULL;
                    } else {
                        if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
                            v16 = v14->f0x14_32;
                            if (v16 == 0) {
                                v15 = NULL;
                                goto L_b34;
                            }
                            v17 = (void *)v14->f0x18_64;
                            v18 = *(ptr_u *)&g_14ab83ec0;
                            v19 = (uint64_t)v16 << 2;
                            v20 = 0;
                            for (;;) {
                                v21 = *(uint32_u *)(v17 + v20);
                                v22 = v18 + v21;
                                if (*(uint32_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) == v10) break;
                                v20 = v20 + 4;
                                if (v19 == v20) {
                                    v15 = NULL;
                                    goto L_b34;
                                }
                            }
                        } else {
                            v23 = v14->f0x14_32 - 1;
                            if (v23 < 0) {
                                v15 = NULL;
                                goto L_b34;
                            }
                            v24 = (void *)v14->f0x18_64;
                            v25 = *(ptr_u *)&g_14ab83ec0;
                            v26 = 0;
                            v27 = (uint32_t)v23;
                            for (;;) {
                                v28 = (uint32_t)(v26 + v27) >> 1;
                                v29 = *(uint32_u *)(v24 + ((uint64_t)v28 << 2));
                                v22 = v25 + v29;
                                v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v22 : (uint64_t)v29) + 32);
                                if (v30 == v10) break;
                                if (v30 > v10) {
                                    v27 = v28 - 1;
                                } else {
                                    v26 = v28 + 1;
                                }
                                if ((int32_t)v26 > (int32_t)v27) {
                                    v15 = NULL;
                                    goto L_b34;
                                }
                            }
                        }
                        if (v22 != NULL) {
                            v15 = v22->f0x19_8 == 0 ? NULL : v22;
                        } else {
                            v15 = NULL;
                        }
                    }
                L_b34:
                    sub_1438187c0(v13->f0x10_64, a1, v15);
                    v31 = *(ptr_u *)&g_14ab83eb8;
                    if (v31 != NULL) {
                        v32 = *(uint32_u *)v11;
                        if (v32 != 0) {
                            if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
                                v33 = v31->f0x14_32;
                                if (v33 == 0) goto L_b55;
                                v34 = (struct s_143d43000_37 *)v31->f0x18_64;
                                v35 = *(ptr_u *)&g_14ab83ec0;
                                v36 = (uint64_t)v33 << 2;
                                v37 = 0;
                                for (;;) {
                                    v38 = *(uint32_u *)((void *)v34 + v37);
                                    v39 = v35 + v38;
                                    if (*(uint32_u *)((v38 != 0 ? (uint64_t)v39 : (uint64_t)v38) + 32) == v32) break;
                                    v37 = v37 + 4;
                                    if (v36 == v37) goto L_b55;
                                }
                            } else {
                                v40 = v31->f0x14_32 - 1;
                                if (v40 < 0) goto L_b55;
                                v41 = (struct s_143d43000_37 *)v31->f0x18_64;
                                v42 = *(ptr_u *)&g_14ab83ec0;
                                v43 = 0;
                                v44 = (uint32_t)v40;
                                for (;;) {
                                    v45 = (uint32_t)(v43 + v44) >> 1;
                                    v46 = *(uint32_u *)((void *)v41 + ((uint64_t)v45 << 2));
                                    v39 = v42 + v46;
                                    v47 = *(uint32_u *)((v46 != 0 ? (uint64_t)v39 : (uint64_t)v46) + 32);
                                    if (v47 == v32) break;
                                    if (v47 > v32) {
                                        v44 = v45 - 1;
                                    } else {
                                        v43 = v45 + 1;
                                    }
                                    if ((int32_t)v43 > (int32_t)v44) goto L_b55;
                                }
                            }
                            if (v39 != NULL && v39->f0x19_8 == 1) {
                                sub_1438187c0(v13->f0x10_64, a1, v39);
                            }
                        }
                    }
                L_b55:
                    sub_141363a20(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40), 24);
                    v48 = v11 + 8;
                    memmove(v11, v48, ((uint64_t)a1->f0x2ac_32 << 3) + a1->f0x2b0_64 - (uint64_t)v48);
                    a1->f0x2ac_32 = a1->f0x2ac_32 - 1;
                    goto L_b56;
                continue_143d430e6:
                    if (v12 == 8) goto L_b56;
                    v11 = v11 + 8;
                    v12 = v12 - 8;
                }
                v49 = *(ptr_u *)&local_888[48];
                *(uint8_t *)v49 = *(uint8_t *)v49 | 0x40;
            }
        L_b56:
            v50 = *(ptr_u *)(sub_144ece580(a1->f0x8_64) + 40);
            if (v50 != NULL) {
                if ((uint8_t)sub_1435c4430(v50->f0x854_32, v50->f0x858_64, v8->f0x20_32) != 0) {
                    *(uint8_t *)*(uint64_u *)&local_888[56] = 1;
                }
            }
            sub_1456c2070(sub_144ece580(a1->f0x8_64), v8, a2);
            v51 = a1->f0x2cc_32;
            if (v51 != a1->f0x2c8_32) {
                v52 = v51;
                v53 = (void *)a1->f0x2d0_64;
            } else {
                v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                v55 = a1->f0x2cc_32;
                if (v55 != 0) {
                    memcpy(v53, a1->f0x2d0_64, (uint64_t)v55 << 3);
                }
                v56 = a1->f0x2d0_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x2d0_64 = (uint64_t)v53;
                a1->f0x2c8_32 = v54;
                v52 = a1->f0x2cc_32;
            }
            a1->f0x2cc_32 = v52 + 1;
            *(ptr_u *)(v53 + ((uint64_t)(uint32_t)v52 << 3)) = v8;
            if (v7 != v6) {
                v7 = v7 + 8;
            } else {
                break;
            }
        }
        v1 = (struct s_143d43000_32 *)a1->f0x290_64;
    continue_b68:
        v57 = v1->f0xc_32;
        v3 = v57;
    }
    v1->f0x8_64 = 256;
    v58 = *(ptr_u *)&g_1492e1398;
    v59 = ((uint64_t)v1 - v58->f0x0_64) / v58->f0x8_32;
    v60 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
    v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
    v62 = v58->f0x20_64;
    v63 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
    v64 = v61 & 0x1ffff;
    v65 = v61 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v58->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
        v66 = atomic_cas64((uint64_t)&v58->f0x20_64, v62, ((v62 & 0xffffffff00000000) | v64) + 0x100000000);
        v67 = v62 == v66;
        if (v62 != v66) {
            v62 = v67 ? v62 : v66;
        } else {
            break;
        }
    }
    if (v58->f0x18_64 != 0) {
        sub_140189080(v58, v1);
    }
    v68 = *(uint32_u *)&local_888[44];
    a1->f0x290_64 = 0;
    return v68;
}
