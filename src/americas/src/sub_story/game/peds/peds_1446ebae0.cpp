#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/peds/peds_142c83a60.h"
#include "americas/src/sub_story/game/peds/peds_142d34b00.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446ec5b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_145bde920.h"
#include "americas/src/sub_story/game/animation/animation_145bdea60.h"

int32_t class_146665bd0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    this->f0xca_8 = this->f0xca_8 | 2;
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_142c83a60(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_1446ebea0(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_146665bd0::vf94()
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16;
    uint64_t v2, v8, v10;
    struct s_1446ebb50_33 *v3;
    struct s_1446ebb50_32 *v4;
    struct s_1446ebb50_35 *v9;
    uint8_t v14;
    struct s_1446ebb50_34 *v15;

    v1 = this->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446ebb50_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x420_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 == (uint64_t)v3) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v13 = 0x1ffff;
    } else {
        v14 = v3->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        v3 = (struct s_1446ebb50_33 *)(uint64_t)v16;
    }
    this->f0x420_32 = v13;
    return (uint64_t)v3;
}

uint64_t class_146665bd0::vf95()
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16;
    uint64_t v2, v8, v10;
    struct s_1446ebca0_33 *v3;
    struct s_1446ebca0_32 *v4;
    struct s_1446ebca0_35 *v9;
    int8_t v14;
    struct s_1446ebca0_34 *v15;

    sub_145bdea60(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    v1 = this->f0x420_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446ebca0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x160_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 == (uint64_t)v3), 1)) {
        return (uint64_t)v3;
    }
    if (v3 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = v3->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        v3 = (struct s_1446ebca0_33 *)(uint64_t)v16;
    }
    this->f0x160_32 = v13;
    return (uint64_t)v3;
}

int32_t class_146665bd0::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if (!v1) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_1407f5c70(a2) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        }
    }
    if ((int32_t)a2 >= 0) {
        if (!(a2 == 2)) {
            if (a3 == 1) {
                if (a3 == 0) {
                    return 0;
                }
                if (!v1) {
                    sub_1446ebe80(this);
                    return 0;
                }
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
        } else {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_1446ebe80(struct class_146665bd0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_1446ebea0(struct class_146665bd0 *a1)
{
    struct s_1446ebea0_32 *v1;
    struct s_144e589b0_0 *v2;
    struct s_1446ebea0_33 *v3;
    uint32_t v4, v8, v9, v10, v13, v14, v18, v19, v22, v23, v26, v27, v31, v35, v36, v37, v40, v41, v51;
    uint64_t v5, v7, v15, v17, v24, v32, v34, v46, v47, v48, v49, v52;
    struct s_1446ebea0_42 *v6;
    uint8_t v11, v20, v38;
    struct s_1446ebea0_39 *v12;
    struct s_1446ebea0_41 *v16;
    struct s_1446ebea0_38 *v21;
    struct s_1446ebea0_34 *v25;
    void *v28, *v29, *v43, *v45, *v53, *v54;
    struct s_1446ebea0_35 *v30;
    struct s_1446ebea0_43 *v33;
    struct s_1446ebea0_40 *v39;
    struct s_1446ebea0_36 *v42;
    struct s_1446ebea0_37 *v44;
    bool v50;

    v1 = (struct s_1446ebea0_32 *)a1->f0x10_64;
    v2 = (struct s_144e589b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1446ebea0_33 *)sub_144e589b0(v2);
    }
    v4 = a1->f0x1a8_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 != (uint64_t)v3), 0)) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v10 = 0x1ffff;
        } else {
            v11 = v3->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x1a8_32 = v10;
    }
    v14 = a1->f0x178_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (__builtin_expect(!!(v17 != (uint64_t)v1), 0)) {
        v20 = v1->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        a1->f0x178_32 = (((uint32_t)v20 & 0x1f) << 17) | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000) | v22;
    }
    if (a1->f0x400_8 == 1) {
        v23 = a1->f0x160_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 != 0x1ffff) {
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v25 != NULL) {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) == v27) {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 != NULL) {
                            v29 = ((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32;
                            if (*(uint8_t *)(((char *)(v29)) + 48) == 2) {
                                if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(((char *)(v29)) + 250) - 12) <= 2), 0)) {
                                    v30 = (struct s_1446ebea0_35 *)sub_1446ec2c0(v1, ((struct s_140051d40_34 *)(v29)), a1->f0x404_32, a1->f0x408_32);
                                    v31 = a1->f0x160_32;
                                    v32 = (uint64_t)v31 & 0x1ffff;
                                    if (__builtin_expect(!!(v32 != 0x1ffff), 0)) {
                                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                        if (v33 == NULL) {
                                            v34 = 0;
                                        } else {
                                            v35 = v33->f0x30_32;
                                            v36 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                            v34 = (((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0;
                                        }
                                    } else {
                                        v34 = 0;
                                    }
                                    if (v34 != (uint64_t)v30) {
                                        if (v30 == NULL) {
                                            v37 = 0x1ffff;
                                        } else {
                                            v38 = v30->f0x30_8;
                                            v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
                                            v40 = (uint32_t)(((uint64_t)v30 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                                            v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                                        }
                                        a1->f0x160_32 = v37;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v41 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v41) != 0) {
        v42 = (struct s_1446ebea0_36 *)sub_144da6540(v41);
        if (v42 != NULL) {
            v43 = (void *)v42->f0x1098_64;
            if (v43 != NULL) {
                *(uint8_t *)(((char *)(v43)) + 1062) = 0;
                *(uint8_t *)(((char *)(v43)) + 1060) = 1;
            }
        }
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v45 = ((char *)((void *)a1)) + 288;
    v46 = v44->f0x20_64;
    for (;;) {
        if ((uint32_t)v46 == 0x1fffe) break;
        v47 = (uint64_t)(uint32_t)v46 << 2;
        v48 = (*(uint32_u *)(v44->f0x28_64 + v47) & 0x1ffff) | (v46 & 0xffffffff00000000);
        v49 = atomic_cas64((uint64_t)&v44->f0x20_64, v46, v48);
        v50 = v46 == v49;
        if (v46 == v49) {
            v51 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
            v52 = v44->f0x28_64 + v47;
            *(uint32_u *)v52 = *(uint32_u *)v52 | v44->f0x30_32;
            v53 = (void *)v44->f0x0_64;
            if (v53 == NULL) break;
            v54 = ((char *)(v53)) + v44->f0x8_32 * (uint32_t)v46;
            if (v44->f0x18_64 != 0) {
                sub_14004c030(v44, v54);
            }
            ((struct class_1466699e0 *)((struct class_1466699e0 *)v54))->ctor(((struct s_140003c80_0 *)(v45)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v54)), 0); return;
        }
        v46 = v50 ? v46 : v49;
    }
    __trap("bp");
}

void *sub_1446ec2c0(struct s_1446ec2c0_0 *a1, struct s_1446ec2c0_1 *a2, int32_t a3, int32_t a4)
{
    uint128_t v1, v4, v23, v24, v25, v26;
    uint8_t v2, v12, v20;
    int32_t v3;
    uint64_t v5, v8, v16;
    uint32_t v6, v7, v10, v11, v14, v15, v18, v19, v22;
    struct s_1446ec2c0_36 *v9;
    struct s_1446ec2c0_34 *v13;
    struct s_1446ec2c0_37 *v17;
    struct s_1446ec2c0_35 *v21;
    bool v27;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[92];

    local_378 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_378, &local_368);
    v1 = local_368;
    v2 = (a4 != -1) & (a3 != -1);
    v3 = 0;
    v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v5 = 0;
    do {
        if (v2 != 0 && ((v3 > a4) | (v3 < a3)) != 0) goto continue_b5;
        v6 = a2->f0x9c_32;
        if ((uint8_t)sub_14525ef70(v6) == 0) goto continue_b5;
        if (*(int8_t *)(sub_144eb3780(v6) + 18) >= 0) goto continue_b5;
        ((struct class_14666d538 *)((struct class_14666d538 *)local_358))->ctor_2();
        v7 = *(uint32_u *)&local_358[64];
        v8 = (uint64_t)v7 & 0x1ffff;
        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2) goto L_1446ec3f7;
            }
        }
        v12 = a2->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_358[64] = (((uint32_t)v12 & 0x1f) << 17) | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000) | v14;
    L_1446ec3f7:
        v15 = *(uint32_u *)&local_358[88];
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19 && (uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64 == (uint64_t)a1) goto L_b11;
                }
            }
        }
        v20 = a1->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_358[88] = (((uint32_t)v20 & 0x1f) << 17) | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000) | v22;
    L_b11:
        sub_143864e40(a1, ((struct s_140003c80_0 *)(local_358)));
        if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(local_358))) == 0) goto continue_b5;
        local_398 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_398, &local_388);
        v23 = v_fsub32x4(v1, local_388);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = (v_fcmp_uge32x4(v26, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v27) {
            v26 = v4;
        }
        v4 = v26;
        v5 = v27 ? (uint64_t)a2 : v5;
    continue_b5:
        a2 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(sub_144e2a320(a2->f0x9c_32))) + 40)));
        v3 = v3 + 1;
    } while (a2 != NULL);
    return (void *)v5;
}
