#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/audio/audio_140322d70.h"
#include "americas/src/sub_story/game/audio/audio_142125280.h"
#include "americas/src/sub_story/game/network/network_1455d9c30.h"

int8_t sub_1402abbd0(struct s_1402abbd0_0 *a1, struct s_1402abbd0_1 *a2, void *a3, uint16_t a4, uint8_t a5)
{
    uint16_t v1, v2, v3;
    uint8_t v4;
    uint32_t v5, v16, v18, v22, v24, v25, v27, v29, v32, v34, v44, v45, v47, v48, v50, v51, v58, v67,
        v69, v73, v74, v75;
    uint64_t v6, v10, v11, v13, v14, v19, v20, v26, v40, v46, v53, v60, v66, v70, v71, v72;
    bool v7, v9, v28, v30, v36, v43, v49, v57, v59, v64;
    int64_t v8, v33, v35, v37, v38, v42, v52, v56, v61, v63;
    void *v12, *v15, *v21, *v31, *v39, *v41, *v54, *v55, *v62, *v65;
    int32_t v17, v23, v68;
    uint8_t local_78[56];

    v1 = a4 + 1;
    v2 = *(uint16_u *)(*(uint64_u *)a3 + ((uint64_t)a4 << 3) + 6) == 0;
    v3 = v1 - v2;
    if (v1 == v2) {
        return v3 != 0;
    }
    v4 = a5;
    v5 = atomic_add32((uint64_t)&a2->f0x14_32, (uint32_t)v3);
    *(uint32_u *)&local_78[44] = v3;
    v6 = (uint32_t)(v4 ^ 1) << 2;
    v7 = v4 != 0;
    v8 = v7 ? (uint64_t)0x5ad8 : 0x72e0;
    v9 = a2->f0x8c_8 != 0;
    v10 = v9 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40;
    v11 = v9 ? v6 + 0x8ae8 : v6 | 0x5ad0;
    v12 = (void *)a1 + (v9 ? (uint64_t)v8 : (v7 ? (uint64_t)0x2ac0 : 0x42c8));
    *(uint64_u *)&local_78[48] = v10;
    if (v4 == 0) {
        v13 = 0;
        do {
            v14 = *(uint64_u *)a3 + (v13 << 3);
            *(uint16_u *)v14 = a2->f0x74_32 + 1;
            v15 = (void *)a1 + v11;
            v16 = atomic_add32((uint64_t)v15, 1);
            v17 = v16 + 1;
            if (v17 > 512) {
                v18 = atomic_add32((uint64_t)v15, 0xffffffff);
                sub_140322d70(a1, *(uint64_u *)v14, 0, 0);
            } else {
                sub_1455d9c30(v12, *(uint64_u *)v14);
            }
            v13 = v13 + 1;
        } while (v3 != v13);
    } else {
        *(ptr_u *)&local_78[8] = (void *)a1 + 0x2aa0;
        *(ptr_u *)&local_78[32] = (void *)a1 + 0x2aa8;
        v19 = 0;
        do {
            v20 = *(uint64_u *)a3 + (v19 << 3);
            *(uint16_u *)v20 = a2->f0x74_32 + 1;
            v21 = (void *)a1 + v11;
            v22 = atomic_add32((uint64_t)v21, 1);
            v23 = v22 + 1;
            if (v23 > 512) {
                v24 = atomic_add32((uint64_t)v21, 0xffffffff);
                v25 = a1->f0x2a98_32;
                for (;;) {
                    v26 = v25;
                    if ((v25 & 0x1ff0000) == 0) {
                        v27 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v25, v25 + 1);
                        v28 = v25 == v27;
                        if (v25 == v27) break;
                        v25 = v28 ? v26 : (uint64_t)v27;
                    } else {
                        v29 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v25, v25 + 256);
                        v30 = v25 == v29;
                        if (v25 != v29) {
                            v25 = v30 ? v26 : (uint64_t)v29;
                            continue;
                        }
                        v31 = *(ptr_u *)&local_78[8];
                        v32 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                        if (v32 != 0) {
                            v33 = *(uint64_u *)v31;
                            v34 = v32;
                            for (;;) {
                                if (v33 < 4294967296) {
                                    pause();
                                    v33 = *(uint64_u *)*(uint64_u *)&local_78[8];
                                } else {
                                    v10 = *(uint64_u *)&local_78[8];
                                    v8 = v33 + -4294967296;
                                    v35 = atomic_cas64(v10, (uint64_t)v33, (uint64_t)v8);
                                    v36 = v33 == v35;
                                    v37 = v36 ? v33 : v35;
                                    if (v33 == v37) goto L_b24;
                                    v33 = v37;
                                }
                                if (v34 == 1) break;
                                v34 = v34 - 1;
                            }
                        }
                        v38 = *(uint64_u *)*(uint64_u *)&local_78[8];
                        do {
                            *(uint64_u *)local_78 = v38;
                            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_78, v10 = __clobbered_r9, v8 = __clobbered_r8) {
                                v39 = *(ptr_u *)&local_78[8];
                                *(uint64_u *)&local_78[16] = v26;
                                v40 = sub_140006180(v39, 1, local_78);
                                v26 = *(uint64_u *)&local_78[16];
                                if ((uint8_t)v40 != 0) {
                                    v10 = __clobbered_r9;
                                    v8 = __clobbered_r8;
                                    goto L_b24;
                                }
                            }
                            v41 = *(ptr_u *)&local_78[8];
                            v42 = atomic_cas64((uint64_t)v41, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                            v43 = v38 == v42;
                            v38 = v43 ? v38 : v42;
                        } while (*(uint64_u *)local_78 != (uint64_t)v38);
                    L_b24:
                        v25 = v26;
                    }
                }
                if (a1->f0x2ab0_8 == 0) {
                    v44 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
                    v45 = v44 - 1;
                    if ((uint8_t)v45 == 0) {
                        if ((v45 & 0xff0000) == 0) {
                            if ((v45 & 0xff00) == 0) {
                                v46 = v45;
                            } else {
                                v47 = a1->f0x2a98_32;
                                for (;;) {
                                    v48 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v47, v47 & 0xffff00ff);
                                    v49 = v47 == v48;
                                    v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                                    if (v47 != v48) {
                                        v47 = v50;
                                    } else {
                                        break;
                                    }
                                }
                                v51 = (v50 >> 8) & 0xff;
                                if (v51 == 0) {
                                    v46 = v45;
                                } else {
                                    v52 = *(uint64_u *)*(uint64_u *)&local_78[8];
                                    *(uint64_u *)local_78 = v52;
                                    v53 = (uint64_t)v51 << 32;
                                    v46 = v51;
                                    for (;;) {
                                        if (v52 < 0) {
                                            *(uint64_u *)&local_78[24] = v53;
                                            v54 = *(ptr_u *)&local_78[8];
                                            *(uint64_u *)&local_78[16] = v46;
                                            if ((uint8_t)sub_1400062d0(v54, v46, local_78) != 0) {
                                                v46 = __clobbered_r8;
                                                break;
                                            }
                                            v52 = *(uint64_u *)local_78;
                                            v53 = *(uint64_u *)&local_78[24];
                                            v46 = *(uint64_u *)&local_78[16];
                                        } else {
                                            v55 = *(ptr_u *)&local_78[8];
                                            v56 = atomic_cas64((uint64_t)v55, (uint64_t)v52, v53 + v52);
                                            v57 = v52 == v56;
                                            v52 = v57 ? v52 : v56;
                                            if (*(uint64_u *)local_78 == (uint64_t)v52) break;
                                            *(uint64_u *)local_78 = v52;
                                        }
                                    }
                                }
                            }
                        } else {
                            v46 = v45;
                            for (;;) {
                                if (((uint32_t)v46 & 0xff0000) == 0) break;
                                v58 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v46, (uint32_t)(v46 - 0x10000));
                                v59 = (uint32_t)v46 == v58;
                                v60 = v59 ? (uint64_t)(uint32_t)v46 : (uint64_t)v58;
                                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v59;
                                if ((uint32_t)v46 != v58) {
                                    v46 = v60;
                                } else {
                                    v61 = *(uint64_u *)*(uint64_u *)&local_78[32];
                                    for (;;) {
                                        *(uint64_u *)local_78 = v61;
                                        for (;;) {
                                            if (v61 > -1) {
                                                v62 = *(ptr_u *)&local_78[32];
                                                v63 = atomic_cas64((uint64_t)v62, (uint64_t)v61, (uint64_t)(v61 + 4294967296));
                                                v64 = v61 == v63;
                                                v61 = v64 ? v61 : v63;
                                                if (*(uint64_u *)local_78 == (uint64_t)v61) goto break_b41;
                                                break;
                                            }
                                            v65 = *(ptr_u *)&local_78[32];
                                            *(uint64_u *)&local_78[16] = v46;
                                            *(uint8_t *)&local_78[24] = v10;
                                            v66 = sub_1400062d0(v65, 1, local_78);
                                            v10 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[24];
                                            v46 = *(uint64_u *)&local_78[16];
                                            if ((uint8_t)v66 != 0) goto break_b41;
                                            v61 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b41:
                                if ((uint8_t)v10 != 0) break;
                            }
                        }
                    } else {
                        v46 = v45;
                    }
                    v67 = atomic_add32((uint64_t)&g_14a95ddb8, 1);
                    v68 = v67 + 1;
                    if (!((v67 == -1) | ((v68 < 0) ^ add_overflow_s32(v67, 1)))) {
                        sub_1402a1be0(*(uint64_u *)&g_14a95ddc0, 1);
                        v69 = atomic_add32((uint64_t)&g_14a95ddbc, 0xffffffff);
                        v46 = __clobbered_r8;
                    }
                    v70 = *(uint64_u *)v20;
                    v71 = (v46 & 0xffffffffffffff00) | 1;
                    v72 = 0;
                } else {
                    v70 = *(uint64_u *)v20;
                    v71 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    v72 = (v10 & 0xffffffffffffff00) | 1;
                }
                sub_140322d70(a1, v70, v71, v72);
            } else {
                sub_1455d9c30(v12, *(uint64_u *)v20);
            }
            v19 = v19 + 1;
            v8 = __clobbered_r8;
            v10 = __clobbered_r9;
        } while (v19 != v3);
    }
    v73 = *(uint32_u *)&local_78[44];
    v74 = v73 - 1;
    if (v73 == 1) {
        v75 = v73;
    } else {
        sub_142125280(*(uint64_u *)&local_78[48], v74);
        v75 = v73;
    }
    return v75 != 0;
}
