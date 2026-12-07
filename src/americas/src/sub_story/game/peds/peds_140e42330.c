#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e42330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140e42330(struct s_140e42330_0 *a1)
{
    struct s_140e42330_32 *v1;
    struct s_140e42330_33 *v2;
    struct s_140e42330_34 *v3;
    uint32_t v4, v5, v6, v16, v20, v21, v22, v23, v33, v37, v38, v39, v40, v50, v54, v55, v56, v57, v67,
        v71, v74;
    void *v7, *v8, *v9, *v11, *v12, *v18, *v24, *v25, *v26, *v28, *v29, *v35, *v41, *v42, *v43, *v45,
        *v46, *v52, *v58, *v59, *v60, *v62, *v63, *v69, *v72, *v73, *v75, *v78;
    uint64_t v10, v13, v14, v15, v17, v19, v27, v30, v31, v32, v34, v36, v44, v47, v48, v49, v51, v53,
        v61, v64, v65, v66, v68, v70, v76, v77;

    v1 = (struct s_140e42330_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140e42330_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140e42330_34 *)v2->f0x7d0_64;
            v2->f0x211_8 = v2->f0x211_8 & 0xdf;
            if (v3 != NULL) {
                v4 = v3->f0x44_32;
                if (v4 != 0) {
                    v5 = 0;
                    v6 = v4;
                    for (;;) {
                        v7 = (void *)v3->f0x48_64;
                        v8 = v7 + (uint64_t)v5 * 112;
                        if (*(uint64_u *)v8 == (uint64_t)a1) {
                            v9 = v8 + 112;
                            v10 = (uint64_t)v6 * 112 + (uint64_t)v7;
                            if ((uint64_t)v9 != v10) {
                                v11 = v8 + 135;
                                do {
                                    v12 = v9 - 8;
                                    v13 = *(uint64_u *)v12;
                                    *(uint64_u *)(v9 - 112) = *(uint64_u *)v9;
                                    if (v13 != 0) {
                                        ((fn_t)v13)(((uint64_t)v11 - 112) & 0xfffffffffffffff0);
                                    }
                                    v14 = *(uint64_u *)(v9 + 96);
                                    if (v14 != 0) {
                                        ((fn_t)v14)(((uint64_t)v11 - 112) & 0xfffffffffffffff0, (uint64_t)v11 & 0xfffffffffffffff0);
                                    }
                                    v15 = *(uint64_u *)(v9 + 104);
                                    *(uint64_u *)(v9 - 24) = *(uint64_u *)(v9 + 88);
                                    *(uint64_u *)(v9 - 16) = v14;
                                    *(uint64_u *)v12 = v15;
                                    v9 = v9 + 112;
                                    v11 = v11 + 112;
                                } while ((uint64_t)v9 != v10);
                                v6 = v3->f0x44_32;
                                v7 = (void *)v3->f0x48_64;
                            }
                            v16 = v6 - 1;
                            v17 = (uint64_t)v16 * 112;
                            v3->f0x44_32 = v16;
                            v18 = v7 + v17;
                            v19 = *(uint64_u *)(v18 + 104);
                            if (v19 == 0) {
                                v6 = v16;
                            } else {
                                ((fn_t)v19)(((uint64_t)v18 + 23) & 0xfffffffffffffff0, v19, v17);
                                v6 = v3->f0x44_32;
                            }
                            v5 = v5 - 1;
                        }
                        v20 = v5 + 1;
                        if (v20 >= v6) break;
                        v5 = v20;
                    }
                }
                v21 = v3->f0x54_32;
                if (v21 != 0) {
                    v22 = 0;
                    v23 = v21;
                    for (;;) {
                        v24 = (void *)v3->f0x58_64;
                        v25 = v24 + (uint64_t)v22 * 112;
                        if (*(uint64_u *)v25 == (uint64_t)a1) {
                            v26 = v25 + 112;
                            v27 = (uint64_t)v23 * 112 + (uint64_t)v24;
                            if ((uint64_t)v26 != v27) {
                                v28 = v25 + 135;
                                do {
                                    v29 = v26 - 8;
                                    v30 = *(uint64_u *)v29;
                                    *(uint64_u *)(v26 - 112) = *(uint64_u *)v26;
                                    if (v30 != 0) {
                                        ((fn_t)v30)(((uint64_t)v28 - 112) & 0xfffffffffffffff0);
                                    }
                                    v31 = *(uint64_u *)(v26 + 96);
                                    if (v31 != 0) {
                                        ((fn_t)v31)(((uint64_t)v28 - 112) & 0xfffffffffffffff0, (uint64_t)v28 & 0xfffffffffffffff0);
                                    }
                                    v32 = *(uint64_u *)(v26 + 104);
                                    *(uint64_u *)(v26 - 24) = *(uint64_u *)(v26 + 88);
                                    *(uint64_u *)(v26 - 16) = v31;
                                    *(uint64_u *)v29 = v32;
                                    v26 = v26 + 112;
                                    v28 = v28 + 112;
                                } while ((uint64_t)v26 != v27);
                                v23 = v3->f0x54_32;
                                v24 = (void *)v3->f0x58_64;
                            }
                            v33 = v23 - 1;
                            v34 = (uint64_t)v33 * 112;
                            v3->f0x54_32 = v33;
                            v35 = v24 + v34;
                            v36 = *(uint64_u *)(v35 + 104);
                            if (v36 == 0) {
                                v23 = v33;
                            } else {
                                ((fn_t)v36)(((uint64_t)v35 + 23) & 0xfffffffffffffff0, v36, v34);
                                v23 = v3->f0x54_32;
                            }
                            v22 = v22 - 1;
                        }
                        v37 = v22 + 1;
                        if (v37 >= v23) break;
                        v22 = v37;
                    }
                }
                v38 = v3->f0x24_32;
                if (v38 != 0) {
                    v39 = 0;
                    v40 = v38;
                    for (;;) {
                        v41 = (void *)v3->f0x28_64;
                        v42 = v41 + (uint64_t)v39 * 112;
                        if (*(uint64_u *)v42 == (uint64_t)a1) {
                            v43 = v42 + 112;
                            v44 = (uint64_t)v40 * 112 + (uint64_t)v41;
                            if ((uint64_t)v43 != v44) {
                                v45 = v42 + 135;
                                do {
                                    v46 = v43 - 8;
                                    v47 = *(uint64_u *)v46;
                                    *(uint64_u *)(v43 - 112) = *(uint64_u *)v43;
                                    if (v47 != 0) {
                                        ((fn_t)v47)(((uint64_t)v45 - 112) & 0xfffffffffffffff0);
                                    }
                                    v48 = *(uint64_u *)(v43 + 96);
                                    if (v48 != 0) {
                                        ((fn_t)v48)(((uint64_t)v45 - 112) & 0xfffffffffffffff0, (uint64_t)v45 & 0xfffffffffffffff0);
                                    }
                                    v49 = *(uint64_u *)(v43 + 104);
                                    *(uint64_u *)(v43 - 24) = *(uint64_u *)(v43 + 88);
                                    *(uint64_u *)(v43 - 16) = v48;
                                    *(uint64_u *)v46 = v49;
                                    v43 = v43 + 112;
                                    v45 = v45 + 112;
                                } while ((uint64_t)v43 != v44);
                                v40 = v3->f0x24_32;
                                v41 = (void *)v3->f0x28_64;
                            }
                            v50 = v40 - 1;
                            v51 = (uint64_t)v50 * 112;
                            v3->f0x24_32 = v50;
                            v52 = v41 + v51;
                            v53 = *(uint64_u *)(v52 + 104);
                            if (v53 == 0) {
                                v40 = v50;
                            } else {
                                ((fn_t)v53)(((uint64_t)v52 + 23) & 0xfffffffffffffff0, v53, v51);
                                v40 = v3->f0x24_32;
                            }
                            v39 = v39 - 1;
                        }
                        v54 = v39 + 1;
                        if (v54 >= v40) break;
                        v39 = v54;
                    }
                }
                v55 = v3->f0x64_32;
                if (v55 != 0) {
                    v56 = 0;
                    v57 = v55;
                    do {
                        v58 = (void *)v3->f0x68_64;
                        v59 = v58 + (uint64_t)v56 * 112;
                        if (*(uint64_u *)v59 != (uint64_t)a1) goto continue_b16;
                        v60 = v59 + 112;
                        v61 = (uint64_t)v57 * 112 + (uint64_t)v58;
                        if ((uint64_t)v60 != v61) {
                            v62 = v59 + 135;
                            do {
                                v63 = v60 - 8;
                                v64 = *(uint64_u *)v63;
                                *(uint64_u *)(v60 - 112) = *(uint64_u *)v60;
                                if (v64 != 0) {
                                    ((fn_t)v64)(((uint64_t)v62 - 112) & 0xfffffffffffffff0);
                                }
                                v65 = *(uint64_u *)(v60 + 96);
                                if (v65 != 0) {
                                    ((fn_t)v65)(((uint64_t)v62 - 112) & 0xfffffffffffffff0, (uint64_t)v62 & 0xfffffffffffffff0);
                                }
                                v66 = *(uint64_u *)(v60 + 104);
                                *(uint64_u *)(v60 - 24) = *(uint64_u *)(v60 + 88);
                                *(uint64_u *)(v60 - 16) = v65;
                                *(uint64_u *)v63 = v66;
                                v60 = v60 + 112;
                                v62 = v62 + 112;
                            } while ((uint64_t)v60 != v61);
                            v57 = v3->f0x64_32;
                            v58 = (void *)v3->f0x68_64;
                        }
                        v67 = v57 - 1;
                        v68 = (uint64_t)v67 * 112;
                        v3->f0x64_32 = v67;
                        v69 = v58 + v68;
                        v70 = *(uint64_u *)(v69 + 104);
                        if (v70 == 0) {
                            v57 = v67;
                        } else {
                            ((fn_t)v70)(((uint64_t)v69 + 23) & 0xfffffffffffffff0, v70, v68);
                            v57 = v3->f0x64_32;
                        }
                        v56 = v56 - 1;
                    continue_b16:
                        v71 = v56 + 1;
                        v56 = v71;
                    } while (v56 < v57);
                }
                if (a1->f0xb58_32 == 0) goto L_b4;
                sub_140e42760(v3, (void *)a1 + 2904);
                v72 = (void *)a1 + 2904;
                *(uint32_u *)v72 = 0;
                goto L_b4;
            }
        }
    }
    if (a1->f0xb58_32 != 0) {
        v73 = (void *)a1 + 2904;
        *(uint32_u *)v73 = 0;
    }
L_b4:
    v74 = a1->f0x75c_32;
    if (v74 == 0) {
        a1->f0x75c_32 = 0;
        return;
    }
    v75 = (void *)a1->f0x760_64;
    v76 = (uint64_t)v74 << 3;
    v77 = 0;
    for (;;) {
        v78 = *(ptr_u *)(v75 + v77);
        if (v78 != NULL) {
            VCALL(v78, 0)(v78, 1);
        }
        v77 = v77 + 8;
        if (v76 == v77) break;
    }
    a1->f0x75c_32 = 0;
    return;
}
