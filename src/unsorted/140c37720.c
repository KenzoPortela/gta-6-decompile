#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c37720.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"

struct s_140c37720_0 *sub_140c37720(struct s_140c37720_0 *a1, struct s_140c37720_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v22, v41, v48, v60;
    struct s_140c37720_33 *v2;
    struct s_140c37720_34 *v4, *v8, *v12;
    uint32_t v5, v6, v9, v10, v13, v14, v15, v17, v18, v23, v29, v30, v32, v33, v34, v36, v37, v42, v49,
        v51, v53, v61, v63, v65;
    bool v7, v11, v16, v21, v24, v25, v28, v31, v35, v40, v43, v44, v47, v50, v55, v59, v62, v67, v71;
    int64_t v19, v20, v26, v27, v38, v39, v45, v46, v52, v54, v56, v57, v58, v64, v66, v68, v69, v70;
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
            v6 = v4->f0x0_32;
            v7 = v5 == v6;
            v4->f0x0_32 = v7 ? v5 + 1 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = (struct s_140c37720_34 *)a1->f0x8_64;
            v9 = v8->f0x18_32;
            for (;;) {
                if ((v9 & 0x10000ff) == 0) {
                    v10 = v8->f0x18_32;
                    v11 = v9 == v10;
                    v8->f0x18_32 = v11 ? v9 | 0x1000000 : v10;
                    if (v9 != v10) {
                        v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = (struct s_140c37720_34 *)a1->f0x8_64;
                    if (v12->f0x30_8 == 0) {
                        v13 = v12->f0x0_32 - 1;
                        v12->f0x0_32 = v13;
                        if ((uint8_t)v13 == 0) {
                            if ((v13 & 0xff0000) == 0) {
                                if ((v13 & 0xff00) != 0) {
                                    v14 = v12->f0x0_32;
                                    for (;;) {
                                        v15 = v12->f0x0_32;
                                        v16 = v14 == v15;
                                        v12->f0x0_32 = v16 ? v14 & 0xffff00ff : v15;
                                        v17 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                                        if (v14 != v15) {
                                            v14 = v17;
                                        } else {
                                            break;
                                        }
                                    }
                                    v18 = (v17 >> 8) & 0xff;
                                    if (v18 != 0) {
                                        v19 = v12->f0x8_64;
                                        local_48 = v19;
                                        for (;;) {
                                            if (v19 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v12 + 8, v18, &local_48) != 0) break;
                                                v19 = local_48;
                                            } else {
                                                v20 = v12->f0x8_64;
                                                v21 = v19 == v20;
                                                v12->f0x8_64 = v21 ? v19 + ((uint64_t)v18 << 32) : (uint64_t)v20;
                                                v19 = v21 ? v19 : v20;
                                                if (local_48 == (uint64_t)v19) break;
                                                local_48 = v19;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v22 = v13;
                                for (;;) {
                                    if (((uint32_t)v22 & 0xff0000) == 0) break;
                                    v23 = v12->f0x0_32;
                                    v24 = (uint32_t)v22 == v23;
                                    v12->f0x0_32 = v24 ? (uint32_t)(v22 - 0x10000) : v23;
                                    v25 = (uint32_t)v22 != v23;
                                    if (v25) {
                                        v22 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                                    } else {
                                        v26 = v12->f0x10_64;
                                        for (;;) {
                                            local_48 = v26;
                                            for (;;) {
                                                if (v26 > -1) {
                                                    v27 = v12->f0x10_64;
                                                    v28 = v26 == v27;
                                                    v12->f0x10_64 = v28 ? v26 + 4294967296 : v27;
                                                    v26 = v28 ? v26 : v27;
                                                    if (local_48 == (uint64_t)v26) goto break_b78;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v12 + 16, 1, &local_48) != 0) goto break_b78;
                                                v26 = local_48;
                                            }
                                        }
                                    }
                                break_b78:
                                    if (!v25) break;
                                }
                            }
                        }
                        *(uint8_t *)(a1->f0x8_64 + 48) = 1;
                        sub_1400fd6e0(a1->f0x0_64);
                        a1->f0x11_8 = 1;
                        v12 = (struct s_140c37720_34 *)a1->f0x8_64;
                    }
                    v29 = v12->f0x18_32;
                    for (;;) {
                        v30 = v12->f0x18_32;
                        v31 = v29 == v30;
                        v12->f0x18_32 = v31 ? v29 & 0xfeffffff : v30;
                        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        if (v29 != v30) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    if ((v32 & 0xff0000) == 0) {
                        if ((v32 & 0xff00) == 0) {
                            return a1;
                        }
                        v33 = v12->f0x18_32;
                        for (;;) {
                            v34 = v12->f0x18_32;
                            v35 = v33 == v34;
                            v12->f0x18_32 = v35 ? v33 & 0xffff00ff : v34;
                            v36 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                            if (v33 != v34) {
                                v33 = v36;
                            } else {
                                break;
                            }
                        }
                        v37 = (v36 >> 8) & 0xff;
                        if (v37 == 0) {
                            return a1;
                        }
                        v38 = v12->f0x20_64;
                        local_48 = v38;
                        for (;;) {
                            if (v38 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v12 + 32, v37, &local_48) != 0) {
                                    return a1;
                                }
                                v38 = local_48;
                            } else {
                                v39 = v12->f0x20_64;
                                v40 = v38 == v39;
                                v12->f0x20_64 = v40 ? v38 + ((uint64_t)v37 << 32) : (uint64_t)v39;
                                v38 = v40 ? v38 : v39;
                                if (local_48 == (uint64_t)v38) {
                                    return a1;
                                }
                                local_48 = v38;
                            }
                        }
                    }
                    v41 = v32 & 0xfeffffff;
                    do {
                        if (((uint32_t)v41 & 0xff0000) == 0) {
                            return a1;
                        }
                        v42 = v12->f0x18_32;
                        v43 = (uint32_t)v41 == v42;
                        v12->f0x18_32 = v43 ? (uint32_t)(v41 - 0x10000) : v42;
                        v44 = (uint32_t)v41 != v42;
                        if (v44) {
                            v41 = v43 ? (uint64_t)(uint32_t)v41 : (uint64_t)v42;
                        } else {
                            v45 = v12->f0x28_64;
                            for (;;) {
                                local_48 = v45;
                                for (;;) {
                                    if (v45 > -1) {
                                        v46 = v12->f0x28_64;
                                        v47 = v45 == v46;
                                        v12->f0x28_64 = v47 ? v45 + 4294967296 : v46;
                                        v45 = v47 ? v45 : v46;
                                        if (local_48 == (uint64_t)v45) goto break_b53;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)v12 + 40, 1, &local_48) != 0) goto break_b53;
                                    v45 = local_48;
                                }
                            }
                        }
                    break_b53:;
                    } while (v44);
                    return a1;
                }
                v48 = v9;
                v49 = v8->f0x18_32;
                v50 = v9 == v49;
                v8->f0x18_32 = v50 ? v9 + 0x10000 : v49;
                if (v9 != v49) {
                    v9 = v50 ? v48 : (uint64_t)v49;
                    continue;
                }
                v51 = ((uint32_t)v8->f0x28_64 >> 7) & 0xffffff;
                v52 = v8->f0x28_64;
                v53 = v51;
                while (v53 != 0) {
                    if (v52 < 4294967296) {
                        pause();
                        v52 = v8->f0x28_64;
                    } else {
                        v54 = v8->f0x28_64;
                        v55 = v52 == v54;
                        v8->f0x28_64 = v55 ? v52 + -4294967296 : v54;
                        v56 = v55 ? v52 : v54;
                        if (v52 == v56) goto L_b36;
                        v52 = v56;
                    }
                    v53 = v53 - 1;
                }
                v57 = v8->f0x28_64;
                do {
                    local_48 = v57;
                    for (; v57 <= 4294967295; v57 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v8 + 40, 1, &local_48) != 0) goto L_b36;
                    }
                    v58 = v8->f0x28_64;
                    v59 = v57 == v58;
                    v8->f0x28_64 = v59 ? v57 + -4294967296 : v58;
                    v57 = v59 ? v57 : v58;
                } while (local_48 != (uint64_t)v57);
            L_b36:
                v9 = v48;
            }
        } else {
            v60 = v5;
            v61 = v4->f0x0_32;
            v62 = v5 == v61;
            v4->f0x0_32 = v62 ? v5 + 256 : v61;
            if (v5 != v61) {
                v5 = v62 ? v60 : (uint64_t)v61;
                continue;
            }
            v63 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
            v64 = v4->f0x8_64;
            v65 = v63;
            while (v65 != 0) {
                if (v64 < 4294967296) {
                    pause();
                    v64 = v4->f0x8_64;
                } else {
                    v66 = v4->f0x8_64;
                    v67 = v64 == v66;
                    v4->f0x8_64 = v67 ? v64 + -4294967296 : v66;
                    v68 = v67 ? v64 : v66;
                    if (v64 == v68) goto L_b20;
                    v64 = v68;
                }
                v65 = v65 - 1;
            }
            v69 = v4->f0x8_64;
            do {
                local_48 = v69;
                for (; v69 <= 4294967295; v69 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v4 + 8, 1, &local_48) != 0) goto L_b20;
                }
                v70 = v4->f0x8_64;
                v71 = v69 == v70;
                v4->f0x8_64 = v71 ? v69 + -4294967296 : v70;
                v69 = v71 ? v69 : v70;
            } while (local_48 != (uint64_t)v69);
        L_b20:
            v5 = v60;
        }
    }
}
