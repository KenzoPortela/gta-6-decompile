#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8c400.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1418bf7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint32_t sub_141d8c400(struct s_141d8c400_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v6, *v7, *v19, *v32, *v36, *v38, *v42, *v47, *v48, *v50;
    uint32_t v2, v3, v9, v10, v12, v13, v14, v15, v16, v17, v20, v21, v23, v24, v25, v27, v39, v40, v44,
        v45, v52, v53, v55, v56, v57, v59, v60, v66, v76, v78, v80;
    bool v4, v11, v37, v54, v58, v64, v67, v69, v72, v77, v82, v86;
    uint64_t v5, v8, v18, v22, v26, v29, v30, v33, v34, v35, v41, v43, v46, v49, v51, v62, v65, v68, v73,
        v74, v75;
    uint16_t v28;
    uint8_t v31;
    int64_t v61, v63, v70, v71, v79, v81, v83, v84, v85;
    uint8_t local_88[64];
    uint64_t local_48;

    v1 = (void *)a7;
    *(uint64_u *)&local_88[40] = a2;
    *(uint64_u *)&local_88[48] = a4;
    *(uint64_u *)&local_88[24] = a3;
    sub_144fc9930(&local_48, 0);
    v2 = a3 + 31;
    v3 = (int32_t)v2 >> 5;
    *(uint64_u *)&local_88[32] = *(uint64_u *)v1;
    *(uint64_u *)&local_88[56] = v3;
    v4 = v2 < 32;
    if (v4) {
        *(uint64_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[8] = 0;
    } else {
        v5 = (uint64_t)v3 << 2;
        v6 = (void *)sub_144f97130(v5);
        *(ptr_u *)&local_88[16] = v6;
        if (v3 != 1) {
            memset(v6, 0, v5);
            v7 = (void *)sub_144f97130(v5);
            *(ptr_u *)&local_88[8] = v7;
            memset(v7, 0, v5);
        } else {
            *(uint32_u *)v6 = 0;
            v8 = sub_144f97130(4);
            *(uint64_u *)&local_88[8] = v8;
            *(uint32_u *)v8 = 0;
        }
    }
    v9 = a1->f0x108_32;
    for (;;) {
        if ((v9 & 0x10000ff) == 0) {
            v10 = atomic_cas32((uint64_t)&a1->f0x108_32, v9, v9 | 0x1000000);
            v11 = v9 == v10;
            if (v9 != v10) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            lfence();
            v12 = a1->f0x40_32;
            a1->f0x40_32 = v12 + 1;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            for (;;) {
                v16 = a1->f0x48_32;
                if (v16 == 0) goto continue_b29;
                v17 = v16 - 1;
                v18 = a1->f0x50_64;
                v19 = (void *)(v18 + (uint64_t)(v17 & v15) * 104);
                v20 = *(uint32_u *)v19;
                if (v20 != v12) {
                    v21 = v20;
                    for (;;) {
                        if (v21 == 0) {
                            if (a1->f0x4c_32 == v16 * 75 / 100) goto continue_b29;
                            *(uint32_u *)v19 = v12;
                            a1->f0x4c_32 = a1->f0x4c_32 + 1;
                            v22 = a1->f0x50_64;
                            v23 = a1->f0x48_32;
                            v24 = (uint32_t)(((uint64_t)v19 - v22) >> 3) * 0xc4ec4ec5;
                            if (v23 == v24) {
                                v25 = v24;
                                v26 = *(uint64_u *)&local_88[24];
                            } else {
                                v26 = *(uint64_u *)&local_88[24];
                                v25 = v24;
                                for (;;) {
                                    if (*(uint32_u *)(v22 + (uint64_t)v25 * 104) != 0) break;
                                    v27 = v25 + 1;
                                    if (v23 == v27) {
                                        v25 = v23;
                                        break;
                                    }
                                    v25 = v27;
                                }
                            }
                            v28 = a5;
                            v29 = *(uint64_u *)&local_88[32];
                            v30 = *(uint64_u *)&local_88[40];
                            v31 = a6;
                            v32 = (void *)(v22 + (uint64_t)v25 * 104);
                            v33 = *(uint64_u *)&local_88[48];
                            *(uint64_u *)(v32 + 8) = v30;
                            *(uint64_u *)(v32 + 16) = v30;
                            *(uint64_u *)(v32 + 24) = v26;
                            *(uint64_u *)(v32 + 32) = v33;
                            *(uint32_u *)(v32 + 40) = v12;
                            *(uint16_u *)(v32 + 44) = v28;
                            *(uint8_t *)(v32 + 46) = v31;
                            *(uint8_t *)(v32 + 47) = 0;
                            *(uint64_u *)(v32 + 48) = v29;
                            v34 = a9;
                            *(uint64_u *)(v32 + 56) = a8;
                            *(uint64_u *)(v32 + 64) = v34;
                            *(uint32_u *)(v32 + 80) = v3;
                            *(uint32_u *)(v32 + 84) = v26;
                            if (v4) {
                                *(uint64_u *)(v32 + 72) = 0;
                                *(uint32_u *)(v32 + 96) = v3;
                                *(uint32_u *)(v32 + 100) = v26;
                                *(uint64_u *)(v32 + 88) = 0;
                                break;
                            }
                            v35 = *(uint64_u *)&local_88[56] << 2;
                            v36 = (void *)sub_144f97130(v35);
                            *(ptr_u *)(v32 + 72) = v36;
                            v37 = v3 == 2;
                            if (v37) {
                                *(uint64_u *)v36 = *(uint64_u *)*(uint64_u *)&local_88[16];
                            } else {
                                memcpy(v36, *(uint64_u *)&local_88[16], v3 << 2);
                            }
                            *(uint32_u *)(v32 + 96) = v3;
                            *(uint32_u *)(v32 + 100) = v26;
                            v38 = (void *)sub_144f97130(v35);
                            *(ptr_u *)(v32 + 88) = v38;
                            if (v37) {
                                *(uint64_u *)v38 = *(uint64_u *)*(uint64_u *)&local_88[8];
                                break;
                            }
                            memcpy(v38, *(uint64_u *)&local_88[8], v3 << 2);
                            break;
                        }
                        v19 = (void *)(v18 + (uint64_t)(((uint32_t)(((uint64_t)v19 - v18 + 104) >> 3) * 0xc4ec4ec5) & v17) * 104);
                        v39 = *(uint32_u *)v19;
                        if (v39 == v12) break;
                        v21 = v39;
                    }
                }
                v40 = a1->f0x5c_32;
                if (v40 != a1->f0x58_32) {
                    v41 = v40;
                    v42 = (void *)a1->f0x60_64;
                    v43 = *(uint64_u *)&local_88[24];
                } else {
                    v44 = (v40 > 1 ? v40 >> 1 : 1) + v40;
                    v42 = (void *)sub_144d9c140(8, (uint64_t)v44 << 4);
                    v45 = a1->f0x5c_32;
                    if (v45 != 0) {
                        memcpy(v42, a1->f0x60_64, (uint64_t)v45 << 4);
                    }
                    v46 = a1->f0x60_64;
                    v43 = *(uint64_u *)&local_88[24];
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    a1->f0x60_64 = (uint64_t)v42;
                    a1->f0x58_32 = v44;
                    v41 = a1->f0x5c_32;
                }
                v47 = *(ptr_u *)&local_88[40];
                a1->f0x5c_32 = v41 + 1;
                v48 = v42 + ((uint64_t)(uint32_t)v41 << 4);
                *(ptr_u *)v48 = v47;
                *(uint32_u *)(v48 + 8) = v12;
                v49 = a1->f0x5c_32;
                v50 = (void *)a1->f0x60_64;
                sub_1418bfcc0(v50, v50 + (v49 << 4), v49);
                v51 = *(uint64_u *)&local_88[48];
                *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
                memset(v47, 0, v51 * v43);
                sfence();
                v52 = a1->f0x108_32;
                for (;;) {
                    v53 = atomic_cas32((uint64_t)&a1->f0x108_32, v52, v52 & 0xfeffffff);
                    v54 = v52 == v53;
                    v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                    if (v52 != v53) {
                        v52 = v55;
                    } else {
                        break;
                    }
                }
                if ((v55 & 0xff0000) == 0) {
                    if ((v55 & 0xff00) != 0) {
                        v56 = a1->f0x108_32;
                        for (;;) {
                            v57 = atomic_cas32((uint64_t)&a1->f0x108_32, v56, v56 & 0xffff00ff);
                            v58 = v56 == v57;
                            v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                            if (v56 != v57) {
                                v56 = v59;
                            } else {
                                break;
                            }
                        }
                        v60 = (v59 >> 8) & 0xff;
                        if (v60 != 0) {
                            v61 = a1->f0x110_64;
                            v62 = (uint64_t)v60 << 32;
                            *(uint64_u *)local_88 = v61;
                            for (;;) {
                                if (v61 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 272, v60, local_88) != 0) break;
                                    v61 = *(uint64_u *)local_88;
                                } else {
                                    v63 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v61, v61 + v62);
                                    v64 = v61 == v63;
                                    v61 = v64 ? v61 : v63;
                                    if (*(uint64_u *)local_88 == (uint64_t)v61) break;
                                    *(uint64_u *)local_88 = v61;
                                }
                            }
                        }
                    }
                } else {
                    v65 = v55 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v65 & 0xff0000) == 0) break;
                        v66 = atomic_cas32((uint64_t)&a1->f0x108_32, (uint32_t)v65, (uint32_t)(v65 - 0x10000));
                        v67 = (uint32_t)v65 == v66;
                        v68 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                        v69 = (uint32_t)v65 != v66;
                        if (v69) {
                            v65 = v68;
                        } else {
                            v70 = a1->f0x118_64;
                            for (;;) {
                                *(uint64_u *)local_88 = v70;
                                for (;;) {
                                    if (v70 > -1) {
                                        v71 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v70, (uint64_t)(v70 + 4294967296));
                                        v72 = v70 == v71;
                                        v70 = v72 ? v70 : v71;
                                        if (*(uint64_u *)local_88 == (uint64_t)v70) goto break_b65;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 280, 1, local_88) != 0) goto break_b65;
                                    v70 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b65:
                        if (!v69) break;
                    }
                }
                v73 = *(uint64_u *)&local_88[8];
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                v74 = *(uint64_u *)&local_88[16];
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                sub_144fd9d80(local_48);
                return v12;
            continue_b29:
                sub_141d83dd0((void *)a1 + 72, v16 << 1);
            }
        } else {
            v75 = v9;
            v76 = atomic_cas32((uint64_t)&a1->f0x108_32, v9, v9 + 0x10000);
            v77 = v9 == v76;
            if (v9 != v76) {
                v9 = v77 ? v75 : (uint64_t)v76;
                continue;
            }
            v78 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            if (v78 != 0) {
                v79 = a1->f0x118_64;
                v80 = v78;
                for (;;) {
                    if (v79 < 4294967296) {
                        pause();
                        v79 = a1->f0x118_64;
                    } else {
                        v81 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                        v82 = v79 == v81;
                        v83 = v82 ? v79 : v81;
                        if (v79 == v83) goto L_b21;
                        v79 = v83;
                    }
                    if (v80 == 1) break;
                    v80 = v80 - 1;
                }
            }
            v84 = a1->f0x118_64;
            do {
                *(uint64_u *)local_88 = v84;
                for (; v84 <= 4294967295; v84 = *(uint64_u *)local_88) {
                    if ((uint8_t)sub_140006180((void *)a1 + 280, 1, local_88) != 0) goto L_b21;
                }
                v85 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v86 = v84 == v85;
                v84 = v86 ? v84 : v85;
            } while (*(uint64_u *)local_88 != (uint64_t)v84);
        L_b21:
            v9 = v75;
        }
    }
}
