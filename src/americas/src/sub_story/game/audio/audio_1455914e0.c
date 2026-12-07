#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455914e0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"

void sub_1455914e0(struct class_1465a06b0 *a1, void *a2)
{
    int32_t v1, v3, v8, v10, v14, v16, v20, v22, v34, v39, v42, v44, v49, v51, v56, v58, v72, v74, v78,
        v81, v83, v88, v90, v95, v97;
    struct s_1455914e0_32 *v2, *v9, *v15, *v21, *v38, *v43, *v50, *v57, *v77, *v82, *v89, *v96;
    uint32_t v4, v6, v13, v19, v25, v26, v35, v47, v48, v54, v55, v61, v62, v63, v75, v86, v87, v93, v94,
        v100, v101, v102;
    void *v5, *v12, *v18, *v24, *v40, *v46, *v53, *v60, *v79, *v85, *v92, *v99;
    uint64_t v7, v11, v17, v23, v28, v29, v30, v31, v32, v36, v37, v41, v45, v52, v59, v65, v66, v67,
        v68, v69, v76, v80, v84, v91, v98, v103, v104, v105, v106, v107, v108, v109;
    bool v27, v64, v70, v73, v110;
    uint8_t v33, v71;
    uint8_t local_a8[45];
    uint8_t local_7b;
    uint8_t local_78[5];

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_1455914e0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = (uint32_t)sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(v5 + v3);
        }
        if (a1->f0x52c_32 != 0) {
            v4 = (uint32_t)sub_144074740(a1, (uint8_t)v4);
        }
        if (v4 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            a1->f0x536_8 = 1;
            return;
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)((void *)a1 + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if (v4 == 38) {
        v7 = 0;
        for (;;) {
            v8 = a1->f0x490_32;
            if (v8 < 1) {
                v9 = (struct s_1455914e0_32 *)a1->f0x8_64;
                v10 = v9->f0x20_32;
                if (v10 >= (int32_t)v9->f0x24_32) {
                    v11 = sub_1406ab7d0(v9);
                } else {
                    v12 = (void *)v9->f0x10_64;
                    v9->f0x20_32 = v10 + 1;
                    v11 = *(uint8_t *)(v12 + v10);
                }
                if (a1->f0x52c_32 != 0) {
                    v11 = sub_144074740(a1, (uint8_t)v11);
                }
                if ((uint32_t)v11 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    break;
                }
            } else {
                v13 = v8 - 1;
                v11 = *(uint8_t *)((void *)a1 + v13 + 144);
                a1->f0x490_32 = v13;
            }
            if ((uint32_t)(v11 - 97) > 25) {
                if (v7 != 0 || (uint32_t)v11 != 35) break;
                *(uint8_t *)local_78 = 35;
                v14 = a1->f0x490_32;
                if (v14 < 1) {
                    v15 = (struct s_1455914e0_32 *)a1->f0x8_64;
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x24_32) {
                        v17 = sub_1406ab7d0(v15);
                    } else {
                        v18 = (void *)v15->f0x10_64;
                        v15->f0x20_32 = v16 + 1;
                        v17 = *(uint8_t *)(v18 + v16);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v17 = sub_144074740(a1, (uint8_t)v17);
                    }
                    if ((uint32_t)v17 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v17 = 13;
                    }
                } else {
                    v19 = v14 - 1;
                    v17 = *(uint8_t *)((void *)a1 + v19 + 144);
                    a1->f0x490_32 = v19;
                }
                if ((uint32_t)v17 != 120 && (uint32_t)(v17 - 48) >= 10) {
                    if (((uint32_t)v17 & 0xffffffdf) - 65 >= 6) {
                        v7 = 1;
                        break;
                    }
                }
                *(uint8_t *)&local_78[1] = v17;
                v7 = 2;
                for (;;) {
                    v20 = a1->f0x490_32;
                    if (v20 < 1) {
                        v21 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v22 = v21->f0x20_32;
                        if (v22 >= (int32_t)v21->f0x24_32) {
                            v23 = sub_1406ab7d0(v21);
                        } else {
                            v24 = (void *)v21->f0x10_64;
                            v21->f0x20_32 = v22 + 1;
                            v23 = *(uint8_t *)(v24 + v22);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v23 = sub_144074740(a1, (uint8_t)v23);
                        }
                        if ((uint32_t)v23 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v23 = 13;
                        }
                    } else {
                        v25 = v20 - 1;
                        v23 = *(uint8_t *)((void *)a1 + v25 + 144);
                        a1->f0x490_32 = v25;
                    }
                    if ((uint32_t)(v23 - 48) >= 10 && ((uint32_t)v23 & 0xffffffdf) - 65 > 5) goto break_b129;
                    *(uint8_t *)(local_a8 + v7 + 48) = v23;
                    v7 = v7 + 1;
                }
            }
            if (v7 <= 62) {
                *(uint8_t *)(local_a8 + v7 + 48) = v11;
                v7 = v7 + 1;
            }
        }
    break_b129:
        *(uint8_t *)(local_a8 + (int32_t)v7 + 48) = 0;
        if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x746c)) == 0) {
            v4 = 316;
        } else if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x7467)) == 0) {
            v4 = 318;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x736f7061)) == 0) {
            v4 = 295;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x746f7571)) == 0) {
            v4 = 290;
        } else {
            v26 = *(uint32_u *)local_78;
            if (v26 == 0x706d61) {
                v4 = 294;
            } else if ((uint8_t)v26 != 35) {
                v4 = 319;
            } else {
                v27 = (v26 & 0xff00) == 0x7800;
                v28 = strtol(local_78 + v27 + 1, 0, v27 ? (uint32_t)16 : 10);
                v29 = sub_1406ab770((uint16_t)v28, &local_7b);
                if ((uint32_t)v29 >= 2) {
                    v30 = a1->f0x490_32;
                    a1->f0x490_32 = v30 + v29 - 1;
                    v31 = (uint64_t)((uint32_t)v29 - 1) + 1;
                    do {
                        v32 = v31 - 1;
                        *(uint8_t *)((void *)a1 + (uint32_t)v30 + 144) = *(uint8_t *)(local_a8 + v31 + 44);
                        v31 = v32;
                        v30 = (uint32_t)v30 + 1;
                    } while (v31 > 1);
                }
                v4 = (int32_t)(int8_t)local_7b + 256;
            }
        }
    }
    if (v4 != 34 && v4 != 39) {
        a1->f0x536_8 = 1;
        return;
    }
    v33 = a1->f0x20_64;
    v34 = a1->f0x490_32;
    if (v34 > 0) {
        v35 = v34 - 1;
        v36 = *(uint8_t *)((void *)a1 + v35 + 144);
        a1->f0x490_32 = v35;
        v37 = v35;
    } else {
        v38 = (struct s_1455914e0_32 *)a1->f0x8_64;
        v39 = v38->f0x20_32;
        if (v39 >= (int32_t)v38->f0x24_32) {
            v36 = sub_1406ab7d0(v38);
            v37 = __clobbered_r8;
        } else {
            v40 = (void *)v38->f0x10_64;
            v38->f0x20_32 = v39 + 1;
            v36 = *(uint8_t *)(v40 + v39);
            v37 = v39;
        }
        if (a1->f0x52c_32 != 0) {
            v36 = sub_144074740(a1, (uint8_t)v36);
            v37 = __clobbered_r8;
        }
        if ((uint32_t)v36 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            v36 = 13;
            goto L_b10;
        }
    }
    if ((uint32_t)v36 == 38) {
        v41 = 0;
        for (;;) {
            v42 = a1->f0x490_32;
            if (v42 < 1) {
                v43 = (struct s_1455914e0_32 *)a1->f0x8_64;
                v44 = v43->f0x20_32;
                if (v44 >= (int32_t)v43->f0x24_32) {
                    v45 = sub_1406ab7d0(v43);
                    v37 = __clobbered_r8;
                } else {
                    v46 = (void *)v43->f0x10_64;
                    v47 = v44 + 1;
                    v43->f0x20_32 = v47;
                    v45 = *(uint8_t *)(v46 + v44);
                    v37 = v47;
                }
                if (a1->f0x52c_32 != 0) {
                    v45 = sub_144074740(a1, (uint8_t)v45);
                    v37 = __clobbered_r8;
                }
                if ((uint32_t)v45 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    break;
                }
            } else {
                v48 = v42 - 1;
                v45 = *(uint8_t *)((void *)a1 + v48 + 144);
                a1->f0x490_32 = v48;
            }
            if ((uint32_t)(v45 - 97) > 25) {
                if (v41 != 0 || (uint32_t)v45 != 35) break;
                *(uint8_t *)local_78 = 35;
                v49 = a1->f0x490_32;
                if (v49 < 1) {
                    v50 = (struct s_1455914e0_32 *)a1->f0x8_64;
                    v51 = v50->f0x20_32;
                    if (v51 >= (int32_t)v50->f0x24_32) {
                        v52 = sub_1406ab7d0(v50);
                        v37 = __clobbered_r8;
                    } else {
                        v53 = (void *)v50->f0x10_64;
                        v54 = v51 + 1;
                        v50->f0x20_32 = v54;
                        v52 = *(uint8_t *)(v53 + v51);
                        v37 = v54;
                    }
                    if (a1->f0x52c_32 != 0) {
                        v52 = sub_144074740(a1, (uint8_t)v52);
                        v37 = __clobbered_r8;
                    }
                    if ((uint32_t)v52 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v52 = 13;
                    }
                } else {
                    v55 = v49 - 1;
                    v52 = *(uint8_t *)((void *)a1 + v55 + 144);
                    a1->f0x490_32 = v55;
                }
                if ((uint32_t)v52 != 120 && (uint32_t)(v52 - 48) >= 10) {
                    if (((uint32_t)v52 & 0xffffffdf) - 65 >= 6) {
                        v41 = 1;
                        break;
                    }
                }
                *(uint8_t *)&local_78[1] = v52;
                v41 = 2;
                for (;;) {
                    v56 = a1->f0x490_32;
                    if (v56 < 1) {
                        v57 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v58 = v57->f0x20_32;
                        if (v58 >= (int32_t)v57->f0x24_32) {
                            v59 = sub_1406ab7d0(v57);
                            v37 = __clobbered_r8;
                        } else {
                            v60 = (void *)v57->f0x10_64;
                            v61 = v58 + 1;
                            v57->f0x20_32 = v61;
                            v59 = *(uint8_t *)(v60 + v58);
                            v37 = v61;
                        }
                        if (a1->f0x52c_32 != 0) {
                            v59 = sub_144074740(a1, (uint8_t)v59);
                            v37 = __clobbered_r8;
                        }
                        if ((uint32_t)v59 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v59 = 13;
                        }
                    } else {
                        v62 = v56 - 1;
                        v59 = *(uint8_t *)((void *)a1 + v62 + 144);
                        a1->f0x490_32 = v62;
                    }
                    if ((uint32_t)(v59 - 48) >= 10 && ((uint32_t)v59 & 0xffffffdf) - 65 > 5) goto break_b146;
                    *(uint8_t *)(local_a8 + v41 + 48) = v59;
                    v41 = v41 + 1;
                }
            }
            if (v41 <= 62) {
                *(uint8_t *)(local_a8 + v41 + 48) = v45;
                v41 = v41 + 1;
            }
        }
    break_b146:
        *(uint8_t *)(local_a8 + (int32_t)v41 + 48) = 0;
        if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x746c)) == 0) {
            v36 = 316;
        } else if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x7467)) == 0) {
            v36 = 318;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x736f7061)) == 0) {
            v36 = 295;
        } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x746f7571)) == 0) {
            v36 = 290;
        } else {
            v63 = *(uint32_u *)local_78;
            if (v63 == 0x706d61) {
                v36 = 294;
            } else if ((uint8_t)v63 != 35) {
                v36 = 319;
            } else {
                v64 = (v63 & 0xff00) == 0x7800;
                v65 = strtol(local_78 + v64 + 1, 0, v64 ? (uint32_t)16 : 10);
                v66 = sub_1406ab770((uint16_t)v65, &local_7b);
                if ((uint32_t)v66 < 2) {
                    v37 = __clobbered_r8;
                } else {
                    v67 = a1->f0x490_32;
                    a1->f0x490_32 = v67 + v66 - 1;
                    v68 = (uint64_t)((uint32_t)v66 - 1) + 1;
                    do {
                        v37 = (uint32_t)v67;
                        v69 = v68 - 1;
                        *(uint8_t *)((void *)a1 + v37 + 144) = *(uint8_t *)(local_a8 + v68 + 44);
                        v68 = v69;
                        v67 = (uint32_t)v67 + 1;
                    } while (v68 > 1);
                }
                v36 = (uint32_t)((int32_t)(int8_t)local_7b + 256);
            }
        }
    }
L_b10:
    v70 = (uint32_t)v36 == v4;
    v71 = v70;
    if ((int32_t)v36 < 1 || v70) {
        v72 = 0;
    } else {
        v72 = 0;
        do {
            v73 = v72 > 1022;
            if ((((v33 & 0x10) == 0) & v73) == 0) {
                if ((uint32_t)v36 != 60) {
                    if (!v73) {
                        *(uint8_t *)(a2 + v72) = v36;
                        v72 = v72 + 1;
                    }
                    v74 = a1->f0x490_32;
                    if (v74 > 0) {
                        v75 = v74 - 1;
                        v36 = *(uint8_t *)((void *)a1 + v75 + 144);
                        a1->f0x490_32 = v75;
                        v76 = v75;
                    } else {
                        v77 = (struct s_1455914e0_32 *)a1->f0x8_64;
                        v78 = v77->f0x20_32;
                        if (v78 >= (int32_t)v77->f0x24_32) {
                            v36 = sub_1406ab7d0(v77);
                            v76 = __clobbered_r8;
                        } else {
                            v79 = (void *)v77->f0x10_64;
                            v77->f0x20_32 = v78 + 1;
                            v36 = *(uint8_t *)(v79 + v78);
                            v76 = v78;
                        }
                        if (a1->f0x52c_32 != 0) {
                            v36 = sub_144074740(a1, (uint8_t)v36);
                            v76 = __clobbered_r8;
                        }
                        if ((uint32_t)v36 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v36 = 13;
                            goto continue_b23;
                        }
                    }
                    if ((uint32_t)v36 != 38) goto continue_b23;
                    v80 = 0;
                    for (;;) {
                        v81 = a1->f0x490_32;
                        if (v81 < 1) {
                            v82 = (struct s_1455914e0_32 *)a1->f0x8_64;
                            v83 = v82->f0x20_32;
                            if (v83 >= (int32_t)v82->f0x24_32) {
                                v84 = sub_1406ab7d0(v82);
                                v76 = __clobbered_r8;
                            } else {
                                v85 = (void *)v82->f0x10_64;
                                v86 = v83 + 1;
                                v82->f0x20_32 = v86;
                                v84 = *(uint8_t *)(v85 + v83);
                                v76 = v86;
                            }
                            if (a1->f0x52c_32 != 0) {
                                v84 = sub_144074740(a1, (uint8_t)v84);
                                v76 = __clobbered_r8;
                            }
                            if ((uint32_t)v84 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                                break;
                            }
                        } else {
                            v87 = v81 - 1;
                            v84 = *(uint8_t *)((void *)a1 + v87 + 144);
                            a1->f0x490_32 = v87;
                        }
                        if ((uint32_t)(v84 - 97) > 25) {
                            if (v80 != 0 || (uint32_t)v84 != 35) break;
                            *(uint8_t *)local_78 = 35;
                            v88 = a1->f0x490_32;
                            if (v88 < 1) {
                                v89 = (struct s_1455914e0_32 *)a1->f0x8_64;
                                v90 = v89->f0x20_32;
                                if (v90 >= (int32_t)v89->f0x24_32) {
                                    v91 = sub_1406ab7d0(v89);
                                    v76 = __clobbered_r8;
                                } else {
                                    v92 = (void *)v89->f0x10_64;
                                    v93 = v90 + 1;
                                    v89->f0x20_32 = v93;
                                    v91 = *(uint8_t *)(v92 + v90);
                                    v76 = v93;
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v91 = sub_144074740(a1, (uint8_t)v91);
                                    v76 = __clobbered_r8;
                                }
                                if ((uint32_t)v91 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    v91 = 13;
                                }
                            } else {
                                v94 = v88 - 1;
                                v91 = *(uint8_t *)((void *)a1 + v94 + 144);
                                a1->f0x490_32 = v94;
                            }
                            if ((uint32_t)v91 != 120 && (uint32_t)(v91 - 48) >= 10) {
                                if (((uint32_t)v91 & 0xffffffdf) - 65 >= 6) {
                                    v80 = 1;
                                    break;
                                }
                            }
                            *(uint8_t *)&local_78[1] = v91;
                            v80 = 2;
                            for (;;) {
                                v95 = a1->f0x490_32;
                                if (v95 < 1) {
                                    v96 = (struct s_1455914e0_32 *)a1->f0x8_64;
                                    v97 = v96->f0x20_32;
                                    if (v97 >= (int32_t)v96->f0x24_32) {
                                        v98 = sub_1406ab7d0(v96);
                                        v76 = __clobbered_r8;
                                    } else {
                                        v99 = (void *)v96->f0x10_64;
                                        v100 = v97 + 1;
                                        v96->f0x20_32 = v100;
                                        v98 = *(uint8_t *)(v99 + v97);
                                        v76 = v100;
                                    }
                                    if (a1->f0x52c_32 != 0) {
                                        v98 = sub_144074740(a1, (uint8_t)v98);
                                        v76 = __clobbered_r8;
                                    }
                                    if ((uint32_t)v98 == 13) {
                                        a1->f0x528_32 = a1->f0x528_32 + 1;
                                        v98 = 13;
                                    }
                                } else {
                                    v101 = v95 - 1;
                                    v98 = *(uint8_t *)((void *)a1 + v101 + 144);
                                    a1->f0x490_32 = v101;
                                }
                                if ((uint32_t)(v98 - 48) >= 10 && ((uint32_t)v98 & 0xffffffdf) - 65 > 5) goto break_b56;
                                *(uint8_t *)(local_a8 + v80 + 48) = v98;
                                v80 = v80 + 1;
                            }
                        }
                        if (v80 <= 62) {
                            *(uint8_t *)(local_a8 + v80 + 48) = v84;
                            v80 = v80 + 1;
                        }
                    }
                break_b56:
                    *(uint8_t *)(local_a8 + (int32_t)v80 + 48) = 0;
                    if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x746c)) == 0) {
                        v36 = 316;
                    } else if ((*(uint8_t *)&local_78[2] | (uint16_t)(*(uint32_u *)local_78 ^ 0x7467)) == 0) {
                        v36 = 318;
                    } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x736f7061)) == 0) {
                        v36 = 295;
                    } else if ((*(uint8_t *)&local_78[4] | (*(uint32_u *)local_78 ^ 0x746f7571)) == 0) {
                        v36 = 290;
                    } else {
                        v102 = *(uint32_u *)local_78;
                        if (v102 == 0x706d61) {
                            v36 = 294;
                        } else if ((uint8_t)v102 != 35) {
                            v36 = 319;
                        } else {
                            if ((v102 & 0xff00) != 0x7800) {
                                v103 = (uint64_t)&local_78[1];
                                v104 = 10;
                            } else {
                                v103 = (uint64_t)&local_78[2];
                                v104 = 16;
                            }
                            v105 = strtol(v103, 0, v104);
                            v106 = sub_1406ab770((uint16_t)v105, &local_7b);
                            if ((uint32_t)v106 < 2) {
                                v76 = __clobbered_r8;
                            } else {
                                v107 = a1->f0x490_32;
                                a1->f0x490_32 = v107 + v106 - 1;
                                v108 = (uint64_t)((uint32_t)v106 - 1) + 1;
                                do {
                                    v76 = (uint32_t)v107;
                                    v109 = v108 - 1;
                                    *(uint8_t *)((void *)a1 + v76 + 144) = *(uint8_t *)(local_a8 + v108 + 44);
                                    v108 = v109;
                                    v107 = (uint32_t)v107 + 1;
                                } while (v108 > 1);
                            }
                            v36 = (uint32_t)((int32_t)(int8_t)local_7b + 256);
                        }
                    }
                    goto continue_b23;
                }
                a1->f0x536_8 = 1;
            }
            v71 = 0;
            break;
        continue_b23:
            v71 = (uint32_t)v36 == v4;
        } while ((int32_t)v36 >= 1 && (uint32_t)v36 != v4);
    }
    v110 = v72 < 1023;
    if ((v33 & 0x10) == 0 && (v71 & v110) == 0) {
        a1->f0x536_8 = 1;
    }
    *(uint8_t *)(a2 + v72) = 0;
    return;
}
