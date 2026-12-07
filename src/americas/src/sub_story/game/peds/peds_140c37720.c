#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c37720.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"

struct s_140c37720_0 *sub_140c37720(struct s_140c37720_0 *a1, struct s_140c37720_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v21, v24, v27, v42, v45, v48, v53, v65;
    struct s_140c37720_33 *v2;
    struct s_140c37720_34 *v4, *v8, *v12;
    uint32_t v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v25, v32, v33, v35, v36, v37, v39, v40, v46,
        v54, v56, v58, v66, v68, v70;
    bool v7, v11, v17, v23, v26, v28, v31, v34, v38, v44, v47, v49, v52, v55, v60, v64, v67, v72, v76;
    int64_t v20, v22, v29, v30, v41, v43, v50, v51, v57, v59, v61, v62, v63, v69, v71, v73, v74, v75;
    uint64_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_8 = a4;
    a1->f0x11_8 = 0;
    if (a4 == 0) {
        return a1;
    }
    v1 = a2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        return a1;
    }
    v4 = (struct s_140c37720_34 *)a1->f0x8_64;
    v5 = v4->f0x0_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = atomic_cas32((uint64_t)v4, v5, v5 + 1);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = (struct s_140c37720_34 *)a1->f0x8_64;
            v9 = v8->f0x18_32;
            for (;;) {
                if ((v9 & 0x10000ff) == 0) {
                    v10 = atomic_cas32((uint64_t)&v8->f0x18_32, v9, v9 | 0x1000000);
                    v11 = v9 == v10;
                    if (v9 != v10) {
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = (struct s_140c37720_34 *)a1->f0x8_64;
                    if (v12->f0x30_8 == 0) {
                        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
                        v14 = v13 - 1;
                        if ((uint8_t)v14 == 0) {
                            if ((v14 & 0xff0000) == 0) {
                                if ((v14 & 0xff00) != 0) {
                                    v15 = v12->f0x0_32;
                                    for (;;) {
                                        v16 = atomic_cas32((uint64_t)v12, v15, v15 & 0xffff00ff);
                                        v17 = v15 == v16;
                                        v18 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                                        if (v15 != v16) {
                                            v15 = v18;
                                        } else {
                                            break;
                                        }
                                    }
                                    v19 = (v18 >> 8) & 0xff;
                                    if (v19 != 0) {
                                        v20 = v12->f0x8_64;
                                        v21 = (uint64_t)v19 << 32;
                                        local_48 = v20;
                                        for (;;) {
                                            if (v20 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v12 + 8, v19, &local_48) != 0) break;
                                                v20 = local_48;
                                            } else {
                                                v22 = atomic_cas64((uint64_t)&v12->f0x8_64, (uint64_t)v20, v20 + v21);
                                                v23 = v20 == v22;
                                                v20 = v23 ? v20 : v22;
                                                if (local_48 == (uint64_t)v20) break;
                                                local_48 = v20;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v24 = v14;
                                for (;;) {
                                    if (((uint32_t)v24 & 0xff0000) == 0) break;
                                    v25 = atomic_cas32((uint64_t)v12, (uint32_t)v24, (uint32_t)(v24 - 0x10000));
                                    v26 = (uint32_t)v24 == v25;
                                    v27 = v26 ? (uint64_t)(uint32_t)v24 : (uint64_t)v25;
                                    v28 = (uint32_t)v24 != v25;
                                    if (v28) {
                                        v24 = v27;
                                    } else {
                                        v29 = v12->f0x10_64;
                                        for (;;) {
                                            local_48 = v29;
                                            for (;;) {
                                                if (v29 > -1) {
                                                    v30 = atomic_cas64((uint64_t)&v12->f0x10_64, (uint64_t)v29, (uint64_t)(v29 + 4294967296));
                                                    v31 = v29 == v30;
                                                    v29 = v31 ? v29 : v30;
                                                    if (local_48 == (uint64_t)v29) goto break_b80;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v12 + 16, 1, &local_48) != 0) goto break_b80;
                                                v29 = local_48;
                                            }
                                        }
                                    }
                                break_b80:
                                    if (!v28) break;
                                }
                            }
                        }
                        *(uint8_t *)(a1->f0x8_64 + 48) = 1;
                        sub_1400fd6e0(a1->f0x0_64);
                        a1->f0x11_8 = 1;
                        v12 = (struct s_140c37720_34 *)a1->f0x8_64;
                    }
                    v32 = v12->f0x18_32;
                    for (;;) {
                        v33 = atomic_cas32((uint64_t)&v12->f0x18_32, v32, v32 & 0xfeffffff);
                        v34 = v32 == v33;
                        v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                        if (v32 != v33) {
                            v32 = v35;
                        } else {
                            break;
                        }
                    }
                    if ((v35 & 0xff0000) == 0) {
                        if ((v35 & 0xff00) == 0) {
                            return a1;
                        }
                        v36 = v12->f0x18_32;
                        for (;;) {
                            v37 = atomic_cas32((uint64_t)&v12->f0x18_32, v36, v36 & 0xffff00ff);
                            v38 = v36 == v37;
                            v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                            if (v36 != v37) {
                                v36 = v39;
                            } else {
                                break;
                            }
                        }
                        v40 = (v39 >> 8) & 0xff;
                        if (v40 == 0) {
                            return a1;
                        }
                        v41 = v12->f0x20_64;
                        v42 = (uint64_t)v40 << 32;
                        local_48 = v41;
                        for (;;) {
                            if (v41 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v12 + 32, v40, &local_48) != 0) {
                                    return a1;
                                }
                                v41 = local_48;
                            } else {
                                v43 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)v41, v41 + v42);
                                v44 = v41 == v43;
                                v41 = v44 ? v41 : v43;
                                if (local_48 == (uint64_t)v41) {
                                    return a1;
                                }
                                local_48 = v41;
                            }
                        }
                    }
                    v45 = v35 & 0xfeffffff;
                    do {
                        if (((uint32_t)v45 & 0xff0000) == 0) {
                            return a1;
                        }
                        v46 = atomic_cas32((uint64_t)&v12->f0x18_32, (uint32_t)v45, (uint32_t)(v45 - 0x10000));
                        v47 = (uint32_t)v45 == v46;
                        v48 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                        v49 = (uint32_t)v45 != v46;
                        if (v49) {
                            v45 = v48;
                        } else {
                            v50 = v12->f0x28_64;
                            for (;;) {
                                local_48 = v50;
                                for (;;) {
                                    if (v50 > -1) {
                                        v51 = atomic_cas64((uint64_t)&v12->f0x28_64, (uint64_t)v50, (uint64_t)(v50 + 4294967296));
                                        v52 = v50 == v51;
                                        v50 = v52 ? v50 : v51;
                                        if (local_48 == (uint64_t)v50) goto break_b55;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)v12 + 40, 1, &local_48) != 0) goto break_b55;
                                    v50 = local_48;
                                }
                            }
                        }
                    break_b55:;
                    } while (v49);
                    return a1;
                }
                v53 = v9;
                v54 = atomic_cas32((uint64_t)&v8->f0x18_32, v9, v9 + 0x10000);
                v55 = v9 == v54;
                if (v9 != v54) {
                    v9 = v55 ? v53 : (uint64_t)v54;
                    continue;
                }
                v56 = ((uint32_t)v8->f0x28_64 >> 7) & 0xffffff;
                if (v56 != 0) {
                    v57 = v8->f0x28_64;
                    v58 = v56;
                    for (;;) {
                        if (v57 < 4294967296) {
                            pause();
                            v57 = v8->f0x28_64;
                        } else {
                            v59 = atomic_cas64((uint64_t)&v8->f0x28_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                            v60 = v57 == v59;
                            v61 = v60 ? v57 : v59;
                            if (v57 == v61) goto L_b38;
                            v57 = v61;
                        }
                        if (v58 == 1) break;
                        v58 = v58 - 1;
                    }
                }
                v62 = v8->f0x28_64;
                do {
                    local_48 = v62;
                    for (; v62 <= 4294967295; v62 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v8 + 40, 1, &local_48) != 0) goto L_b38;
                    }
                    v63 = atomic_cas64((uint64_t)&v8->f0x28_64, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                    v64 = v62 == v63;
                    v62 = v64 ? v62 : v63;
                } while (local_48 != (uint64_t)v62);
            L_b38:
                v9 = v53;
            }
        } else {
            v65 = v5;
            v66 = atomic_cas32((uint64_t)v4, v5, v5 + 256);
            v67 = v5 == v66;
            if (v5 != v66) {
                v5 = v67 ? v65 : (uint64_t)v66;
                continue;
            }
            v68 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
            if (v68 != 0) {
                v69 = v4->f0x8_64;
                v70 = v68;
                for (;;) {
                    if (v69 < 4294967296) {
                        pause();
                        v69 = v4->f0x8_64;
                    } else {
                        v71 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                        v72 = v69 == v71;
                        v73 = v72 ? v69 : v71;
                        if (v69 == v73) goto L_b21;
                        v69 = v73;
                    }
                    if (v70 == 1) break;
                    v70 = v70 - 1;
                }
            }
            v74 = v4->f0x8_64;
            do {
                local_48 = v74;
                for (; v74 <= 4294967295; v74 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v4 + 8, 1, &local_48) != 0) goto L_b21;
                }
                v75 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                v76 = v74 == v75;
                v74 = v76 ? v74 : v75;
            } while (local_48 != (uint64_t)v74);
        L_b21:
            v5 = v65;
        }
    }
}
