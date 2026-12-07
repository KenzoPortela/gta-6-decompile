#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143996c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

void sub_143996c10(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v12, v13, v21, v22, v24, v26, v27, v28, v31, v33, v35, v42,
        v43, v44, v46, v47, v48, v51, v53, v54, v57, v62, v63, v65, v66, v67, v70, v72, v74;
    void *v3, *v58, *v59, *v68;
    bool v8, v11, v16, v20, v29, v32, v37, v41, v55, v71, v76, v80;
    uint64_t v9, v23, v30, v45, v49, v50, v56, v60, v64, v69;
    int64_t v14, v15, v17, v18, v19, v34, v36, v38, v39, v40, v73, v75, v77, v78, v79;
    uint8_t v25, v61;
    struct s_143996c10_32 *v52;
    uint8_t local_4e0[24];
    uint8_t local_4c8[48];
    uint8_t local_498[1024];

    *(ptr_u *)&local_4c8[8] = local_498;
    *(uint64_u *)local_4c8 = 256;
    sub_140fa1680(a1 + 200, 0x2f77d9, 3, local_4c8);
    v1 = *(uint32_u *)&local_4c8[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1490972ac * 75;
    *(ptr_u *)&local_4e0[8] = a1;
    if (*(uint32_u *)&g_1490972b0 != v2 / 100) {
        v3 = *(ptr_u *)&local_4c8[8];
        *(ptr_u *)&local_4e0[16] = v3 + ((uint64_t)v1 << 2);
        *(v256_u *)&local_4c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        do {
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)&g_1490982b8;
            v6 = __clobbered_rdx;
            for (;;) {
                if ((v5 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)&g_1490982b8, v5, v5 + 1);
                    v8 = v5 == v7;
                    if (v5 == v7) break;
                    v5 = v8 ? (uint64_t)v5 : (uint64_t)v7;
                } else {
                    v9 = v5;
                    v10 = atomic_cas32((uint64_t)&g_1490982b8, v5, v5 + 256);
                    v11 = v5 == v10;
                    if (v5 != v10) {
                        v5 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = ((uint32_t)*(uint64_u *)&g_1490982c0 >> 7) & 0xffffff;
                    if (v12 == 0) {
                        v13 = v12;
                    } else {
                        v14 = *(uint64_u *)&g_1490982c0;
                        v6 = v12;
                        for (;;) {
                            if (v14 < 4294967296) {
                                pause();
                                v14 = *(uint64_u *)&g_1490982c0;
                            } else {
                                v15 = atomic_cas64((uint64_t)&g_1490982c0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                v16 = v14 == v15;
                                v17 = v16 ? v14 : v15;
                                if (v14 == v17) goto L_b20;
                                v14 = v17;
                            }
                            v13 = v6 - 1;
                            if (v6 == 1) break;
                            v6 = v13;
                        }
                    }
                    v18 = *(uint64_u *)&g_1490982c0;
                    for (;;) {
                        *(uint64_u *)local_4e0 = v18;
                        for (; v18 <= 4294967295; v18 = *(uint64_u *)local_4e0, v13 = __clobbered_rdx) {
                            if ((uint8_t)sub_140006180(&g_1490982c0, 1, local_4e0) != 0) {
                                v6 = __clobbered_rdx;
                                goto L_b20;
                            }
                        }
                        v19 = atomic_cas64((uint64_t)&g_1490982c0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v20 = v18 == v19;
                        v18 = v20 ? v18 : v19;
                        if (*(uint64_u *)local_4e0 == (uint64_t)v18) {
                            v6 = v13;
                            break;
                        }
                    }
                L_b20:
                    v5 = v9;
                }
            }
            v21 = *(uint32_u *)&g_1490972ac;
            if (*(uint32_u *)&g_1490972b0 == v21 * 75 / 100) {
                sub_140323580(&g_1490982b8);
                goto L_b66;
            }
            if (v21 != 0 && v4 != 0) {
                v22 = v21 - 1;
                v23 = v4 & v22;
                v24 = *(uint32_u *)(g_1490972b4 + (v23 << 3));
                v25 = v24 != 0;
                if (((v24 == v4) | (v24 == 0)) == 0) {
                    do {
                        v23 = (uint32_t)(((v23 << 3) + 8) >> 3) & v22;
                        v26 = *(uint32_u *)(g_1490972b4 + (v23 << 3));
                        v25 = v26 != 0;
                    } while (v26 != 0 && v26 != v4);
                }
                if (v25 != 0) {
                    sub_140323580(&g_1490982b8);
                    goto continue_b57;
                }
            }
            sub_140323580(&g_1490982b8);
            v27 = *(uint32_u *)&g_1490982b8;
            for (;;) {
                if ((v27 & 0x10000ff) == 0) {
                    v28 = atomic_cas32((uint64_t)&g_1490982b8, v27, v27 | 0x1000000);
                    v29 = v27 == v28;
                    if (v27 == v28) break;
                    v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                } else {
                    v30 = v27;
                    v31 = atomic_cas32((uint64_t)&g_1490982b8, v27, v27 + 0x10000);
                    v32 = v27 == v31;
                    if (v27 != v31) {
                        v27 = v32 ? v30 : (uint64_t)v31;
                        continue;
                    }
                    v33 = ((uint32_t)*(uint64_u *)&g_1490982c8 >> 7) & 0xffffff;
                    v34 = *(uint64_u *)&g_1490982c8;
                    v35 = v33;
                    while (v35 != 0) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = *(uint64_u *)&g_1490982c8;
                        } else {
                            v36 = atomic_cas64((uint64_t)&g_1490982c8, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                            v37 = v34 == v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b45;
                            v34 = v38;
                        }
                        v35 = v35 - 1;
                    }
                    v39 = *(uint64_u *)&g_1490982c8;
                    do {
                        *(uint64_u *)local_4e0 = v39;
                        for (; v39 <= 4294967295; v39 = *(uint64_u *)local_4e0) {
                            if ((uint8_t)sub_140006180(&g_1490982c8, 1, local_4e0) != 0) goto L_b45;
                        }
                        v40 = atomic_cas64((uint64_t)&g_1490982c8, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                        v41 = v39 == v40;
                        v39 = v41 ? v39 : v40;
                    } while (*(uint64_u *)local_4e0 != (uint64_t)v39);
                L_b45:
                    v27 = v30;
                }
            }
            v42 = *(uint32_u *)&g_1490972b0;
            v43 = *(uint32_u *)&g_1490972ac;
            if (v43 == 0) {
                __trap("bp");
            }
            v44 = v43 - 1;
            v45 = v4 & v44;
            v46 = *(uint32_u *)(g_1490972b4 + (v45 << 3));
            if (v46 != v4) {
                if (v46 != 0) {
                    do {
                        v45 = v44 & (uint32_t)(((v45 << 3) + 8) >> 3);
                        v47 = *(uint32_u *)(g_1490972b4 + (v45 << 3));
                        if (v47 == v4) goto L_b53;
                    } while (v47 != 0);
                }
                v48 = *(uint32_u *)&g_1490972b0;
                v49 = (v45 << 3) + (uint64_t)g_1490972b4;
                if (v48 == v43 * 75 / 100) {
                    __trap("bp");
                }
                *(uint32_u *)v49 = v4;
                *(uint32_u *)&g_1490972b0 = v48 + 1;
                for (;;) {
                    if (v43 == (uint32_t)v45) {
                        v50 = v43;
                        break;
                    }
                    v50 = (uint32_t)v45;
                    if (*(uint32_u *)(g_1490972b4 + (v50 << 3)) != 0) break;
                    v45 = (uint32_t)v45 + 1;
                }
                *(uint32_u *)(g_1490972b8 + ((uint64_t)(uint32_t)v50 << 3)) = v42;
                goto L_b56;
            }
        L_b53:
            v51 = v45;
            for (; v43 != v51; v43 = v44, v51 = v45, v45 = (uint32_t)(v45 + 1)) {
                if (*(uint32_u *)(g_1490972b4 + ((uint64_t)(uint32_t)v45 << 3)) != 0) break;
            }
        L_b56:
            sub_140465670(&g_1490982b8);
        continue_b57:
            v3 = v3 + 4;
        } while ((uint64_t)v3 != *(uint64_u *)&local_4e0[16]);
    }
L_b66:
    v52 = *(ptr_u *)&local_4e0[8];
    v53 = v52->f0xb0_32;
    for (;;) {
        if ((v53 & 0x10000ff) == 0) {
            v54 = atomic_cas32((uint64_t)&v52->f0xb0_32, v53, v53 | 0x1000000);
            v55 = v53 == v54;
            if (v53 != v54) {
                v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                continue;
            }
            v56 = *(uint64_u *)&local_4e0[8] + 144;
            *(v256_u *)v56 = v256(0, 0, 0, 0);
            v57 = *(uint32_u *)&local_4c8[4];
            if (v57 == 0) {
                sub_140465670((void *)v52 + 176);
                return;
            }
            v58 = *(ptr_u *)&local_4c8[8];
            v59 = v58 + ((uint64_t)v57 << 2);
            v60 = *(uint32_u *)&g_1490972ac;
            v61 = (uint8_t)(uint64_t)&v52->f0xc0_64;
            do {
                if ((uint32_t)v60 == 0) goto continue_b94;
                v62 = *(uint32_u *)v58;
                if (v62 == 0) goto continue_b94;
                v63 = v60 - 1;
                v64 = v63 & v62;
                v65 = *(uint32_u *)(g_1490972b4 + (v64 << 3));
                v61 = v65 != 0;
                if (v65 != 0 && v65 != v62) {
                    do {
                        v64 = (uint32_t)(((v64 << 3) + 8) >> 3) & v63;
                        v66 = *(uint32_u *)(g_1490972b4 + (v64 << 3));
                        v61 = v66 != 0;
                    } while (v66 != 0 && v66 != v62);
                }
                if (v61 != 0) {
                    v67 = *(uint32_u *)(g_1490972b8 + (v64 << 3));
                    v68 = (void *)(v56 + ((uint64_t)(v67 >> 5) << 2));
                    *(uint32_u *)v68 = *(uint32_u *)v68 | ((uint32_t)1 << ((uint8_t)v67 & 0x1f));
                    v60 = *(uint32_u *)&g_1490972ac;
                }
            continue_b94:
                v58 = v58 + 4;
            } while (v58 != v59);
            sub_140465670((void *)v52 + 176);
            return;
        }
        v69 = v53;
        v70 = atomic_cas32((uint64_t)&v52->f0xb0_32, v53, v53 + 0x10000);
        v71 = v53 == v70;
        if (v53 != v70) {
            v53 = v71 ? v69 : (uint64_t)v70;
            continue;
        }
        v72 = ((uint32_t)v52->f0xc0_64 >> 7) & 0xffffff;
        if (v72 != 0) {
            v73 = v52->f0xc0_64;
            v74 = v72;
            for (;;) {
                if (v73 < 4294967296) {
                    pause();
                    v73 = v52->f0xc0_64;
                } else {
                    v75 = atomic_cas64((uint64_t)&v52->f0xc0_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                    v76 = v73 == v75;
                    v77 = v76 ? v73 : v75;
                    if (v73 == v77) goto L_b83;
                    v73 = v77;
                }
                if (v74 == 1) break;
                v74 = v74 - 1;
            }
        }
        v78 = v52->f0xc0_64;
        do {
            *(uint64_u *)local_4e0 = v78;
            for (; v78 <= 4294967295; v78 = *(uint64_u *)local_4e0) {
                if ((uint8_t)sub_140006180((void *)v52 + 192, 1, local_4e0) != 0) goto L_b83;
            }
            v79 = atomic_cas64((uint64_t)&v52->f0xc0_64, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
            v80 = v78 == v79;
            v78 = v80 ? v78 : v79;
        } while (*(uint64_u *)local_4e0 != (uint64_t)v78);
    L_b83:
        v53 = v69;
    }
}
