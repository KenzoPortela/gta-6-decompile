#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141350210.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/audio/audio_14134ff40.h"

uint64_t class_1463e0f80::vf9(struct s_140040480_32 *a2)
{
    struct s_141350210_32 *v1;
    bool v2;
    uint64_t v3, v13, v17, v18, v27, v33, v34, v47, v48, v53;
    uint32_t v4, v8, v10, v14, v19, v20, v21, v22, v23, v28, v35, v36, v37, v40, v42, v44, v45, v49, v50,
        v51, v54;
    struct s_141350210_33 *v5;
    void *v6, *v11, *v12, *v15, *v16, *v25, *v26, *v31, *v32, *v41, *v46, *v52;
    uint16_t v7, v9, v24, v29, v30, v38, v39, v43;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
    v2 = v1 == NULL;
    if (v2) {
        v3 = this->f0x32_16 != 0xffff;
        if (__builtin_expect(!!(this->f0x18_32 == 0), 1)) {
            v4 = this->f0x24_32;
            if (v4 == 0) {
                v1 = (struct s_141350210_32 *)(uint64_t)v4;
                a2->f0x24_32 = v3;
                return (uint64_t)v1;
            }
            v5 = (struct s_141350210_33 *)this->f0x28_64;
            v6 = ((char *)((void *)v5)) + (uint64_t)v4 * 12;
            v1 = (struct s_141350210_32 *)((uint64_t)v4 * 3);
            goto L_b62;
        }
        v7 = 0xffff;
        v3 = this->f0x30_16 == v7 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
    } else {
        v8 = this->f0x14_32;
        if (v8 == 0) {
            v9 = 0xffff;
        } else if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v10 = v1->f0x14_32;
            if (v10 == 0) {
                v9 = 0xffff;
            } else {
                v12 = *(ptr_u *)&g_14ab83ec0;
                v11 = (void *)v1->f0x18_64;
                v13 = 0;
                while ((v14 = *(uint32_u *)(((char *)(v11)) + (v13 << 2)), *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v12 + v14) + 32) != v8)) {
                    v13 = v13 + 1;
                    if (v10 == v13) {
                        v9 = 0xffff;
                        goto L_b21;
                    }
                }
                v9 = v13;
            }
        } else {
            v15 = (void *)v1->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            v18 = v1->f0x14_32 - 1;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                v21 = *(uint32_u *)((v20 == 0 ? (uint64_t)v20 : (uint64_t)v16 + v20) + 32);
                if (v21 == v8) break;
                if (v21 > v8) {
                    v18 = v19 - 1;
                } else {
                    v17 = v19 + 1;
                }
                if ((uint32_t)v17 > (uint32_t)v18) {
                    v9 = 0xffff;
                    goto L_b21;
                }
            }
            v9 = v19;
        }
    L_b21:
        v22 = this->f0x18_32;
        v3 = this->f0x32_16 != v9;
        if (v22 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v23 = v1->f0x14_32;
                if (v23 == 0) {
                    v24 = 0xffff;
                    v3 = this->f0x30_16 == v24 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
                } else {
                    v26 = *(ptr_u *)&g_14ab83ec0;
                    v25 = (void *)v1->f0x18_64;
                    v27 = 0;
                    while ((v28 = *(uint32_u *)(((char *)(v25)) + (v27 << 2)), *(uint32_u *)((v28 == 0 ? (uint64_t)v28 : (uint64_t)v26 + v28) + 32) != v22)) {
                        v27 = v27 + 1;
                        if (v23 == v27) {
                            v29 = 0xffff;
                            v3 = this->f0x30_16 == v29 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
                            goto L_b38;
                        }
                    }
                    v30 = v27;
                    v3 = this->f0x30_16 == v30 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
                }
            } else {
                v31 = (void *)v1->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = v1->f0x14_32 - 1;
                do {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v37 = *(uint32_u *)((v36 == 0 ? (uint64_t)v36 : (uint64_t)v32 + v36) + 32);
                    if (v37 == v22) {
                        v38 = v35;
                        v3 = this->f0x30_16 == v38 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
                        goto L_b38;
                    }
                    if (v37 > v22) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                } while ((uint32_t)v33 <= (uint32_t)v34);
                v39 = 0xffff;
                v3 = this->f0x30_16 == v39 ? (uint32_t)v3 : (uint32_t)(v3 + 2);
            }
        }
    }
L_b38:
    v40 = this->f0x24_32;
    if (v40 == 0) {
        a2->f0x24_32 = v3;
        return (uint64_t)v1;
    }
    v5 = (struct s_141350210_33 *)this->f0x28_64;
    v6 = ((char *)((void *)v5)) + (uint64_t)v40 * 12;
    if (!v2) {
        v41 = *(ptr_u *)&g_14ab83ec0;
        do {
            v42 = v5->f0x4_32;
            if (v42 == 0) {
                v43 = 0xffff;
            } else {
                if (__builtin_expect(!!(v1->f0x20_8 == 0), 0)) {
                    v44 = v1->f0x14_32;
                } else {
                    v45 = v1->f0x14_32;
                    if (v1->f0x21_8 != 1) {
                        v46 = (void *)v1->f0x18_64;
                        v47 = 0;
                        v48 = v45 - 1;
                        for (;;) {
                            v49 = (uint32_t)(v47 + v48) >> 1;
                            v50 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v49 << 2));
                            v51 = *(uint32_u *)((v50 == 0 ? (uint64_t)v50 : (uint64_t)v41 + v50) + 32);
                            if (v51 == v42) break;
                            if (v51 > v42) {
                                v48 = v49 - 1;
                            } else {
                                v47 = v49 + 1;
                            }
                            if ((uint32_t)v47 > (uint32_t)v48) {
                                v43 = 0xffff;
                                goto L_b59;
                            }
                        }
                        v43 = v49;
                        goto L_b59;
                    }
                    v44 = v45;
                }
                if (v44 == 0) {
                    v43 = 0xffff;
                } else {
                    v52 = (void *)v1->f0x18_64;
                    v53 = 0;
                    while ((v54 = *(uint32_u *)(((char *)(v52)) + (v53 << 2)), *(uint32_u *)((v54 == 0 ? (uint64_t)v54 : (uint64_t)v41 + v54) + 32) != v42)) {
                        v53 = v53 + 1;
                        if (v44 == v53) {
                            v43 = 0xffff;
                            goto L_b59;
                        }
                    }
                    v43 = v53;
                }
            }
        L_b59:
            if (v5->f0x8_16 != v43) {
                v3 = (uint32_t)v3 | 4;
                a2->f0x24_32 = v3;
                return (uint64_t)v1;
            }
            v5 = ((struct s_14134ff40_33 *)(((char *)((void *)v5)) + 12));
        } while (v5 != v6);
        a2->f0x24_32 = v3;
        return (uint64_t)v1;
    }
    do {
    L_b62:
        if (v5->f0x8_16 != 0xffff) {
            v3 = (uint32_t)v3 | 4;
            a2->f0x24_32 = v3;
            return (uint64_t)v1;
        }
        v5 = ((struct s_14134ff40_33 *)(((char *)((void *)v5)) + 12));
    } while (v5 != v6);
    a2->f0x24_32 = v3;
    return (uint64_t)v1;
}
