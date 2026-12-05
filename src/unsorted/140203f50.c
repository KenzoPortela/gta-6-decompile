#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140203f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140203f50(struct s_140203f50_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v11, v35, v59, v60, v65, v67;
    struct s_140203f50_35 *v2;
    bool v3, v10, v16, v20, v24, v32, v44, v50, v54, v55, v58, v64, v69, v77, v80, v85, v89;
    uint16_t v4, v6, v9, v12, v23, v26, v63, v68, v70, v71;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v29, v34, v37, v38, v39, v40, v52, v66,
        v72, v73, v74, v75, v76, v78;
    uint32_t v8, v21, v22, v30, v31, v36, v41, v42, v43, v45, v46, v53, v61, v62, v79, v81, v83;
    struct s_140203f50_34 *v33;
    void *v47, *v51;
    int64_t v48, v49, v56, v57, v82, v84, v86, v87, v88;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140203f50_35 *)sub_144db7a10(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            return 0;
        }
    } else {
        v4 = v2->f0x214_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
            return (rdi & 0xffffffffffffff00) | (uint8_t)(v2->f0x398_64 != 0);
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = v2->f0x214_16;
            v10 = (uint16_t)v7 == v9;
            v2->f0x214_16 = v10 ? v6 : v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0x214_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_14020403e:
                v13 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = *(uint64_u *)&g_14a9b3da8;
                v16 = v13 == v15;
                *(uint64_u *)&g_14a9b3da8 = v16 ? (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48)) : v15;
                if (v16) {
                    v11 = v13 >> 32;
                } else {
                    v17 = v16 ? v13 : v15;
                    for (;;) {
                        if ((uint16_t)(v17 >> 32) == 64) goto continue_14020403e;
                        v18 = v17 >> 48;
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        v20 = v17 == v19;
                        *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                        if (v17 != v19) {
                            v17 = v20 ? v17 : v19;
                        } else {
                            v11 = v17 >> 32;
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v21 = v11;
            v22 = v8 | 0x100;
            v23 = v2->f0x214_16;
            v24 = (uint16_t)v22 == v23;
            v2->f0x214_16 = v24 ? (uint16_t)(v21 | 0x100) : v23;
            v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
            while (!v24) {
                v26 = v2->f0x214_16;
                v24 = (uint16_t)v25 == v26;
                v2->f0x214_16 = v24 ? (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21) : v26;
                v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
            }
        }
        v27 = (uint64_t)v11 * 24;
        v28 = v27 + (uint64_t)g_14a9b3708;
        v29 = v27 + (uint64_t)g_14a9b3710;
        v30 = *(uint32_u *)v28;
        for (;;) {
            if ((v30 & 0x1ff0000) == 0) {
                v31 = *(uint32_u *)v28;
                v32 = v30 == v31;
                *(uint32_u *)v28 = v32 ? v30 + 1 : v31;
                if (v30 != v31) {
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                    continue;
                }
                v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v34 = (uint64_t)v33 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                *(uint64_u *)v34 = *(uint64_u *)v34 | ((uint64_t)1 << (v11 & 0x3f));
                v35 = v2->f0x214_16;
                v36 = (v29 & 0xffffffffffffff00) | (uint8_t)(v2->f0x398_64 != 0);
                v37 = (uint64_t)v33 + ((uint64_t)((uint32_t)v35 >> 6) << 3) + 5016;
                *(uint64_u *)v37 = *(uint64_u *)v37 & rol64(0xfffffffffffffffe, v35 & 0x3f);
                v38 = (uint8_t)v2->f0x214_16;
                v39 = v38 * 24;
                v40 = v39 + (uint64_t)g_14a9b3708;
                v41 = *(uint32_u *)v40 - 1;
                *(uint32_u *)v40 = v41;
                if ((uint8_t)v41 == 0) {
                    if ((v41 & 0xff0000) == 0) {
                        if ((v41 & 0xff00) != 0) {
                            v42 = *(uint32_u *)v40;
                            for (;;) {
                                v43 = *(uint32_u *)v40;
                                v44 = v42 == v43;
                                *(uint32_u *)v40 = v44 ? v42 & 0xffff00ff : v43;
                                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                                if (v42 != v43) {
                                    v42 = v45;
                                } else {
                                    break;
                                }
                            }
                            v46 = (v45 >> 8) & 0xff;
                            if (v46 != 0) {
                                v47 = (void *)g_14a9b3710 + v39;
                                v48 = *(uint64_u *)v47;
                                local_48 = v48;
                                for (;;) {
                                    if (v48 < 0) {
                                        if ((uint8_t)sub_1400062d0(v47, v46, &local_48) != 0) break;
                                        v48 = local_48;
                                    } else {
                                        v49 = *(uint64_u *)v47;
                                        v50 = v48 == v49;
                                        *(uint64_u *)v47 = v50 ? v48 + ((uint64_t)v46 << 32) : (uint64_t)v49;
                                        v48 = v50 ? v48 : v49;
                                        if (local_48 == (uint64_t)v48) break;
                                        local_48 = v48;
                                    }
                                }
                            }
                        }
                    } else {
                        v51 = (void *)g_14a9b3718 + v39;
                        v52 = v41;
                        for (;;) {
                            if (((uint32_t)v52 & 0xff0000) == 0) break;
                            v53 = *(uint32_u *)v40;
                            v54 = (uint32_t)v52 == v53;
                            *(uint32_u *)v40 = v54 ? (uint32_t)(v52 - 0x10000) : v53;
                            v55 = (uint32_t)v52 != v53;
                            if (v55) {
                                v52 = v54 ? (uint64_t)(uint32_t)v52 : (uint64_t)v53;
                            } else {
                                v56 = *(uint64_u *)v51;
                                for (;;) {
                                    local_48 = v56;
                                    for (;;) {
                                        if (v56 > -1) {
                                            v57 = *(uint64_u *)v51;
                                            v58 = v56 == v57;
                                            *(uint64_u *)v51 = v58 ? v56 + 4294967296 : v57;
                                            v56 = v58 ? v56 : v57;
                                            if (local_48 == (uint64_t)v56) goto break_b60;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v51, 1, &local_48) != 0) goto break_b60;
                                        v56 = local_48;
                                    }
                                }
                            }
                        break_b60:
                            if (!v55) break;
                        }
                    }
                }
                v59 = v2->f0x215_8;
                v60 = v2->f0x214_8;
                v61 = (uint64_t)v59 - 1;
                v62 = ((uint32_t)v59 << 8) | v60;
                v63 = v2->f0x214_16;
                v64 = (uint16_t)v62 == v63;
                v2->f0x214_16 = v64 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v61 == 0) | v60) | ((uint32_t)(uint8_t)v61 << 8)) : v63;
                if (v64) {
                    v65 = v61;
                } else {
                    v66 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                    for (;;) {
                        v67 = (uint8_t)(v66 >> 8) - 1;
                        v68 = v2->f0x214_16;
                        v69 = (uint16_t)v66 == v68;
                        v2->f0x214_16 = v69 ? (uint16_t)(((uint8_t)(v66 >> 8) == 1 ? 255 : (uint32_t)v66 & 0xff) | ((uint32_t)v67 << 8)) : v68;
                        if ((uint16_t)v66 != v68) {
                            v66 = v69 ? v66 : (v66 & 0xffffffffffff0000) | v68;
                        } else {
                            v65 = v67;
                            break;
                        }
                    }
                }
                if (v65 != 0) {
                    return v36;
                }
                v70 = *(uint16_u *)&g_14a9b3dac;
                v71 = *(uint16_u *)&g_14a9b3dae;
                v72 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v73 = v70;
                    *(uint16_u *)(g_14a9b3d20 + (v38 << 1)) = v70;
                    v74 = (uint32_t)v72;
                    v75 = (v73 << 32) | ((uint64_t)v71 << 48) | v74;
                    v76 = *(uint64_u *)&g_14a9b3da8;
                    v77 = v75 == v76;
                    *(uint64_u *)&g_14a9b3da8 = v77 ? (v73 << 48) | (v38 << 32) | v74 : v76;
                    v72 = v77 ? v75 : v76;
                    if (v75 == v76) {
                        return v36;
                    }
                    v70 = v72 >> 32;
                    v71 = v72 >> 48;
                }
            } else {
                v78 = v30;
                v79 = *(uint32_u *)v28;
                v80 = v30 == v79;
                *(uint32_u *)v28 = v80 ? v30 + 256 : v79;
                if (v30 != v79) {
                    v30 = v80 ? v78 : (uint64_t)v79;
                    continue;
                }
                v81 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                v82 = *(uint64_u *)v29;
                v83 = v81;
                while (v83 != 0) {
                    if (v82 < 4294967296) {
                        pause();
                        v82 = *(uint64_u *)v29;
                    } else {
                        v84 = *(uint64_u *)v29;
                        v85 = v82 == v84;
                        *(uint64_u *)v29 = v85 ? v82 + -4294967296 : v84;
                        v86 = v85 ? v82 : v84;
                        if (v82 == v86) goto L_b40;
                        v82 = v86;
                    }
                    v83 = v83 - 1;
                }
                v87 = *(uint64_u *)v29;
                do {
                    local_48 = v87;
                    for (; v87 <= 4294967295; v87 = local_48) {
                        if ((uint8_t)sub_140006180(v29, 1, &local_48) != 0) goto L_b40;
                    }
                    v88 = *(uint64_u *)v29;
                    v89 = v87 == v88;
                    *(uint64_u *)v29 = v89 ? v87 + -4294967296 : v88;
                    v87 = v89 ? v87 : v88;
                } while (local_48 != (uint64_t)v87);
            L_b40:
                v30 = v78;
            }
        }
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)(v2->f0x398_64 != 0);
}
