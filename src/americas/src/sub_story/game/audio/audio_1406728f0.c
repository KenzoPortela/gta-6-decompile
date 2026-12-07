#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406728f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

int8_t sub_1406728f0(struct s_1406728f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r11;
    uint32_t v1, v3, v5, v8, v9, v10, v13, v17, v19, v23, v25, v42, v43, v44, v45, v47, v48, v54, v61,
        v63, v65;
    uint64_t v2, v6, v7, v11, v16, v24, v26, v29, v30, v31, v33, v34, v35, v37, v38, v39, v41, v50, v53,
        v56;
    bool v4, v32, v36, v40, v46, v52, v55, v57, v60, v62, v67, v71;
    void *v12, *v15, *v20, *v21, *v22, *v28;
    uint8_t v14, v18, v27;
    int64_t v49, v51, v58, v59, v64, v66, v68, v69, v70;
    uint64_t local_48;

    v1 = a1->f0x108_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x48_32;
            if (a2 == 0 || v5 == 0) {
                v6 = v5;
                v7 = a1->f0x50_64;
            } else {
                v8 = v5 - 1;
                v9 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v7 = a1->f0x50_64;
                v11 = ((v10 >> 16) ^ v10) & v8;
                v12 = (void *)(v7 + v11 * 104);
                v13 = *(uint32_u *)v12;
                v14 = v13 != 0;
                if (((v13 == a2) | (v13 == 0)) == 0) {
                    v15 = (void *)(v7 + 104);
                    do {
                        v11 = ((uint32_t)((v11 * 104 + (uint64_t)v15 - v7) >> 3) * 0xc4ec4ec5) & v8;
                        v16 = v11 * 104;
                        v12 = (void *)(v7 + v16);
                        v17 = *(uint32_u *)v12;
                        v18 = v17 != 0;
                    } while ((v18 & (v17 != a2)) != 0);
                    v14 = v18;
                }
                if (v14 == 0) {
                    v6 = v5;
                } else {
                    v19 = (uint32_t)(((uint64_t)v12 - v7) >> 3) * 0xc4ec4ec5;
                    for (;;) {
                        if (v5 == v19) {
                            v6 = v5;
                            break;
                        }
                        v6 = v19;
                        if (*(uint32_u *)(v7 + v6 * 104) != 0) break;
                        v19 = v19 + 1;
                    }
                }
            }
            v20 = (void *)(v7 + (uint64_t)(uint32_t)v6 * 104);
            v21 = v20 + 8;
            v22 = v20 + 32;
            v23 = (a3 - *(uint64_u *)v21) / *(uint64_u *)v22;
            v24 = *(uint64_u *)(v20 + 72) + ((uint64_t)(v23 >> 5) << 2);
            v25 = atomic_or32(v24, (uint32_t)1 << ((uint8_t)v23 & 0x1f));
            v26 = *(uint64_u *)v22;
            v27 = *(uint8_t *)(v20 + 47);
            v28 = v20 + 16;
            v29 = v23 * v26 + *(uint64_u *)v21 + v26;
            v30 = *(uint64_u *)v28;
            while (v30 < v29) {
                v31 = atomic_cas64((uint64_t)v28, v30, v29);
                v32 = v30 == v31;
                v33 = v32 ? v30 : v31;
                if (v30 == v33) break;
                v30 = v33;
            }
            v34 = a1->f0xf8_64;
            while (v34 > a3) {
                v35 = atomic_cas64((uint64_t)&a1->f0xf8_64, v34, a3);
                v36 = v34 == v35;
                v37 = v36 ? v34 : v35;
                if (v34 == v37) break;
                v34 = v37;
            }
            v38 = a1->f0x100_64;
            while (v38 < v29) {
                v39 = atomic_cas64((uint64_t)&a1->f0x100_64, v38, v29);
                v40 = v38 == v39;
                v41 = v40 ? v38 : v39;
                if (v38 == v41) break;
                v38 = v41;
            }
            v42 = atomic_add32((uint64_t)&a1->f0x108_32, 0xffffffff);
            v43 = v42 - 1;
            if ((uint8_t)v43 != 0) {
                return v27;
            }
            if ((v43 & 0xff0000) == 0) {
                if ((v43 & 0xff00) == 0) {
                    return v27;
                }
                v44 = a1->f0x108_32;
                for (;;) {
                    v45 = atomic_cas32((uint64_t)&a1->f0x108_32, v44, v44 & 0xffff00ff);
                    v46 = v44 == v45;
                    v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                    if (v44 != v45) {
                        v44 = v47;
                    } else {
                        break;
                    }
                }
                v48 = (v47 >> 8) & 0xff;
                if (v48 == 0) {
                    return v27;
                }
                v49 = a1->f0x110_64;
                v50 = (uint64_t)v48 << 32;
                local_48 = v49;
                for (;;) {
                    if (v49 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 272, v48, &local_48) != 0) break;
                        v49 = local_48;
                    } else {
                        v51 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v49, v49 + v50);
                        v52 = v49 == v51;
                        v49 = v52 ? v49 : v51;
                        if (local_48 == (uint64_t)v49) break;
                        local_48 = v49;
                    }
                }
            } else {
                v53 = v43;
                do {
                    if (((uint32_t)v53 & 0xff0000) == 0) {
                        return v27;
                    }
                    v54 = atomic_cas32((uint64_t)&a1->f0x108_32, (uint32_t)v53, (uint32_t)(v53 - 0x10000));
                    v55 = (uint32_t)v53 == v54;
                    v56 = v55 ? (uint64_t)(uint32_t)v53 : (uint64_t)v54;
                    v57 = (uint32_t)v53 != v54;
                    if (v57) {
                        v53 = v56;
                    } else {
                        v58 = a1->f0x118_64;
                        for (;;) {
                            local_48 = v58;
                            for (;;) {
                                if (v58 > -1) {
                                    v59 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v58, (uint64_t)(v58 + 4294967296));
                                    v60 = v58 == v59;
                                    v58 = v60 ? v58 : v59;
                                    if (local_48 == (uint64_t)v58) goto break_b52;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 280, 1, &local_48) != 0) goto break_b52;
                                v58 = local_48;
                            }
                        }
                    }
                break_b52:;
                } while (v57);
            }
            return v27;
        }
        v61 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 256);
        v62 = v1 == v61;
        if (v1 != v61) {
            v1 = v62 ? v2 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v64 = a1->f0x110_64;
        v65 = v63;
        while (v65 != 0) {
            if (v64 < 4294967296) {
                pause();
                v64 = a1->f0x110_64;
            } else {
                v66 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                v67 = v64 == v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) goto L_b17;
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = a1->f0x110_64;
        do {
            local_48 = v69;
            for (; v69 <= 4294967295; v69 = local_48, r11 = __clobbered_r11) {
                if ((uint8_t)sub_140006180((void *)a1 + 272, 1, &local_48) != 0) {
                    r11 = __clobbered_r11;
                    goto L_b17;
                }
            }
            v70 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
            v71 = v69 == v70;
            v69 = v71 ? v69 : v70;
        } while (local_48 != (uint64_t)v69);
    L_b17:
        v1 = v2;
    }
}
