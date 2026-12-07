#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e3fbe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038470.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/physics/physics_140038520.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_144adf330.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void class_1466d16a0::sub_144e3fbe0()
{
    uint8_t v1;
    void *v2, *v3, *v5, *v7, *v11;
    uint32_t v4, v8, v9;
    uint64_t v6, v13, v14;
    int32_t v10;
    int64_t v12;
    uint8_t local_81[89];

    *(ptr_u *)&local_81[65] = (void *)sub_140004380;
    *(ptr_u *)&local_81[73] = (void *)sub_140004380;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v1 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    v2 = ((char *)((void *)this)) + ((uint32_t)v1 << 4);
    v3 = ((char *)(v2)) + 0x29754;
    if (*(int32_u *)v3 >= 1) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + 0x29758;
            v6 = (uint64_t)v4 << 2;
            if (sub_144e40400(*(uint32_u *)(*(uint64_u *)v5 + v6)) != 0) goto continue_b3;
            v7 = *(ptr_u *)v5;
            v8 = *(uint32_u *)v3 - 1;
            if (v8 != v4) {
                *(uint32_u *)(((char *)(v7)) + v6) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2));
            }
            v9 = atomic_add32((uint64_t)v3, 0xffffffff);
            v4 = v4 - 1;
        continue_b3:
            v10 = v4 + 1;
            v4 = v10;
        } while ((int32_t)v4 < *(int32_u *)v3);
    }
    v11 = *(ptr_u *)(((char *)(v2)) + 0x29758);
    v12 = *(uint32_u *)v3;
    sub_144e3fce0(v11, ((char *)(v11)) + (v12 << 2), v12, v1);
    sub_140038470();
    sub_1400384c0(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    sub_144daa220(((void *)(this->f0x2b798_64)), 1);
    v13 = (uint64_t)local_81 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_81[65])(v13);
    v14 = *(uint64_u *)&local_81[81];
    if (v14 != 0) {
        ((fn_t)v14)(v13);
    }
    return;
}

void sub_144e3fce0(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v17, v19, v20, v21, v25, v26, v30, v31, v36, v37, v41, v42, v47, v48, v52, v53,
        v60, v61, v65, v66, v79, v81, v83, v87, v88, v94, v95;
    void *v3, *v4, *v8, *v10, *v12, *v13, *v15, *v16, *v22, *v23, *v34, *v45, *v56, *v58, *v69, *v71,
        *v75, *v82, *v84, *v91, *v92, *v98, *v99;
    int64_t v6, v9, v14;
    uint8_t v7, v11, v18;
    uint32_t v24, v29, v35, v40, v46, v51, v57, v59, v64, v70, v72, v73, v74, v76, v77, v78, v80, v85,
        v86, v93;
    float v27, v28, v32, v33, v38, v39, v43, v44, v49, v50, v54, v55, v62, v63, v67, v68, v89, v90, v96,
        v97;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[28];

    v1 = (uint8_t)a4;
    local_89 = a4;
    v2 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v2 >= 129) {
        v3 = a2;
        v4 = a1;
        for (;;) {
            local_80 = (uint64_t)a2;
            if (a3 < 1) {
                v5 = v2 >> 2;
                v6 = (v2 >> 3) - 1;
                for (;;) {
                    v7 = local_89;
                    local_78 = *(uint32_u *)(((char *)(a1)) + (v6 << 2));
                    sub_144adf330(a1, v6, v5, &local_78, v7);
                    if ((uint64_t)(v6 + 1) > 1) {
                        v6 = v6 - 1;
                    } else {
                        break;
                    }
                }
                v8 = (void *)local_80;
                v9 = (uint64_t)v8 - (uint64_t)a1;
                if (v9 < 5) {
                    return;
                }
                v10 = ((char *)(v8)) - 4;
                do {
                    v11 = local_89;
                    v9 = v9 - 4;
                    *(uint32_u *)local_74 = *(uint32_u *)v10;
                    *(uint32_u *)v10 = *(uint32_u *)a1;
                    sub_144adf330(a1, 0, v9 >> 2, local_74, v11);
                    v10 = ((char *)(v10)) - 4;
                } while (v9 > 4);
                return;
            }
            v12 = ((char *)(a2)) - 4;
            *(uint64_u *)&local_74[20] = a3;
            *(ptr_u *)&local_74[12] = v3;
            v13 = ((char *)(a1)) + (v2 >> 3 << 2);
            v14 = (int64_t)((uint64_t)v12 - (uint64_t)a1) >> 2;
            if (v14 < 41) {
                v15 = a1;
                v16 = v12;
                v17 = (a4 & 0xffffffffffffff00) | local_89;
            } else {
                v18 = local_89;
                v19 = v14 + 1;
                v20 = v19 & 0xfffffffffffffff8;
                v21 = v19 >> 3 << 2;
                v22 = ((char *)(a1)) + v21;
                v17 = (uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v18);
                *(ptr_u *)&local_74[4] = v22;
                local_88 = v21;
                sub_140038520(a1, v22, ((char *)(a1)) + v20, v18);
                sub_140038520(((char *)(v13)) - local_88, v13, ((char *)(v13)) + v21, v18);
                v16 = ((char *)(v12)) - local_88;
                sub_140038520(((char *)(v12)) - v20, v16, v12, v18);
                v15 = *(ptr_u *)&local_74[4];
                a2 = (void *)local_80;
            }
            sub_140038520(v15, v13, v16, v17);
            v3 = v13;
            while ((uint64_t)v3 > (uint64_t)a1) {
                v23 = ((char *)(v3)) - 4;
                v24 = *(uint32_u *)v3;
                v25 = ((uint64_t)(sub_144e40400(*(uint32_u *)v23)));
                v26 = ((uint64_t)(sub_144e40400(v24)));
                if (v25 == 0) {
                    v27 = 3.4028235e38f;
                } else {
                    v27 = *(float_u *)(v25 + v1 * 480 + 3616);
                }
                if (v26 == 0) {
                    v28 = 3.4028235e38f;
                } else {
                    v28 = *(float_u *)(v26 + v1 * 480 + 3616);
                }
                if (v28 > v27) break;
                v29 = *(uint32_u *)v23;
                v30 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                v31 = ((uint64_t)(sub_144e40400(v29)));
                if (v30 == 0) {
                    v32 = 3.4028235e38f;
                } else {
                    v32 = *(float_u *)(v30 + v1 * 480 + 3616);
                }
                if (v31 == 0) {
                    v33 = 3.4028235e38f;
                } else {
                    v33 = *(float_u *)(v31 + v1 * 480 + 3616);
                }
                if (v33 > v32) break;
                v3 = v23;
            }
            v34 = ((char *)(v13)) + 4;
            while ((uint64_t)v34 < (uint64_t)a2) {
                v35 = *(uint32_u *)v3;
                v36 = ((uint64_t)(sub_144e40400(*(uint32_u *)v34)));
                v37 = ((uint64_t)(sub_144e40400(v35)));
                if (v36 == 0) {
                    v38 = 3.4028235e38f;
                } else {
                    v38 = *(float_u *)(v36 + v1 * 480 + 3616);
                }
                if (v37 == 0) {
                    v39 = 3.4028235e38f;
                } else {
                    v39 = *(float_u *)(v37 + v1 * 480 + 3616);
                }
                if (v39 > v38) break;
                v40 = *(uint32_u *)v34;
                v41 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                v42 = ((uint64_t)(sub_144e40400(v40)));
                if (v41 == 0) {
                    v43 = 3.4028235e38f;
                } else {
                    v43 = *(float_u *)(v41 + v1 * 480 + 3616);
                }
                if (v42 == 0) {
                    v44 = 3.4028235e38f;
                } else {
                    v44 = *(float_u *)(v42 + v1 * 480 + 3616);
                }
                if (v44 > v43) break;
                v34 = ((char *)(v34)) + 4;
            }
            local_88 = (uint64_t)v34;
            v45 = v3;
            for (;;) {
                if ((uint64_t)v34 < (uint64_t)a2) {
                    v46 = *(uint32_u *)v34;
                    v47 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                    v48 = ((uint64_t)(sub_144e40400(v46)));
                    if (v47 == 0) {
                        v49 = 3.4028235e38f;
                    } else {
                        v49 = *(float_u *)(v47 + v1 * 480 + 3616);
                    }
                    if (v48 == 0) {
                        v50 = 3.4028235e38f;
                    } else {
                        v50 = *(float_u *)(v48 + v1 * 480 + 3616);
                    }
                    if (!(v50 > v49)) {
                        v51 = *(uint32_u *)v3;
                        v52 = ((uint64_t)(sub_144e40400(*(uint32_u *)v34)));
                        v53 = ((uint64_t)(sub_144e40400(v51)));
                        if (v52 == 0) {
                            v54 = 3.4028235e38f;
                        } else {
                            v54 = *(float_u *)(v52 + v1 * 480 + 3616);
                        }
                        if (v53 == 0) {
                            v55 = 3.4028235e38f;
                        } else {
                            v55 = *(float_u *)(v53 + v1 * 480 + 3616);
                        }
                        if (v55 > v54) goto L_b43;
                        v56 = (void *)local_88;
                        if (v34 != v56) {
                            v57 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = *(uint32_u *)v34;
                            *(uint32_u *)v34 = v57;
                        }
                        local_88 = (uint64_t)v56 + 4;
                    }
                    v34 = ((char *)(v34)) + 4;
                    continue;
                }
            L_b43:
                if ((uint64_t)v45 <= (uint64_t)a1) {
                    v58 = v45;
                } else {
                    do {
                        v58 = ((char *)(v45)) - 4;
                        v59 = *(uint32_u *)v3;
                        v60 = ((uint64_t)(sub_144e40400(*(uint32_u *)v58)));
                        v61 = ((uint64_t)(sub_144e40400(v59)));
                        if (v60 == 0) {
                            v62 = 3.4028235e38f;
                        } else {
                            v62 = *(float_u *)(v60 + v1 * 480 + 3616);
                        }
                        if (v61 == 0) {
                            v63 = 3.4028235e38f;
                        } else {
                            v63 = *(float_u *)(v61 + v1 * 480 + 3616);
                        }
                        if (!(v63 > v62)) {
                            v64 = *(uint32_u *)v58;
                            v65 = ((uint64_t)(sub_144e40400(*(uint32_u *)v3)));
                            v66 = ((uint64_t)(sub_144e40400(v64)));
                            if (v65 == 0) {
                                v67 = 3.4028235e38f;
                            } else {
                                v67 = *(float_u *)(v65 + v1 * 480 + 3616);
                            }
                            if (v66 == 0) {
                                v68 = 3.4028235e38f;
                            } else {
                                v68 = *(float_u *)(v66 + v1 * 480 + 3616);
                            }
                            if (v68 > v67) {
                                a2 = (void *)local_80;
                                v58 = v45;
                                goto L_b60;
                            }
                            v69 = ((char *)(v3)) - 4;
                            if (v45 == v3) {
                                v3 = v69;
                            } else {
                                v70 = *(uint32_u *)v69;
                                *(uint32_u *)v69 = *(uint32_u *)v58;
                                *(uint32_u *)v58 = v70;
                                v3 = v69;
                            }
                        }
                        a2 = (void *)local_80;
                        v45 = v58;
                    } while ((uint64_t)v45 > (uint64_t)a1);
                }
            L_b60:
                if (v34 == a2 && v58 == a1) break;
                if (v58 == a1) {
                    v71 = (void *)local_88;
                    if (v71 != v34) {
                        v72 = *(uint32_u *)v3;
                        *(uint32_u *)v3 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v72;
                    }
                    v73 = *(uint32_u *)v34;
                    v74 = *(uint32_u *)v3;
                    local_88 = (uint64_t)v71 + 4;
                    *(uint32_u *)v3 = v73;
                    *(uint32_u *)v34 = v74;
                    v34 = ((char *)(v34)) + 4;
                    v3 = ((char *)(v3)) + 4;
                    v45 = v58;
                } else {
                    v45 = ((char *)(v58)) - 4;
                    if (v34 == a2) {
                        v75 = ((char *)(v3)) - 4;
                        v76 = *(uint32_u *)v75;
                        if (v58 == v3) {
                            v77 = v76;
                        } else {
                            v78 = *(uint32_u *)v45;
                            *(uint32_u *)v45 = v76;
                            *(uint32_u *)v75 = v78;
                            v77 = v78;
                        }
                        v79 = local_88 - 4;
                        *(uint32_u *)v75 = *(uint32_u *)v79;
                        *(uint32_u *)v79 = v77;
                        local_88 = v79;
                        v3 = v75;
                    } else {
                        v80 = *(uint32_u *)v34;
                        *(uint32_u *)v34 = *(uint32_u *)v45;
                        *(uint32_u *)v45 = v80;
                        v34 = ((char *)(v34)) + 4;
                    }
                }
            }
            v81 = *(uint64_u *)&local_74[20];
            v4 = (void *)local_88;
            a3 = (v81 >> 2) + (v81 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_74[12] - (uint64_t)v4)) {
                sub_144e3fce0(a1, v3, a3, local_89);
                v3 = a2;
                a1 = v4;
            } else {
                sub_144e3fce0(v4, a2, a3, local_89);
                a2 = v3;
                v4 = a1;
            }
            v2 = (uint64_t)v3 - (uint64_t)a1;
            if ((int64_t)v2 < 129) {
                a1 = v4;
                break;
            }
            a4 = __clobbered_r9;
        }
    }
    if (a1 == a2) {
        return;
    }
    v82 = ((char *)(a1)) + 4;
    if (v82 == a2) {
        return;
    }
    v83 = v1 * 480;
    local_80 = (uint64_t)a2;
    v84 = a1;
    for (;;) {
        v85 = *(uint32_u *)(((char *)(v84)) + 4);
        v86 = *(uint32_u *)a1;
        v87 = ((uint64_t)(sub_144e40400(v85)));
        v88 = ((uint64_t)(sub_144e40400(v86)));
        if (v87 == 0) {
            v89 = 3.4028235e38f;
        } else {
            v89 = *(float_u *)(v87 + v83 + 3616);
        }
        if (v88 == 0) {
            v90 = 3.4028235e38f;
        } else {
            v90 = *(float_u *)(v88 + v83 + 3616);
        }
        if (!(v90 > v89)) {
            v91 = v82;
            for (;;) {
                v92 = ((char *)(v91)) - 4;
                v93 = *(uint32_u *)v92;
                v94 = ((uint64_t)(sub_144e40400(v85)));
                v95 = ((uint64_t)(sub_144e40400(v93)));
                if (v94 == 0) {
                    v96 = 3.4028235e38f;
                } else {
                    v96 = *(float_u *)(v94 + v83 + 3616);
                }
                if (v95 == 0) {
                    v97 = 3.4028235e38f;
                } else {
                    v97 = *(float_u *)(v95 + v83 + 3616);
                }
                if (!(v97 > v96)) break;
                *(uint32_u *)v91 = *(uint32_u *)v92;
                v91 = v92;
            }
        } else {
            sub_14503ae80(a1, v82, ((char *)(v84)) + 8);
            v91 = a1;
        }
        v98 = (void *)local_80;
        v99 = ((char *)(v82)) + 4;
        *(uint32_u *)v91 = v85;
        if (v99 == v98) {
            return;
        }
        v84 = v82;
        v82 = v99;
    }
}
