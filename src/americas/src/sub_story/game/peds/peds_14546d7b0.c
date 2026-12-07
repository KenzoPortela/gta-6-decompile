#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546d7b0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_14546d7b0(void)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v5, v8, v11, v14, v19, v21, v22, v23, v26, v29, v35, v36, v37, v38, v40, v41,
        v42, v45, v49, v54, v56, v57, v59, v62, v65, v71, v72;
    void *v2, *v12, *v13, *v16, *v20, *v28, *v31, *v39, *v47, *v48, *v51, *v55, *v64, *v67;
    uint64_t v6, v7, v9, v10, v24, v25, v27, v34, v43, v44, v46, v60, v61, v63, v70;
    struct s_14546d7b0_32 *v15;
    uint8_t v17, v18, v32, v33, v52, v53, v58, v68, v69;
    struct s_14546d7b0_33 *v30;
    struct s_14546d7b0_34 *v50;
    struct s_14546d7b0_35 *v66;
    uint8_t local_70[8];
    uint8_t local_60[8];
    uint8_t local_58[8];

    v1 = *(uint32_u *)&g_14a1f22a0;
    v2 = *(ptr_u *)&g_14a1f22a8;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 != v6) {
        v8 = *(uint32_u *)&g_14a1e9dac;
        v9 = v6 + 16;
        *(uint32_u *)local_70 = v8;
        v10 = v7 + 16;
        v11 = v8;
        do {
            v12 = v2 + v10;
            v13 = v12 + 40;
            *(uint8_t *)v13 = 1;
            *(uint32_u *)local_60 = v4;
            v14 = *(uint32_u *)(v12 + 28);
            if (v14 == 0) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v15 = *(ptr_u *)(v12 + 32);
                v16 = (void *)v15 + ((uint64_t)v14 << 3);
                r15 = (r15 & 0xffffffffffffff00) | 1;
                do {
                    v17 = (uint32_t)sub_145024890(v11, *(uint64_u *)&g_14a1e9db0, v15->f0x0_32) != -1;
                    v15->f0x4_8 = v17;
                    v15->f0x5_8 = 1;
                    v18 = (uint8_t)r15 & v17;
                    v15 = (void *)v15 + 8;
                    r15 = (r15 & 0xffffffffffffff00) | v18;
                    *(uint8_t *)v13 = v18;
                } while (v15 != v16);
            }
            v19 = *(uint32_u *)(v12 + 8);
            v20 = *(ptr_u *)(v12 + 16);
            v21 = v19 << 4;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (uint64_t)(v19 & 0xfffffff) * 400;
            v25 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24;
            if (v25 != v24) {
                v26 = *(uint32_u *)&g_14a1e9dac;
                *(uint64_u *)local_58 = v24 + 16;
                v27 = v25 + 16;
                do {
                    v28 = v20 + v27;
                    v29 = *(uint32_u *)(v28 + 12);
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(v28 + 16);
                        v31 = (void *)v30 + ((uint64_t)v29 << 3);
                        do {
                            v32 = (uint32_t)sub_145024890(v26, *(uint64_u *)&g_14a1e9db0, v30->f0x0_32) != -1;
                            v30->f0x4_8 = v32;
                            v30->f0x5_8 = 1;
                            v30 = (void *)v30 + 8;
                            v33 = (uint8_t)r15 & v32;
                            r15 = (r15 & 0xffffffffffffff00) | v33;
                            *(uint8_t *)v13 = v33;
                        } while (v30 != v31);
                    }
                    v34 = *(uint64_u *)local_58;
                    if (v22 == v21) {
                        v35 = v21;
                        goto continue_b25;
                    }
                    v35 = v22 + 1;
                    for (;;) {
                        if (v35 >= v21) {
                            if (__builtin_expect(!!(v35 == v21), 1)) {
                                v35 = v21;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) break;
                        v35 = v35 + 1;
                    }
                continue_b25:
                    v27 = (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf) * 24 + 16;
                    v22 = v35;
                } while (v27 != v34);
            }
            v36 = *(uint32_u *)local_60;
            v11 = *(uint32_u *)local_70;
            if (__builtin_expect(!!(v36 == v3), 0)) {
                v37 = v3;
                goto continue_b31;
            }
            v37 = v36 + 1;
            for (;;) {
                if (__builtin_expect(!!(v37 >= v3), 0)) {
                    if (v37 == v3) {
                        v37 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v37 >> 4) * 784 + (v37 & 0xf)))) break;
                v37 = v37 + 1;
            }
        continue_b31:
            v10 = (uint64_t)(v37 >> 4) * 784 + (v37 & 0xf) * 48 + 16;
            v4 = v37;
        } while (v10 != v9);
    }
    v38 = *(uint32_u *)&g_14a1f2290;
    v39 = *(ptr_u *)&g_14a1f2298;
    v40 = v38 << 4;
    if (__builtin_expect(!!(v40 == 0), 1)) {
        v41 = 0;
    } else {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v41 >> 4) * 784 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v40 == v42) {
                v41 = v40;
                break;
            }
            v41 = v42;
        }
    }
    v43 = (uint64_t)(v38 & 0xfffffff) * 784;
    *(uint64_u *)local_70 = v43;
    v44 = (uint64_t)(v41 >> 4) * 784 + (v41 & 0xf) * 48;
    if (v44 == v43) {
        return;
    }
    *(uint64_u *)local_70 = *(uint64_u *)local_70 + 16;
    v45 = *(uint32_u *)&g_14a1e9dac;
    v46 = v44 + 16;
    do {
        v47 = v39 + v46;
        v48 = v47 + 40;
        *(uint8_t *)v48 = 1;
        v49 = *(uint32_u *)(v47 + 28);
        if (v49 == 0) {
            r15 = (r15 & 0xffffffffffffff00) | 1;
        } else {
            v50 = *(ptr_u *)(v47 + 32);
            v51 = (void *)v50 + ((uint64_t)v49 << 3);
            r15 = (r15 & 0xffffffffffffff00) | 1;
            do {
                v52 = (uint32_t)sub_145024890(v45, *(uint64_u *)&g_14a1e9db0, v50->f0x0_32) != -1;
                v50->f0x4_8 = v52;
                v50->f0x5_8 = 1;
                v53 = (uint8_t)r15 & v52;
                v50 = (void *)v50 + 8;
                r15 = (r15 & 0xffffffffffffff00) | v53;
                *(uint8_t *)v48 = v53;
            } while (v50 != v51);
        }
        v54 = *(uint32_u *)(v47 + 8);
        v55 = *(ptr_u *)(v47 + 16);
        v56 = v54 << 4;
        if (v56 == 0) {
            v57 = 0;
            v58 = 0;
        } else {
            v57 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) {
                    v58 = 0;
                    break;
                }
                v59 = v57 + 1;
                if (v56 == v59) {
                    v57 = v56;
                    v58 = 0;
                    break;
                }
                v57 = v59;
            }
        }
        v60 = (uint64_t)(v54 & 0xfffffff) * 400;
        v61 = (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf) * 24;
        if (v61 != v60) {
            v62 = *(uint32_u *)&g_14a1e9dac;
            *(uint32_u *)local_58 = v41;
            *(uint64_u *)local_60 = v60 + 16;
            v63 = v61 + 16;
            do {
                v64 = v55 + v63;
                v65 = *(uint32_u *)(v64 + 12);
                if (v65 != 0) {
                    v66 = *(ptr_u *)(v64 + 16);
                    v67 = (void *)v66 + ((uint64_t)v65 << 3);
                    do {
                        v68 = (uint32_t)sub_145024890(v62, *(uint64_u *)&g_14a1e9db0, v66->f0x0_32) != -1;
                        v66->f0x4_8 = v68;
                        v66->f0x5_8 = 1;
                        v66 = (void *)v66 + 8;
                        v69 = (uint8_t)r15 & v68;
                        r15 = (r15 & 0xffffffffffffff00) | v69;
                        *(uint8_t *)v48 = v69;
                    } while (v66 != v67);
                }
                v41 = *(uint32_u *)local_58;
                v70 = *(uint64_u *)local_60;
                if (v57 == v56) {
                    v71 = v56;
                    goto continue_b60;
                }
                v71 = v57 + 1;
                for (;;) {
                    if (v71 >= v56) {
                        if (v71 == v56) {
                            v71 = v56;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) break;
                    v71 = v71 + 1;
                }
            continue_b60:
                v63 = (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf) * 24 + 16;
                v57 = v71;
            } while (v63 != v70);
            v58 = 0;
        }
        if (v41 == v40) {
            v72 = v40;
            goto continue_b66;
        }
        v72 = v41 + 1;
        for (;;) {
            if (v72 >= v40) {
                if (v72 == v40) {
                    v72 = v40;
                    break;
                }
            } else if (!sub_overflow_s8(v58, *(uint8_t *)(v39 + (uint64_t)(v72 >> 4) * 784 + (v72 & 0xf)))) break;
            v72 = v72 + 1;
        }
    continue_b66:
        v46 = (uint64_t)(v72 >> 4) * 784 + (v72 & 0xf) * 48 + 16;
        v41 = v72;
    } while (v46 != *(uint64_u *)local_70);
    return;
}
