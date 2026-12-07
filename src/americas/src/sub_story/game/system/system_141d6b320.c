#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6b320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/peds/peds_1437fe400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/system/system_145b51230.h"

void sub_141d6b320(struct s_141d6b320_0 *a1)
{
    uint32_t v1, v3, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v42;
    uint64_t v2, v4, v5, v7, v8, v10, v14, v16, v20, v22, v26, v28, v32, v34, v39, v40, v43, v47, v51,
        v53, v56, v62, v63, v65;
    struct s_141d6b320_32 *v6;
    void *v9, *v41, *v44, *v45, *v46, *v49, *v50, *v52, *v54, *v55, *v57, *v58, *v59, *v60, *v61, *v64;
    struct s_141d6b320_33 *v11;
    struct s_141d6b320_0 *v12;
    struct s_141d6b320_35 *v15;
    struct s_141d6b320_36 *v21;
    struct s_141d6b320_38 *v27;
    struct s_141d6b320_39 *v33;
    float v37, v38;
    struct s_141d6b320_34 *v48;
    struct s_141d6b320_37 *v66;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];

    v1 = a1->f0x554_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 1;
    for (;;) {
        v5 = v2 << 3;
        v6 = *(ptr_u *)(a1->f0x558_64 + v5);
        if (v6 == NULL) {
            v2 = v2 + 1;
            v7 = v3;
        } else if ((uint8_t)sub_1452c83d0(v6->f0x15f0_8) == 0) {
            v2 = v2 + 1;
            v7 = v3;
        } else if ((v6->f0x15ea_8 & 4) != 0) {
            if (v6->f0x1818_32 != 0) {
                v2 = v2 + 1;
                v7 = v3;
            } else {
                v2 = v2 + 1;
                v7 = v3;
                if (v2 < v7) {
                    v8 = v4;
                    for (;;) {
                        v9 = (void *)a1->f0x558_64;
                        local_c0 = v8;
                        v10 = v8 << 3;
                        v11 = *(ptr_u *)(v9 + v10);
                        if (v11 != NULL) {
                            if ((uint8_t)sub_1452c83d0(v11->f0x15f0_8) != 0) {
                                if ((v11->f0x15ea_8 & 4) != 0) {
                                    if (v11->f0x1818_32 == 0) {
                                        v12 = *(ptr_u *)(v9 + v5);
                                        v13 = v12->f0x17fc_32;
                                        v14 = (uint64_t)v13 & 0x1ffff;
                                        if (v14 != 0x1ffff) {
                                            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                                            if (v15 == NULL) {
                                                v16 = 0;
                                            } else {
                                                v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                                v18 = v15->f0x30_32;
                                                v16 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                                            }
                                        } else {
                                            v16 = 0;
                                        }
                                        v19 = v11->f0x17fc_32;
                                        local_b8 = (uint64_t)v11;
                                        v20 = (uint64_t)v19 & 0x1ffff;
                                        if (v20 != 0x1ffff) {
                                            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                            if (v21 == NULL) {
                                                v22 = 0;
                                            } else {
                                                v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                                                v24 = v21->f0x30_32;
                                                v22 = (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v24) ^ v24)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64;
                                            }
                                        } else {
                                            v22 = 0;
                                        }
                                        v25 = v6->f0x1360_32;
                                        v26 = (uint64_t)v25 & 0x1ffff;
                                        if (v26 != 0x1ffff) {
                                            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                                            if (v27 == NULL) {
                                                v28 = 0;
                                            } else {
                                                v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                                                v30 = v27->f0x30_32;
                                                v28 = (((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
                                            }
                                        } else {
                                            v28 = 0;
                                        }
                                        v31 = v11->f0x1360_32;
                                        v32 = (uint64_t)v31 & 0x1ffff;
                                        if (v32 != 0x1ffff) {
                                            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                                            if (v33 == NULL) {
                                                v34 = 0;
                                            } else {
                                                v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                                *(uint32_u *)local_b0 = (v35 >> 17) & 0x3ff;
                                                v36 = v33->f0x30_32;
                                                v34 = (((v31 >> 22) ^ *(uint32_u *)local_b0) | ((v35 & v36) ^ v36)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0;
                                            }
                                        } else {
                                            v34 = 0;
                                        }
                                        if (v16 == v22 || v28 == v34) {
                                            v37 = f32_max_x86(v12->f0x1800_f32, 0.0f);
                                            v38 = f32_max_x86(v11->f0x1800_f32, 0.0f);
                                            if (1.0f >= as_f32((uint32_t)((uint128_t)as_u32(v37 - v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                if (v11->f0x1374_32 != 0) {
                                                    v39 = 0;
                                                    v40 = 32;
                                                    do {
                                                        v41 = (void *)v11->f0x1380_64;
                                                        v42 = v6->f0x1374_32;
                                                        if (v42 == v6->f0x1370_32) {
                                                            local_c0 = v39;
                                                            *(ptr_u *)local_b0 = v41;
                                                            sub_1437fe400((void *)v6 + 4976, (v42 > 1 ? v42 >> 1 : 1) + v42);
                                                            v43 = v6->f0x1374_32;
                                                            v41 = *(ptr_u *)local_b0;
                                                        } else {
                                                            v43 = v42;
                                                        }
                                                        v44 = (void *)v6->f0x1380_64;
                                                        v6->f0x1374_32 = v43 + 1;
                                                        if (v44 != NULL) {
                                                            v45 = v41 + v40;
                                                            v46 = v44 + (uint64_t)(uint32_t)v43 * 48;
                                                            *(uint64_u *)v46 = *(uint64_u *)(v45 - 32);
                                                            *(uint128_t *)(v46 + 16) = *(uint128_t *)(v45 - 16);
                                                            *(uint128_t *)(v46 + 32) = *(uint128_t *)v45;
                                                        }
                                                        v39 = v39 + 1;
                                                        v40 = v40 + 48;
                                                    } while (v39 < v11->f0x1374_32);
                                                    v12 = *(ptr_u *)(a1->f0x558_64 + v5);
                                                }
                                                sub_140dd72b0((void *)v12 + 5632, 0.5f * (v38 + v37));
                                                v47 = a1->f0x558_64 + v10;
                                                v48 = *(ptr_u *)v47;
                                                if (v48 != NULL) {
                                                    v48->f0x1608_64 = 123;
                                                    sub_1404b6840(v48);
                                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 48);
                                                }
                                                *(uint64_u *)v47 = 0;
                                                v3 = a1->f0x554_32;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v8 = v8 + 1;
                        v7 = v3;
                        if (v8 >= v7) break;
                    }
                }
            }
        } else {
            v2 = v2 + 1;
            v7 = v3;
        }
        v4 = v4 + 1;
        if (v2 < v7) continue;
        v49 = (void *)a1->f0x558_64;
        if (v3 == 0) {
            v50 = v49;
        } else {
            v50 = v49;
            v51 = (v7 << 3) - 8;
            while (*(uint64_u *)v50 != 0) {
                if (v51 == 0) {
                    return;
                }
                v50 = v50 + 8;
                v51 = v51 - 8;
            }
            if (v51 != 0) {
                v52 = v50 + 8;
                for (;;) {
                    if (*(uint64_u *)v52 != 0) {
                        sub_145b51230(v50, v52);
                        v50 = v50 + 8;
                    }
                    v52 = v52 + 8;
                    v53 = v51 - 8;
                    if (v51 == 8) break;
                    v51 = v53;
                }
            }
        }
        v54 = v49 + (v7 << 3);
        if (v50 == v54) break;
        v55 = (void *)a1->f0x558_64;
        v56 = a1->f0x554_32;
        v57 = v55 + (v56 << 3);
        if (v57 != v54) {
            v58 = v54;
            v59 = v50;
            do {
                v60 = v58 + 8;
                v61 = v59 + 8;
                sub_145b51230(v59, v58);
                v58 = v60;
                v59 = v61;
            } while (v58 != v57);
            v55 = (void *)a1->f0x558_64;
            v56 = a1->f0x554_32;
        }
        v62 = (uint64_t)v54 - (uint64_t)v50;
        v63 = (v62 >> 3) & 0xffffffff;
        if (v63 == 0) {
            a1->f0x554_32 = (uint32_t)v56 - (uint32_t)(v62 >> 3);
            return;
        }
        v64 = v55 + (v56 << 3);
        v65 = -(v63 << 3);
        do {
            v66 = *(ptr_u *)(v64 + v65);
            if (v66 != NULL) {
                v66->f0x1608_64 = 123;
                sub_1404b6840(v66);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 48);
            }
            v65 = v65 + 8;
        } while (v65 != 0);
        v56 = a1->f0x554_32;
        a1->f0x554_32 = (uint32_t)v56 - (uint32_t)(v62 >> 3);
        return;
    }
    return;
}
