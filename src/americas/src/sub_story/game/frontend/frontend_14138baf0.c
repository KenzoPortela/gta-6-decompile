#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/task/ai_142363d20.h"
#include "americas/src/sub_story/game/peds/peds_1439a9470.h"
#include "americas/src/sub_story/game/scene/scene_143d20840.h"

void sub_14138baf0(struct s_14138baf0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v11, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32,
        v33, v35, v36, v37, v39, v40, v41, v42, v46, v47, v48, v49, v50, v51, v53, v54, v55, v57, v58,
        v59, v60, v64, v65, v66, v69, v70, v71, v72, v73;
    uint64_t v5, v6, v12, v30, v45, v63, v68;
    void *v7, *v10, *v16, *v17, *v27, *v28, *v29, *v34, *v38, *v43, *v44, *v52, *v56, *v61, *v62, *v67;
    struct s_14138baf0_32 *v13;
    uint8_t v18;

    v1 = a1->f0x10_32;
    v2 = a1->f0x0_32;
    v3 = a1->f0x14_32;
    if ((v1 < v3 ? v2 : 0) + (v1 - v3) == 0) {
        return;
    }
    v4 = v3;
    v5 = v2;
    v6 = v1;
    do {
        v7 = (void *)a1->f0x8_64;
        v8 = v4 < (uint32_t)v5 ? 0 : (uint32_t)v5;
        v9 = v4 - v8;
        v10 = v7 + ((uint64_t)v9 << 3);
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                            v18 = *(uint8_t *)(v17 + 48);
                            if (v18 == 2) {
                                if ((uint8_t)sub_142363d20(v17, (v6 & 0xffffffffffffff00) | a2) == 0) {
                                    sub_143d20840(*(uint32_u *)(v17 + 156));
                                }
                            } else if (v18 != 3) {
                                VCALL(v17, 79)(v17, v6, v9, v7);
                            } else if ((uint8_t)sub_14124d700(v17, a2) == 0) {
                                sub_1439a9470(*(uint32_u *)(v17 + 156));
                            }
                            v19 = a1->f0x0_32;
                            v20 = a1->f0x14_32;
                            v21 = v20 < v19 ? 0 : v19;
                            if (v21 == 0) {
                                v22 = v20 + 1;
                                a1->f0x14_32 = v22 - (v22 < v19 ? 0 : v19);
                                v6 = a1->f0x10_32;
                                v5 = v19;
                                goto continue_b14;
                            }
                            v23 = a1->f0x10_32;
                            v24 = v20 - v21;
                            v25 = v19 - 1;
                            v26 = v23 - 1;
                            if ((v26 < v25 ? v26 : v25) == v24) {
                                v6 = v24;
                                v5 = v19;
                            } else {
                                v27 = (void *)a1->f0x8_64;
                                v28 = v27 + ((uint64_t)v24 << 3);
                                if (v24 < v23) {
                                    v29 = v28 + 8;
                                    v30 = (uint64_t)v27 + ((uint64_t)v23 << 3) - (uint64_t)v29;
                                    memmove(v28, v29, v30);
                                    v31 = a1->f0x0_32;
                                    v32 = v31 - 1;
                                    v33 = a1->f0x10_32 - 1;
                                    v6 = v33 >= v32 ? v32 : v33;
                                    v5 = v31;
                                    a1->f0x10_32 = v6;
                                    goto continue_b14;
                                }
                                v34 = v28 + 8;
                                memmove(v28, v34, v27 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v34);
                                if (a1->f0x10_32 == 0) {
                                    v35 = a1->f0x0_32;
                                    v36 = v35 - 1;
                                    v37 = a1->f0x10_32 - 1;
                                    v6 = v37 >= v36 ? v36 : v37;
                                    v5 = v35;
                                    a1->f0x10_32 = v6;
                                    goto continue_b14;
                                }
                                v38 = (void *)a1->f0x8_64;
                                *(uint64_u *)(v38 + ((uint64_t)(a1->f0x0_32 - 1) << 3)) = *(uint64_u *)v38;
                                v39 = a1->f0x10_32;
                                if (v39 < 2) {
                                    v40 = a1->f0x0_32;
                                    v41 = v40 - 1;
                                    v42 = a1->f0x10_32 - 1;
                                    v6 = v42 >= v41 ? v41 : v42;
                                    v5 = v40;
                                    a1->f0x10_32 = v6;
                                    goto continue_b14;
                                }
                                v43 = (void *)a1->f0x8_64;
                                v44 = v43 + 8;
                                v45 = ((uint64_t)v39 << 3) - 8;
                                memmove(v43, v44, v45);
                                v46 = a1->f0x0_32;
                                v47 = v46 - 1;
                                v48 = a1->f0x10_32 - 1;
                                v6 = v48 >= v47 ? v47 : v48;
                                v5 = v46;
                            }
                            a1->f0x10_32 = v6;
                            goto continue_b14;
                        }
                    }
                }
            }
        }
        if (v8 != 0) {
            v49 = v5 - 1;
            v50 = v6 - 1;
            if ((v50 < v49 ? v50 : v49) == v9) {
                v51 = v9;
            } else if (v9 >= (uint32_t)v6) {
                v52 = v10 + 8;
                memmove(v10, v52, v7 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v52);
                if (a1->f0x10_32 == 0) {
                    v53 = a1->f0x0_32;
                    v54 = v53 - 1;
                    v55 = a1->f0x10_32 - 1;
                    v51 = v55 >= v54 ? v54 : v55;
                    v5 = v53;
                } else {
                    v56 = (void *)a1->f0x8_64;
                    *(uint64_u *)(v56 + ((uint64_t)(a1->f0x0_32 - 1) << 3)) = *(uint64_u *)v56;
                    v57 = a1->f0x10_32;
                    if (v57 < 2) {
                        v58 = a1->f0x0_32;
                        v59 = v58 - 1;
                        v60 = a1->f0x10_32 - 1;
                        v51 = v60 >= v59 ? v59 : v60;
                        v5 = v58;
                    } else {
                        v61 = (void *)a1->f0x8_64;
                        v62 = v61 + 8;
                        v63 = ((uint64_t)v57 << 3) - 8;
                        memmove(v61, v62, v63);
                        v64 = a1->f0x0_32;
                        v65 = v64 - 1;
                        v66 = a1->f0x10_32 - 1;
                        v51 = v66 >= v65 ? v65 : v66;
                        v5 = v64;
                    }
                }
            } else {
                v67 = v10 + 8;
                v68 = (uint64_t)v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v67;
                memmove(v10, v67, v68);
                v69 = a1->f0x0_32;
                v70 = v69 - 1;
                v71 = a1->f0x10_32 - 1;
                v51 = v71 >= v70 ? v70 : v71;
                v5 = v69;
            }
            a1->f0x10_32 = v51;
            v6 = v51;
        } else {
            v72 = v4 + 1;
            a1->f0x14_32 = v72 - (v72 < (uint32_t)v5 ? 0 : (uint32_t)v5);
        }
    continue_b14:
        v73 = a1->f0x14_32;
        v4 = v73;
    } while (((uint32_t)v6 < v4 ? (uint32_t)v5 : 0) + ((uint32_t)v6 - v4) != 0);
    return;
}
