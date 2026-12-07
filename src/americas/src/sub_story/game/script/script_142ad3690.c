#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ad3690.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad3690(void)
{
    uint32_t v1, v11, v20, v42, v64;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83;
    uint64_t v3, v5, v12, v14, v21, v22, v43, v44, v65, v66, v84;

    v1 = *(uint32_u *)&g_1498f8110;
    if (v1 == 0) {
        *(uint32_u *)&g_1498f8114 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498f8118;
    v3 = (uint64_t)v1 * 1424 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b131;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 88;
            v8 = v7 + 80;
            v9 = *(ptr_u *)v8;
            v10 = v7 + 72;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 784 + (uint64_t)v9;
                do {
                    v13 = v9 + 16;
                    v14 = 0;
                    do {
                        v15 = v9 + v14;
                        if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b47;
                        *(uint8_t *)v15 = 128;
                        v16 = v13 + v14 * 48;
                        v17 = v16 + 24;
                        v18 = *(ptr_u *)v17;
                        v19 = v16 + 16;
                        v20 = *(uint32_u *)v19;
                        if (v20 != 0) {
                            v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 7);
                            v22 = 0;
                            do {
                                v23 = v18 + v22;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = v23 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = v23 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = v23 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = v23 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = v23 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = v23 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                v30 = v23 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                    *(uint8_t *)v30 = 128;
                                }
                                v31 = v23 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                    *(uint8_t *)v31 = 128;
                                }
                                v32 = v23 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                    *(uint8_t *)v32 = 128;
                                }
                                v33 = v23 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                    *(uint8_t *)v33 = 128;
                                }
                                v34 = v23 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                    *(uint8_t *)v34 = 128;
                                }
                                v35 = v23 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                    *(uint8_t *)v35 = 128;
                                }
                                v36 = v23 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                    *(uint8_t *)v36 = 128;
                                }
                                v37 = v23 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                    *(uint8_t *)v37 = 128;
                                }
                                v38 = v23 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                    *(uint8_t *)v38 = 128;
                                }
                                v22 = v22 + 144;
                            } while (v21 != v22);
                            v18 = *(ptr_u *)v17;
                        }
                        *(uint32_u *)(v16 + 20) = 0;
                        if (v18 != NULL) {
                            sub_144d9c130(v18);
                        }
                        *(uint32_u *)v19 = 0;
                        *(uint64_u *)v17 = 0;
                    continue_b47:
                        v14 = v14 + 1;
                    } while (v14 != 16);
                    v9 = v9 + 784;
                } while ((uint64_t)v9 != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(v7 + 76) = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
            v39 = v7 + 64;
            v40 = *(ptr_u *)v39;
            v41 = v7 + 56;
            v42 = *(uint32_u *)v41;
            if (v42 != 0) {
                v43 = (uint64_t)v42 * 528;
                v44 = 0;
                do {
                    v45 = v40 + v44;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v45 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v45 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = v45 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v45 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v45 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v45 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = v45 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = v45 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = v45 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = v45 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = v45 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = v45 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = v45 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = v45 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = v45 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v44 = v44 + 528;
                } while (v43 != v44);
                v40 = *(ptr_u *)v39;
            }
            *(uint32_u *)(v7 + 60) = 0;
            if (v40 != NULL) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v41 = 0;
            *(uint64_u *)v39 = 0;
            v61 = v7 + 48;
            v62 = *(ptr_u *)v61;
            v63 = v7 + 40;
            v64 = *(uint32_u *)v63;
            if (v64 != 0) {
                v65 = (uint64_t)v64 * 528;
                v66 = 0;
                do {
                    v67 = v62 + v66;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = v67 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = v67 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = v67 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = v67 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = v67 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = v67 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = v67 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = v67 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = v67 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = v67 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = v67 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = v67 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = v67 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v81 = v67 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                        *(uint8_t *)v81 = 128;
                    }
                    v82 = v67 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v66 = v66 + 528;
                } while (v65 != v66);
                v62 = *(ptr_u *)v61;
            }
            *(uint32_u *)(v7 + 44) = 0;
            if (v62 != NULL) {
                sub_144d9c130(v62);
            }
            *(uint32_u *)v63 = 0;
            *(uint64_u *)v61 = 0;
            *(uint32_u *)(v7 + 28) = 0;
            v83 = v7 + 32;
            v84 = *(uint64_u *)v83;
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            *(uint32_u *)(v7 + 24) = 0;
            *(uint64_u *)v83 = 0;
        continue_b131:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 1424;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_1498f8114 = 0;
    return;
}
