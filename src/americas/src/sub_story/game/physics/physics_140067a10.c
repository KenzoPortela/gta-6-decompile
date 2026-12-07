#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

void *sub_140067a10(struct s_140067a10_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v5, v6, v7, v8, v12, v15, v18, v20, v21, v22, v23, v24, v26, v27, v33, v41, v43,
        v45;
    bool v4, v13, v16, v25, v31, v34, v36, v39, v42, v47, v51;
    uint64_t v9, v10, v17, v19, v29, v32, v35, v40;
    int64_t v28, v30, v37, v38, v44, v46, v48, v49, v50;
    uint64_t local_48;

    if (a2 == -1) {
        v1 = NULL;
    } else {
        v2 = a1->f0x78240_32;
        for (;;) {
        continue_b2:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x77238_32;
                if (v5 == 0) {
                    v1 = NULL;
                } else {
                    v6 = v5 - 1;
                    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (uint64_t)a1 + 0x77240;
                    v10 = ((v8 >> 16) ^ v8) & v6;
                    v11 = (void *)a1 + (v10 << 3) + 0x77240;
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == -1;
                    if (((v12 == a2) | v13) != 0) {
                        if (v13) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    } else {
                        v14 = (void *)a1 + 0x77248;
                        do {
                            v10 = (uint32_t)(((uint64_t)v14 + (v10 << 3) - v9) >> 3) & v6;
                            v11 = (void *)(v9 + (v10 << 3));
                            v15 = *(uint32_u *)v11;
                            v16 = v15 == -1;
                        } while (!v16 && v15 != a2);
                        if (v16) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    }
                    v17 = (uint64_t)v11 - v9;
                    v18 = v17 >> 3;
                    if (v5 == (uint32_t)(v17 >> 3)) {
                        v1 = NULL;
                    } else {
                        for (;;) {
                            v19 = (uint64_t)v18 << 3;
                            if (*(uint32_u *)(v9 + v19) != -1) break;
                            v20 = v18 + 1;
                            if (v5 == v20) {
                                v1 = NULL;
                                goto L_b34;
                            }
                            v18 = v20;
                        }
                        if (v18 != v5) {
                            v1 = (void *)a1 + (uint64_t)*(uint16_u *)((void *)a1 + v19 + 0x77244) * 1792 + 16;
                        } else {
                            v1 = NULL;
                        }
                    }
                }
            L_b34:
                v21 = atomic_add32((uint64_t)&a1->f0x78240_32, 0xffffffff);
                v22 = v21 - 1;
                if ((uint8_t)v22 != 0) break;
                if ((v22 & 0xff0000) == 0) {
                    if ((v22 & 0xff00) == 0) break;
                    v23 = a1->f0x78240_32;
                    for (;;) {
                        v24 = atomic_cas32((uint64_t)&a1->f0x78240_32, v23, v23 & 0xffff00ff);
                        v25 = v23 == v24;
                        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        if (v23 != v24) {
                            v23 = v26;
                        } else {
                            break;
                        }
                    }
                    v27 = (v26 >> 8) & 0xff;
                    if (v27 == 0) break;
                    v28 = a1->f0x78248_64;
                    v29 = (uint64_t)v27 << 32;
                    local_48 = v28;
                    for (;;) {
                        if (v28 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x78248, v27, &local_48) != 0) {
                                return v1;
                            }
                            v28 = local_48;
                        } else {
                            v30 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v28, v28 + v29);
                            v31 = v28 == v30;
                            v28 = v31 ? v28 : v30;
                            if (local_48 == (uint64_t)v28) {
                                return v1;
                            }
                            local_48 = v28;
                        }
                    }
                }
                v32 = v22;
                do {
                    if (((uint32_t)v32 & 0xff0000) == 0) {
                        return v1;
                    }
                    v33 = atomic_cas32((uint64_t)&a1->f0x78240_32, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
                    v34 = (uint32_t)v32 == v33;
                    v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
                    v36 = (uint32_t)v32 != v33;
                    if (v36) {
                        v32 = v35;
                    } else {
                        v37 = a1->f0x78250_64;
                        for (;;) {
                            local_48 = v37;
                            for (;;) {
                                if (v37 > -1) {
                                    v38 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                    v39 = v37 == v38;
                                    v37 = v39 ? v37 : v38;
                                    if (local_48 == (uint64_t)v37) goto break_b48;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x78250, 1, &local_48) != 0) goto break_b48;
                                v37 = local_48;
                            }
                        }
                    }
                break_b48:;
                } while (v36);
                break;
            }
            v40 = v2;
            v41 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 + 256);
            v42 = v2 == v41;
            if (v2 != v41) {
                v2 = v42 ? v40 : (uint64_t)v41;
                continue;
            }
            v43 = ((uint32_t)a1->f0x78248_64 >> 7) & 0xffffff;
            v44 = a1->f0x78248_64;
            v45 = v43;
            while (v45 != 0) {
                if (v44 < 4294967296) {
                    pause();
                    v44 = a1->f0x78248_64;
                } else {
                    v46 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) {
                        v2 = v40;
                        goto continue_b2;
                    }
                    v44 = v48;
                }
                v45 = v45 - 1;
            }
            v49 = a1->f0x78248_64;
            do {
                local_48 = v49;
                for (; v49 <= 4294967295; v49 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x78248, 1, &local_48) != 0) {
                        v2 = v40;
                        goto continue_b2;
                    }
                }
                v50 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v51 = v49 == v50;
                v49 = v51 ? v49 : v50;
            } while (local_48 != (uint64_t)v49);
            v2 = v40;
        }
    }
    return v1;
}
