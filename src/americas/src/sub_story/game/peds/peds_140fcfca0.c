#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145385a90.h"
#include "americas/src/sub_story/game/audio/audio_14558f170.h"
#include "americas/src/sub_story/game/network/network_1455c6c80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145efe090.h"

uint64_t sub_140fcfca0(struct s_140fcfca0_0 *a1)
{
    struct s_140fcfca0_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v12, v16, v17, v25, v26, v27, v30, v32, v36, v38, v39, v43, v48, v51, v54,
        v55, v57, v59, v63, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v85, v88, v90, v94, v97,
        v101, v103, v104, v105, v109, v113, v115, v117, v118, v119, v123, v127, v129, v130, v131, v132,
        v134;
    uint32_t v7, v8, v10, v11, v19, v22, v33, v35, v42, v47, v50, v52, v60, v81, v83, v87, v92, v96, v107,
        v110, v112, v121, v124, v126;
    int32_t v9, v13, v15, v18, v20, v23, v24, v28, v34, v40, v46, v65, v66, v67, v68, v69, v70, v71, v82,
        v84, v86, v91, v93, v95, v98, v99, v102, v106, v108, v111, v116, v120, v122, v125, v128;
    uint128_t v14, v89;
    void *v21, *v29, *v31, *v37, *v45, *v49, *v53, *v56, *v61, *v62, *v133, *v135;
    int64_t v41, v44, v58, v100, v114;
    uint32_t local_c09c;
    uint64_t local_c098;
    uint64_t local_c090;
    uint8_t local_c088[16];
    uint8_t local_c078[16400];
    uint8_t local_8068[16384];
    uint8_t local_4068[16];
    uint8_t local_4058[16384];

    __chkstk();
    local_c098 = 0;
    *(ptr_u *)&local_c078[16392] = local_8068;
    *(ptr_u *)&local_4068[8] = local_4058;
    *(ptr_u *)&local_c088[8] = local_c078;
    *(uint64_u *)&local_c078[16384] = 1024;
    *(uint64_u *)local_4068 = 1024;
    *(uint64_u *)local_c088 = 1024;
    v1 = (struct s_140fcfca0_32 *)a1->f0xb8_64;
    v2 = 0;
    v3 = 1024;
    v4 = (uint64_t)local_8068;
    v5 = (uint64_t)local_8068;
    while (v1 != NULL) {
        v6 = (struct s_140fcfca0_32 *)v1->f0x20_64;
        if (v1->f0x10_64 == v1->f0x18_64) {
            v7 = v3;
            v8 = v2;
        } else {
            if ((uint32_t)v2 == (uint32_t)v3) {
                v9 = (int32_t)v3 / 2;
                v10 = ((uint32_t)(v3 + 1) < 3 ? 1 : v9) + (uint32_t)v3;
                if (v10 < 1025) {
                    v5 = (uint64_t)local_8068;
                } else {
                    v5 = sub_144d9c140(8, (int64_t)(int32_t)v10 << 4);
                    v3 = *(uint32_u *)&local_c078[16388];
                    v4 = *(uint64_u *)&local_c078[16392];
                }
                if ((uint32_t)v3 != 0) {
                    memcpy(v5, v4, (int64_t)(int32_t)v3 << 4);
                    v4 = *(uint64_u *)&local_c078[16392];
                }
                if (((v4 == 0) | ((uint64_t)local_8068 == v4)) == 0) {
                    sub_144d9c130(v4);
                }
                *(uint64_u *)&local_c078[16392] = v5;
                *(uint32_u *)&local_c078[16384] = v10;
                v2 = *(uint32_u *)&local_c078[16388];
                v4 = v5;
                v7 = v10;
            } else {
                v7 = v3;
            }
            v11 = v2 + 1;
            *(uint32_u *)&local_c078[16388] = v11;
            if (v5 == 0) {
                v8 = v11;
                v5 = 0;
            } else {
                v12 = v5 + ((int64_t)(int32_t)v2 << 4);
                *(uint64_u *)v12 = v1->f0x10_64;
                *(uint64_u *)(v12 + 8) = v1->f0x18_64;
                v8 = v11;
            }
        }
        v1 = v6;
        v2 = v8;
        v3 = v7;
    }
    sub_1455c6c80(a1);
    v13 = *(uint32_u *)&local_c078[16388];
    if (v13 == 0) {
        v14 = *(uint128_u *)&a1->f0x8_64;
        v15 = *(uint32_u *)&local_c088[4];
        if ((uint32_t)v15 != *(uint32_u *)local_c088) {
            v16 = (uint32_t)v15;
            v17 = *(uint64_u *)&local_c088[8];
        } else {
            v18 = v15 / 2;
            v19 = ((uint32_t)(v15 + 1) > 2 ? v18 : 1) + v15;
            if (v19 < 1025) {
                v20 = v15;
                v17 = (uint64_t)local_c078;
            } else {
                v17 = sub_144d9c140(8, (int64_t)(int32_t)v19 << 4);
                v20 = *(uint32_u *)&local_c088[4];
            }
            if (v20 != 0) {
                memcpy(v17, *(uint64_u *)&local_c088[8], (int64_t)v20 << 4);
            }
            v21 = *(ptr_u *)&local_c088[8];
            if (((v21 == NULL) | ((void *)local_c078 == v21)) == 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)&local_c088[8] = v17;
            *(uint32_u *)local_c088 = v19;
            v16 = *(uint32_u *)&local_c088[4];
        }
        v22 = v16 + 1;
        *(uint32_u *)&local_c088[4] = v22;
        if (v17 == 0) {
            v23 = v22;
        } else {
            *(uint128_u *)(v17 + ((int64_t)(int32_t)v16 << 4)) = v14;
            v23 = *(uint32_u *)&local_c088[4];
        }
    } else {
        v24 = *(uint32_u *)local_c088;
        v25 = (int64_t)v13 + 2;
        if (v24 >= (int32_t)v25) {
            v26 = (uint32_t)v24;
        } else {
            if ((uint32_t)v25 < 1025) {
                v27 = (uint64_t)local_c078;
            } else {
                v27 = sub_144d9c140(8, v25 << 4);
            }
            v28 = *(uint32_u *)&local_c088[4];
            if (v28 != 0) {
                memcpy(v27, *(uint64_u *)&local_c088[8], (int64_t)v28 << 4);
            }
            v29 = *(ptr_u *)&local_c088[8];
            if (((v29 == NULL) | ((void *)local_c078 == v29)) == 0) {
                sub_144d9c130(v29);
            }
            *(uint64_u *)&local_c088[8] = v27;
            *(uint32_u *)local_c088 = v25;
            v26 = (uint32_t)v25;
        }
        v30 = a1->f0x8_64;
        v31 = *(ptr_u *)&local_c078[16392];
        if (v30 == *(uint64_u *)v31) {
            v32 = (uint32_t)v26;
        } else {
            v33 = *(uint32_u *)&local_c088[4];
            if (v33 == (uint32_t)v26) {
                v34 = (int32_t)v26 / 2;
                v35 = ((uint32_t)(v26 + 1) > 2 ? v34 : 1) + (uint32_t)v26;
                if (v35 < 1025) {
                    v36 = (uint64_t)local_c078;
                } else {
                    v36 = sub_144d9c140(8, (int64_t)(int32_t)v35 << 4);
                    v26 = *(uint32_u *)&local_c088[4];
                }
                v37 = *(ptr_u *)&local_c088[8];
                if ((uint32_t)v26 != 0) {
                    memcpy(v36, v37, (int64_t)(int32_t)v26 << 4);
                    v37 = *(ptr_u *)&local_c088[8];
                }
                if (((v37 == NULL) | ((void *)local_c078 == v37)) == 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)&local_c088[8] = v36;
                *(uint32_u *)local_c088 = v35;
                v38 = *(uint32_u *)&local_c088[4];
                v32 = v35;
            } else {
                v38 = v33;
                v36 = *(uint64_u *)&local_c088[8];
                v32 = (uint32_t)v26;
            }
            *(uint32_u *)&local_c088[4] = v38 + 1;
            if (v36 != 0) {
                v39 = v36 + ((int64_t)(int32_t)v38 << 4);
                *(uint64_u *)v39 = v30;
                *(uint64_u *)(v39 + 8) = *(uint64_u *)v31;
            }
        }
        v40 = *(uint32_u *)&local_c078[16388];
        if (v40 < 2) {
            v41 = v40;
        } else {
            v42 = *(uint32_u *)&local_c088[4];
            v43 = 16;
            v44 = 1;
            do {
                v45 = *(ptr_u *)&local_c078[16392];
                if (v42 == (uint32_t)v32) {
                    v46 = (int32_t)v32 / 2;
                    v47 = ((uint32_t)(v32 + 1) < 3 ? 1 : v46) + (uint32_t)v32;
                    local_c09c = v47;
                    if (v47 < 1025) {
                        v48 = (uint64_t)local_c078;
                    } else {
                        v48 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (int64_t)(int32_t)local_c09c << 4, 1);
                        v32 = *(uint32_u *)&local_c088[4];
                    }
                    v49 = *(ptr_u *)&local_c088[8];
                    if ((uint32_t)v32 != 0) {
                        memcpy(v48, v49, (int64_t)(int32_t)v32 << 4);
                        v49 = *(ptr_u *)&local_c088[8];
                    }
                    if (((v49 == NULL) | ((void *)local_c078 == v49)) == 0) {
                        sub_144d9c130(v49);
                    }
                    v50 = local_c09c;
                    *(uint64_u *)&local_c088[8] = v48;
                    *(uint32_u *)local_c088 = v50;
                    v51 = *(uint32_u *)&local_c088[4];
                    v32 = v50;
                } else {
                    v51 = v42;
                    v48 = *(uint64_u *)&local_c088[8];
                }
                v52 = v51 + 1;
                *(uint32_u *)&local_c088[4] = v52;
                if (v48 != 0) {
                    v53 = v45 + v43;
                    v54 = v48 + ((int64_t)(int32_t)v51 << 4);
                    *(uint64_u *)v54 = *(uint64_u *)(v53 - 8);
                    *(uint64_u *)(v54 + 8) = *(uint64_u *)v53;
                }
                v41 = *(int32_u *)&local_c078[16388];
                v44 = v44 + 1;
                v42 = v52;
                v43 = v43 + 16;
            } while (v44 < v41);
        }
        v55 = a1->f0x10_64;
        v56 = (void *)(*(uint64_u *)&local_c078[16392] + (v41 << 4) - 8);
        if (*(uint64_u *)v56 == v55) {
            v23 = *(uint32_u *)&local_c088[4];
        } else {
            local_c090 = v55;
            sub_145efe090(local_c088, v56, &local_c090);
            v23 = *(uint32_u *)&local_c088[4];
        }
    }
    if (v23 >= 1) {
        v57 = 8;
        v58 = 0;
        do {
            v59 = *(uint64_u *)&local_c088[8] + v57;
            sub_14558f170(a1, *(uint64_u *)(v59 - 8), *(uint64_u *)v59, local_4068);
            v58 = v58 + 1;
            v57 = v57 + 16;
        } while (v58 < *(int32_u *)&local_c088[4]);
    }
    v60 = *(uint32_u *)&local_4068[4];
    *(uint32_u *)&local_c088[4] = 0;
    if (v60 != 0) {
        v61 = *(ptr_u *)&local_4068[8];
        if (*(int32_u *)&local_c078[16388] >= 1) {
            v62 = *(ptr_u *)&local_c078[16392];
            if (*(uint64_u *)v62 < *(uint64_u *)v61) goto L_b71;
        }
        v63 = *(uint64_u *)&local_c088[8];
        if (*(uint32_u *)local_c088 != 0) {
            v64 = 0;
            v65 = 0;
            v66 = 1;
            goto L_b73;
        }
        if (((v63 == 0) | ((uint64_t)local_c078 == v63)) != 0) {
            v64 = 0;
        } else {
            sub_144d9c130(v63);
            v64 = *(uint32_u *)&local_c088[4];
        }
        *(ptr_u *)&local_c088[8] = local_c078;
        *(uint32_u *)local_c088 = 1;
        v63 = (uint64_t)local_c078;
        v65 = 0;
        v66 = 1;
        goto L_b73;
    }
    v62 = *(ptr_u *)&local_c078[16392];
L_b71:
    v63 = *(uint64_u *)&local_c088[8];
    if (*(uint32_u *)local_c088 == 0) {
        if (((v63 == 0) | ((uint64_t)local_c078 == v63)) != 0) {
            v64 = 0;
        } else {
            sub_144d9c130(v63);
            v64 = *(uint32_u *)&local_c088[4];
        }
        *(ptr_u *)&local_c088[8] = local_c078;
        *(uint32_u *)local_c088 = 1;
        v61 = v62;
        v63 = (uint64_t)local_c078;
        v65 = 1;
        v66 = 0;
    } else {
        v64 = 0;
        v61 = v62;
        v65 = 1;
        v66 = 0;
    }
L_b73:
    *(uint32_u *)&local_c088[4] = v64 + 1;
    *(uint128_u *)(v63 + ((int64_t)(int32_t)v64 << 4)) = *(uint128_u *)v61;
    v67 = *(uint32_u *)&local_c078[16388];
    v68 = *(uint32_u *)&local_4068[4];
    if (((v66 < v68) & (v65 < v67)) != 1) {
        v69 = v67;
        v70 = v68;
    } else {
        for (;;) {
            v71 = *(uint32_u *)&local_c088[4];
            v72 = *(uint64_u *)&local_c088[8];
            v73 = *(uint64_u *)&local_c078[16392] + ((int64_t)v65 << 4);
            v74 = *(uint64_u *)v73;
            v75 = v72 + ((int64_t)v71 << 4) - 8;
            v76 = *(uint64_u *)v75;
            if (v76 == v74) {
                v77 = *(uint64_u *)(v73 + 8);
                v65 = v65 + 1;
                *(uint64_u *)v75 = v77;
            } else {
                v78 = *(uint64_u *)&local_4068[8] + ((int64_t)v66 << 4);
                v79 = *(uint64_u *)v78;
                if (v76 == v79) {
                    v80 = *(uint64_u *)(v78 + 8);
                    v66 = v66 + 1;
                    *(uint64_u *)v75 = v80;
                } else {
                    v81 = *(uint32_u *)local_c088;
                    if (v74 >= v79) {
                        if ((uint32_t)v71 == v81) {
                            v82 = v71 / 2;
                            v83 = ((uint32_t)(v71 + 1) < 3 ? 1 : v82) + v71;
                            if (v83 < 1025) {
                                v84 = v71;
                                v85 = (uint64_t)local_c078;
                            } else {
                                v85 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (int64_t)(int32_t)v83 << 4, 1);
                                v84 = *(uint32_u *)&local_c088[4];
                                v72 = *(uint64_u *)&local_c088[8];
                            }
                            if (v84 != 0) {
                                memcpy(v85, v72, (int64_t)v84 << 4);
                                v72 = *(uint64_u *)&local_c088[8];
                            }
                            if (((v72 == 0) | ((uint64_t)local_c078 == v72)) == 0) {
                                sub_144d9c130(v72);
                            }
                            *(uint64_u *)&local_c088[8] = v85;
                            *(uint32_u *)local_c088 = v83;
                            v86 = *(uint32_u *)&local_c088[4];
                            v87 = v86;
                            v88 = v86;
                            v72 = v85;
                        } else {
                            v87 = v71;
                            v88 = v71;
                        }
                        *(uint32_u *)&local_c088[4] = v87 + 1;
                        v89 = *(uint128_u *)v78;
                        v90 = v88 << 4;
                        v66 = v66 + 1;
                    } else {
                        if ((uint32_t)v71 == v81) {
                            v91 = v71 / 2;
                            v92 = ((uint32_t)(v71 + 1) < 3 ? 1 : v91) + v71;
                            if (v92 < 1025) {
                                v93 = v71;
                                v94 = (uint64_t)local_c078;
                            } else {
                                v94 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (int64_t)(int32_t)v92 << 4, 1);
                                v93 = *(uint32_u *)&local_c088[4];
                                v72 = *(uint64_u *)&local_c088[8];
                            }
                            if (v93 != 0) {
                                memcpy(v94, v72, (int64_t)v93 << 4);
                                v72 = *(uint64_u *)&local_c088[8];
                            }
                            if (((v72 == 0) | ((uint64_t)local_c078 == v72)) == 0) {
                                sub_144d9c130(v72);
                            }
                            *(uint64_u *)&local_c088[8] = v94;
                            *(uint32_u *)local_c088 = v92;
                            v95 = *(uint32_u *)&local_c088[4];
                            v96 = v95;
                            v97 = v95;
                            v72 = v94;
                        } else {
                            v96 = v71;
                            v97 = v71;
                        }
                        *(uint32_u *)&local_c088[4] = v96 + 1;
                        v89 = *(uint128_u *)v73;
                        v90 = v97 << 4;
                        v65 = v65 + 1;
                    }
                    *(uint128_u *)(v72 + v90) = v89;
                }
            }
            v98 = *(uint32_u *)&local_c078[16388];
            v99 = *(uint32_u *)&local_4068[4];
            if (v65 >= v98) {
                v69 = v98;
                v70 = v99;
                break;
            }
            if (v66 >= v99) {
                v69 = v98;
                v70 = v99;
                break;
            }
        }
    }
    if (v65 < v69) {
        v100 = v65;
        v101 = v100 << 4;
        do {
            v102 = *(uint32_u *)&local_c088[4];
            v103 = *(uint64_u *)&local_c088[8];
            v104 = v103 + ((int64_t)v102 << 4) - 8;
            v105 = *(uint64_u *)&local_c078[16392] + v101;
            if (*(uint64_u *)v104 == *(uint64_u *)v105) {
                *(uint64_u *)v104 = *(uint64_u *)(v105 + 8);
            } else {
                if ((uint32_t)v102 == *(uint32_u *)local_c088) {
                    v106 = v102 / 2;
                    v107 = ((uint32_t)(v102 + 1) < 3 ? 1 : v106) + v102;
                    local_c09c = v107;
                    if (v107 < 1025) {
                        v108 = v102;
                        v109 = (uint64_t)local_c078;
                    } else {
                        v109 = sub_144d9c140(8, (int64_t)(int32_t)local_c09c << 4);
                        v108 = *(uint32_u *)&local_c088[4];
                        v103 = *(uint64_u *)&local_c088[8];
                    }
                    if (v108 != 0) {
                        memcpy(v109, v103, (int64_t)v108 << 4);
                        v103 = *(uint64_u *)&local_c088[8];
                    }
                    if (((v103 == 0) | ((uint64_t)local_c078 == v103)) == 0) {
                        sub_144d9c130(v103);
                    }
                    v110 = local_c09c;
                    *(uint64_u *)&local_c088[8] = v109;
                    *(uint32_u *)local_c088 = v110;
                    v111 = *(uint32_u *)&local_c088[4];
                    v112 = v111;
                    v113 = v111;
                    v103 = v109;
                } else {
                    v112 = v102;
                    v113 = v102;
                }
                *(uint32_u *)&local_c088[4] = v112 + 1;
                *(uint128_u *)(v103 + (v113 << 4)) = *(uint128_u *)v105;
                v69 = *(uint32_u *)&local_c078[16388];
            }
            v100 = v100 + 1;
            v101 = v101 + 16;
        } while (v100 < v69);
        v70 = *(uint32_u *)&local_4068[4];
    }
    if (v66 < v70) {
        v114 = v66;
        v115 = v114 << 4;
        do {
            v116 = *(uint32_u *)&local_c088[4];
            v117 = *(uint64_u *)&local_c088[8];
            v118 = v117 + ((int64_t)v116 << 4) - 8;
            v119 = *(uint64_u *)&local_4068[8] + v115;
            if (*(uint64_u *)v118 == *(uint64_u *)v119) {
                *(uint64_u *)v118 = *(uint64_u *)(v119 + 8);
            } else {
                if ((uint32_t)v116 == *(uint32_u *)local_c088) {
                    v120 = v116 / 2;
                    v121 = ((uint32_t)(v116 + 1) < 3 ? 1 : v120) + v116;
                    local_c09c = v121;
                    if (v121 < 1025) {
                        v122 = v116;
                        v123 = (uint64_t)local_c078;
                    } else {
                        v123 = sub_144d9c140(8, (int64_t)(int32_t)local_c09c << 4);
                        v122 = *(uint32_u *)&local_c088[4];
                        v117 = *(uint64_u *)&local_c088[8];
                    }
                    if (v122 != 0) {
                        memcpy(v123, v117, (int64_t)v122 << 4);
                        v117 = *(uint64_u *)&local_c088[8];
                    }
                    if (((v117 == 0) | ((uint64_t)local_c078 == v117)) == 0) {
                        sub_144d9c130(v117);
                    }
                    v124 = local_c09c;
                    *(uint64_u *)&local_c088[8] = v123;
                    *(uint32_u *)local_c088 = v124;
                    v125 = *(uint32_u *)&local_c088[4];
                    v126 = v125;
                    v127 = v125;
                    v117 = v123;
                } else {
                    v126 = v116;
                    v127 = v116;
                }
                *(uint32_u *)&local_c088[4] = v126 + 1;
                *(uint128_u *)(v117 + (v127 << 4)) = *(uint128_u *)v119;
                v70 = *(uint32_u *)&local_4068[4];
            }
            v114 = v114 + 1;
            v115 = v115 + 16;
        } while (v114 < v70);
    }
    v128 = *(uint32_u *)&local_c088[4];
    if (v128 < 1) {
        v129 = 0;
    } else {
        v130 = ((int64_t)v128 << 4) - 8;
        v131 = (int64_t)v128 + 1;
        do {
            v132 = *(uint64_u *)&local_c088[8] + v130;
            sub_145385a90(a1, *(uint64_u *)(v132 - 8), *(uint64_u *)v132, &local_c098);
            v131 = v131 - 1;
            v130 = v130 - 16;
        } while (v131 > 1);
        v129 = local_c098;
    }
    *(uint32_u *)&local_c088[4] = 0;
    v133 = *(ptr_u *)&local_c088[8];
    if ((void *)local_c078 != v133 && v133 != NULL) {
        sub_144d9c130(v133);
    }
    *(uint32_u *)&local_4068[4] = 0;
    v134 = *(uint64_u *)&local_4068[8];
    if ((uint64_t)local_4058 != v134 && v134 != 0) {
        sub_144d9c130(v134);
    }
    *(uint32_u *)&local_c078[16388] = 0;
    v135 = *(ptr_u *)&local_c078[16392];
    if ((void *)local_8068 != v135 && v135 != NULL) {
        sub_144d9c130(v135);
    }
    return v129;
}
