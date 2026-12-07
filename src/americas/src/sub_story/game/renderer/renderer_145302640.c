#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145302640.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_140a29d20.h"
#include "americas/src/sub_story/game/physics/physics_143650980.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_145302640(struct s_145302640_0 *a1)
{
    struct s_145302640_32 *v1;
    struct s_145302640_33 *v2;
    struct s_145302640_34 *v3;
    uint32_t v4, v9, v12, v17, v19, v21, v23, v25, v28, v29, v30, v32, v33, v34, v35, v38, v42, v44, v45,
        v48, v49, v50;
    void *v5, *v13, *v14, *v18, *v24, *v40, *v41;
    uint64_t v6, v7, v15, v16, v22, v31, v37, v39, v43, v46, v47;
    struct s_145302640_35 *v8;
    struct s_145302640_37 *v10, *v20;
    struct s_14004d4a0_0 *v11;
    bool v26, v36;
    uint8_t v27;
    uint8_t local_59;
    uint8_t local_58[16];

    v1 = (struct s_145302640_32 *)a1->f0x8_64;
    if (v1->f0x34_32 == 0) {
        return 0;
    }
    v2 = (struct s_145302640_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145302640_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xa89cbb7d)   == 0) goto continue_b9;
            v9 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
            v10 = (struct s_145302640_37 *)sub_144e6ea40(v9);
            if (v10 == NULL) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v10);
            v12 = v1->f0x34_32;
            if (v12 == 0) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
            v13 = (void *)v1->f0x38_64;
            v14 = v13 + ((uint64_t)v12 << 3);
            do {
                v15 = *(uint32_u *)v13;
                local_59 = 0;
                v16 = sub_14004d4a0(v11, v15, &local_59);
                v17 = a1->f0x28_32;
                v18 = v13 + 4;
                if (v17 == 0) {
                    v10 = NULL;
                } else {
                    v19 = *(uint32_u *)v18;
                    if (v19 == 0) {
                        v10 = NULL;
                    } else {
                        v20 = (struct s_145302640_37 *)a1->f0x30_64;
                        v21 = v17 - 1;
                        v22 = v19 & v21;
                        v23 = *(uint32_u *)((void *)v20 + (v22 << 3));
                        if (((v23 == v19) | (v23 == 0)) == 0) {
                            v24 = (void *)v20 + 8;
                            do {
                                v22 = (uint32_t)(((uint64_t)v24 + (v22 << 3) - (uint64_t)v20) >> 3) & v21;
                                v25 = *(uint32_u *)((void *)v20 + (v22 << 3));
                                v26 = v25 == 0;
                            } while (!v26 && v25 != v19);
                            if (v26) {
                                v10 = NULL;
                            } else {
                                v10 = (void *)v20 + (v22 << 3);
                            }
                        } else if (v23 != 0) {
                            v10 = (void *)v20 + (v22 << 3);
                        } else {
                            v10 = NULL;
                        }
                    }
                }
                if ((uint8_t)v16 != 0) {
                    v27 = local_59;
                    if (v10 != NULL) {
                        if (v10->f0x4_8 == v27) goto continue_b22;
                        sub_14055bc80(v8, *(uint32_u *)v18, a1);
                    }
                    if ((v27 & 1) != 0) {
                        sub_14055b640(v8, v18, a1);
                    } else {
                        sub_140558840(v8, v18, a1);
                    }
                    sub_14055aab0((void *)a1 + 40, local_58, v18);
                    v10 = (struct s_145302640_37 *)(uint64_t)*(uint32_u *)&local_58[12];
                    *(uint8_t *)(*(uint64_u *)local_58 + ((uint64_t)v10 << 3) + 4) = v27;
                } else {
                    if (v10 == NULL) goto continue_b22;
                    sub_14055bc80(v8, *(uint32_u *)v18, a1);
                    v28 = a1->f0x28_32;
                    if (v28 == 0) {
                        v10 = (struct s_145302640_37 *)__clobbered_rcx;
                        goto continue_b22;
                    }
                    v29 = *(uint32_u *)v18;
                    if (v29 == 0) {
                        v10 = (struct s_145302640_37 *)__clobbered_rcx;
                        goto continue_b22;
                    }
                    v10 = (struct s_145302640_37 *)a1->f0x30_64;
                    v30 = v28 - 1;
                    v31 = v29 & v30;
                    v32 = *(uint32_u *)((void *)v10 + (v31 << 3));
                    if (((v32 == v29) | (v32 == 0)) == 0) {
                        for (;;) {
                            v31 = (uint32_t)(((v31 << 3) + 8) >> 3) & v30;
                            v33 = *(uint32_u *)((void *)v10 + (v31 << 3));
                            if (v33 == 0 || v33 == v29) {
                                v34 = v33;
                                break;
                            }
                        }
                    } else {
                        v34 = v32;
                    }
                    if (v34 == 0) goto continue_b22;
                    v35 = v31;
                    for (;;) {
                        v36 = v28 == v35;
                        if (v36) break;
                        if (*(uint32_u *)((void *)v10 + ((uint64_t)v35 << 3)) == 0) goto continue_145302972;
                        if (v36) break;
                        for (;;) {
                            v37 = v35;
                            if (*(uint32_u *)((void *)v10 + (v37 << 3)) != 0) break;
                            v38 = v35 + 1;
                            if (v28 == v38) {
                                v37 = v28;
                                break;
                            }
                            v35 = v38;
                        }
                        v39 = v37 << 3;
                        v40 = (void *)v10 + v39;
                        v41 = (void *)v10 + ((uint64_t)((uint32_t)((v39 + 8) >> 3) & v30) << 3);
                        v42 = *(uint32_u *)v41;
                        v43 = v28;
                        v44 = v42;
                        while (v44 != 0) {
                            v45 = v43 - 1;
                            v46 = (uint32_t)v43;
                            v47 = (uint64_t)v10 + ((uint64_t)(v44 & v45) << 3);
                            if ((uint32_t)(((uint64_t)v40 + (((uint64_t)v40 < v47 ? v46 : 0) << 3) - v47) >> 3) >= (uint32_t)(((uint64_t)v41 + (((uint64_t)v41 >= v47 ? 0 : v46) << 3) - v47) >> 3)) {
                                v48 = v45;
                            } else {
                                *(uint64_u *)v40 = *(uint64_u *)v41;
                                v49 = a1->f0x28_32;
                                v10 = (struct s_145302640_37 *)a1->f0x30_64;
                                v48 = v49 - 1;
                                v43 = v49;
                                v40 = v41;
                            }
                            v41 = (void *)v10 + ((uint64_t)((uint32_t)(((uint64_t)v41 - (uint64_t)v10 + 8) >> 3) & v48) << 3);
                            v50 = *(uint32_u *)v41;
                            v44 = v50;
                        }
                        *(uint32_u *)v40 = 0;
                        a1->f0x2c_32 = a1->f0x2c_32 - 1;
                        break;
                    continue_145302972:
                        v35 = v35 + 1;
                    }
                }
            continue_b22:
                v13 = v13 + 8;
            } while (v13 != v14);
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b10:
        v3 = (struct s_145302640_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
