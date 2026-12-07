#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/physics/physics_14507b460.h"

void sub_1401bc110(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v12, v13, v14, v46, v58, v59, v61, v62, v63, v64;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v25, *v26, *v27, *v47, *v57, *v60, *v65, *v66, *v73, *v74,
        *v79;
    int64_t v4, v5, v9;
    struct s_1401bc110_32 *v16, *v49;
    struct s_1401bc110_33 *v17, *v28, *v38, *v48;
    uint32_t v18, v19, v20, v21, v30, v31, v32, v33, v39, v40, v41, v42, v50, v51, v52, v53, v69, v70,
        v76, v77;
    float v22, v24, v34, v36, v43, v45, v54, v56, v72, v78;
    bool v23, v35, v44, v55, v71;
    struct s_1401bc110_38 *v29, *v37, *v67, *v68, *v75;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_70 = *(uint64_u *)(a1 + (v4 << 3));
                    sub_1425946a0(a1, v4, v3, local_70);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)v2 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = v2 - 8;
                for (;;) {
                    v5 = v5 - 8;
                    *(uint64_u *)local_70 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_1425946a0(a1, 0, v5 >> 3, local_70);
                    if (v5 <= 8) {
                        return;
                    }
                    v6 = v6 - 8;
                }
            }
            *(uint64_u *)&local_70[16] = a3;
            *(ptr_u *)&local_70[8] = a2;
            local_78 = (uint64_t)v2;
            v7 = a1 + (v1 >> 4 << 3);
            v8 = v2 - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v8;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v10 = a1 + v13;
                v14 = v12 >> 3 << 4;
                sub_1425947e0(a1, v10, a1 + v14);
                sub_1425947e0(v7 - v13, v7, v7 + v13);
                v11 = v8 - v13;
                sub_1425947e0(v8 - v14, v11, v8);
            }
            sub_1425947e0(v10, v7, v11);
            v2 = v7;
            for (;;) {
                v15 = v2 - 8;
                v16 = *(ptr_u *)v15;
                v17 = *(ptr_u *)v2;
                v18 = (uint32_t)v16->f0xb_8 & 0x1f;
                v19 = (uint32_t)v17->f0xb_8 & 0x1f;
                if (v18 != v19) {
                    if (v18 > v19) {
                        a2 = (void *)local_78;
                        break;
                    }
                    v20 = v19;
                    v21 = v18;
                } else {
                    v22 = *(float_u *)(sub_14507b460(v16) + 144);
                    if (*(float_u *)(sub_14507b460(v17) + 144) > v22) {
                        a2 = (void *)local_78;
                        break;
                    }
                    v16 = *(ptr_u *)v15;
                    v17 = *(ptr_u *)v2;
                    v20 = (uint32_t)v17->f0xb_8 & 0x1f;
                    v21 = (uint32_t)v16->f0xb_8 & 0x1f;
                }
                if (v20 != v21) {
                    v23 = v20 <= v21;
                } else {
                    v24 = *(float_u *)(sub_14507b460(v17) + 144);
                    v23 = !(*(float_u *)(sub_14507b460(v16) + 144) > v24);
                }
                a2 = (void *)local_78;
                if (!v23) break;
                if ((uint64_t)v15 <= (uint64_t)a1) {
                    v2 = v15;
                    break;
                }
                v2 = v15;
            }
            v25 = v7 + 8;
            for (;;) {
                if ((uint64_t)v25 >= (uint64_t)a2) {
                    v26 = v25;
                    v27 = v2;
                    break;
                }
                v28 = *(ptr_u *)v2;
                v29 = *(ptr_u *)v25;
                v30 = (uint32_t)v29->f0xb_8 & 0x1f;
                v31 = (uint32_t)v28->f0xb_8 & 0x1f;
                if (v30 != v31) {
                    if (v30 > v31) {
                        a2 = (void *)local_78;
                        v26 = v25;
                        v27 = v2;
                        break;
                    }
                    v32 = v31;
                    v33 = v30;
                } else {
                    v34 = *(float_u *)(sub_14507b460(v29) + 144);
                    if (*(float_u *)(sub_14507b460(v28) + 144) > v34) {
                        a2 = (void *)local_78;
                        v26 = v25;
                        v27 = v2;
                        break;
                    }
                    v29 = *(ptr_u *)v25;
                    v28 = *(ptr_u *)v2;
                    v32 = (uint32_t)v28->f0xb_8 & 0x1f;
                    v33 = (uint32_t)v29->f0xb_8 & 0x1f;
                }
                if (v32 != v33) {
                    v35 = v32 <= v33;
                } else {
                    v36 = *(float_u *)(sub_14507b460(v28) + 144);
                    v35 = !(*(float_u *)(sub_14507b460(v29) + 144) > v36);
                }
                if (v35) goto continue_1401bc322;
                a2 = (void *)local_78;
                v26 = v25;
                v27 = v2;
                break;
            continue_1401bc322:
                v25 = v25 + 8;
                a2 = (void *)local_78;
            }
            for (;;) {
                if ((uint64_t)v25 < (uint64_t)a2) {
                    v37 = *(ptr_u *)v25;
                    v38 = *(ptr_u *)v2;
                    v39 = (uint32_t)v38->f0xb_8 & 0x1f;
                    v40 = (uint32_t)v37->f0xb_8 & 0x1f;
                    if (v39 != v40) {
                        if (v39 > v40) {
                            v25 = v25 + 8;
                            continue;
                        }
                        v41 = v40;
                        v42 = v39;
                    } else {
                        v43 = *(float_u *)(sub_14507b460(v38) + 144);
                        if (*(float_u *)(sub_14507b460(v37) + 144) > v43) {
                            v25 = v25 + 8;
                            continue;
                        }
                        v38 = *(ptr_u *)v2;
                        v37 = *(ptr_u *)v25;
                        v41 = (uint32_t)v37->f0xb_8 & 0x1f;
                        v42 = (uint32_t)v38->f0xb_8 & 0x1f;
                    }
                    if (v41 != v42) {
                        v44 = v41 <= v42;
                    } else {
                        v45 = *(float_u *)(sub_14507b460(v37) + 144);
                        a2 = (void *)local_78;
                        v44 = !(*(float_u *)(sub_14507b460(v38) + 144) > v45);
                    }
                    if (v44) {
                        if (v25 == v26) {
                            v26 = v26 + 8;
                            v25 = v25 + 8;
                            continue;
                        }
                        v46 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v46;
                        v26 = v26 + 8;
                        v25 = v25 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v27 <= (uint64_t)a1) {
                    v47 = v27;
                } else {
                    do {
                        v48 = *(ptr_u *)v2;
                        v47 = v27 - 8;
                        v49 = *(ptr_u *)v47;
                        v50 = (uint32_t)v48->f0xb_8 & 0x1f;
                        v51 = (uint32_t)v49->f0xb_8 & 0x1f;
                        if (v51 != v50) {
                            if (v51 <= v50) {
                                v52 = v50;
                                v53 = v51;
                                goto L_b47;
                            }
                        } else {
                            v54 = *(float_u *)(sub_14507b460(v49) + 144);
                            if (!(*(float_u *)(sub_14507b460(v48) + 144) > v54)) {
                                v49 = *(ptr_u *)v47;
                                v48 = *(ptr_u *)v2;
                                v52 = (uint32_t)v48->f0xb_8 & 0x1f;
                                v53 = (uint32_t)v49->f0xb_8 & 0x1f;
                                goto L_b47;
                            }
                        }
                        goto continue_b52;
                    L_b47:
                        if (v52 != v53) {
                            v55 = v52 <= v53;
                        } else {
                            v56 = *(float_u *)(sub_14507b460(v48) + 144);
                            a2 = (void *)local_78;
                            v55 = !(*(float_u *)(sub_14507b460(v49) + 144) > v56);
                        }
                        if (!v55) {
                            v47 = v27;
                            goto L_b56;
                        }
                        v57 = v2 - 8;
                        if (v27 == v2) {
                            v2 = v57;
                        } else {
                            v58 = *(uint64_u *)v57;
                            *(uint64_u *)v57 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v58;
                            v2 = v57;
                        }
                    continue_b52:
                        v27 = v47;
                    } while ((uint64_t)v27 > (uint64_t)a1);
                }
            L_b56:
                if (v25 == a2 && v47 == a1) break;
                if (v47 == a1) {
                    v59 = *(uint64_u *)v2;
                    if (v26 != v25) {
                        *(uint64_u *)v2 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v59;
                        v59 = *(uint64_u *)v2;
                    }
                    *(uint64_u *)v2 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v59;
                    v25 = v25 + 8;
                    v2 = v2 + 8;
                    v26 = v26 + 8;
                    v27 = v47;
                } else {
                    v27 = v47 - 8;
                    if (v25 == a2) {
                        v60 = v2 - 8;
                        v61 = *(uint64_u *)v60;
                        if (v47 != v2) {
                            v62 = *(uint64_u *)v27;
                            *(uint64_u *)v27 = v61;
                            *(uint64_u *)v60 = v62;
                            v61 = v62;
                        }
                        v26 = v26 - 8;
                        *(uint64_u *)v60 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v61;
                        v2 = v60;
                    } else {
                        v63 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v63;
                        v25 = v25 + 8;
                    }
                }
            }
            v64 = *(uint64_u *)&local_70[16];
            a3 = (v64 >> 2) + (v64 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_70[8] - (uint64_t)v26)) {
                sub_1401bc110(v26, a2, a3);
                a2 = v2;
                v26 = a1;
            } else {
                sub_1401bc110(a1, v2, a3);
                a1 = v26;
                v2 = a2;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v26;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v65 = a1 + 8;
    if (v65 == a2) {
        return;
    }
    v66 = a1;
    do {
        v67 = *(ptr_u *)a1;
        v68 = *(ptr_u *)(v66 + 8);
        v69 = (uint32_t)v67->f0xb_8 & 0x1f;
        v70 = (uint32_t)v68->f0xb_8 & 0x1f;
        if (v70 != v69) {
            v71 = v70 <= v69;
        } else {
            v72 = *(float_u *)(sub_14507b460(v68) + 144);
            v71 = !(*(float_u *)(sub_14507b460(v67) + 144) > v72);
        }
        if (v71) {
            v73 = v65;
            for (;;) {
                v74 = v73 - 8;
                v75 = *(ptr_u *)v74;
                v76 = (uint32_t)v68->f0xb_8 & 0x1f;
                v77 = (uint32_t)v75->f0xb_8 & 0x1f;
                if (v76 != v77) {
                    if (v76 <= v77) break;
                } else {
                    v78 = *(float_u *)(sub_14507b460(v68) + 144);
                    if (!(*(float_u *)(sub_14507b460(v75) + 144) > v78)) break;
                    v75 = *(ptr_u *)v74;
                }
                *(ptr_u *)v73 = v75;
                v73 = v74;
            }
        } else {
            sub_14503ae80(a1, v65, v66 + 16);
            v73 = a1;
        }
        v79 = v65 + 8;
        *(ptr_u *)v73 = v68;
        v66 = v65;
        v65 = v79;
    } while (v65 != a2);
    return;
}
