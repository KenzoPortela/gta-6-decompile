#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eab9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144eab9e0(struct s_144eab9e0_0 *a1, struct s_144eab9e0_1 *a2)
{
    uint64_t v1, v3, v8, v19, v22, v25, v31, v35, v38, v40, v42, v56, v60, v61, v62, v63, v66, v67, v70,
        v71, v74, v75, v76, v77, v86, v89, v92, v101;
    void *v2, *v6, *v10, *v32, *v34, *v39, *v64, *v68, *v72, *v96;
    uint32_t v4, v5, v11, v12, v13, v14, v16, v17, v23, v41, v43, v45, v47, v49, v78, v79, v80, v81, v83,
        v84, v90, v98, v99, v102, v105, v106;
    struct s_144eab9e0_36 *v7, *v30;
    int32_t v9, v57, v58;
    bool v15, v21, v24, v28, v44, v46, v51, v55, v82, v88, v91, v95, v100, v103, v108, v112;
    int64_t v18, v20, v26, v27, v48, v50, v52, v53, v54, v59, v85, v87, v93, v94, v104, v107, v109, v110,
        v111;
    struct s_144eab9e0_46 *v29;
    uint8_t v33;
    struct s_144eab9e0_49 *v36;
    struct s_144eab9e0_34 *v37;
    struct s_144eab9e0_39 *v65;
    struct s_144eab9e0_51 *v69;
    struct s_144eab9e0_56 *v73;
    struct s_144eab9e0_42 *v97;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;

    v1 = sub_144eac4f0(a1->f0xf0_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = *(uint32_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v4;
        } else {
            sub_1455db994();
            v5 = *(uint32_u *)v3;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208;
        v4 = *(uint32_u *)v3;
        v5 = v4;
    }
    local_cc = v4;
    local_d8 = v3;
    if (((v4 == 4) | (v5 == (uint32_t)v1)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)v10 + (v8 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7->f0x3988_32;
                }
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            v8 = v7->f0x3988_32;
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216) = 0;
        if (v9 >= 1) {
            v11 = atomic_add32((uint64_t)&v7->f0x20_32, 0xffffffff);
            v12 = v11 - 1;
            if ((uint8_t)v12 == 0) {
                if ((v12 & 0xff0000) == 0) {
                    if ((v12 & 0xff00) != 0) {
                        v13 = v7->f0x20_32;
                        for (;;) {
                            v14 = atomic_cas32((uint64_t)&v7->f0x20_32, v13, v13 & 0xffff00ff);
                            v15 = v13 == v14;
                            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            if (v13 != v14) {
                                v13 = v16;
                            } else {
                                break;
                            }
                        }
                        v17 = (v16 >> 8) & 0xff;
                        if (v17 != 0) {
                            local_e4 = v9;
                            v18 = v7->f0x28_64;
                            v19 = (uint64_t)v17 << 32;
                            local_c8 = v18;
                            for (;;) {
                                if (v18 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 40, v17, &local_c8) != 0) break;
                                    v18 = local_c8;
                                } else {
                                    v20 = atomic_cas64((uint64_t)&v7->f0x28_64, (uint64_t)v18, v18 + v19);
                                    v21 = v18 == v20;
                                    v18 = v21 ? v18 : v20;
                                    if (local_c8 == (uint64_t)v18) break;
                                    local_c8 = v18;
                                }
                            }
                            v9 = local_e4;
                        }
                    }
                } else {
                    local_e4 = v9;
                    v22 = v12;
                    do {
                        if (((uint32_t)v22 & 0xff0000) == 0) break;
                        v23 = atomic_cas32((uint64_t)&v7->f0x20_32, (uint32_t)v22, (uint32_t)(v22 - 0x10000));
                        v24 = (uint32_t)v22 == v23;
                        v25 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                        if ((uint32_t)v22 != v23) {
                            v22 = v25;
                        } else {
                            v26 = v7->f0x30_64;
                            for (;;) {
                                local_c8 = v26;
                                for (;;) {
                                    if (v26 > -1) {
                                        v27 = atomic_cas64((uint64_t)&v7->f0x30_64, (uint64_t)v26, (uint64_t)(v26 + 4294967296));
                                        v28 = v26 == v27;
                                        v26 = v28 ? v26 : v27;
                                        if (local_c8 == (uint64_t)v26) goto break_b86;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 48, 1, &local_c8) != 0) goto break_b86;
                                    v26 = local_c8;
                                }
                            }
                        }
                    break_b86:;
                    } while (!v24);
                    v3 = local_d8;
                    v9 = local_e4;
                }
            }
        }
    } else {
        v9 = 0xffffffff;
    }
    local_e4 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)v3 = v1;
        v30 = *(ptr_u *)(g_14abc3c20 + ((uint64_t)(uint32_t)v1 << 3));
        if (v29->f0x8_8 != 0) {
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            *(ptr_u *)v31 = v30;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(128);
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v31 = *(uint64_u *)v32 + 5232;
            *(ptr_u *)v31 = v30;
            if (v33 == 0) {
                sub_1455db994();
                v30 = *(ptr_u *)v31;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = (void *)*(uint64_t __seg_gs *)0x58;
                    v35 = v30->f0x3988_32;
                    v36 = *(ptr_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v37 = *(ptr_u *)v34;
                    local_e0 = v31;
                    v38 = (uint64_t)v37 + (v35 << 2) + 4720;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                    if (v36->f0x8_8 != 0) {
                        v30 = *(ptr_u *)v31;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v30 = *(ptr_u *)v31;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b8;
                    sub_1455db994();
                    goto L_b8;
                }
            }
        }
    } else {
        *(uint32_u *)v3 = v1;
        v30 = *(ptr_u *)(g_14abc3c20 + ((uint64_t)(uint32_t)v1 << 3));
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        *(ptr_u *)v31 = v30;
    }
    v39 = (void *)*(uint64_t __seg_gs *)0x58;
    local_e0 = v31;
    v40 = *(uint64_u *)v39 + ((uint64_t)v30->f0x3988_32 << 2) + 4720;
    *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
L_b8:
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v30->f0x3988_32 << 2) + 5216) == 0) {
        v41 = v30->f0x20_32;
        for (;;) {
        continue_b99:
            v42 = v41;
            if ((v41 & 0x1ff0000) == 0) {
                v43 = atomic_cas32((uint64_t)&v30->f0x20_32, v41, v41 + 1);
                v44 = v41 == v43;
                if (v44) break;
                v41 = v44 ? v42 : (uint64_t)v43;
            } else {
                v45 = atomic_cas32((uint64_t)&v30->f0x20_32, v41, v41 + 256);
                v46 = v41 == v45;
                if (v41 != v45) {
                    v41 = v46 ? v42 : (uint64_t)v45;
                    continue;
                }
                v47 = ((uint32_t)v30->f0x28_64 >> 7) & 0xffffff;
                v48 = v30->f0x28_64;
                v49 = v47;
                while (v49 != 0) {
                    if (v48 < 4294967296) {
                        pause();
                        v48 = v30->f0x28_64;
                    } else {
                        v50 = atomic_cas64((uint64_t)&v30->f0x28_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                        v51 = v48 == v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) {
                            v41 = v42;
                            goto continue_b99;
                        }
                        v48 = v52;
                    }
                    v49 = v49 - 1;
                }
                v53 = v30->f0x28_64;
                do {
                    local_c8 = v53;
                    for (; v53 <= 4294967295; v53 = local_c8) {
                        if ((uint8_t)sub_140006180((void *)v30 + 40, 1, &local_c8) != 0) {
                            v41 = v42;
                            goto continue_b99;
                        }
                    }
                    v54 = atomic_cas64((uint64_t)&v30->f0x28_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v55 = v53 == v54;
                    v53 = v55 ? v53 : v54;
                } while (local_c8 != (uint64_t)v53);
                v41 = v42;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v30->f0x3988_32 << 2) + 5216;
    *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
    sub_144eac4a0(&local_c8, a1->f0xd0_64, a1, 0xffffffff);
    v57 = local_cc;
    v58 = local_e4;
    if ((int32_t)a1->f0x4_32 >= 1) {
        v59 = 0;
        v60 = 0;
        do {
            sub_144eac490(&local_c8, (uint32_t)v59);
            v61 = a2->f0x0_64;
            v62 = a2->f0x8_64;
            v63 = a1->f0x8_64 + v60;
            if (v61 == 0) {
                ((fn_t)v62)(&local_c8, v63);
            } else {
                ((fn_t)v62)(v61, &local_c8, v63);
            }
            v59 = v59 + 1;
            v60 = v60 + 48;
        } while (v59 < (int32_t)a1->f0x4_32);
    }
    sub_144eac600(&local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (void *)local_e0;
        v65 = *(ptr_u *)v64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v66 = *(uint32_u *)v66 - 1;
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 5216;
            *(uint32_u *)v67 = *(uint32_u *)v67 - 1;
        } else {
            sub_1455db994();
            v68 = (void *)*(uint64_t __seg_gs *)0x58;
            v69 = *(ptr_u *)(v68 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v70 = *(uint64_u *)v68 + ((uint64_t)v65->f0x3988_32 << 2) + 4720;
            *(uint32_u *)v70 = *(uint32_u *)v70 - 1;
            if (v69->f0x8_8 == 0) {
                sub_1455db994();
                v65 = *(ptr_u *)v64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
                } else {
                    sub_1455db994();
                    v72 = (void *)*(uint64_t __seg_gs *)0x58;
                    v73 = *(ptr_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v74 = *(uint64_u *)v72 + ((uint64_t)v65->f0x3988_32 << 2) + 5216;
                    *(uint32_u *)v74 = *(uint32_u *)v74 - 1;
                    if (v73->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                v65 = *(ptr_u *)v64;
                v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 5216;
                *(uint32_u *)v75 = *(uint32_u *)v75 - 1;
            }
        }
    } else {
        v65 = *(ptr_u *)local_e0;
        v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 4720;
        *(uint32_u *)v76 = *(uint32_u *)v76 - 1;
        v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 5216;
        *(uint32_u *)v77 = *(uint32_u *)v77 - 1;
    }
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v65->f0x3988_32 << 2) + 5216) == 0) {
        v78 = atomic_add32((uint64_t)&v65->f0x20_32, 0xffffffff);
        v79 = v78 - 1;
        if ((uint8_t)v79 == 0) {
            if ((v79 & 0xff0000) == 0) {
                if ((v79 & 0xff00) != 0) {
                    v80 = v65->f0x20_32;
                    for (;;) {
                        v81 = atomic_cas32((uint64_t)&v65->f0x20_32, v80, v80 & 0xffff00ff);
                        v82 = v80 == v81;
                        v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                        if (v80 != v81) {
                            v80 = v83;
                        } else {
                            break;
                        }
                    }
                    v84 = (v83 >> 8) & 0xff;
                    if (v84 != 0) {
                        v85 = v65->f0x28_64;
                        v86 = (uint64_t)v84 << 32;
                        local_c8 = v85;
                        for (;;) {
                            if (v85 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v65 + 40, v84, &local_c8) != 0) break;
                                v85 = local_c8;
                            } else {
                                v87 = atomic_cas64((uint64_t)&v65->f0x28_64, (uint64_t)v85, v85 + v86);
                                v88 = v85 == v87;
                                v85 = v88 ? v85 : v87;
                                if (local_c8 == (uint64_t)v85) break;
                                local_c8 = v85;
                            }
                        }
                    }
                }
            } else {
                v89 = v79;
                do {
                    if (((uint32_t)v89 & 0xff0000) == 0) break;
                    v90 = atomic_cas32((uint64_t)&v65->f0x20_32, (uint32_t)v89, (uint32_t)(v89 - 0x10000));
                    v91 = (uint32_t)v89 == v90;
                    v92 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
                    if ((uint32_t)v89 != v90) {
                        v89 = v92;
                    } else {
                        v93 = v65->f0x30_64;
                        for (;;) {
                            local_c8 = v93;
                            for (;;) {
                                if (v93 > -1) {
                                    v94 = atomic_cas64((uint64_t)&v65->f0x30_64, (uint64_t)v93, (uint64_t)(v93 + 4294967296));
                                    v95 = v93 == v94;
                                    v93 = v95 ? v93 : v94;
                                    if (local_c8 == (uint64_t)v93) goto break_b115;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v65 + 48, 1, &local_c8) != 0) goto break_b115;
                                v93 = local_c8;
                            }
                        }
                    }
                break_b115:;
                } while (!v91);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v96 = (void *)local_e0;
    *(uint32_u *)local_d8 = v57;
    if (v57 != 4) {
        v97 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v57 << 3));
    } else {
        v97 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v96 = v97;
    if (v58 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = *(ptr_u *)v96;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v97->f0x3988_32 << 2) + 5216) = v58;
    if (v58 < 1) {
        return;
    }
    v98 = v97->f0x20_32;
    for (;;) {
    continue_b126:
        if ((v98 & 0x1ff0000) == 0) {
            v99 = atomic_cas32((uint64_t)&v97->f0x20_32, v98, v98 + 1);
            v100 = v98 == v99;
            if (v100) break;
            v98 = v100 ? (uint64_t)v98 : (uint64_t)v99;
        } else {
            v101 = v98;
            v102 = atomic_cas32((uint64_t)&v97->f0x20_32, v98, v98 + 256);
            v103 = v98 == v102;
            if (v98 != v102) {
                v98 = v103 ? v101 : (uint64_t)v102;
                continue;
            }
            v104 = v97->f0x28_64;
            v105 = ((uint32_t)v97->f0x28_64 >> 7) & 0xffffff;
            v106 = v105;
            while (v106 != 0) {
                if (v104 < 4294967296) {
                    pause();
                    v104 = v97->f0x28_64;
                } else {
                    v107 = atomic_cas64((uint64_t)&v97->f0x28_64, (uint64_t)v104, (uint64_t)(v104 + -4294967296));
                    v108 = v104 == v107;
                    v109 = v108 ? v104 : v107;
                    if (v104 == v109) {
                        v98 = v101;
                        goto continue_b126;
                    }
                    v104 = v109;
                }
                v106 = v106 - 1;
            }
            v110 = v97->f0x28_64;
            do {
                local_c8 = v110;
                for (; v110 <= 4294967295; v110 = local_c8) {
                    if ((uint8_t)sub_140006180((void *)v97 + 40, 1, &local_c8) != 0) {
                        v98 = v101;
                        goto continue_b126;
                    }
                }
                v111 = atomic_cas64((uint64_t)&v97->f0x28_64, (uint64_t)v110, (uint64_t)(v110 + -4294967296));
                v112 = v110 == v111;
                v110 = v112 ? v110 : v111;
            } while (local_c8 != (uint64_t)v110);
            v98 = v101;
        }
    }
    return;
}
