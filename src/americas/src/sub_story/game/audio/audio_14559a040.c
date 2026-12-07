#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14559a040.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99940.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14559a040(uint64_t a1, uint64_t a2, struct s_14559a040_2 *a3)
{
    void *v1, *v9, *v32;
    uint64_t v2, v3, v4, v6, v8, v17, v23, v24, v26, v27, v30, v31, v41, v47, v48, v50, v51, v52, v53,
        v54, v55, v56;
    struct s_14559a040_32 *v5;
    struct s_14559a040_33 *v7;
    uint32_t v10, v14, v15, v16, v18, v19, v20, v21, v25, v33, v37, v38, v39, v40, v42, v43, v44, v45,
        v49;
    struct s_1450f6b70_0 *v11, *v34;
    struct s_14559a040_34 *v12, *v35;
    uint16_t v13, v36;
    bool v22, v46;
    uint128_t v28, v29;
    uint8_t local_8038[16];

    if (a1 == 0 || a2 == 0) {
        return;
    }
    __chkstk();
    v1 = (void *)a3 + 32;
    *(uint64_u *)local_8038 = a1;
    *(uint64_u *)&local_8038[8] = a2;
    v2 = 1;
    do {
        v3 = (uint32_t)(v2 - 1);
        v4 = (uint64_t)local_8038 + (v3 << 4);
        v5 = *(ptr_u *)v4;
        v6 = v4 + 8;
        v7 = *(ptr_u *)v6;
        if (v5->f0x28_8 != 0 || v7->f0x28_8 == 1) {
            if ((void *)v5 == v7) {
                v8 = v5->f0x38_64;
                if (v8 == 0) {
                    if ((uint8_t)sub_144e99940(v5, v5, a3->f0x28_64, a3->f0x8_64, v1) != 0) {
                        v9 = (void *)a3->f0x18_64;
                        v10 = *(uint32_u *)v9 + 1;
                        *(uint32_u *)v9 = v10;
                        if (v10 >= 5) {
                            v11 = (struct s_1450f6b70_0 *)a3->f0x10_64;
                            if (v11 != NULL) {
                                sub_1450f6b70(v11);
                                *(uint32_u *)a3->f0x18_64 = 0;
                            }
                        }
                    }
                    v12 = (struct s_14559a040_34 *)a3->f0x0_64;
                    v13 = v5->f0x30_16;
                    v14 = v12->f0x0_32;
                    if (v12->f0x8_32 - v12->f0x4_32 < v14) {
                        v15 = v14;
                        do {
                            v16 = v15 - 1;
                            v17 = v12->f0x8_32;
                            for (;;) {
                                v18 = *(uint32_u *)(v12->f0x10_64 + ((uint64_t)((uint32_t)v17 & v16) << 2));
                                if (v18 != (uint32_t)v17) {
                                    v19 = v12->f0x8_32;
                                    if (v18 < (uint32_t)v17) break;
                                    v17 = v19;
                                } else {
                                    v20 = v17 + 1;
                                    v21 = atomic_cas32((uint64_t)&v12->f0x8_32, (uint32_t)v17, v20);
                                    v22 = (uint32_t)v17 == v21;
                                    v23 = v22 ? v17 : (uint64_t)v21;
                                    if ((uint32_t)v17 == v21) {
                                        v24 = (uint64_t)((uint32_t)v23 & v16) << 2;
                                        *(uint32_u *)(v12->f0x18_64 + v24) = ((uint32_t)v13 << 16) | v13;
                                        *(uint32_u *)(v12->f0x10_64 + v24) = v20;
                                        goto continue_b5;
                                    }
                                    v17 = v23;
                                }
                            }
                            v25 = v12->f0x0_32;
                            v15 = v25;
                        } while (v19 - v12->f0x4_32 < v15);
                    }
                    v5->f0x29_8 = v5->f0x28_8;
                } else {
                    v26 = v5->f0x30_64;
                    *(uint64_u *)v4 = v26;
                    *(uint64_u *)v6 = v26;
                    v27 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)v2 << 4);
                    *(uint64_u *)v27 = v8;
                    *(uint64_u *)(v27 + 8) = v8;
                    *(uint128_t *)(local_8038 + ((uint64_t)(uint32_t)(v2 + 1) << 4)) = *(uint128_t *)&v5->f0x30_16;
                    v3 = (uint32_t)v2 + 2;
                }
            } else {
                v28 = v_fcmp_ole32x4(*(uint128_t *)v5, *(uint128_u *)((void *)v7 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v7, *(uint128_u *)((void *)v5 + 16));
                v29 = (uint32_t)v28;
                if ((v_shuffle32x4(v29, v29, 0, 0, 0, 0) & v_shuffle32x4(v28, v28, 1, 1, 5, 5) & v_shuffle32x4(v28, v28, 2, 2, 6, 6)) == 0) goto continue_b5;
                v30 = v5->f0x38_64;
                v31 = v7->f0x38_64;
                if (v30 == 0) {
                    if (v31 == 0) {
                        if ((uint8_t)sub_144e99940(v5, v7, a3->f0x28_64, a3->f0x8_64, v1) != 0) {
                            v32 = (void *)a3->f0x18_64;
                            v33 = *(uint32_u *)v32 + 1;
                            *(uint32_u *)v32 = v33;
                            if (v33 >= 5) {
                                v34 = (struct s_1450f6b70_0 *)a3->f0x10_64;
                                if (v34 != NULL) {
                                    sub_1450f6b70(v34);
                                    *(uint32_u *)a3->f0x18_64 = 0;
                                }
                            }
                        }
                        v35 = (struct s_14559a040_34 *)a3->f0x0_64;
                        v36 = v5->f0x30_16;
                        v37 = v7->f0x30_32;
                        v38 = v35->f0x0_32;
                        if (v35->f0x8_32 - v35->f0x4_32 < v38) {
                            v39 = v38;
                            do {
                                v40 = v39 - 1;
                                v41 = v35->f0x8_32;
                                for (;;) {
                                    v42 = *(uint32_u *)(v35->f0x10_64 + ((uint64_t)((uint32_t)v41 & v40) << 2));
                                    if (v42 != (uint32_t)v41) {
                                        v43 = v35->f0x8_32;
                                        if (v42 < (uint32_t)v41) break;
                                        v41 = v43;
                                    } else {
                                        v44 = v41 + 1;
                                        v45 = atomic_cas32((uint64_t)&v35->f0x8_32, (uint32_t)v41, v44);
                                        v46 = (uint32_t)v41 == v45;
                                        v47 = v46 ? v41 : (uint64_t)v45;
                                        if ((uint32_t)v41 == v45) {
                                            v48 = (uint64_t)((uint32_t)v47 & v40) << 2;
                                            *(uint32_u *)(v35->f0x18_64 + v48) = (v37 << 16) | v36;
                                            *(uint32_u *)(v35->f0x10_64 + v48) = v44;
                                            goto continue_b5;
                                        }
                                        v41 = v47;
                                    }
                                }
                                v49 = v35->f0x0_32;
                                v39 = v49;
                            } while (v43 - v35->f0x4_32 < v39);
                        }
                        v5->f0x29_8 = v5->f0x28_8;
                        v7->f0x29_8 = v7->f0x28_8;
                    } else {
                        *(uint64_u *)v6 = v7->f0x30_64;
                        v50 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)v2 << 4);
                        *(ptr_u *)v50 = v5;
                        *(uint64_u *)(v50 + 8) = v31;
                        v3 = (uint32_t)v2 + 1;
                    }
                } else if (v31 == 0) {
                    *(uint64_u *)v4 = v5->f0x30_64;
                    v51 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)v2 << 4);
                    *(uint64_u *)v51 = v30;
                    *(ptr_u *)(v51 + 8) = v7;
                    v3 = (uint32_t)v2 + 1;
                } else {
                    v52 = v7->f0x30_64;
                    v53 = v5->f0x30_64;
                    *(uint64_u *)v4 = v53;
                    *(uint64_u *)v6 = v52;
                    v54 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)v2 << 4);
                    *(uint64_u *)v54 = v30;
                    *(uint64_u *)(v54 + 8) = v52;
                    v55 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)(v2 + 1) << 4);
                    *(uint64_u *)v55 = v53;
                    *(uint64_u *)(v55 + 8) = v31;
                    v56 = (uint64_t)local_8038 + ((uint64_t)(uint32_t)(v2 + 2) << 4);
                    *(uint64_u *)v56 = v30;
                    *(uint64_u *)(v56 + 8) = v31;
                    v3 = (uint32_t)v2 + 3;
                }
            }
        }
    continue_b5:
        v2 = (uint32_t)v3;
    } while ((uint32_t)v3 != 0);
    return;
}
