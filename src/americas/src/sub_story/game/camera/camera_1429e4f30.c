#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1429e4f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"

void sub_1429e4f30(struct s_1429e4f30_0 *a1)
{
    uint16_t v1, v21, v22, v24, v46, v47, v58, v59, v61;
    uint64_t v2, v6, v8, v18, v29, v31, v34, v35, v36, v39, v44, v48, v55, v66, v68;
    void *v3, *v7, *v9, *v10, *v16, *v19, *v20, *v27, *v41, *v42, *v53, *v56, *v57, *v64;
    struct s_1429e4f30_32 *v4;
    int32_t v5, v70;
    struct s_1429e4f30_33 *v11;
    struct s_1429e4f30_34 *v12;
    uint32_t v13, v15, v17, v23, v25, v26, v30, v38, v45, v50, v52, v54, v60, v62, v63, v67;
    struct s_1429e4f30_39 *v14;
    uint8_t v28, v40, v65;
    bool v32, v37, v69;
    struct s_1429e4f30_35 *v33;
    struct s_1429e4f30_36 *v43;
    struct s_1429e4f30_37 *v49;
    struct s_1429e4f30_38 *v51;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1->f0x10_64;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v4->f0x20_64 == (uint64_t)v3) goto continue_b56;
        v5 = v4->f0x2c_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = (void *)v4->f0x20_64;
                v8 = v6 << 4;
                v9 = v3 + v8;
                v10 = v7 + v8;
                if (v3 != v7) {
                    v11 = *(ptr_u *)v10;
                    if (*(uint64_u *)v9 != (uint64_t)v11) {
                        sub_140004b40(&g_14abbf350);
                        v12 = *(ptr_u *)v9;
                        if (v12 != NULL) {
                            v13 = v12->f0x8_16;
                            for (;;) {
                                if ((uint16_t)v13 == 0xffff) break;
                                v14 = *(ptr_u *)&g_14abbf370;
                                v15 = (uint16_t)v13;
                                v16 = (void *)v14->f0x28_64;
                                v17 = v14->f0x8_32;
                                v18 = v14->f0x0_64;
                                v19 = (void *)(((uint32_t)*(uint8_t *)(v16 + (v15 >> 3)) >> (v13 & 7)) & 1 ? v15 * v17 + v18 : 0);
                                v20 = *(ptr_u *)v19;
                                if (v20 == v9) {
                                    v21 = *(uint16_u *)(v19 + 8);
                                    if (v21 == 0xffff) {
                                        v22 = *(uint16_u *)(v19 + 10);
                                        v12->f0x8_16 = v22;
                                        v23 = v22;
                                    } else {
                                        v24 = *(uint16_u *)(v19 + 10);
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v16 + ((uint32_t)v21 >> 3)) >> ((uint32_t)v21 & 7)) & 1 ? v17 * v21 + v18 : 0) + 10) = v24;
                                        v23 = v24;
                                    }
                                    if ((uint16_t)v23 != 0xffff) {
                                        v25 = (uint16_t)v23;
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v16 + (v25 >> 3)) >> (v23 & 7)) & 1 ? v25 * v14->f0x8_32 + v14->f0x0_64 : 0) + 8) = v21;
                                    }
                                    v26 = ((uint64_t)v19 - v18) / v17;
                                    v27 = v16 + (v26 >> 3);
                                    v28 = atomic_and8((uint64_t)v27, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v26 & 7)));
                                    v29 = v14->f0x20_64;
                                    v30 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                                    for (;;) {
                                        *(uint32_u *)(v14->f0x0_64 + v14->f0x8_32 * v26) = v29;
                                        v31 = atomic_cas64((uint64_t)&v14->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v26);
                                        v32 = v29 == v31;
                                        if (v29 != v31) {
                                            v29 = v32 ? v29 : v31;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (v14->f0x18_64 != 0) {
                                        sub_140189080(v14, v19);
                                    }
                                } else {
                                    v13 = *(uint16_u *)(v19 + 10);
                                }
                                if (v20 == v9) break;
                            }
                        }
                        *(ptr_u *)v9 = v11;
                        if (v11 != NULL) {
                            v33 = *(ptr_u *)&g_14abbf370;
                            v34 = v33->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v34 != -2) goto continue_1429e5014;
                                __trap("bp");
                            continue_1429e5014:
                                v35 = *(uint32_u *)(v33->f0x0_64 + v33->f0x8_32 * (uint32_t)v34) | (v34 & 0xffffffff00000000);
                                v36 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v35);
                                v37 = v34 == v36;
                                if (v34 != v36) {
                                    v34 = v37 ? v34 : v36;
                                } else {
                                    break;
                                }
                            }
                            v38 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                            v39 = v33->f0x28_64 + ((uint32_t)v34 >> 3);
                            v40 = atomic_or8(v39, (uint8_t)((uint32_t)1 << ((uint8_t)v34 & 7)));
                            v41 = (void *)v33->f0x0_64;
                            if (v41 == NULL) {
                                __trap("bp");
                            }
                            v42 = v41 + v33->f0x8_32 * (uint32_t)v34;
                            if (v33->f0x18_64 != 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v33, v42, 1);
                            }
                            sub_1450cb0c0(v42, v9, v11->f0x8_16);
                            v43 = *(ptr_u *)&g_14abbf370;
                            v44 = v43->f0x0_64;
                            v45 = v43->f0x8_32;
                            v46 = ((uint64_t)v42 - v44) / v45;
                            v47 = v11->f0x8_16;
                            if (v47 != 0xffff) {
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v43->f0x28_64 + ((uint32_t)v47 >> 3)) >> ((uint32_t)v47 & 7)) & 1 ? v44 + v45 * v47 : 0) + 8) = v46;
                            }
                            v11->f0x8_16 = v46;
                        }
                        sub_144d9dab0(&g_14abbf350);
                    }
                }
                *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
                v48 = v4->f0x20_64 + v8;
                if (*(uint64_u *)v48 == 0) goto continue_b22;
                sub_140004b40(&g_14abbf350);
                v49 = *(ptr_u *)v48;
                if (v49 != NULL) {
                    v50 = v49->f0x8_16;
                    for (;;) {
                        if ((uint16_t)v50 == 0xffff) break;
                        v51 = *(ptr_u *)&g_14abbf370;
                        v52 = (uint16_t)v50;
                        v53 = (void *)v51->f0x28_64;
                        v54 = v51->f0x8_32;
                        v55 = v51->f0x0_64;
                        v56 = (void *)(((uint32_t)*(uint8_t *)(v53 + (v52 >> 3)) >> (v50 & 7)) & 1 ? v52 * v54 + v55 : 0);
                        v57 = *(ptr_u *)v56;
                        if ((uint64_t)v57 == v48) {
                            v58 = *(uint16_u *)(v56 + 8);
                            if (v58 == 0xffff) {
                                v59 = *(uint16_u *)(v56 + 10);
                                v49->f0x8_16 = v59;
                                v60 = v59;
                            } else {
                                v61 = *(uint16_u *)(v56 + 10);
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v53 + ((uint32_t)v58 >> 3)) >> ((uint32_t)v58 & 7)) & 1 ? v54 * v58 + v55 : 0) + 10) = v61;
                                v60 = v61;
                            }
                            if ((uint16_t)v60 != 0xffff) {
                                v62 = (uint16_t)v60;
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v53 + (v62 >> 3)) >> (v60 & 7)) & 1 ? v62 * v51->f0x8_32 + v51->f0x0_64 : 0) + 8) = v58;
                            }
                            v63 = ((uint64_t)v56 - v55) / v54;
                            v64 = v53 + (v63 >> 3);
                            v65 = atomic_and8((uint64_t)v64, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v63 & 7)));
                            v66 = v51->f0x20_64;
                            v67 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
                            for (;;) {
                                *(uint32_u *)(v51->f0x0_64 + v51->f0x8_32 * v63) = v66;
                                v68 = atomic_cas64((uint64_t)&v51->f0x20_64, v66, ((v66 & 0xffffffff00000000) + 0x100000000) | v63);
                                v69 = v66 == v68;
                                if (v66 != v68) {
                                    v66 = v69 ? v66 : v68;
                                } else {
                                    break;
                                }
                            }
                            if (v51->f0x18_64 != 0) {
                                sub_140189080(v51, v56);
                            }
                        } else {
                            v50 = *(uint16_u *)(v56 + 10);
                        }
                        if ((uint64_t)v57 == v48) break;
                    }
                }
                *(uint64_u *)v48 = 0;
                sub_144d9dab0(&g_14abbf350);
            continue_b22:
                v6 = v6 + 1;
                *(uint64_u *)(v48 + 8) = 0;
            } while (v6 != (uint64_t)v5);
        }
        v4->f0x20_64 = (uint64_t)v3;
    continue_b56:
        v70 = v4->f0x2c_32;
        v2 = v2 + 1;
        v4->f0x28_32 = v70;
        v3 = v3 + ((int64_t)v70 << 4);
    } while (v2 != v1);
    return;
}
