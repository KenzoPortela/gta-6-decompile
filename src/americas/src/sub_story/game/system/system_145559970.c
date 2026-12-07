#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145559970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_145559970(void)
{
    struct s_145559970_32 *v1;
    uint32_t v2, v4, v6, v13, v14, v17, v20, v21, v28, v29, v31, v32, v33, v35, v36, v43, v50, v51, v54,
        v57, v58, v65;
    uint64_t v3, v5, v7, v8, v9, v10, v16, v39, v42, v45, v53;
    void *v11, *v12, *v37;
    bool v15, v18, v23, v27, v30, v34, v41, v44, v48, v52, v55, v60, v64;
    int64_t v19, v22, v24, v25, v26, v38, v40, v46, v47, v56, v59, v61, v62, v63;
    struct s_145559970_33 *v49;
    uint8_t local_68[40];

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_68[8] = v1;
    v3 = 0;
    v4 = v2;
    do {
        v5 = v1->f0x0_64;
        v6 = (uint32_t)v3 & 0xffffff;
        if (((v5 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v6 * v1->f0x8_32;
        *(uint64_u *)&local_68[24] = v3;
        v8 = v5 + v7;
        *(uint64_u *)&local_68[16] = v8;
        *(uint64_u *)&local_68[32] = v8 + 80;
        v9 = 0;
        do {
            v10 = *(uint64_u *)&local_68[32] + v9 * 48;
            v11 = (void *)(v10 + 16);
            v12 = (void *)(v10 + 32);
            v13 = *(uint32_u *)v11;
            for (;;) {
            continue_b13:
                if ((v13 & 0x10000ff) == 0) {
                    v14 = atomic_cas32((uint64_t)v11, v13, v13 | 0x1000000);
                    v15 = v13 == v14;
                    if (v15) break;
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = atomic_cas32((uint64_t)v11, v13, v13 + 0x10000);
                    v18 = v13 == v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint64_u *)v12;
                    v20 = ((uint32_t)*(uint64_u *)v12 >> 7) & 0xffffff;
                    v21 = v20;
                    while (v21 != 0) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = *(uint64_u *)v12;
                        } else {
                            v22 = atomic_cas64((uint64_t)v12, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v23 = v19 == v22;
                            v24 = v23 ? v19 : v22;
                            if (v19 == v24) {
                                v13 = v16;
                                goto continue_b13;
                            }
                            v19 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = *(uint64_u *)v12;
                    do {
                        *(uint64_u *)local_68 = v25;
                        for (; v25 <= 4294967295; v25 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v12, 1, local_68) != 0) {
                                v13 = v16;
                                goto continue_b13;
                            }
                        }
                        v26 = atomic_cas64((uint64_t)v12, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                        v27 = v25 == v26;
                        v25 = v27 ? v25 : v26;
                    } while (*(uint64_u *)local_68 != (uint64_t)v25);
                    v13 = v16;
                }
            }
            *(uint32_u *)(v10 + 4) = 0;
            v28 = *(uint32_u *)v11;
            for (;;) {
                v29 = atomic_cas32((uint64_t)v11, v28, v28 & 0xfeffffff);
                v30 = v28 == v29;
                v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                if (v28 != v29) {
                    v28 = v31;
                } else {
                    break;
                }
            }
            if ((v31 & 0xff0000) == 0) {
                if ((v31 & 0xff00) == 0) goto continue_b48;
                v32 = *(uint32_u *)v11;
                for (;;) {
                    v33 = atomic_cas32((uint64_t)v11, v32, v32 & 0xffff00ff);
                    v34 = v32 == v33;
                    v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    if (v32 != v33) {
                        v32 = v35;
                    } else {
                        break;
                    }
                }
                v36 = (v35 >> 8) & 0xff;
                if (v36 == 0) goto continue_b48;
                v37 = (void *)(v10 + 24);
                v38 = *(uint64_u *)v37;
                v39 = (uint64_t)v36 << 32;
                *(uint64_u *)local_68 = v38;
                for (;;) {
                    if (v38 < 0) {
                        if ((uint8_t)sub_1400062d0(v37, v36, local_68) != 0) break;
                        v38 = *(uint64_u *)local_68;
                    } else {
                        v40 = atomic_cas64((uint64_t)v37, (uint64_t)v38, v38 + v39);
                        v41 = v38 == v40;
                        v38 = v41 ? v38 : v40;
                        if (*(uint64_u *)local_68 == (uint64_t)v38) break;
                        *(uint64_u *)local_68 = v38;
                    }
                }
            } else {
                v42 = v31 & 0xfeffffff;
                do {
                    if (((uint32_t)v42 & 0xff0000) == 0) break;
                    v43 = atomic_cas32((uint64_t)v11, (uint32_t)v42, (uint32_t)(v42 - 0x10000));
                    v44 = (uint32_t)v42 == v43;
                    v45 = v44 ? (uint64_t)(uint32_t)v42 : (uint64_t)v43;
                    if ((uint32_t)v42 != v43) {
                        v42 = v45;
                    } else {
                        v46 = *(uint64_u *)v12;
                        for (;;) {
                            *(uint64_u *)local_68 = v46;
                            for (;;) {
                                if (v46 > -1) {
                                    v47 = atomic_cas64((uint64_t)v12, (uint64_t)v46, (uint64_t)(v46 + 4294967296));
                                    v48 = v46 == v47;
                                    v46 = v48 ? v46 : v47;
                                    if (*(uint64_u *)local_68 == (uint64_t)v46) goto break_b33;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v12, 1, local_68) != 0) goto break_b33;
                                v46 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b33:;
                } while (!v44);
            }
        continue_b48:
            v9 = v9 + 1;
        } while (v9 != 10);
        v49 = *(ptr_u *)&local_68[16];
        v50 = v49->f0x240_32;
        for (;;) {
        continue_b52:
            if ((v50 & 0x10000ff) == 0) {
                v51 = atomic_cas32((uint64_t)&v49->f0x240_32, v50, v50 | 0x1000000);
                v52 = v50 == v51;
                if (v52) break;
                v50 = v52 ? (uint64_t)v50 : (uint64_t)v51;
            } else {
                v53 = v50;
                v54 = atomic_cas32((uint64_t)&v49->f0x240_32, v50, v50 + 0x10000);
                v55 = v50 == v54;
                if (v50 != v54) {
                    v50 = v55 ? v53 : (uint64_t)v54;
                    continue;
                }
                v56 = v49->f0x250_64;
                v57 = ((uint32_t)v49->f0x250_64 >> 7) & 0xffffff;
                v58 = v57;
                while (v58 != 0) {
                    if (v56 < 4294967296) {
                        pause();
                        v56 = v49->f0x250_64;
                    } else {
                        v59 = atomic_cas64((uint64_t)&v49->f0x250_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                        v60 = v56 == v59;
                        v61 = v60 ? v56 : v59;
                        if (v56 == v61) {
                            v50 = v53;
                            goto continue_b52;
                        }
                        v56 = v61;
                    }
                    v58 = v58 - 1;
                }
                v62 = v49->f0x250_64;
                do {
                    *(uint64_u *)local_68 = v62;
                    for (; v62 <= 4294967295; v62 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180((void *)v49 + 592, 1, local_68) != 0) {
                            v50 = v53;
                            goto continue_b52;
                        }
                    }
                    v63 = atomic_cas64((uint64_t)&v49->f0x250_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                    v64 = v62 == v63;
                    v62 = v64 ? v62 : v63;
                } while (*(uint64_u *)local_68 != (uint64_t)v62);
                v50 = v53;
            }
        }
        v49->f0x234_32 = 0;
        sub_140465670((void *)v49 + 576);
        v1 = *(ptr_u *)&local_68[8];
        v3 = *(uint64_u *)&local_68[24];
        v4 = v1->f0xc_32;
    continue_b3:
        v65 = (uint32_t)v3 + 1;
        v3 = v65;
    } while (v65 < v4);
    return;
}
