#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/task/ai_1404c21c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452c8550(struct s_1452c8550_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v5, *v6, *v7, *v45, *v46, *v47, *v53, *v56, *v64;
    v256_t v2, v3, v4;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v50, v52, v54, v57,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint16_t v42, v60;
    struct s_1452c8550_33 *v43;
    struct s_1400746e0_0 *v44;
    struct s_1452c8550_34 *v48, *v59;
    uint8_t v49;
    uint64_t v51, v55, v58, v62, v63;
    struct s_144e25cf0_0 *v61;
    uint8_t local_f8[40];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[128];

    v1 = (void *)a1->f0x18_64;
    if (((v1 == NULL) | (uint8_t)a4) == 0) {
        v2 = *(v256_u *)(v1 + 96);
        v3 = *(v256_u *)(v1 + 128);
        v4 = *(v256_u *)(v1 + 160);
        *(v256_u *)a2 = *(v256_u *)(v1 + 64);
        v5 = a2 + 96;
        *(v256_u *)v5 = v4;
        v6 = a2 + 64;
        *(v256_u *)v6 = v3;
        v7 = a2 + 32;
        *(v256_u *)v7 = v2;
        v8 = *(uint32_u *)a2;
        if (v8 != 0) {
            v9 = v8;
            v10 = 0;
        } else {
            v11 = *(uint32_u *)(a2 + 4);
            if (v11 != 0) {
                v9 = v11;
                v10 = 32;
            } else {
                v12 = *(uint32_u *)(a2 + 8);
                if (v12 != 0) {
                    v9 = v12;
                    v10 = 64;
                } else {
                    v13 = *(uint32_u *)(a2 + 12);
                    if (v13 != 0) {
                        v9 = v13;
                        v10 = 96;
                    } else {
                        v14 = *(uint32_u *)(a2 + 16);
                        if (v14 != 0) {
                            v9 = v14;
                            v10 = 128;
                        } else {
                            v15 = *(uint32_u *)(a2 + 20);
                            if (v15 != 0) {
                                v9 = v15;
                                v10 = 160;
                            } else {
                                v16 = *(uint32_u *)(a2 + 24);
                                if (v16 != 0) {
                                    v9 = v16;
                                    v10 = 192;
                                } else {
                                    v17 = *(uint32_u *)(a2 + 28);
                                    if (v17 != 0) {
                                        v9 = v17;
                                        v10 = 224;
                                    } else {
                                        v18 = *(uint32_u *)v7;
                                        if (v18 != 0) {
                                            v9 = v18;
                                            v10 = 256;
                                        } else {
                                            v19 = *(uint32_u *)(a2 + 36);
                                            if (v19 != 0) {
                                                v9 = v19;
                                                v10 = 288;
                                            } else {
                                                v20 = *(uint32_u *)(a2 + 40);
                                                if (v20 != 0) {
                                                    v9 = v20;
                                                    v10 = 320;
                                                } else {
                                                    v21 = *(uint32_u *)(a2 + 44);
                                                    if (v21 != 0) {
                                                        v9 = v21;
                                                        v10 = 352;
                                                    } else {
                                                        v22 = *(uint32_u *)(a2 + 48);
                                                        if (v22 != 0) {
                                                            v9 = v22;
                                                            v10 = 384;
                                                        } else {
                                                            v23 = *(uint32_u *)(a2 + 52);
                                                            if (v23 != 0) {
                                                                v9 = v23;
                                                                v10 = 416;
                                                            } else {
                                                                v24 = *(uint32_u *)(a2 + 56);
                                                                if (v24 != 0) {
                                                                    v9 = v24;
                                                                    v10 = 448;
                                                                } else {
                                                                    v25 = *(uint32_u *)(a2 + 60);
                                                                    if (v25 != 0) {
                                                                        v9 = v25;
                                                                        v10 = 480;
                                                                    } else {
                                                                        v26 = *(uint32_u *)v6;
                                                                        if (v26 != 0) {
                                                                            v9 = v26;
                                                                            v10 = 512;
                                                                        } else {
                                                                            v27 = *(uint32_u *)(a2 + 68);
                                                                            if (v27 != 0) {
                                                                                v9 = v27;
                                                                                v10 = 544;
                                                                            } else {
                                                                                v28 = *(uint32_u *)(a2 + 72);
                                                                                if (v28 != 0) {
                                                                                    v9 = v28;
                                                                                    v10 = 576;
                                                                                } else {
                                                                                    v29 = *(uint32_u *)(a2 + 76);
                                                                                    if (v29 != 0) {
                                                                                        v9 = v29;
                                                                                        v10 = 608;
                                                                                    } else {
                                                                                        v30 = *(uint32_u *)(a2 + 80);
                                                                                        if (v30 != 0) {
                                                                                            v9 = v30;
                                                                                            v10 = 640;
                                                                                        } else {
                                                                                            v31 = *(uint32_u *)(a2 + 84);
                                                                                            if (v31 != 0) {
                                                                                                v9 = v31;
                                                                                                v10 = 672;
                                                                                            } else {
                                                                                                v32 = *(uint32_u *)(a2 + 88);
                                                                                                if (v32 != 0) {
                                                                                                    v9 = v32;
                                                                                                    v10 = 704;
                                                                                                } else {
                                                                                                    v33 = *(uint32_u *)(a2 + 92);
                                                                                                    if (v33 != 0) {
                                                                                                        v9 = v33;
                                                                                                        v10 = 736;
                                                                                                    } else {
                                                                                                        v34 = *(uint32_u *)v5;
                                                                                                        if (v34 != 0) {
                                                                                                            v9 = v34;
                                                                                                            v10 = 768;
                                                                                                        } else {
                                                                                                            v35 = *(uint32_u *)(a2 + 100);
                                                                                                            if (v35 != 0) {
                                                                                                                v9 = v35;
                                                                                                                v10 = 800;
                                                                                                            } else {
                                                                                                                v36 = *(uint32_u *)(a2 + 104);
                                                                                                                if (v36 != 0) {
                                                                                                                    v9 = v36;
                                                                                                                    v10 = 832;
                                                                                                                } else {
                                                                                                                    v37 = *(uint32_u *)(a2 + 108);
                                                                                                                    if (v37 != 0) {
                                                                                                                        v9 = v37;
                                                                                                                        v10 = 864;
                                                                                                                    } else {
                                                                                                                        v38 = *(uint32_u *)(a2 + 112);
                                                                                                                        if (v38 != 0) {
                                                                                                                            v9 = v38;
                                                                                                                            v10 = 896;
                                                                                                                        } else {
                                                                                                                            v39 = *(uint32_u *)(a2 + 116);
                                                                                                                            if (v39 != 0) {
                                                                                                                                v9 = v39;
                                                                                                                                v10 = 928;
                                                                                                                            } else {
                                                                                                                                v40 = *(uint32_u *)(a2 + 120);
                                                                                                                                if (v40 != 0) {
                                                                                                                                    v9 = v40;
                                                                                                                                    v10 = 960;
                                                                                                                                } else {
                                                                                                                                    v41 = *(uint32_u *)(a2 + 124);
                                                                                                                                    if (v41 == 0) {
                                                                                                                                        v42 = 0xffff;
                                                                                                                                        *(uint16_u *)a3 = v42;
                                                                                                                                        return;
                                                                                                                                    }
                                                                                                                                    v9 = v41;
                                                                                                                                    v10 = 992;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v42 = v10 - clz32(-v9 & v9) + 31;
        *(uint16_u *)a3 = v42;
        return;
    }
    v43 = (struct s_1452c8550_33 *)a1->f0x10_64;
    v44 = (struct s_1400746e0_0 *)sub_144e25940(v43->f0x170_64, v43->f0x1a0_64);
    local_cc = 0xffffffff;
    sub_1400746e0(v44, *(uint32_u *)(a1->f0x8_64 + 4), &local_cc);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v45 = a2 + 32;
    *(v256_u *)v45 = v256(0, 0, 0, 0);
    v46 = a2 + 64;
    *(v256_u *)v46 = v256(0, 0, 0, 0);
    v47 = a2 + 96;
    *(v256_u *)v47 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    v48 = (struct s_1452c8550_34 *)a1->f0x8_64;
    v49 = (uint8_t)a4 | v48->f0xc_8;
    if (v49 == 1) {
        v50 = local_cc;
        v51 = (uint64_t)local_f8 + ((uint64_t)(v50 >> 6) << 3) + 48;
        *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << ((uint8_t)v50 & 0x3f));
    }
    v52 = v48->f0x10_32;
    if (v52 != 0) {
        sub_1404c21c0(local_cc, v44, v52 == 2, local_c8);
        v48 = (struct s_1452c8550_34 *)a1->f0x8_64;
    }
    if (v48->f0x1c_32 != 0) {
        v53 = (void *)v48->f0x20_64;
        do {
            local_d0 = 0xffffffff;
            sub_1400746e0(v44, *(uint32_u *)v53, &local_d0);
            v54 = local_d0;
            if (v54 != -1) {
                v55 = (uint64_t)local_f8 + ((uint64_t)(v54 >> 6) << 3) + 48;
                *(uint64_u *)v55 = *(uint64_u *)v55 | ((uint64_t)1 << ((uint8_t)v54 & 0x3f));
            }
            v48 = (struct s_1452c8550_34 *)a1->f0x8_64;
            v53 = v53 + 4;
        } while ((uint64_t)v53 != ((uint64_t)v48->f0x1c_32 << 2) + v48->f0x20_64);
    }
    if (v48->f0x2c_32 != 0) {
        v56 = (void *)v48->f0x30_64;
        do {
            local_d0 = 0xffffffff;
            sub_1400746e0(v44, *(uint32_u *)v56, &local_d0);
            v57 = local_d0;
            if (v57 != -1) {
                v58 = (uint64_t)local_f8 + ((uint64_t)(v57 >> 6) << 3) + 48;
                *(uint64_u *)v58 = *(uint64_u *)v58 & rol64(0xfffffffffffffffe, (uint8_t)v57 & 0x3f);
            }
            v59 = (struct s_1452c8550_34 *)a1->f0x8_64;
            v56 = v56 + 4;
        } while ((uint64_t)v56 != ((uint64_t)v59->f0x2c_32 << 2) + v59->f0x30_64);
    }
    v60 = 0xffff;
    if (eq1_256(or256(or256(*(v256_u *)&local_c8[64], *(v256_u *)local_c8), or256(*(v256_u *)&local_c8[96], *(v256_u *)&local_c8[32])), v256(0, 0, 0, 0))) {
        *(uint16_u *)a3 = v60;
        return;
    }
    v61 = (struct s_144e25cf0_0 *)sub_1404c13b0(a1);
    if (v61 == NULL) {
        return;
    }
    v62 = 0;
    for (;;) {
        if (!((*(uint64_u *)(local_f8 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 48) >> (v62 & 0x3f)) & 1)) goto continue_1452c8870;
        if (sub_144e25a70(a1->f0x10_64, (uint32_t)v62) != (uint64_t)v61) goto continue_1452c8870;
        v63 = sub_144e25cf0(v61, (uint32_t)v62);
        if ((uint16_t)v63 != 0xffff) {
            v64 = a2 + ((uint64_t)((uint32_t)(int16_t)v63 >> 5) << 2);
            *(uint32_u *)v64 = *(uint32_u *)v64 | ((uint32_t)1 << ((uint8_t)v63 & 0x1f));
        }
    continue_1452c8870:
        if ((uint32_t)v62 == 1023) {
            break;
        } else {
            v62 = (uint32_t)v62 + 1;
        }
    }
    v65 = *(uint32_u *)a2;
    if (v65 != 0) {
        v66 = v65;
        v67 = 0;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v68 = *(uint32_u *)(a2 + 4);
    if (v68 != 0) {
        v66 = v68;
        v67 = 32;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v69 = *(uint32_u *)(a2 + 8);
    if (v69 != 0) {
        v66 = v69;
        v67 = 64;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v70 = *(uint32_u *)(a2 + 12);
    if (v70 != 0) {
        v66 = v70;
        v67 = 96;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v71 = *(uint32_u *)(a2 + 16);
    if (v71 != 0) {
        v66 = v71;
        v67 = 128;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v72 = *(uint32_u *)(a2 + 20);
    if (v72 != 0) {
        v66 = v72;
        v67 = 160;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v73 = *(uint32_u *)(a2 + 24);
    if (v73 != 0) {
        v66 = v73;
        v67 = 192;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v74 = *(uint32_u *)(a2 + 28);
    if (v74 != 0) {
        v66 = v74;
        v67 = 224;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v75 = *(uint32_u *)v45;
    if (v75 != 0) {
        v66 = v75;
        v67 = 256;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v76 = *(uint32_u *)(a2 + 36);
    if (v76 != 0) {
        v66 = v76;
        v67 = 288;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v77 = *(uint32_u *)(a2 + 40);
    if (v77 != 0) {
        v66 = v77;
        v67 = 320;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v78 = *(uint32_u *)(a2 + 44);
    if (v78 != 0) {
        v66 = v78;
        v67 = 352;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v79 = *(uint32_u *)(a2 + 48);
    if (v79 != 0) {
        v66 = v79;
        v67 = 384;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v80 = *(uint32_u *)(a2 + 52);
    if (v80 != 0) {
        v66 = v80;
        v67 = 416;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v81 = *(uint32_u *)(a2 + 56);
    if (v81 != 0) {
        v66 = v81;
        v67 = 448;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v82 = *(uint32_u *)(a2 + 60);
    if (v82 != 0) {
        v66 = v82;
        v67 = 480;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v83 = *(uint32_u *)v46;
    if (v83 != 0) {
        v66 = v83;
        v67 = 512;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v84 = *(uint32_u *)(a2 + 68);
    if (v84 != 0) {
        v66 = v84;
        v67 = 544;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v85 = *(uint32_u *)(a2 + 72);
    if (v85 != 0) {
        v66 = v85;
        v67 = 576;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v86 = *(uint32_u *)(a2 + 76);
    if (v86 != 0) {
        v66 = v86;
        v67 = 608;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v87 = *(uint32_u *)(a2 + 80);
    if (v87 != 0) {
        v66 = v87;
        v67 = 640;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v88 = *(uint32_u *)(a2 + 84);
    if (v88 != 0) {
        v66 = v88;
        v67 = 672;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v89 = *(uint32_u *)(a2 + 88);
    if (v89 != 0) {
        v66 = v89;
        v67 = 704;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v90 = *(uint32_u *)(a2 + 92);
    if (v90 != 0) {
        v66 = v90;
        v67 = 736;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v91 = *(uint32_u *)v47;
    if (v91 != 0) {
        v66 = v91;
        v67 = 768;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v92 = *(uint32_u *)(a2 + 100);
    if (v92 != 0) {
        v66 = v92;
        v67 = 800;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v93 = *(uint32_u *)(a2 + 104);
    if (v93 != 0) {
        v66 = v93;
        v67 = 832;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v94 = *(uint32_u *)(a2 + 108);
    if (v94 != 0) {
        v66 = v94;
        v67 = 864;
        v60 = v67 - clz32(-v66 & v66) + 31;
        *(uint16_u *)a3 = v60;
        return;
    }
    v95 = *(uint32_u *)(a2 + 112);
    if (v95 != 0) {
        v66 = v95;
        v67 = 896;
    } else {
        v96 = *(uint32_u *)(a2 + 116);
        if (v96 != 0) {
            v66 = v96;
            v67 = 928;
        } else {
            v97 = *(uint32_u *)(a2 + 120);
            if (v97 != 0) {
                v66 = v97;
                v67 = 960;
            } else {
                v98 = *(uint32_u *)(a2 + 124);
                if (v98 == 0) {
                    *(uint16_u *)a3 = v60;
                    return;
                }
                v66 = v98;
                v67 = 992;
            }
        }
    }
    v60 = v67 - clz32(-v66 & v66) + 31;
    *(uint16_u *)a3 = v60;
    return;
}
