#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d47120.h"
#include "unsorted/140006180.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1407558c0.h"
#include "unsorted/14241e170.h"
#include "unsorted/14486f8c0.h"
#include "unsorted/144e97680.h"
#include "unsorted/1450c1db0.h"

float sub_140d47120(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v18, v24, v34, v36, v38, v46, v48, v50, v58, v60, v62;
    bool v3, v6, v9, v35, v40, v44, v47, v52, v56, v59, v64, v68;
    struct s_140d47120_32 *v11, *v15, *v21, *v27;
    float v12;
    void *v13, *v19, *v25;
    uint64_t v14, v20, v26, v33, v45, v57;
    struct s_140d47120_33 *v16, *v22, *v28, *v31;
    uint128_t v17, v23, v29, v30;
    uint8_t v32;
    int64_t v37, v39, v41, v42, v43, v49, v51, v53, v54, v55, v61, v63, v65, v66, v67;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e713b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e713b8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e713d0;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)&g_149e713d0;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_149e713d0 = v6 ? v4 + 1 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_149e713e8;
                    for (;;) {
                        if ((v7 & 0x1ff0000) == 0) {
                            v8 = *(uint32_u *)&g_149e713e8;
                            v9 = v7 == v8;
                            *(uint32_u *)&g_149e713e8 = v9 ? v7 + 1 : v8;
                            if (v7 != v8) {
                                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                                continue;
                            }
                            v10 = *(uint32_u *)&g_14a9f3f1c;
                            if (v10 == 0) {
                                v11 = NULL;
                                v12 = 0.0f;
                            } else {
                                v13 = *(ptr_u *)&g_14a9f3f20;
                                v14 = 0;
                                v11 = NULL;
                                v12 = 0.0f;
                                do {
                                    v15 = *(ptr_u *)(v13 + v14);
                                    if (v15 == NULL) goto continue_b61;
                                    if ((v15->f0x104_8 & 0x10) == 0) goto continue_b61;
                                    v16 = (struct s_140d47120_33 *)v15->f0x8_64;
                                    if (v16 == NULL || v16->f0x54_32 == 0) goto continue_b61;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v15->f0x64_32, v15->f0x68_64, local_78) == 0) goto continue_b61;
                                    v17 = sub_1450c6c60(v15->f0x64_32, v15->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v17)) {
                                        v11 = v15;
                                        v12 = as_f32((uint32_t)v17);
                                    }
                                continue_b61:
                                    v14 = v14 + 8;
                                } while ((uint64_t)v10 << 3 != v14);
                            }
                            v18 = *(uint32_u *)&g_14a9f3eec;
                            if (v18 != 0) {
                                v19 = *(ptr_u *)&g_14a9f3ef0;
                                v20 = 0;
                                do {
                                    v21 = *(ptr_u *)(v19 + v20);
                                    if (v21 == NULL) goto continue_b74;
                                    if ((v21->f0x104_8 & 0x10) == 0) goto continue_b74;
                                    v22 = (struct s_140d47120_33 *)v21->f0x8_64;
                                    if (v22 == NULL || v22->f0x54_32 == 0) goto continue_b74;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v21->f0x64_32, v21->f0x68_64, local_78) == 0) goto continue_b74;
                                    v23 = sub_1450c6c60(v21->f0x64_32, v21->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v23)) {
                                        v11 = v21;
                                        v12 = as_f32((uint32_t)v23);
                                    }
                                continue_b74:
                                    v20 = v20 + 8;
                                } while ((uint64_t)v18 << 3 != v20);
                            }
                            v24 = *(uint32_u *)&g_14a9f3f0c;
                            if (v24 != 0) {
                                v25 = *(ptr_u *)&g_14a9f3f10;
                                v26 = 0;
                                do {
                                    v27 = *(ptr_u *)(v25 + v26);
                                    if (v27 == NULL) goto continue_b85;
                                    if ((v27->f0x104_8 & 0x10) == 0) goto continue_b85;
                                    v28 = (struct s_140d47120_33 *)v27->f0x8_64;
                                    if (v28 == NULL || v28->f0x54_32 == 0) goto continue_b85;
                                    *(uint128_t *)local_78 = *(uint128_t *)a1;
                                    if ((uint8_t)sub_144e97680(v27->f0x64_32, v27->f0x68_64, local_78) == 0) goto continue_b85;
                                    v29 = sub_1450c6c60(v27->f0x64_32, v27->f0x68_64);
                                    if (v11 == NULL || v12 > as_f32((uint32_t)v29)) {
                                        v11 = v27;
                                        v12 = as_f32((uint32_t)v29);
                                    }
                                continue_b85:
                                    v26 = v26 + 8;
                                } while ((uint64_t)v24 << 3 != v26);
                            }
                            if (v11 == NULL) {
                                v30 = 0;
                            } else {
                                v31 = (struct s_140d47120_33 *)v11->f0x8_64;
                                v32 = v11->f0x104_8;
                                local_68 = *(uint128_t *)a1;
                                v30 = sub_14486f8c0(v31, v32, &local_68, a2);
                            }
                            sub_14241e170(&g_149e71400, 0);
                            sub_14241e170(&g_149e713e8, 1);
                            sub_14241e170(&g_149e713d0, 1);
                            sub_14241e170(&g_149e713b8, 1);
                            return as_f32((uint32_t)v30);
                        }
                        v33 = v7;
                        v34 = *(uint32_u *)&g_149e713e8;
                        v35 = v7 == v34;
                        *(uint32_u *)&g_149e713e8 = v35 ? v7 + 256 : v34;
                        if (v7 != v34) {
                            v7 = v35 ? v33 : (uint64_t)v34;
                            continue;
                        }
                        v36 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                        if (v36 != 0) {
                            v37 = *(uint64_u *)&g_149e713f0;
                            v38 = v36;
                            for (;;) {
                                if (v37 < 4294967296) {
                                    pause();
                                    v37 = *(uint64_u *)&g_149e713f0;
                                } else {
                                    v39 = *(uint64_u *)&g_149e713f0;
                                    v40 = v37 == v39;
                                    *(uint64_u *)&g_149e713f0 = v40 ? v37 + -4294967296 : v39;
                                    v41 = v40 ? v37 : v39;
                                    if (v37 == v41) goto L_b51;
                                    v37 = v41;
                                }
                                if (v38 == 1) break;
                                v38 = v38 - 1;
                            }
                        }
                        v42 = *(uint64_u *)&g_149e713f0;
                        do {
                            *(uint64_u *)local_78 = v42;
                            for (; v42 <= 4294967295; v42 = *(uint64_u *)local_78) {
                                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_78) != 0) goto L_b51;
                            }
                            v43 = *(uint64_u *)&g_149e713f0;
                            v44 = v42 == v43;
                            *(uint64_u *)&g_149e713f0 = v44 ? v42 + -4294967296 : v43;
                            v42 = v44 ? v42 : v43;
                        } while (*(uint64_u *)local_78 != (uint64_t)v42);
                    L_b51:
                        v7 = v33;
                    }
                } else {
                    v45 = v4;
                    v46 = *(uint32_u *)&g_149e713d0;
                    v47 = v4 == v46;
                    *(uint32_u *)&g_149e713d0 = v47 ? v4 + 256 : v46;
                    if (v4 != v46) {
                        v4 = v47 ? v45 : (uint64_t)v46;
                        continue;
                    }
                    v48 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                    if (v48 != 0) {
                        v49 = *(uint64_u *)&g_149e713d8;
                        v50 = v48;
                        for (;;) {
                            if (v49 < 4294967296) {
                                pause();
                                v49 = *(uint64_u *)&g_149e713d8;
                            } else {
                                v51 = *(uint64_u *)&g_149e713d8;
                                v52 = v49 == v51;
                                *(uint64_u *)&g_149e713d8 = v52 ? v49 + -4294967296 : v51;
                                v53 = v52 ? v49 : v51;
                                if (v49 == v53) goto L_b34;
                                v49 = v53;
                            }
                            if (v50 == 1) break;
                            v50 = v50 - 1;
                        }
                    }
                    v54 = *(uint64_u *)&g_149e713d8;
                    do {
                        *(uint64_u *)local_78 = v54;
                        for (; v54 <= 4294967295; v54 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_78) != 0) goto L_b34;
                        }
                        v55 = *(uint64_u *)&g_149e713d8;
                        v56 = v54 == v55;
                        *(uint64_u *)&g_149e713d8 = v56 ? v54 + -4294967296 : v55;
                        v54 = v56 ? v54 : v55;
                    } while (*(uint64_u *)local_78 != (uint64_t)v54);
                L_b34:
                    v4 = v45;
                }
            }
        } else {
            v57 = v1;
            v58 = *(uint32_u *)&g_149e713b8;
            v59 = v1 == v58;
            *(uint32_u *)&g_149e713b8 = v59 ? v1 + 256 : v58;
            if (v1 != v58) {
                v1 = v59 ? v57 : (uint64_t)v58;
                continue;
            }
            v60 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v60 != 0) {
                v61 = *(uint64_u *)&g_149e713c0;
                v62 = v60;
                for (;;) {
                    if (v61 < 4294967296) {
                        pause();
                        v61 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v63 = *(uint64_u *)&g_149e713c0;
                        v64 = v61 == v63;
                        *(uint64_u *)&g_149e713c0 = v64 ? v61 + -4294967296 : v63;
                        v65 = v64 ? v61 : v63;
                        if (v61 == v65) goto L_b17;
                        v61 = v65;
                    }
                    if (v62 == 1) break;
                    v62 = v62 - 1;
                }
            }
            v66 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_78 = v66;
                for (; v66 <= 4294967295; v66 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_78) != 0) goto L_b17;
                }
                v67 = *(uint64_u *)&g_149e713c0;
                v68 = v66 == v67;
                *(uint64_u *)&g_149e713c0 = v68 ? v66 + -4294967296 : v67;
                v66 = v68 ? v66 : v67;
            } while (*(uint64_u *)local_78 != (uint64_t)v66);
        L_b17:
            v1 = v57;
        }
    }
}
