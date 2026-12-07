#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f360.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483f360(uint64_t a1, struct s_14483f360_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v12, *v13, *v18, *v19, *v21, *v22, *v24, *v25, *v30, *v31, *v36, *v37, *v39,
        *v40, *v42, *v43, *v48, *v49, *v54, *v55, *v57, *v58, *v60, *v61, *v66, *v67, *v72, *v73, *v75,
        *v76;
    uint32_t v2, v8, v14, v26, v32, v44, v50, v62, v68;
    uint64_t v3, v5, v9, v10, v11, v15, v16, v17, v20, v23, v27, v28, v29, v33, v34, v35, v38, v41, v45,
        v46, v47, v51, v52, v53, v56, v59, v63, v64, v65, v69, v70, v71, v74;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 576 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = v1 + 576;
            local_58 = (uint64_t)v4;
            v5 = 0;
            for (;;) {
                v6 = v4 + v5;
                v7 = *(ptr_u *)(v6 - 8);
                v8 = *(uint32_u *)(v6 - 12);
                v9 = v5 - 16;
                if (v8 != 0) {
                    v10 = (uint64_t)v8 * 1304 + (uint64_t)v7;
                    do {
                        v11 = 1304;
                        for (;;) {
                            v12 = v7 + v11;
                            v13 = *(ptr_u *)(v12 - 8);
                            v14 = *(uint32_u *)(v12 - 12);
                            v15 = v11 - 16;
                            if (v14 != 0) {
                                v16 = (uint64_t)v14 << 4;
                                v17 = 0;
                                do {
                                    v18 = v13 + v17;
                                    *(uint32_u *)(v18 + 4) = 0;
                                    v19 = v18 + 8;
                                    v20 = *(uint64_u *)v19;
                                    if (v20 != 0) {
                                        sub_144d9c130(v20);
                                    }
                                    *(uint32_u *)v18 = 0;
                                    *(uint64_u *)v19 = 0;
                                    v17 = v17 + 16;
                                } while (v16 != v17);
                                v13 = *(ptr_u *)(v7 + v15 + 8);
                            }
                            v21 = v7 + v15;
                            *(uint32_u *)(v21 + 4) = 0;
                            if (v13 != NULL) {
                                sub_144d9c130(v13);
                            }
                            *(uint32_u *)v21 = 0;
                            *(uint64_u *)(v21 + 8) = 0;
                            if (v11 != 24) {
                                v11 = v15;
                            } else {
                                break;
                            }
                        }
                        v7 = v7 + 1304;
                    } while ((uint64_t)v7 != v10);
                    v7 = *(ptr_u *)(v4 + v9 + 8);
                }
                v22 = v4 + v9;
                *(uint32_u *)(v22 + 4) = 0;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)(v22 + 8) = 0;
                if (v5 != -128) {
                    v5 = v9;
                } else {
                    break;
                }
            }
            v23 = 0;
            for (;;) {
                v24 = v1 + v23;
                v25 = *(ptr_u *)(v24 + 424);
                v26 = *(uint32_u *)(v24 + 420);
                v27 = v23 - 16;
                if (v26 != 0) {
                    v28 = (uint64_t)v26 * 1304 + (uint64_t)v25;
                    do {
                        v29 = 1304;
                        for (;;) {
                            v30 = v25 + v29;
                            v31 = *(ptr_u *)(v30 - 8);
                            v32 = *(uint32_u *)(v30 - 12);
                            v33 = v29 - 16;
                            if (v32 != 0) {
                                v34 = (uint64_t)v32 << 4;
                                v35 = 0;
                                do {
                                    v36 = v31 + v35;
                                    *(uint32_u *)(v36 + 4) = 0;
                                    v37 = v36 + 8;
                                    v38 = *(uint64_u *)v37;
                                    if (v38 != 0) {
                                        sub_144d9c130(v38);
                                    }
                                    *(uint32_u *)v36 = 0;
                                    *(uint64_u *)v37 = 0;
                                    v35 = v35 + 16;
                                } while (v34 != v35);
                                v31 = *(ptr_u *)(v25 + v33 + 8);
                            }
                            v39 = v25 + v33;
                            *(uint32_u *)(v39 + 4) = 0;
                            if (v31 != NULL) {
                                sub_144d9c130(v31);
                            }
                            *(uint32_u *)v39 = 0;
                            *(uint64_u *)(v39 + 8) = 0;
                            if (v29 != 24) {
                                v29 = v33;
                            } else {
                                break;
                            }
                        }
                        v25 = v25 + 1304;
                    } while ((uint64_t)v25 != v28);
                    v25 = *(ptr_u *)(v1 + v27 + 440);
                }
                v40 = v1 + v27;
                *(uint32_u *)(v40 + 436) = 0;
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v40 + 432) = 0;
                *(uint64_u *)(v40 + 440) = 0;
                if (v23 != -128) {
                    v23 = v27;
                } else {
                    break;
                }
            }
            v41 = 0;
            for (;;) {
                v42 = v1 + v41;
                v43 = *(ptr_u *)(v42 + 280);
                v44 = *(uint32_u *)(v42 + 276);
                v45 = v41 - 16;
                if (v44 != 0) {
                    v46 = (uint64_t)v44 * 1304 + (uint64_t)v43;
                    do {
                        v47 = 1304;
                        for (;;) {
                            v48 = v43 + v47;
                            v49 = *(ptr_u *)(v48 - 8);
                            v50 = *(uint32_u *)(v48 - 12);
                            v51 = v47 - 16;
                            if (v50 != 0) {
                                v52 = (uint64_t)v50 << 4;
                                v53 = 0;
                                do {
                                    v54 = v49 + v53;
                                    *(uint32_u *)(v54 + 4) = 0;
                                    v55 = v54 + 8;
                                    v56 = *(uint64_u *)v55;
                                    if (v56 != 0) {
                                        sub_144d9c130(v56);
                                    }
                                    *(uint32_u *)v54 = 0;
                                    *(uint64_u *)v55 = 0;
                                    v53 = v53 + 16;
                                } while (v52 != v53);
                                v49 = *(ptr_u *)(v43 + v51 + 8);
                            }
                            v57 = v43 + v51;
                            *(uint32_u *)(v57 + 4) = 0;
                            if (v49 != NULL) {
                                sub_144d9c130(v49);
                            }
                            *(uint32_u *)v57 = 0;
                            *(uint64_u *)(v57 + 8) = 0;
                            if (v47 != 24) {
                                v47 = v51;
                            } else {
                                break;
                            }
                        }
                        v43 = v43 + 1304;
                    } while ((uint64_t)v43 != v46);
                    v43 = *(ptr_u *)(v1 + v45 + 296);
                }
                v58 = v1 + v45;
                *(uint32_u *)(v58 + 292) = 0;
                if (v43 != NULL) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v58 + 288) = 0;
                *(uint64_u *)(v58 + 296) = 0;
                if (v41 != -128) {
                    v41 = v45;
                } else {
                    break;
                }
            }
            v59 = 0;
            for (;;) {
                v60 = v1 + v59;
                v61 = *(ptr_u *)(v60 + 136);
                v62 = *(uint32_u *)(v60 + 132);
                v63 = v59 - 16;
                if (v62 != 0) {
                    v64 = (uint64_t)v62 * 1304 + (uint64_t)v61;
                    do {
                        v65 = 1304;
                        for (;;) {
                            v66 = v61 + v65;
                            v67 = *(ptr_u *)(v66 - 8);
                            v68 = *(uint32_u *)(v66 - 12);
                            v69 = v65 - 16;
                            if (v68 != 0) {
                                v70 = (uint64_t)v68 << 4;
                                v71 = 0;
                                do {
                                    v72 = v67 + v71;
                                    *(uint32_u *)(v72 + 4) = 0;
                                    v73 = v72 + 8;
                                    v74 = *(uint64_u *)v73;
                                    if (v74 != 0) {
                                        sub_144d9c130(v74);
                                    }
                                    *(uint32_u *)v72 = 0;
                                    *(uint64_u *)v73 = 0;
                                    v71 = v71 + 16;
                                } while (v70 != v71);
                                v67 = *(ptr_u *)(v61 + v69 + 8);
                            }
                            v75 = v61 + v69;
                            *(uint32_u *)(v75 + 4) = 0;
                            if (v67 != NULL) {
                                sub_144d9c130(v67);
                            }
                            *(uint32_u *)v75 = 0;
                            *(uint64_u *)(v75 + 8) = 0;
                            if (v65 != 24) {
                                v65 = v69;
                            } else {
                                break;
                            }
                        }
                        v61 = v61 + 1304;
                    } while ((uint64_t)v61 != v64);
                    v61 = *(ptr_u *)(v1 + v63 + 152);
                }
                v76 = v1 + v63;
                *(uint32_u *)(v76 + 148) = 0;
                if (v61 != NULL) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)(v76 + 144) = 0;
                *(uint64_u *)(v76 + 152) = 0;
                if (v59 != -128) {
                    v59 = v63;
                } else {
                    break;
                }
            }
            v1 = v4;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
