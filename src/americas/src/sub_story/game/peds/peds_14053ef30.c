#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

int32_t sub_14053ef30(struct s_14053ef30_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint8_t v1, v61;
    uint32_t v2, v3, v4, v10, v16, v21, v22, v24, v27, v34, v36, v46, v48, v50, v51, v54, v55, v60, v63,
        v64, v66, v68, v70;
    bool v5, v67, v72, v76;
    uint64_t v6, v7, v17, v18, v19, v20, v23, v25, v29, v31, v37, v40, v44, v45, v49, v52, v56, v57, v65;
    void *v8, *v12, *v13, *v15, *v32, *v33, *v35, *v38, *v41, *v43, *v47, *v53;
    struct s_14053ef30_32 *v9;
    struct s_14053ef30_33 *v11, *v26, *v28, *v30;
    struct s_14053ef30_34 *v14, *v39;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v58;
    struct s_14053ef30_35 *v59;
    struct s_14053ef30_36 *v62;
    int64_t v69, v71, v73, v74, v75;
    uint8_t local_88[48];

    *(ptr_u *)&local_88[16] = a4;
    *(ptr_u *)&local_88[8] = a3;
    v1 = a10;
    v2 = a9;
    v3 = *(uint32_u *)&g_14926a6f0;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_14926a6f0, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a2 - 1;
            if (v6 > 0xfffffffffffffffd) {
                v7 = a1->f0x4_32;
                v8 = *(ptr_u *)&local_88[8];
                v9 = *(ptr_u *)&local_88[16];
            } else {
                v10 = a1->f0x4_32;
                v9 = *(ptr_u *)&local_88[16];
                v8 = *(ptr_u *)&local_88[8];
                if (v10 == 0) {
                    v7 = 0;
                } else if (((v9 == NULL) | (v8 == NULL)) != 0) {
                    v7 = v10;
                } else {
                    v11 = (struct s_14053ef30_33 *)a1->f0x8_64;
                    v12 = (void *)v11 + (uint64_t)v10 * 72;
                    do {
                        v13 = (void *)v11->f0x18_64;
                        if (v13 == NULL || *(uint32_u *)v13 != *(uint32_u *)v8) goto continue_b30;
                        v14 = (struct s_14053ef30_34 *)v11->f0x30_64;
                        if (v14 == NULL || v14->f0x14_32 != v9->f0x14_32) goto continue_b30;
                        v15 = (void *)v11->f0x10_64;
                        v16 = v11->f0xc_32;
                        if (v16 != 0) {
                            v17 = (uint64_t)v16 << 3;
                            v18 = 0;
                            for (;;) {
                                if (*(uint64_u *)(v15 + v18) == a2) goto continue_b30;
                                v18 = v18 + 8;
                                if (v17 == v18) {
                                    v19 = v16;
                                    goto L_b60;
                                }
                            }
                        }
                        v19 = 0;
                    L_b60:
                        if ((uint32_t)v19 != v11->f0x8_32) {
                            v20 = v16;
                        } else {
                            v21 = ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19;
                            v15 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                            v22 = v11->f0xc_32;
                            if (v22 != 0) {
                                memcpy(v15, v11->f0x10_64, (uint64_t)v22 << 3);
                            }
                            v23 = v11->f0x10_64;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                            v11->f0x10_64 = (uint64_t)v15;
                            v11->f0x8_32 = v21;
                            v19 = v11->f0xc_32;
                            v20 = v19;
                        }
                        v11->f0xc_32 = (uint32_t)v19 + 1;
                        *(uint64_u *)(v15 + (v20 << 3)) = a2;
                        v24 = v11->f0x0_32;
                        sub_140465670(&g_14926a6f0);
                        return v24;
                    continue_b30:
                        v11 = (void *)v11 + 72;
                    } while (v11 != v12);
                    v7 = v10;
                }
            }
            *(uint64_u *)&local_88[24] = a2;
            if ((uint32_t)v7 == a1->f0x0_32) {
                *(uint64_u *)&local_88[40] = v6;
                v25 = ((uint32_t)v7 > 1 ? (uint32_t)v7 >> 1 : 1) + (uint32_t)v7;
                *(uint64_u *)&local_88[32] = v25;
                v26 = (struct s_14053ef30_33 *)sub_144d9c140(8, (v25 << 3) + (v25 << 6));
                v27 = a1->f0x4_32;
                if (v27 != 0) {
                    v28 = (struct s_14053ef30_33 *)a1->f0x8_64;
                    v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 6);
                    v30 = v26;
                    v31 = 48;
                    for (;;) {
                        if (v30 == NULL) goto continue_b77;
                        v32 = (void *)v28 + v31;
                        v30->f0x0_32 = *(uint32_u *)(v32 - 48);
                        *(uint128_u *)&v30->f0x8_32 = 0;
                        v33 = v32 - 40;
                        v34 = *(uint32_u *)v33;
                        v35 = v32 - 36;
                        v36 = *(uint32_u *)v35;
                        if (v36 == 0 || v34 != 0) {
                            v30->f0x8_32 = v34;
                            v30->f0xc_32 = v36;
                            *(uint32_u *)v35 = 0;
                        } else {
                            sub_145892090((void *)v30 + 8, v36);
                            memcpy(v30->f0x10_64, *(uint64_u *)(v32 - 32), (uint64_t)*(uint32_u *)v35 << 3);
                            v37 = v30->f0x10_64;
                            v30->f0x8_64 = *(uint64_u *)v33;
                            *(uint64_u *)v33 = 0;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        }
                        v30->f0x10_64 = 0;
                        v38 = v32 - 32;
                        v30->f0x10_64 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = 0;
                        *(uint32_u *)v33 = 0;
                        v30->f0x28_64 = *(uint64_u *)(v32 - 8);
                        *(uint128_u *)&v30->f0x18_64 = *(uint128_u *)(v32 - 24);
                        v39 = *(ptr_u *)v32;
                        v30->f0x30_64 = (uint64_t)v39;
                        if (v39 != NULL) {
                            sub_1450caf90(v39, (void *)v30 + 48);
                        }
                        v40 = *(uint64_u *)(v32 + 8);
                        v30->f0x3e_64 = *(uint64_u *)(v32 + 14);
                        v30->f0x38_64 = v40;
                    continue_b77:
                        if (v31 - v29 != -24) {
                            v30 = (void *)v30 + 72;
                            v31 = v31 + 72;
                        } else {
                            break;
                        }
                    }
                    v1 = a10;
                    v2 = a9;
                    v9 = *(ptr_u *)&local_88[16];
                    v8 = *(ptr_u *)&local_88[8];
                    v41 = (void *)v28 + 48;
                    do {
                        v42 = *(ptr_u *)v41;
                        if (v42 != NULL) {
                            sub_1450cb0e0(v42, v41);
                        }
                        *(uint64_u *)v41 = 0;
                        *(uint32_u *)(v41 - 36) = 0;
                        v43 = v41 - 32;
                        v44 = *(uint64_u *)v43;
                        if (v44 != 0) {
                            sub_144d9c130(v44);
                        }
                        *(uint32_u *)(v41 - 40) = 0;
                        *(uint64_u *)v43 = 0;
                        v41 = v41 + 72;
                        v29 = v29 - 72;
                    } while (v29 != 0);
                }
                v45 = a1->f0x8_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                v46 = *(uint64_u *)&local_88[32];
                a1->f0x8_64 = (uint64_t)v26;
                v6 = *(uint64_u *)&local_88[40];
                a1->f0x0_32 = v46;
                v7 = a1->f0x4_32;
            } else {
                v26 = (struct s_14053ef30_33 *)a1->f0x8_64;
            }
            a1->f0x4_32 = v7 + 1;
            v11 = (void *)v26 + (uint64_t)(uint32_t)v7 * 72;
            if (v26 != NULL) {
                v11->f0x0_32 = 0;
                v11->f0x18_64 = 0;
                *(uint128_u *)&v11->f0x8_32 = 0;
                *(uint32_u *)((void *)v11 + 32) = 0x1ffff;
                *(uint128_u *)&v11->f0x28_64 = 0;
                *(uint128_u *)((void *)v11 + 54) = 0;
                v47 = (void *)sub_144d9c140(8, 128);
                v48 = v11->f0xc_32;
                if (v48 != 0) {
                    memcpy(v47, v11->f0x10_64, (uint64_t)v48 << 3);
                    v2 = v2;
                }
                v49 = v11->f0x10_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                    v2 = v2;
                }
                v11->f0x10_64 = (uint64_t)v47;
                v11->f0x8_32 = 16;
            }
            v50 = *(uint32_u *)&g_14926a62c + 1;
            *(uint32_u *)&g_14926a62c = v50;
            v11->f0x0_32 = v50;
            if (v6 <= 0xfffffffffffffffd) {
                v51 = v11->f0xc_32;
                if (v51 != v11->f0x8_32) {
                    v52 = v51;
                    v53 = (void *)v11->f0x10_64;
                } else {
                    v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
                    v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                    v55 = v11->f0xc_32;
                    if (v55 != 0) {
                        memcpy(v53, v11->f0x10_64, (uint64_t)v55 << 3);
                    }
                    v56 = v11->f0x10_64;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    v11->f0x10_64 = (uint64_t)v53;
                    v11->f0x8_32 = v54;
                    v52 = v11->f0xc_32;
                    v2 = v2;
                }
                v57 = *(uint64_u *)&local_88[24];
                v11->f0xc_32 = v52 + 1;
                *(uint64_u *)(v53 + ((uint64_t)(uint32_t)v52 << 3)) = v57;
            }
            v11->f0x18_64 = (uint64_t)v8;
            *(ptr_u *)local_88 = v9;
            if (v9 == NULL) {
                v58 = NULL;
            } else {
                sub_1450caf90(v9, local_88);
                v58 = *(ptr_u *)local_88;
                v2 = v2;
            }
            v59 = (struct s_14053ef30_35 *)a6;
            if ((void *)&v11->f0x30_64 != local_88) {
                sub_145302dc0((void *)v11 + 48, v58);
                v58 = *(ptr_u *)local_88;
            }
            if (v58 != NULL) {
                sub_1450cb0e0(v58, local_88);
            }
            *(uint32_u *)&v11->f0x38_64 = a5;
            if (v59 == NULL) {
                v60 = 0x1ffff;
            } else {
                v61 = v59->f0x30_8;
                v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
                v63 = (uint32_t)(((uint64_t)v59 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                v60 = (((uint32_t)v61 & 0x1f) << 17) | v63 | ((*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)((void *)v11 + 32) = v60;
            v64 = a8;
            v11->f0x28_64 = a7;
            *(uint32_u *)((void *)v11 + 60) = v64;
            *(uint32_u *)((void *)v11 + 64) = v2;
            *(uint8_t *)((void *)v11 + 68) = v1;
            if ((v1 & 1) == 0) {
                v24 = v11->f0x0_32;
                sub_140465670(&g_14926a6f0);
                return v24;
            }
            *(uint8_t *)&g_14926a7c8 = 1;
            v24 = v11->f0x0_32;
            sub_140465670(&g_14926a6f0);
            return v24;
        }
        v65 = v3;
        v66 = atomic_cas32((uint64_t)&g_14926a6f0, v3, v3 + 0x10000);
        v67 = v3 == v66;
        if (v3 != v66) {
            v3 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)*(uint64_u *)&g_14926a700 >> 7) & 0xffffff;
        if (v68 != 0) {
            v69 = *(uint64_u *)&g_14926a700;
            v70 = v68;
            for (;;) {
                if (v69 < 4294967296) {
                    pause();
                    v69 = *(uint64_u *)&g_14926a700;
                } else {
                    v71 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                    v72 = v69 == v71;
                    v73 = v72 ? v69 : v71;
                    if (v69 == v73) goto L_b17;
                    v69 = v73;
                }
                if (v70 == 1) break;
                v70 = v70 - 1;
            }
        }
        v74 = *(uint64_u *)&g_14926a700;
        do {
            *(uint64_u *)local_88 = v74;
            for (; v74 <= 4294967295; v74 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_14926a700, 1, local_88) != 0) goto L_b17;
            }
            v75 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (*(uint64_u *)local_88 != (uint64_t)v74);
    L_b17:
        v3 = v65;
    }
}
