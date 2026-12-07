#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b6c970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/peds/peds_1459e6490.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

void sub_142b6c970(struct s_142b6c970_0 *a1)
{
    uint32_t v1, v3, v6, v11, v12, v17, v18, v19, v21, v22, v24, v28, v29, v30, v33, v36, v38, v41, v42,
        v44, v51;
    void *v2, *v4, *v8, *v13, *v14, *v23, *v34, *v37, *v40, *v43, *v45, *v48, *v49;
    uint64_t v5, v7, v25, v27, v39, v46, v47;
    struct s_142b6c970_35 *v9;
    struct s_142b6c970_32 *v10;
    uint8_t v15, v31;
    struct s_142b6c970_33 *v16;
    struct s_142b6c970_34 *v20;
    struct s_142b6c970_37 *v26;
    struct s_142b6c970_36 *v32;
    uint128_t v35;
    struct s_14120a580_1 *v50;
    uint16_t v52;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_60;

    v1 = a1->f0xb4_32;
    if (a1->f0xfc_32 != v1) {
        v2 = (void *)a1->f0xc8_64;
        if (v1 != 0) {
            VTCALL(v2, 1)(((char *)((void *)a1)) + 200, v1);
        } else {
            VTCALL(v2, 2)(((char *)((void *)a1)) + 200, v1);
        }
        v3 = a1->f0xb4_32;
        if (v3 != 0) {
            v4 = ((char *)((void *)a1)) + 256;
            local_a0 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 184);
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    v8 = v4;
                    v9 = NULL;
                } else {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v10 == NULL) {
                        v8 = v4;
                        v9 = NULL;
                    } else {
                        v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
                        if (((v11 >> 17) & 0x3ff) != v6 >> 22) {
                            v8 = v4;
                            v9 = NULL;
                        } else {
                            v12 = v10->f0x30_32;
                            if ((v11 & v12) != v12) {
                                v8 = v4;
                                v9 = NULL;
                            } else {
                                v13 = (void *)v10->f0x0_64;
                                if (v13 == NULL) {
                                    v8 = v4;
                                    v9 = NULL;
                                } else {
                                    v14 = ((char *)(v13)) + (uint32_t)v7 * v10->f0x8_32;
                                    v15 = *(uint8_t *)(((char *)(v14)) + 48);
                                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                                    v17 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                                    v8 = (void *)(local_a0 + v5 * 24);
                                    v18 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                                    v19 = v18 & 0x1ffff;
                                    if (v19 == 0x1ffff) {
                                        v9 = NULL;
                                    } else {
                                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                                        if (v20 == NULL) {
                                            v9 = NULL;
                                        } else {
                                            v21 = v20->f0x30_32;
                                            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2));
                                            if ((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) != 0) {
                                                v9 = NULL;
                                            } else {
                                                v9 = (struct s_142b6c970_35 *)(v19 * v20->f0x8_32 + v20->f0x0_64);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v23 = ((char *)(v8)) + 16;
                v24 = *(uint32_u *)v23;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 != 0x1ffff) {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 == NULL) {
                        v27 = 0;
                    } else {
                        v28 = v26->f0x30_32;
                        v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if ((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0) {
                            v27 = (uint32_t)v25 * v26->f0x8_32 + v26->f0x0_64;
                        } else {
                            v27 = 0;
                        }
                    }
                } else {
                    v27 = 0;
                }
                if (v27 != (uint64_t)v9) {
                    if (v9 == NULL) {
                        v30 = 0x1ffff;
                    } else {
                        v31 = v9->f0x30_8;
                        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                        v33 = (uint32_t)(((uint64_t)v9 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                        v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)v23 = v30;
                }
                v34 = ((char *)(v8)) + 20;
                v35 = *(uint32_u *)v34;
                local_88 = 0;
                local_78 = v35;
                if ((uint8_t)sub_144fdb170(&local_78, &local_88) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 24;
            } while (v3 != v5);
        }
    }
    v36 = a1->f0x164_32;
    if (a1->f0x1dc_32 != v36) {
        v37 = (void *)a1->f0x1a8_64;
        if (v36 != 0) {
            VTCALL(v37, 1)(((char *)((void *)a1)) + 424, v36);
        } else {
            VTCALL(v37, 2)(((char *)((void *)a1)) + 424, v36);
        }
        v38 = a1->f0x164_32;
        if (v38 != 0) {
            v39 = 0;
            v40 = ((char *)((void *)a1)) + 496;
            do {
                v41 = *(uint32_u *)(((char *)((void *)a1)) + (v39 << 2) + 360);
                if (*(uint32_u *)v40 != v41) {
                    *(uint32_u *)v40 = v41;
                }
                v39 = v39 + 1;
                v40 = ((char *)(v40)) + 24;
            } while (v38 != v39);
        }
    }
    v42 = a1->f0x37c_32;
    if (a1->f0x3e4_32 != v42) {
        v43 = (void *)a1->f0x3b0_64;
        if (v42 != 0) {
            VTCALL(v43, 1)(((char *)((void *)a1)) + 944, v42);
        } else {
            VTCALL(v43, 2)(((char *)((void *)a1)) + 944, v42);
        }
        v44 = a1->f0x37c_32;
        if (v44 != 0) {
            v45 = ((char *)((void *)a1)) + 896;
            v46 = (uint64_t)v44 << 4;
            v47 = 0;
            do {
                v48 = ((char *)(v45)) + v47;
                v49 = ((char *)(v45)) + (v47 << 1);
                if (*(uint64_u *)(((char *)(v48)) + 8) != *(uint64_u *)(((char *)(v49)) + 128) || *(uint64_u *)v48 != *(uint64_u *)(((char *)(v49)) + 120)) {
                    *(uint128_u *)(((char *)(v49)) + 120) = *(uint128_u *)v48;
                }
                v47 = v47 + 16;
            } while (v46 != v47);
        }
    }
    local_60 = 0;
    local_98 = 0;
    sub_1459e6620(((struct s_14034fa30_0 *)(a1)), &local_60, &local_98);
    v50 = (struct s_14120a580_1 *)local_60;
    sub_14120a580(&local_8c, v50);
    v51 = local_8c;
    if (a1->f0x4d0_32 != v51) {
        a1->f0x4d0_32 = v51;
    }
    v52 = (uint16_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_14305b7c0(((struct s_141316ce0_2 *)(v50)), local_98);
    if (a1->f0x4e8_16 != v52) {
        a1->f0x4e8_16 = v52;
    }
    return;
}
