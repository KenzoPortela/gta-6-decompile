#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/audio/audio_14205d1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14205d300.h"
#include "americas/src/sub_story/game/peds/peds_1437e7220.h"
#include "americas/src/sub_story/game/audio/audio_1438187c0.h"
#include "americas/src/sub_story/game/audio/audio_143818960.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efe10.h"

void sub_1411e1d70(struct s_1411e1d70_0 *a1)
{
    struct s_1411e1da0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1411e1da0_0 *)sub_144e681d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1411e1da0(v1); return;
        }
    }
    return;
}

void sub_1411e1da0(struct s_1411e1da0_0 *a1)
{
    uint64_t v1, v4, v6, v9, v12, v13, v20, v25, v32, v33, v39, v40, v49, v51, v52, v56, v58, v59, v77,
        v78, v84, v85;
    void *v2, *v5, *v16, *v19, *v21, *v22, *v26, *v30, *v31, *v37, *v38, *v50, *v57, *v66, *v67, *v75,
        *v76, *v82, *v83, *v93;
    uint32_t v3, v10, v11, v14, v15, v23, v24, v29, v34, v41, v42, v43, v45, v48, v53, v60, v61, v62,
        v63, v64, v65, v70, v74, v79, v86, v87, v88, v89;
    uint8_t v7, v17, v92;
    struct s_1411e1da0_33 *v8;
    struct s_141363a20_0 *v18, *v44, *v91;
    struct s_1411e1da0_36 *v27;
    struct s_1411e1da0_37 *v28, *v35;
    int32_t v36, v55, v69, v81;
    struct s_1411e1da0_39 *v46;
    struct s_1411e1da0_40 *v47, *v54;
    struct s_1411e1da0_42 *v68;
    int64_t v71;
    struct s_1411e1da0_43 *v72;
    struct s_1411e1da0_44 *v73;
    struct s_1411e1da0_45 *v80;
    struct s_1411e1da0_46 *v90;
    uint8_t local_8c8[64];
    uint8_t local_888[64];
    uint8_t local_848[8];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_8c8[56] = local_888;
    *(uint64_u *)&local_8c8[48] = 16;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v2 + 48) == 2) {
        *(uint64_u *)local_848 = 256;
        *(ptr_u *)&local_8c8[32] = a1;
        v3 = a1->f0x2cc_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 3;
            v5 = *(ptr_u *)(*(uint64_u *)&local_8c8[32] + 720);
            *(ptr_u *)&local_8c8[40] = v5;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v6);
                v9 = sub_143818960(v2, v8, local_848);
                v10 = v8->f0x20_32;
                v11 = *(uint32_u *)&local_8c8[52];
                if (v11 != *(uint32_u *)&local_8c8[48]) {
                    v12 = v11;
                    v13 = *(uint64_u *)&local_8c8[56];
                } else {
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    if (v14 < 17) {
                        v15 = v11;
                        v13 = (uint64_t)local_888;
                    } else {
                        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
                        v15 = *(uint32_u *)&local_8c8[52];
                    }
                    if (v15 != 0) {
                        memcpy(v13, *(uint64_u *)&local_8c8[56], (uint64_t)v15 << 2);
                    }
                    v16 = *(ptr_u *)&local_8c8[56];
                    if (((v16 == NULL) | ((void *)local_888 == v16)) == 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint64_u *)&local_8c8[56] = v13;
                    *(uint32_u *)&local_8c8[48] = v14;
                    v12 = *(uint32_u *)&local_8c8[52];
                    v5 = *(ptr_u *)&local_8c8[40];
                }
                v17 = v7 | (uint8_t)v9;
                v6 = v6 + 8;
                *(uint32_u *)&local_8c8[52] = v12 + 1;
                *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v10;
                v7 = v17;
            } while (v4 != v6);
            *(uint32_u *)(*(uint64_u *)&local_8c8[32] + 716) = 0;
            if ((v17 & 1) != 0) {
                v18 = *(ptr_u *)(v2 + 40);
                if (v18 != NULL) {
                    sub_141363a20(v18, 8);
                }
                *(uint8_t *)(*(uint64_u *)&local_8c8[32] + 1260) = 1;
            }
        }
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v2) {
            sub_1457efe10();
        }
        a1 = *(ptr_u *)&local_8c8[32];
    }
    v19 = v2 + 156;
    v20 = sub_144e34680(*(uint32_u *)v19);
    *(uint64_u *)local_848 = 256;
    *(uint64_u *)&local_8c8[40] = v20;
    if (a1->f0x2ac_32 != 0) {
        v21 = (void *)a1->f0x2b0_64;
        do {
            v22 = *(ptr_u *)&local_8c8[56];
            v23 = *(uint32_u *)&local_8c8[52];
            v24 = *(uint32_u *)v21;
            v25 = (uint64_t)v23 << 2;
            v26 = v22 + v25;
            if (v23 != 0) {
                while (*(uint32_u *)v22 != v24) {
                    if (v25 == 4) {
                        v22 = v26;
                        break;
                    }
                    v22 = v22 + 4;
                    v25 = v25 - 4;
                }
            }
            if (((v24 == 0) | (v22 != v26)) == 0) {
                v27 = *(ptr_u *)&g_14ab83eb8;
                if (v27 == NULL) {
                    v28 = NULL;
                } else {
                    if (v27->f0x20_8 != 1 || v27->f0x21_8 == 1) {
                        v29 = v27->f0x14_32;
                        if (v29 == 0) {
                            v28 = NULL;
                            goto L_b46;
                        }
                        v30 = (void *)v27->f0x18_64;
                        v31 = *(ptr_u *)&g_14ab83ec0;
                        v32 = (uint64_t)v29 << 2;
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint32_u *)(v30 + v33);
                            v35 = v31 + v34;
                            if (*(uint32_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) == v24) break;
                            v33 = v33 + 4;
                            if (v32 == v33) {
                                v28 = NULL;
                                goto L_b46;
                            }
                        }
                    } else {
                        v36 = v27->f0x14_32 - 1;
                        if (v36 < 0) {
                            v28 = NULL;
                            goto L_b46;
                        }
                        v37 = (void *)v27->f0x18_64;
                        v38 = *(ptr_u *)&g_14ab83ec0;
                        v39 = 0;
                        v40 = (uint32_t)v36;
                        for (;;) {
                            v41 = (uint32_t)(v39 + v40) >> 1;
                            v42 = *(uint32_u *)(v37 + ((uint64_t)v41 << 2));
                            v35 = v38 + v42;
                            v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v35 : (uint64_t)v42) + 32);
                            if (v43 == v24) break;
                            if (v43 > v24) {
                                v40 = v41 - 1;
                            } else {
                                v39 = v41 + 1;
                            }
                            if ((int32_t)v39 > (int32_t)v40) {
                                v28 = NULL;
                                goto L_b46;
                            }
                        }
                    }
                    if (v35 == NULL) {
                        v28 = NULL;
                    } else {
                        v28 = v35->f0x19_8 == 0 ? NULL : v35;
                    }
                }
            L_b46:
                sub_1438187c0(*(uint64_u *)(*(uint64_u *)&local_8c8[40] + 16), a1, v28);
                v44 = *(ptr_u *)(v2 + 40);
                if (v44 != NULL) {
                    sub_141363a20(v44, 24);
                }
            }
            v45 = *(uint32_u *)(v21 + 4);
            if (v45 == 0) goto continue_b69;
            v46 = *(ptr_u *)&g_14ab83eb8;
            if (v46 == NULL) {
                v47 = NULL;
            } else {
                if (v46->f0x20_8 != 1 || v46->f0x21_8 == 1) {
                    v48 = v46->f0x14_32;
                    if (v48 == 0) {
                        v47 = NULL;
                        goto L_b68;
                    }
                    v49 = v46->f0x18_64;
                    v50 = *(ptr_u *)&g_14ab83ec0;
                    v51 = (uint64_t)v48 << 2;
                    v52 = 0;
                    for (;;) {
                        v53 = *(uint32_u *)(v49 + v52);
                        v54 = v50 + v53;
                        if (*(uint32_u *)((v53 != 0 ? (uint64_t)v54 : (uint64_t)v53) + 32) == v45) break;
                        v52 = v52 + 4;
                        if (v51 == v52) {
                            v47 = NULL;
                            goto L_b68;
                        }
                    }
                } else {
                    v55 = v46->f0x14_32 - 1;
                    if (v55 < 0) {
                        v47 = NULL;
                        goto L_b68;
                    }
                    v56 = v46->f0x18_64;
                    v57 = *(ptr_u *)&g_14ab83ec0;
                    v58 = 0;
                    v59 = (uint32_t)v55;
                    for (;;) {
                        v60 = (uint32_t)(v58 + v59) >> 1;
                        v61 = *(uint32_u *)(v56 + ((uint64_t)v60 << 2));
                        v54 = v57 + v61;
                        v62 = *(uint32_u *)((v61 != 0 ? (uint64_t)v54 : (uint64_t)v61) + 32);
                        if (v62 == v45) break;
                        if (v62 > v45) {
                            v59 = v60 - 1;
                        } else {
                            v58 = v60 + 1;
                        }
                        if ((int32_t)v58 > (int32_t)v59) {
                            v47 = NULL;
                            goto L_b68;
                        }
                    }
                }
                if (v54 == NULL) {
                    v47 = NULL;
                } else {
                    v47 = v54->f0x19_8 == 0 ? NULL : v54;
                }
            }
        L_b68:
            v63 = *(uint32_u *)&local_848[4];
            *(uint32_u *)&local_848[4] = v63 + 1;
            *(ptr_u *)(local_8c8 + ((uint64_t)v63 << 3) + 136) = v47;
        continue_b69:
            v21 = v21 + 8;
        } while ((uint64_t)v21 != ((uint64_t)a1->f0x2ac_32 << 3) + a1->f0x2b0_64);
        v64 = *(uint32_u *)&local_848[4];
        a1->f0x2ac_32 = 0;
        if (v64 != 0) {
            sub_14205d1e0(v2, local_848, 0);
            sub_14205d300(v2, local_848, 0);
        }
    }
    v65 = a1->f0x2bc_32;
    if (v65 != 0) {
        v66 = (void *)a1->f0x2c0_64;
        v67 = v66 + ((uint64_t)v65 << 2);
        do {
            v68 = *(ptr_u *)(*(uint64_u *)&local_8c8[40] + 16);
            v69 = v68->f0xc_32 - 1;
            if (v69 < 0) goto continue_b100;
            v70 = *(uint32_u *)v66;
            v71 = (uint32_t)v69;
            for (;;) {
                v72 = *(ptr_u *)(v68->f0x10_64 + (v71 << 3));
                if (v72 == NULL || v72->f0x84_32 != v70) goto continue_b99;
                v73 = *(ptr_u *)&g_1493f35b0;
                if (((v73 == NULL) | (v70 == 0)) == 0) {
                    if (v73->f0x20_8 != 1 || v73->f0x21_8 == 1) {
                        v74 = v73->f0x14_32;
                        if (v74 == 0) goto L_b97;
                        v75 = (void *)v73->f0x18_64;
                        v76 = *(ptr_u *)&g_14ab83ec0;
                        v77 = (uint64_t)v74 << 2;
                        v78 = 0;
                        for (;;) {
                            v79 = *(uint32_u *)(v75 + v78);
                            v80 = v76 + v79;
                            if (*(uint32_u *)((v79 != 0 ? (uint64_t)v80 : (uint64_t)v79) + 32) == v70) break;
                            v78 = v78 + 4;
                            if (v77 == v78) goto L_b97;
                        }
                    } else {
                        v81 = v73->f0x14_32 - 1;
                        if (v81 < 0) goto L_b97;
                        v82 = (void *)v73->f0x18_64;
                        v83 = *(ptr_u *)&g_14ab83ec0;
                        v84 = 0;
                        v85 = (uint32_t)v81;
                        for (;;) {
                            v86 = (uint32_t)(v84 + v85) >> 1;
                            v87 = *(uint32_u *)(v82 + ((uint64_t)v86 << 2));
                            v80 = v83 + v87;
                            v88 = *(uint32_u *)((v87 != 0 ? (uint64_t)v80 : (uint64_t)v87) + 32);
                            if (v88 == v70) break;
                            if (v88 > v70) {
                                v85 = v86 - 1;
                            } else {
                                v84 = v86 + 1;
                            }
                            if ((int32_t)v84 > (int32_t)v85) goto L_b97;
                        }
                    }
                    if (v80 != NULL && v80->f0x19_8 == 1) {
                        v89 = v72->f0x80_32;
                        v90 = (struct s_1411e1da0_46 *)sub_14073b020(v80->f0x10_64);
                        sub_143d43720(a1, v90->f0x4_32, v90->f0x8_64, v89);
                    }
                }
            L_b97:
                sub_1437e7220(v68, (uint32_t)v71);
                v91 = *(ptr_u *)(v2 + 40);
                if (v91 != NULL) {
                    sub_141363a20(v91, 24);
                }
            continue_b99:
                if (v71 > 0) {
                    v71 = v71 - 1;
                } else {
                    break;
                }
            }
        continue_b100:
            v66 = v66 + 4;
        } while (v66 != v67);
    }
    a1->f0x2bc_32 = 0;
    v92 = a1->f0x4e9_8;
    if ((v92 & 0x20) != 0) {
        if ((((v92 & 0x40) == 0) | (sub_144e68150(*(uint32_u *)v19) == 0)) == 0) {
            sub_140300240(a1);
        }
    }
    *(uint32_u *)&local_8c8[52] = 0;
    v93 = *(ptr_u *)&local_8c8[56];
    if (((v93 == NULL) | ((void *)local_888 == v93)) == 0) {
        sub_144d9c130(v93);
    }
    return;
}
