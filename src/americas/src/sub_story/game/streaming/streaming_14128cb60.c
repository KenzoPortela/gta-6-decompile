#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14128cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517700.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f820.h"
#include "americas/src/sub_story/game/control/control_141a21420.h"
#include "americas/src/sub_story/game/network/network_141df6280.h"
#include "americas/src/sub_story/game/network/network_14406f690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/task/ai_144ed38e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145bfe210.h"

int8_t sub_14128cb60(struct class_1465a04e0 *a1)
{
    uint64_t r15;
    uint64_t v1, v2, v6, v7, v9, v10, v11, v13, v20, v21, v27, v28, v34, v35, v43, v44, v49, v50, v56,
        v57, v62, v63, v69, v81, v84, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106,
        v107, v108, v109;
    int32_t v3, v5, v15, v17, v19, v24, v26, v31, v33, v42, v46, v48, v52, v55, v59, v61, v65, v68, v73,
        v75, v78, v80, v89, v91;
    struct s_14128cb60_33 *v4, *v18, *v25, *v32, *v41, *v47, *v54, *v60, *v67, *v74, *v79, *v90;
    uint32_t v8, v16, v23, v30, v39, v40, v71, v72, v77, v83, v86, v88, v93, v105;
    uint8_t v12, v37, v38, v85, v87;
    bool v14;
    void *v22, *v29, *v36, *v45, *v51, *v58, *v64, *v70, *v76, *v82, *v92;
    int8_t v53, v66;
    uint8_t local_958[48];
    uint8_t local_928[36];
    uint8_t local_8f8[18];
    uint8_t local_8d8[128];
    uint8_t local_858[36];
    uint8_t local_458[1024];

    sub_145bfe210(a1);
    *(v256_u *)&local_8d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_8d8 = v256(0, 0, 0, 0);
    a1->f0x4a0_16 = 0;
    if (a1->f0x4a2_16 <= 49) {
        v1 = a1->f0x498_64;
        v2 = sub_144d9c140(1, 50);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x4a2_16 = 50;
        a1->f0x498_64 = v2;
    }
    *(uint64_u *)&local_958[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        sub_141df6280(a1, local_458, 1024);
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_14128cb60_33 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = (uint32_t)sub_1406ab7d0(v4);
                v7 = __clobbered_rdx;
            } else {
                v7 = v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(v7 + v5);
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)((void *)a1 + v8 + 144);
            a1->f0x490_32 = v8;
            v7 = __clobbered_rdx;
        }
        if ((int32_t)v6 >= 93) {
            if ((uint32_t)v6 != 93) {
                if ((uint32_t)v6 == 123) {
                    v9 = 0;
                    sub_14010e5f0(a1, v9, 0);
                    continue;
                }
                if ((uint32_t)v6 != 125) goto L_14128cccd;
            }
            v10 = sub_14406f690(a1, v7);
            if ((uint8_t)v10 == 0) continue;
            v11 = a1->f0x498_64;
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v10);
            }
            a1->f0x498_64 = 0;
            a1->f0x4a0_32 = 0;
            v12 = a1->f0x4bd_8 ^ 1;
            break;
        }
        if ((uint32_t)v6 == 44) continue;
        if ((uint32_t)v6 == 91) {
            v13 = 0;
            sub_14010e5f0(a1, v13, 1);
            continue;
        }
    L_14128cccd:
        if ((uint32_t)(v6 + 1) < 2) {
            v12 = 0;
            break;
        }
        v14 = (uint32_t)v6 != 34;
        if (v14) {
            v15 = a1->f0x490_32;
            a1->f0x490_32 = v15 + 1;
            *(uint8_t *)((void *)a1 + v15 + 144) = v6;
            *(uint8_t *)local_8d8 = 0;
        } else {
            sub_141a21420(a1, local_8d8);
            v16 = a1->f0x490_32;
            if (v16 != 0) {
                v17 = v16;
            } else {
                v18 = (struct s_14128cb60_33 *)a1->f0x8_64;
                v19 = v18->f0x20_32;
                if (v19 >= (int32_t)v18->f0x24_32) {
                    v20 = sub_1406ab7d0(v18);
                    v21 = a1->f0x490_32;
                } else {
                    v22 = (void *)v18->f0x10_64;
                    v18->f0x20_32 = v19 + 1;
                    v21 = 0;
                    v20 = ((uint64_t)v19 & 0xffffffffffffff00) | *(uint8_t *)(v22 + v19);
                }
                a1->f0x490_32 = v21 + 1;
                *(uint8_t *)((void *)a1 + (int32_t)v21 + 144) = v20;
                v17 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v17 + 143) == 34) {
                a1->f0x490_32 = v17 - 1;
            }
        }
        sub_141df6280(a1, 0, 0xffffffff);
        v23 = a1->f0x490_32;
        if (v23 != 0) {
            v24 = v23;
        } else {
            v25 = (struct s_14128cb60_33 *)a1->f0x8_64;
            v26 = v25->f0x20_32;
            if (v26 >= (int32_t)v25->f0x24_32) {
                v27 = sub_1406ab7d0(v25);
                v28 = a1->f0x490_32;
            } else {
                v29 = (void *)v25->f0x10_64;
                v25->f0x20_32 = v26 + 1;
                v28 = 0;
                v27 = ((uint64_t)v26 & 0xffffffffffffff00) | *(uint8_t *)(v29 + v26);
            }
            a1->f0x490_32 = v28 + 1;
            *(uint8_t *)((void *)a1 + (int32_t)v28 + 144) = v27;
            v24 = a1->f0x490_32;
        }
        if (*(uint8_t *)((void *)a1 + v24 + 143) == 58) {
            a1->f0x490_32 = v24 - 1;
        }
        sub_141df6280(a1, 0, 0xffffffff);
        v30 = a1->f0x490_32;
        if (v30 != 0) {
            v31 = v30;
        } else {
            v32 = (struct s_14128cb60_33 *)a1->f0x8_64;
            v33 = v32->f0x20_32;
            if (v33 >= (int32_t)v32->f0x24_32) {
                v34 = sub_1406ab7d0(v32);
                v35 = a1->f0x490_32;
            } else {
                v36 = (void *)v32->f0x10_64;
                v32->f0x20_32 = v33 + 1;
                v35 = 0;
                v34 = ((uint64_t)v33 & 0xffffffffffffff00) | *(uint8_t *)(v36 + v33);
            }
            a1->f0x490_32 = v35 + 1;
            *(uint8_t *)((void *)a1 + (int32_t)v35 + 144) = v34;
            v31 = a1->f0x490_32;
        }
        v37 = *(uint8_t *)((void *)a1 + v31 + 143);
        v38 = v37;
        v39 = v31 - 1;
        if (v37 != 123) {
            if (v31 != 0) {
                v40 = v39;
            } else {
                v41 = (struct s_14128cb60_33 *)a1->f0x8_64;
                v42 = v41->f0x20_32;
                if (v42 >= (int32_t)v41->f0x24_32) {
                    v43 = sub_1406ab7d0(v41);
                    v44 = a1->f0x490_32;
                } else {
                    v45 = (void *)v41->f0x10_64;
                    v41->f0x20_32 = v42 + 1;
                    v44 = 0;
                    v43 = ((uint64_t)v42 & 0xffffffffffffff00) | *(uint8_t *)(v45 + v42);
                }
                a1->f0x490_32 = v44 + 1;
                *(uint8_t *)((void *)a1 + (int32_t)v44 + 144) = v43;
                v46 = a1->f0x490_32;
                v38 = *(uint8_t *)((void *)a1 + v46 + 143);
                v40 = v46 - 1;
                v31 = v46;
            }
            if (v38 != 91) {
                if (v31 == 0) {
                    v47 = (struct s_14128cb60_33 *)a1->f0x8_64;
                    v48 = v47->f0x20_32;
                    if (v48 >= (int32_t)v47->f0x24_32) {
                        v49 = sub_1406ab7d0(v47);
                        v50 = a1->f0x490_32;
                    } else {
                        v51 = (void *)v47->f0x10_64;
                        v47->f0x20_32 = v48 + 1;
                        v50 = 0;
                        v49 = ((uint64_t)v48 & 0xffffffffffffff00) | *(uint8_t *)(v51 + v48);
                    }
                    a1->f0x490_32 = v50 + 1;
                    *(uint8_t *)((void *)a1 + (int32_t)v50 + 144) = v49;
                    v52 = a1->f0x490_32;
                    v38 = *(uint8_t *)((void *)a1 + v52 + 143);
                    v40 = v52 - 1;
                    v31 = v52;
                }
                if (v38 != 44) {
                    v53 = *(uint8_t *)(a1->f0x498_64 + a1->f0x4a0_16 - 1);
                    if (v31 == 0) {
                        v54 = (struct s_14128cb60_33 *)a1->f0x8_64;
                        v55 = v54->f0x20_32;
                        if (v55 >= (int32_t)v54->f0x24_32) {
                            v56 = sub_1406ab7d0(v54);
                            v57 = a1->f0x490_32;
                        } else {
                            v58 = (void *)v54->f0x10_64;
                            v54->f0x20_32 = v55 + 1;
                            v57 = 0;
                            v56 = ((uint64_t)v55 & 0xffffffffffffff00) | *(uint8_t *)(v58 + v55);
                        }
                        a1->f0x490_32 = v57 + 1;
                        *(uint8_t *)((void *)a1 + (int32_t)v57 + 144) = v56;
                        v59 = a1->f0x490_32;
                        v38 = *(uint8_t *)((void *)a1 + v59 + 143);
                        v31 = v59;
                        v40 = v59 - 1;
                    }
                    if (v38 != (uint32_t)v53) {
                        memset(local_858, 0, 1024);
                        if (v31 == 0) {
                            v60 = (struct s_14128cb60_33 *)a1->f0x8_64;
                            v61 = v60->f0x20_32;
                            if (v61 >= (int32_t)v60->f0x24_32) {
                                v62 = sub_1406ab7d0(v60);
                                v63 = a1->f0x490_32;
                            } else {
                                v64 = (void *)v60->f0x10_64;
                                v60->f0x20_32 = v61 + 1;
                                v63 = 0;
                                v62 = ((uint64_t)v61 & 0xffffffffffffff00) | *(uint8_t *)(v64 + v61);
                            }
                            a1->f0x490_32 = v63 + 1;
                            *(uint8_t *)((void *)a1 + (int32_t)v63 + 144) = v62;
                            v65 = a1->f0x490_32;
                            v38 = *(uint8_t *)((void *)a1 + v65 + 143);
                            v40 = v65 - 1;
                            v31 = v65;
                        }
                        if (v38 != 34) {
                            v66 = *(uint8_t *)(a1->f0x498_64 + a1->f0x4a0_16 - 1);
                            if (v31 < 1) {
                                v67 = (struct s_14128cb60_33 *)a1->f0x8_64;
                                v68 = v67->f0x20_32;
                                if (v68 >= (int32_t)v67->f0x24_32) {
                                    v69 = sub_1406ab7d0(v67);
                                } else {
                                    v70 = (void *)v67->f0x10_64;
                                    v67->f0x20_32 = v68 + 1;
                                    v69 = *(uint8_t *)(v70 + v68);
                                }
                            } else {
                                a1->f0x490_32 = v40;
                                v69 = v38;
                            }
                            v71 = (int8_t)v69;
                            if ((uint32_t)v69 << 24 != 0x2c000000 && (uint8_t)v69 != (uint8_t)v66) {
                                v72 = 0;
                                while ((*(uint8_t *)(g_1465a0460 + (uint8_t)v69) & 2) == 0) {
                                    *(uint8_t *)(local_958 + v72 + 256) = v69;
                                    v73 = a1->f0x490_32;
                                    if (v73 < 1) {
                                        v74 = (struct s_14128cb60_33 *)a1->f0x8_64;
                                        v75 = v74->f0x20_32;
                                        if (v75 >= (int32_t)v74->f0x24_32) {
                                            v69 = sub_1406ab7d0(v74);
                                        } else {
                                            v76 = (void *)v74->f0x10_64;
                                            v74->f0x20_32 = v75 + 1;
                                            v69 = *(uint8_t *)(v76 + v75);
                                        }
                                    } else {
                                        v77 = v73 - 1;
                                        v69 = *(uint8_t *)((void *)a1 + v77 + 144);
                                        a1->f0x490_32 = v77;
                                    }
                                    v71 = (int8_t)v69;
                                    if ((uint32_t)v69 << 24 == 0x2c000000 || (uint8_t)v69 == (uint8_t)v66) break;
                                    v72 = v72 + 1;
                                }
                            }
                            if (v71 == (uint32_t)v66) {
                                v78 = a1->f0x490_32;
                                a1->f0x490_32 = v78 + 1;
                                *(uint8_t *)((void *)a1 + v78 + 144) = v69;
                            }
                        } else {
                            a1->f0x490_32 = v40;
                            if (v31 < 2) {
                                v79 = (struct s_14128cb60_33 *)a1->f0x8_64;
                                v80 = v79->f0x20_32;
                                if (v80 >= (int32_t)v79->f0x24_32) {
                                    v81 = sub_1406ab7d0(v79);
                                } else {
                                    v82 = (void *)v79->f0x10_64;
                                    v79->f0x20_32 = v80 + 1;
                                    v81 = *(uint8_t *)(v82 + v80);
                                }
                            } else {
                                v83 = v31 - 2;
                                v81 = *(uint8_t *)((void *)a1 + v83 + 144);
                                a1->f0x490_32 = v83;
                            }
                            v84 = 0;
                            v85 = 0;
                            while ((uint8_t)v81 != 34) {
                                if ((uint32_t)v84 > 1022) {
                                    if ((v85 & 1) == 0) {
                                        v86 = v84;
                                        v87 = 0;
                                        v85 = 1;
                                        *(uint8_t *)(local_958 + (uint32_t)v84 + 256) = v87;
                                        v84 = v86;
                                    }
                                } else {
                                    v88 = v84 + 1;
                                    *(uint8_t *)(local_958 + (uint32_t)v84 + 256) = v81;
                                    v84 = v88;
                                }
                                v89 = a1->f0x490_32;
                                if (v89 < 1) {
                                    v90 = (struct s_14128cb60_33 *)a1->f0x8_64;
                                    v91 = v90->f0x20_32;
                                    if (v91 >= (int32_t)v90->f0x24_32) {
                                        v81 = sub_1406ab7d0(v90);
                                    } else {
                                        v92 = (void *)v90->f0x10_64;
                                        v90->f0x20_32 = v91 + 1;
                                        v81 = *(uint8_t *)(v92 + v91);
                                    }
                                } else {
                                    v93 = v89 - 1;
                                    v81 = *(uint8_t *)((void *)a1 + v93 + 144);
                                    a1->f0x490_32 = v93;
                                }
                            }
                        }
                        if (*(uint8_t *)(a1->f0x498_64 + a1->f0x4a0_16 - 1) == 125) {
                            *(uint128_t *)local_928 = 0;
                            *(uint16_u *)&local_928[16] = 0;
                            if (!v14) {
                                sub_145283450(local_928, local_8d8, 1);
                            }
                            sub_14197f820(local_928, local_858);
                            v94 = a1->f0x38_64;
                            v95 = a1->f0x40_64;
                            if (v94 == 0) {
                                ((fn_t)v95)(local_928);
                            } else {
                                ((fn_t)v95)(v94, local_928);
                            }
                            sub_144ed38e0(local_928);
                            r15 = (uint64_t)local_928;
                            continue;
                        }
                        *(uint128_t *)local_8f8 = 0;
                        *(uint16_u *)&local_8f8[16] = 0;
                        sub_14197f820(local_8f8, local_858);
                        *(uint16_u *)&local_928[24] = 0;
                        *(uint128_t *)local_928 = 0;
                        *(uint32_u *)&local_928[16] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)*(uint64_u *)&local_958[40] == 0) {
                            *(uint16_u *)&local_928[26] = 0;
                        }
                        *(uint32_u *)&local_928[32] = 0;
                        sub_144fb5b70(local_928, "Item", 1);
                        sub_141517710(local_928, local_8f8);
                        *(uint8_t *)&local_928[26] = *(uint8_t *)&local_928[26] | 8;
                        v96 = a1->f0x28_64;
                        v97 = a1->f0x30_64;
                        if (v96 == 0) {
                            ((fn_t)v97)(local_928, 1);
                        } else {
                            ((fn_t)v97)(v96, local_928, 1);
                        }
                        v98 = a1->f0x48_64;
                        v99 = a1->f0x50_64;
                        if (v98 == 0) {
                            ((fn_t)v99)(1);
                        } else {
                            ((fn_t)v99)(v98, 1);
                        }
                        sub_144ed38e0(local_8f8);
                        sub_144ed3810(local_928);
                        r15 = (uint64_t)local_928;
                        continue;
                    }
                    r15 = v38;
                } else {
                    a1->f0x490_32 = v40;
                    r15 = v38;
                }
                if (v14) continue;
                *(uint16_u *)&local_858[24] = 0;
                *(uint128_t *)local_858 = 0;
                *(uint32_u *)&local_858[16] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_958[40] == 0) {
                    *(uint16_u *)&local_858[26] = 0;
                }
                *(uint32_u *)&local_858[32] = 0;
                sub_144fb5b70(local_858, "Item", 1);
                v100 = a1->f0x28_64;
                v101 = a1->f0x30_64;
                if (v100 == 0) {
                    ((fn_t)v101)(local_858, 1);
                } else {
                    ((fn_t)v101)(v100, local_858, 1);
                }
                v102 = strlen(local_8d8);
                v103 = a1->f0x58_64;
                v104 = a1->f0x60_64;
                v105 = (uint32_t)v102 + 1;
                if (v103 == 0) {
                    ((fn_t)v104)(local_8d8, v105, 0);
                } else {
                    ((fn_t)v104)(v103, local_8d8, v105, 0);
                }
                v106 = a1->f0x48_64;
                v107 = a1->f0x50_64;
                if (v106 == 0) {
                    ((fn_t)v107)(1);
                } else {
                    ((fn_t)v107)(v106, 1);
                }
                sub_144ed3810(local_858);
            } else {
                a1->f0x490_32 = v40;
                v108 = (uint64_t)local_8d8;
                r15 = v38;
                sub_14010e5f0(a1, v108, 1);
            }
        } else {
            a1->f0x490_32 = v39;
            v109 = (uint64_t)local_8d8;
            r15 = v38;
            sub_14010e5f0(a1, v109, 0);
        }
    }
    return v12;
}
