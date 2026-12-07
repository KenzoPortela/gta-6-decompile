#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a040.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_140b43710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14547a040(struct s_14547a040_0 *a1, struct s_140b43710_0 *a2, struct s_1401ef860_0 *a3, uint64_t a4)
{
    void *v1, *v3, *v11, *v13, *v26, *v28, *v36, *v37;
    uint32_t v2, v4, v5, v6, v12, v14, v15, v16, v22, v24, v27, v29, v30, v31, v38, v39, v40, v46, v47;
    uint64_t v7, v8, v9, v10, v17, v18, v20, v21, v32, v33, v34, v35, v41, v42, v44, v45;
    struct s_1401ef860_0 *v19;
    bool v23, v25;
    struct s_1401ef860_0 *v43;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 328;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    v3 = (void *)a1->f0x48_64;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        for (;;) {
            v11 = v3 + v10;
            v12 = *(uint32_u *)(v11 + 8);
            v13 = *(ptr_u *)(v11 + 16);
            local_70 = (uint64_t)v13;
            v14 = v12 << 4;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v15 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) break;
                    v16 = v15 + 1;
                    if (v14 == v16) {
                        v15 = v14;
                        break;
                    }
                    v15 = v16;
                }
            }
            v17 = (uint64_t)v14 * 5;
            v18 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2);
            if (v18 != v17) {
                v19 = *(ptr_u *)v11;
                v20 = v17 + 16;
                local_60 = (uint64_t)v19;
                local_68 = v20;
                v21 = v18 + 16;
                do {
                    sub_140b43710(a2, *(uint32_u *)(v13 + v21), v19, a3, a4, 18, 0);
                    if (v15 == v14) {
                        v22 = v14;
                        goto continue_b51;
                    }
                    v22 = v15 + 1;
                    for (;;) {
                        v23 = v22 == v14;
                        if (v22 >= v14) {
                            if (v23) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v22 >> 4) * 80 + (v22 & 0xf)))) goto continue_b51;
                        v22 = v22 + 1;
                    }
                    v22 = v14;
                continue_b51:
                    v21 = (uint64_t)(v22 >> 4) * 80 + ((uint64_t)(v22 & 0xf) << 2) + 16;
                    v15 = v22;
                } while (v21 != v20);
            }
            if (v5 != v4) {
                v24 = v5 + 1;
                for (;;) {
                    v25 = v24 == v4;
                    if (v24 >= v4) {
                        if (v25) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) goto L_b47;
                    v24 = v24 + 1;
                }
                v24 = v4;
            } else {
                v24 = v4;
            }
        L_b47:
            v10 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24 + 16;
            if (v10 == v9) break;
            v5 = v24;
        }
    }
    sub_144d9dab0(v1);
    v26 = (void *)a1 + 264;
    sub_140004b40(v26);
    v27 = a1->f0x20_32;
    v28 = (void *)a1->f0x28_64;
    v29 = v27 << 4;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)(v27 & 0xfffffff) * 400;
    v33 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24;
    if (v33 == v32) {
        sub_144d9dab0(v26); return;
    }
    v34 = v32 + 16;
    v35 = v33 + 16;
    for (;;) {
        v36 = v28 + v35;
        v37 = *(ptr_u *)(v36 + 16);
        v38 = *(uint32_u *)(v36 + 8) << 4;
        if (v38 == 0) {
            v39 = 0;
        } else {
            v39 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 80 + (v39 & 0xf)))) break;
                v40 = v39 + 1;
                if (v38 == v40) {
                    v39 = v38;
                    break;
                }
                v39 = v40;
            }
        }
        v41 = (uint64_t)v38 * 5;
        v42 = (uint64_t)(v39 >> 4) * 80 + ((uint64_t)(v39 & 0xf) << 2);
        if (v42 != v41) {
            v43 = *(ptr_u *)v36;
            v44 = v41 + 16;
            v45 = v42 + 16;
            do {
                sub_140b43710(a2, *(uint32_u *)(v37 + v45), v43, a3, a4, 18, 0);
                if (v39 == v38) {
                    v46 = v38;
                    goto continue_b22;
                }
                v46 = v39 + 1;
                for (;;) {
                    if (v46 >= v38) {
                        if (v46 == v38) {
                            v46 = v38;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
                    v46 = v46 + 1;
                }
            continue_b22:
                v45 = (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2) + 16;
                v39 = v46;
            } while (v45 != v44);
        }
        if (v30 == v29) {
            v47 = v29;
        } else {
            v47 = v30 + 1;
            for (;;) {
                if (v47 >= v29) {
                    if (v47 == v29) {
                        v47 = v29;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                v47 = v47 + 1;
            }
        }
        v35 = (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf) * 24 + 16;
        if (v35 == v34) break;
        v30 = v47;
    }
    sub_144d9dab0(v26); return;
}
