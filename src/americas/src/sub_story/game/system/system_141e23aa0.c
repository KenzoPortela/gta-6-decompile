#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e23aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_141e23aa0(struct s_141e23aa0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1403e6780_0 *v1;
    struct s_1409928d0_0 *v2;
    struct s_141e23aa0_32 *v3;
    uint32_t v4, v6, v7, v9, v12, v13, v14, v16, v18, v19, v22, v24, v27, v29;
    uint64_t v5, v10, v11, v15, v20, v30, v31;
    float v8;
    struct s_141e23aa0_33 *v17;
    uint8_t v21, v25;
    int32_t v23, v28;
    struct s_144153660_0 *v26;
    uint8_t local_208[48];
    uint8_t local_1d8[12];
    uint8_t local_1c8[16];
    uint8_t local_1b8[8];
    uint8_t local_1b0[168];
    uint8_t local_108;
    uint8_t local_107;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1409928d0_0 *)sub_1403e6780(v1, 0);
    } else {
        v2 = NULL;
    }
    *(uint32_u *)&local_1b0[160] = 200;
    sub_144f92f10(local_1b8, a1);
    v3 = (struct s_141e23aa0_32 *)sub_145042180(local_1b8);
    if (v3 != NULL) {
        v4 = v3->f0xc_32;
        v5 = sub_144f92f40(v4, v3->f0x10_64, v3->f0x1c_32);
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = a2;
            v8 = (float)(int32_t)(a3 - v7 + 1) * 3.0517578e-5f;
            v9 = 0;
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = 8;
            do {
                v10 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                v12 = f32_to_i32_trunc(v8 * (float)(int32_t)((uint32_t)v10 & 0x7fff)) + v7;
                v13 = (v12 & 0xff) + v9 <= v4 ? v12 : v4 - v9;
                *(uint8_t *)(local_208 + v11 + 248) = v13;
                v14 = (v13 & 0xff) + v9;
                if (v14 >= v4) {
                    *(uint64_u *)&g_146df5b88 = v10;
                    v6 = v11 - 7;
                    goto L_b10;
                }
                v9 = v14;
                v11 = v11 + 1;
            } while (v11 != 208);
            *(uint64_u *)&g_146df5b88 = v10;
            v6 = 200;
        }
    L_b10:
        *(uint32_u *)&local_1b0[164] = v6;
        sub_1450422a0(local_1b8);
        v15 = v6;
        sub_141e23db0(&local_108, local_208 + v15 + 256, v15);
        v16 = *(uint32_u *)&local_1b0[164];
        if (v16 >= 2) {
            if (local_108 == 1) {
                local_107 = local_107 + 1;
                memmove(&local_108, &local_107, (void *)&local_108 + v16 - (uint64_t)&local_107);
                *(uint32_u *)&local_1b0[164] = v16 - 1;
            }
        }
        sub_144f92f10(local_1c8, a1);
        v17 = (struct s_141e23aa0_33 *)sub_1404df9f0(local_1c8);
        v18 = *(uint32_u *)&local_1b0[164];
        *(uint64_u *)local_1b8 = 20;
        v19 = v18 - 1;
        if (v18 == 1) {
            v20 = (uint64_t)local_1c8;
            sub_1450422a0(v20);
            return;
        }
        *(uint64_u *)&local_208[32] = 0;
        *(uint64_u *)&local_208[40] = v19;
        for (;;) {
            v21 = *(uint8_t *)(local_208 + *(uint64_u *)&local_208[32] + 256);
            if (v21 != 0) {
                v22 = v17->f0xc_32 - 1;
                v23 = v22 - v21;
                v24 = v22;
                v25 = 0;
                do {
                    v26 = (struct s_144153660_0 *)sub_144f92f40(v17->f0xc_32, v17->f0x10_64, v24);
                    if (v26 == NULL) goto continue_b23;
                    v25 = (v25 & 1) != 0 ? (uint32_t)v25 : (uint32_t)(v5 == (uint64_t)v26);
                    v27 = *(uint32_u *)&local_1b8[4];
                    *(uint32_u *)&local_1b8[4] = v27 + 1;
                    *(ptr_u *)(local_208 + ((uint64_t)v27 << 3) + 88) = v26;
                    sub_1404dfa50(v17, v26);
                    if (v2 != NULL) {
                        sub_1409928d0(v2, v26, 0);
                    }
                continue_b23:
                    v28 = v24 - 1;
                    v24 = v28;
                } while ((int32_t)v24 > v23);
                v29 = *(uint32_u *)&local_1b8[4];
                if (v29 >= 2) {
                    *(ptr_u *)local_1d8 = local_1b0;
                    *(uint32_u *)&local_1d8[8] = v29;
                    sub_1438a7510(local_1d8, (v25 & 1) != 0 ? v5 : 0);
                    sub_1403fe280(*(uint64_u *)local_1b0, 5, 0);
                }
            }
            v30 = *(uint64_u *)&local_208[32];
            *(uint32_u *)&local_1b8[4] = 0;
            v31 = v30 + 1;
            *(uint64_u *)&local_208[32] = v31;
            if (v31 == *(uint64_u *)&local_208[40]) break;
        }
        v20 = (uint64_t)local_1c8;
    } else {
        v20 = (uint64_t)local_1b8;
    }
    sub_1450422a0(v20);
    return;
}

void sub_141e23db0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r10;
    uint64_t v1, v3, v5, v7, v11, v21, v23, v26, v27, v34, v37, v41, v46, v48, v49, v52, v56, v64, v65,
        v67, v68, v72, v75, v79;
    uint8_t v2, v8, v14, v15, v25, v29, v30, v31, v32, v33, v35, v36, v39, v40, v43, v44, v45, v47, v50,
        v51, v53, v55, v57, v58, v59, v60, v61, v62, v63, v69, v70, v71, v73, v74, v76, v77, v78, v80,
        v81, v82, v85;
    int64_t v4, v6, v9, v10, v13, v16, v17, v18, v19, v20, v24, v28;
    void *v12, *v22, *v38, *v42, *v54, *v66, *v83, *v84, *v86, *v87;

    v1 = a2 - (uint64_t)a1;
    if ((int64_t)v1 < 33) {
        v2 = (uint8_t)(uint64_t)a1;
    } else {
        v3 = a2;
        do {
            v4 = v1 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v1 - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    v8 = *(uint8_t *)(a1 + v4 - 1);
                    if (v4 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = v10 << 1;
                            v12 = a1 + v11;
                            if (*(uint8_t *)(v12 + 2) < *(uint8_t *)(v12 + 1)) {
                                v9 = v11 + 1;
                            } else {
                                v9 = v11 + 2;
                            }
                            *(uint8_t *)(a1 + v10) = *(uint8_t *)(a1 + v9);
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 1) == 0 && v9 == v6) {
                        *(uint8_t *)(a1 + v6) = *(uint8_t *)(a1 + v5);
                        v9 = v5;
                    }
                    if (v9 >= v4) {
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = *(uint8_t *)(a1 + v13);
                            if (v14 >= v8) break;
                            *(uint8_t *)(a1 + v9) = v14;
                            if (v13 < v4) {
                                v9 = v13;
                                break;
                            }
                            v9 = v13;
                        }
                    }
                    *(uint8_t *)(a1 + v9) = v8;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(a2 - (uint64_t)a1) < 2) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 1;
                    v15 = *(uint8_t *)a2;
                    *(uint8_t *)a2 = *(uint8_t *)a1;
                    v16 = a2 - (uint64_t)a1;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = v20 << 1;
                            v22 = a1 + v21;
                            if (*(uint8_t *)(v22 + 2) < *(uint8_t *)(v22 + 1)) {
                                v19 = v21 + 1;
                            } else {
                                v19 = v21 + 2;
                            }
                            *(uint8_t *)(a1 + v20) = *(uint8_t *)(a1 + v19);
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v16 & 1) == 0 && v19 == v18) {
                        *(uint8_t *)(a1 + v18) = *(uint8_t *)(a1 + v17);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint8_t *)(a1 + v24);
                        if (v25 >= v15) break;
                        *(uint8_t *)(a1 + v19) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint8_t *)(a1 + v19) = v15;
                    if (v16 <= 1) {
                        return;
                    }
                }
            }
            v26 = a2 - 1;
            v27 = (uint64_t)a1 + v4;
            v28 = v26 - (uint64_t)a1;
            if (v28 < 41) {
                v29 = *(uint8_t *)v27;
                v30 = *(uint8_t *)a1;
                if (v29 >= v30) {
                    v31 = v29;
                } else {
                    *(uint8_t *)v27 = v30;
                    *(uint8_t *)a1 = v29;
                    v31 = *(uint8_t *)v27;
                }
                v32 = *(uint8_t *)v26;
                v33 = v32;
                if (v32 >= v31) {
                    v34 = v27;
                } else {
                    *(uint8_t *)v26 = v31;
                    *(uint8_t *)v27 = v32;
                    v35 = *(uint8_t *)a1;
                    if (v32 >= v35) {
                        v34 = v27;
                    } else {
                        *(uint8_t *)v27 = v35;
                        *(uint8_t *)a1 = v32;
                        v34 = v27;
                    }
                }
            } else {
                v36 = *(uint8_t *)a1;
                v37 = (uint64_t)(v28 + 1) >> 3;
                v38 = a1 + v37;
                v39 = *(uint8_t *)v38;
                if (v39 >= v36) {
                    v40 = v39;
                } else {
                    *(uint8_t *)v38 = v36;
                    *(uint8_t *)a1 = v39;
                    v40 = *(uint8_t *)v38;
                }
                v41 = v37 << 1;
                v42 = a1 + v41;
                v43 = *(uint8_t *)v42;
                if (v43 < v40) {
                    *(uint8_t *)v42 = v40;
                    *(uint8_t *)v38 = v43;
                    v44 = *(uint8_t *)a1;
                    if (v43 < v44) {
                        *(uint8_t *)v38 = v44;
                        *(uint8_t *)a1 = v43;
                    }
                }
                v45 = *(uint8_t *)v27;
                v46 = v27 - v37;
                v33 = -v37;
                v47 = *(uint8_t *)v46;
                if (v45 >= v47) {
                    v48 = (rbp & 0xffffffffffffff00) | v45;
                } else {
                    *(uint8_t *)v27 = v47;
                    *(uint8_t *)v46 = v45;
                    v48 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v27;
                }
                v49 = v27 + v37;
                v50 = *(uint8_t *)v49;
                if (v50 < (uint8_t)v48) {
                    *(uint8_t *)v49 = v48;
                    *(uint8_t *)v27 = v50;
                    v51 = *(uint8_t *)v46;
                    v48 = (v48 & 0xffffffffffffff00) | v51;
                    if (v50 < v51) {
                        *(uint8_t *)v27 = v51;
                        *(uint8_t *)v46 = v50;
                    }
                }
                v52 = v26 - v37;
                v53 = *(uint8_t *)v52;
                v54 = (void *)(v26 - v41);
                v55 = *(uint8_t *)v54;
                if (v53 >= v55) {
                    v56 = (v48 & 0xffffffffffffff00) | v53;
                } else {
                    *(uint8_t *)v52 = v55;
                    *(uint8_t *)v54 = v53;
                    v56 = (v48 & 0xffffffffffffff00) | *(uint8_t *)v52;
                }
                v57 = *(uint8_t *)v26;
                if (v57 < (uint8_t)v56) {
                    *(uint8_t *)v26 = v56;
                    *(uint8_t *)v52 = v57;
                    v58 = *(uint8_t *)v54;
                    v56 = (v56 & 0xffffffffffffff00) | v58;
                    if (v57 < v58) {
                        *(uint8_t *)v52 = v58;
                        *(uint8_t *)v54 = v57;
                    }
                }
                v59 = *(uint8_t *)v27;
                v60 = *(uint8_t *)v38;
                if (v59 >= v60) {
                    v61 = v59;
                } else {
                    *(uint8_t *)v27 = v60;
                    *(uint8_t *)v38 = v59;
                    v61 = *(uint8_t *)v27;
                }
                v62 = *(uint8_t *)v52;
                rbp = (v56 & 0xffffffffffffff00) | v62;
                if (v62 >= v61) {
                    v34 = v27;
                } else {
                    *(uint8_t *)v52 = v61;
                    *(uint8_t *)v27 = v62;
                    v63 = *(uint8_t *)v38;
                    if (v62 >= v63) {
                        v34 = v27;
                    } else {
                        *(uint8_t *)v27 = v63;
                        *(uint8_t *)v38 = v62;
                        v34 = v27;
                    }
                }
            }
            while (v34 > (uint64_t)a1) {
                v64 = v34 - 1;
                if (*(uint8_t *)v34 != *(uint8_t *)v64) break;
                v34 = v64;
            }
            v65 = v27 + 1;
            while (v65 < a2) {
                if (*(uint8_t *)v34 != *(uint8_t *)v65) break;
                v65 = v65 + 1;
            }
            v66 = (void *)v65;
            v67 = v34;
            for (;;) {
                if (v65 < a2) {
                    v68 = a2 - v65;
                    do {
                        v69 = *(uint8_t *)v34;
                        v70 = *(uint8_t *)v65;
                        v33 = v70;
                        if (v69 < v70) goto continue_b42;
                        if (v69 > v70) break;
                        if (v65 != (uint64_t)v66) {
                            v71 = *(uint8_t *)v66;
                            *(uint8_t *)v66 = v70;
                            *(uint8_t *)v65 = v71;
                        }
                        v66 = v66 + 1;
                    continue_b42:
                        v65 = v65 + 1;
                        v68 = v68 - 1;
                    } while (v68 != 0);
                }
                if (v67 <= (uint64_t)a1) {
                    v72 = v67;
                } else {
                    do {
                        v73 = *(uint8_t *)v34;
                        v72 = v67 - 1;
                        v74 = *(uint8_t *)v72;
                        v33 = v74;
                        if (v74 >= v73) {
                            if (v74 > v73) {
                                v72 = v67;
                                goto L_b53;
                            }
                            v75 = v34 - 1;
                            if (v67 == v34) {
                                v34 = v75;
                            } else {
                                v76 = *(uint8_t *)v75;
                                *(uint8_t *)v75 = v74;
                                *(uint8_t *)v72 = v76;
                                v34 = v75;
                            }
                        }
                        v67 = v72;
                    } while (v67 > (uint64_t)a1);
                }
            L_b53:
                if (v65 == a2 && v72 == (uint64_t)a1) break;
                if (v72 == (uint64_t)a1) {
                    v77 = *(uint8_t *)v34;
                    if ((uint64_t)v66 == v65) {
                        v78 = v77;
                    } else {
                        *(uint8_t *)v34 = *(uint8_t *)v66;
                        *(uint8_t *)v66 = v77;
                        v78 = *(uint8_t *)v34;
                    }
                    *(uint8_t *)v34 = *(uint8_t *)v65;
                    *(uint8_t *)v65 = v78;
                    v65 = v65 + 1;
                    v34 = v34 + 1;
                    v66 = v66 + 1;
                    v67 = v72;
                } else {
                    v67 = v72 - 1;
                    if (v65 == a2) {
                        v79 = v34 - 1;
                        v80 = *(uint8_t *)v79;
                        if (v72 == v34) {
                            v33 = v80;
                        } else {
                            v81 = *(uint8_t *)v67;
                            *(uint8_t *)v67 = v80;
                            *(uint8_t *)v79 = v81;
                            v33 = v81;
                        }
                        v66 = v66 - 1;
                        *(uint8_t *)v79 = *(uint8_t *)v66;
                        *(uint8_t *)v66 = v33;
                        v34 = v79;
                    } else {
                        v82 = *(uint8_t *)v65;
                        *(uint8_t *)v65 = *(uint8_t *)v67;
                        *(uint8_t *)v67 = v82;
                        v65 = v65 + 1;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)(v34 - (uint64_t)a1) >= (int64_t)(v3 - (uint64_t)v66)) {
                sub_141e23db0(v66, a2, a3);
                v3 = v34;
                a2 = v34;
                v66 = a1;
            } else {
                sub_141e23db0(a1, v34, a3);
                v3 = a2;
                a1 = v66;
            }
            v1 = v3 - (uint64_t)a1;
            r10 = __clobbered_r10;
        } while ((int64_t)v1 > 32);
        a1 = v66;
        v2 = __clobbered_rcx;
    }
    if ((uint64_t)a1 == a2) {
        return;
    }
    v83 = a1 + 1;
    if ((uint64_t)v83 == a2) {
        return;
    }
    v84 = a1;
    do {
        v85 = *(uint8_t *)(v84 + 1);
        if (v85 >= *(uint8_t *)a1) {
            v2 = *(uint8_t *)(v83 - 1);
            v86 = v83;
            for (;;) {
                if (v85 >= v2) break;
                *(uint8_t *)v86 = v2;
                v2 = *(uint8_t *)(v86 - 2);
                v86 = v86 - 1;
            }
        } else {
            sub_140301860(a1, v83, v84 + 2);
            v86 = a1;
            v2 = __clobbered_rcx;
        }
        *(uint8_t *)v86 = v85;
        v87 = v83 + 1;
        v84 = v83;
        v83 = v87;
    } while ((uint64_t)v83 != a2);
    return;
}
