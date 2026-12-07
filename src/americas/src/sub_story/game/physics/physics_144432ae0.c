#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/physics/physics_144432540.h"
#include "americas/src/sub_story/game/peds/peds_144ed9f20.h"
#include "americas/src/sub_story/game/physics/physics_1455cd990.h"

void sub_144432ae0(struct s_144432ae0_0 *a1, uint16_t a2)
{
    struct s_144432ae0_33 *v1;
    struct s_144ed9f20_0 *v2;
    uint64_t v3, v11, v26, v46, v49, v52, v67, v70, v73;
    struct s_144432ae0_34 *v4;
    uint16_t v5;
    uint8_t v6, v7;
    uint32_t v8, v9, v12, v14, v16, v23, v24, v27, v29, v31, v38, v39, v40, v41, v43, v44, v50, v57, v58,
        v60, v61, v62, v64, v65, v71;
    bool v10, v13, v18, v22, v25, v28, v33, v37, v42, v48, v51, v53, v56, v59, v63, v69, v72, v74, v77;
    int64_t v15, v17, v19, v20, v21, v30, v32, v34, v35, v36, v45, v47, v54, v55, v66, v68, v75, v76;
    uint8_t local_50[16];

    v1 = (struct s_144432ae0_33 *)(a1->f0x68_64 + ((uint32_t)((uint64_t)a2 * 5) << 4));
    v2 = (struct s_144ed9f20_0 *)v1->f0x8_64;
    v3 = sub_1455cd990(a1, v2);
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = v4->f0x13a4_16 | v4->f0x13a2_16;
    v6 = (v5 != 0) & (uint8_t)v3;
    v7 = (v5 == 0) & (uint8_t)v3;
    if (v6 != 1) {
        if (v7 == 0) {
            sub_144ed9f20(v2, v1->f0x0_64);
            goto L_b72;
        }
        *(ptr_u *)&local_50[8] = v1;
        v8 = a1->f0x48_32;
        for (;;) {
            if ((v8 & 0x1ff0000) == 0) {
                v9 = atomic_cas32((uint64_t)&a1->f0x48_32, v8, v8 + 1);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)&a1->f0x48_32, v8, v8 + 256);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = a1->f0x50_64;
                    v16 = v14;
                    for (;;) {
                        if (v15 < 4294967296) {
                            pause();
                            v15 = a1->f0x50_64;
                        } else {
                            v17 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b37;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = a1->f0x50_64;
                do {
                    *(uint64_u *)local_50 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_50) != 0) goto L_b37;
                    }
                    v21 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_50 != (uint64_t)v20);
            L_b37:
                v8 = v11;
            }
        }
    } else {
        *(ptr_u *)&local_50[8] = v1;
        v23 = a1->f0x48_32;
        for (;;) {
            if ((v23 & 0x10000ff) == 0) {
                v24 = atomic_cas32((uint64_t)&a1->f0x48_32, v23, v23 | 0x1000000);
                v25 = v23 == v24;
                if (v23 == v24) break;
                v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
            } else {
                v26 = v23;
                v27 = atomic_cas32((uint64_t)&a1->f0x48_32, v23, v23 + 0x10000);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v26 : (uint64_t)v27;
                    continue;
                }
                v29 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                if (v29 != 0) {
                    v30 = a1->f0x58_64;
                    v31 = v29;
                    for (;;) {
                        if (v30 < 4294967296) {
                            pause();
                            v30 = a1->f0x58_64;
                        } else {
                            v32 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                            v33 = v30 == v32;
                            v34 = v33 ? v30 : v32;
                            if (v30 == v34) goto L_b18;
                            v30 = v34;
                        }
                        if (v31 == 1) break;
                        v31 = v31 - 1;
                    }
                }
                v35 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_50 = v35;
                    for (; v35 <= 4294967295; v35 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_50) != 0) goto L_b18;
                    }
                    v36 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v37 = v35 == v36;
                    v35 = v37 ? v35 : v36;
                } while (*(uint64_u *)local_50 != (uint64_t)v35);
            L_b18:
                v23 = v26;
            }
        }
    }
    v1 = *(ptr_u *)&local_50[8];
    sub_144ed9f20(v1->f0x8_64, v1->f0x0_64);
    if (v6 == 0) {
        if (v7 != 0) {
            v38 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
            v39 = v38 - 1;
            if ((uint8_t)v39 == 0) {
                if ((v39 & 0xff0000) == 0) {
                    if ((v39 & 0xff00) != 0) {
                        v40 = a1->f0x48_32;
                        for (;;) {
                            v41 = atomic_cas32((uint64_t)&a1->f0x48_32, v40, v40 & 0xffff00ff);
                            v42 = v40 == v41;
                            v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                            if (v40 != v41) {
                                v40 = v43;
                            } else {
                                break;
                            }
                        }
                        v44 = (v43 >> 8) & 0xff;
                        if (v44 != 0) {
                            v45 = a1->f0x50_64;
                            v46 = (uint64_t)v44 << 32;
                            *(uint64_u *)local_50 = v45;
                            for (;;) {
                                if (v45 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v44, local_50) != 0) break;
                                    v45 = *(uint64_u *)local_50;
                                } else {
                                    v47 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v45, v45 + v46);
                                    v48 = v45 == v47;
                                    v45 = v48 ? v45 : v47;
                                    if (*(uint64_u *)local_50 == (uint64_t)v45) break;
                                    *(uint64_u *)local_50 = v45;
                                }
                            }
                        }
                    }
                } else {
                    v49 = v39;
                    for (;;) {
                        if (((uint32_t)v49 & 0xff0000) == 0) break;
                        v50 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v49, (uint32_t)(v49 - 0x10000));
                        v51 = (uint32_t)v49 == v50;
                        v52 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
                        v53 = (uint32_t)v49 != v50;
                        if (v53) {
                            v49 = v52;
                        } else {
                            v54 = a1->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_50 = v54;
                                for (;;) {
                                    if (v54 > -1) {
                                        v55 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v54, (uint64_t)(v54 + 4294967296));
                                        v56 = v54 == v55;
                                        v54 = v56 ? v54 : v55;
                                        if (*(uint64_u *)local_50 == (uint64_t)v54) goto break_b69;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_50) != 0) goto break_b69;
                                    v54 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b69:
                        if (!v53) break;
                    }
                }
            }
        }
    } else {
        v57 = a1->f0x48_32;
        for (;;) {
            v58 = atomic_cas32((uint64_t)&a1->f0x48_32, v57, v57 & 0xfeffffff);
            v59 = v57 == v58;
            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
            if (v57 != v58) {
                v57 = v60;
            } else {
                break;
            }
        }
        if ((v60 & 0xff0000) == 0) {
            if ((v60 & 0xff00) != 0) {
                v61 = a1->f0x48_32;
                for (;;) {
                    v62 = atomic_cas32((uint64_t)&a1->f0x48_32, v61, v61 & 0xffff00ff);
                    v63 = v61 == v62;
                    v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                    if (v61 != v62) {
                        v61 = v64;
                    } else {
                        break;
                    }
                }
                v65 = (v64 >> 8) & 0xff;
                if (v65 != 0) {
                    v66 = a1->f0x50_64;
                    v67 = (uint64_t)v65 << 32;
                    *(uint64_u *)local_50 = v66;
                    for (;;) {
                        if (v66 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 80, v65, local_50) != 0) break;
                            v66 = *(uint64_u *)local_50;
                        } else {
                            v68 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v66, v66 + v67);
                            v69 = v66 == v68;
                            v66 = v69 ? v66 : v68;
                            if (*(uint64_u *)local_50 == (uint64_t)v66) break;
                            *(uint64_u *)local_50 = v66;
                        }
                    }
                }
            }
        } else {
            v70 = v60 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v70 & 0xff0000) == 0) break;
                v71 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                v72 = (uint32_t)v70 == v71;
                v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                v74 = (uint32_t)v70 != v71;
                if (v74) {
                    v70 = v73;
                } else {
                    v75 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_50 = v75;
                        for (;;) {
                            if (v75 > -1) {
                                v76 = atomic_cas64((uint64_t)&a1->f0x58_64, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                                if (*(uint64_u *)local_50 == (uint64_t)v75) goto break_b53;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_50) != 0) goto break_b53;
                            v75 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b53:
                if (!v74) break;
            }
        }
    }
L_b72:
    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return;
}
