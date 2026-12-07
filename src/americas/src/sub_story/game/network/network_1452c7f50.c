#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c7f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140252910.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_14053f6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104aa0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"

uint64_t sub_1452c7f50(struct s_1452c7f50_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v11, v13, v18, v20, v24, v29, v35, v36, v39, v41, v48, v54, v55, v56;
    struct s_1452c7f50_33 *v2;
    struct s_1452c7f50_32 *v3;
    void *v6, *v12, *v16, *v17, *v21, *v22, *v23, *v44;
    uint64_t v7, v8, v14, v15, v19, v25, v27, v28, v30, v32, v33, v37, v38, v40, v42, v43, v50, v51;
    struct s_1452c7f50_41 *v26;
    struct s_1452c7f50_34 *v31;
    struct s_1452c7f50_35 *v34;
    struct s_1452c7f50_42 *v45, *v46;
    struct s_1452c7f50_38 *v47;
    uint128_t v49;
    int32_t v52, v53;
    uint8_t local_e1;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = a1->f0x8_32;
    local_c8 = (uint64_t)a1;
    v2 = (struct s_1452c7f50_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = *(uint64_u *)local_c8;
    v2 = (struct s_1452c7f50_33 *)sub_145049640(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_1450467f0(v2, local_98);
    v8 = sub_145104c10(v2);
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_140252910(local_78, v7, v2);
    v9 = atomic_add32((uint64_t)&v2->f0x8a8_32, 1);
    v10 = v9 + 1;
    if (v10 >= v2->f0x14c_32) {
        return v10;
    }
    if (v10 > 122) {
        return v10;
    }
    v11 = v2->f0x554_32;
    v12 = (void *)(v8 + 8);
    local_c0 = (uint64_t)v12;
    v13 = v10;
    for (;;) {
        v14 = v13;
        v15 = (v14 << 5) + v2->f0x150_64;
        v16 = v12 + (v14 << 6);
        v17 = v16 + 4;
        v18 = *(uint32_u *)v17;
        if (v18 < v11) {
            v19 = v11;
            if (*(uint32_u *)v16 < v11) {
                if (v11 < 7) {
                    v20 = v18;
                    v21 = v16 + 16;
                } else {
                    v21 = (void *)sub_144d9c140(4, v19 << 3);
                    v20 = *(uint32_u *)v17;
                }
                if (v20 != 0) {
                    memcpy(v21, *(uint64_u *)(v16 + 8), (uint64_t)v20 << 3);
                }
                v22 = v16 + 8;
                v23 = *(ptr_u *)v22;
                if (((v23 == NULL) | ((uint64_t)v16 + 16 == (uint64_t)v23)) == 0) {
                    sub_144d9c130(v23);
                }
                *(ptr_u *)v22 = v21;
                *(uint32_u *)v16 = v11;
                v24 = *(uint32_u *)v17;
            } else {
                v24 = v18;
                v21 = *(ptr_u *)(v16 + 8);
            }
            if (v24 != v11) {
                v25 = (uint64_t)v24 << 3;
                v26 = v21 + v25;
                v27 = (v19 << 3) - v25;
                for (;;) {
                    if (v26 != NULL) {
                        v26->f0x0_32 = 0;
                        v26->f0x4_16 = 0;
                        v26->f0x6_8 = v26->f0x6_8 & 0xfc;
                    }
                    v26 = (void *)v26 + 8;
                    v28 = v27 - 8;
                    if (v27 == 8) break;
                    v27 = v28;
                }
            }
        }
        *(uint32_u *)v17 = v11;
        local_d8 = (uint64_t)v16;
        v29 = v2->f0x554_32;
        if (v29 == 0) {
            v11 = 0;
        } else {
            v30 = 0;
            v11 = v29;
            for (;;) {
                v31 = *(ptr_u *)v15;
                v32 = v30 << 3;
                v33 = v2->f0x558_64 + v32;
                v34 = *(ptr_u *)v33;
                v35 = v34->f0x160c_32;
                if (v35 == 0) {
                    local_e1 = 1;
                } else {
                    v36 = v31->f0x0_32;
                    v37 = ((uint64_t)v35 << 2) - 4;
                    v38 = 0;
                    for (;;) {
                        v39 = *(uint32_u *)((void *)v34 + v38 + 5648);
                        local_e1 = v39 != v36;
                        if (v39 == v36) break;
                        v40 = v38 + 4;
                        if (v37 == v38) break;
                        v38 = v40;
                    }
                }
                v41 = *(uint32_u *)(v31->f0x10_64 + 28);
                if (v41 != 0) {
                    if ((v31->f0x18_8 & 1) != 0) {
                        local_e0 = v33;
                        v42 = (uint32_t)v30 >> 5;
                        local_cc = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
                        v43 = 0;
                        for (;;) {
                            v44 = (void *)sub_1452c83e0(v31, (uint32_t)v43);
                            sub_1452c84d0(*(uint64_u *)&local_98[16], *(uint64_u *)&local_98[24], local_b8, v44);
                            if ((uint8_t)sub_1452c8410(local_b8) == 0) {
                                if ((*(uint32_u *)(*(uint64_u *)(local_c8 + 16) + (v42 << 2)) & local_cc) != 0) {
                                    if (local_e1 == 0) {
                                        v45 = *(ptr_u *)local_e0;
                                        if ((uint8_t)sub_1452c83d0(v45->f0x15f0_8) == 0) {
                                            sub_14053f6d0(v45);
                                            v46 = *(ptr_u *)local_e0;
                                            sub_14053f670((void *)v46 + 64, local_b8);
                                        } else {
                                            if (v45->f0x15e9_8 != 2) {
                                                sub_14053f6d0(v45);
                                                v45 = *(ptr_u *)local_e0;
                                            }
                                            sub_14053f670((void *)v45 + 64, local_b8);
                                        }
                                        *(uint8_t *)(*(uint64_u *)(local_d8 + 8) + v32 + 5) = 1;
                                    } else {
                                        sub_1404c0030(local_b8, local_e0, local_78, v32 + *(uint64_u *)(local_d8 + 8));
                                    }
                                } else {
                                    v47 = *(ptr_u *)local_e0;
                                    if ((uint8_t)sub_1452c83d0(v47->f0x15f0_8) != 0 && v47->f0x15e9_8 == 2) {
                                        v48 = v47->f0x44_32;
                                        if (v48 != 0) {
                                            v49 = *(uint128_u *)&local_b8[8];
                                            v50 = (uint64_t)v48 << 5;
                                            v51 = 0;
                                            do {
                                                if (v49 == *(uint128_u *)((void *)v47 + v51 + 80)) {
                                                    *(uint8_t *)(*(uint64_u *)(local_d8 + 8) + v32 + 5) = 1;
                                                    break;
                                                }
                                                v51 = v51 + 32;
                                            } while (v50 != v51);
                                        }
                                    }
                                }
                            }
                            v52 = (uint32_t)v43 + 1;
                            v53 = *(uint32_u *)(v31->f0x10_64 + 28);
                            if (v52 >= v53) {
                                v43 = (uint32_t)v52;
                            } else {
                                v43 = (uint32_t)v52;
                                while ((int32_t)(v43 - 1) > 30 || !((*(uint32_u *)((void *)v31 + ((uint64_t)((uint32_t)v43 >> 5) << 2) + 24) >> ((uint32_t)v43 & 0x1f)) & 1)) {
                                    v54 = (uint32_t)v43 + 1;
                                    if ((uint32_t)v53 == v54) {
                                        v43 = (uint32_t)v53;
                                        break;
                                    }
                                    v43 = v54;
                                }
                            }
                            if ((uint32_t)v43 == v41) break;
                        }
                        v11 = v2->f0x554_32;
                    }
                }
                v30 = v30 + 1;
                if (v30 >= v11) break;
            }
        }
        v55 = atomic_add32((uint64_t)&v2->f0x8a8_32, 1);
        v56 = v55 + 1;
        v12 = (void *)local_c0;
        if (((v56 > 122) | (v56 >= v2->f0x14c_32)) != 0) {
            v2 = (struct s_1452c7f50_33 *)(uint64_t)v56;
            break;
        }
        v13 = v56;
    }
    return (uint64_t)v2;
}
