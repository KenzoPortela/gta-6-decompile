#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fcc80.h"
#include "americas/src/sub_story/game/peds/peds_1442fd0f0.h"
#include "americas/src/sub_story/game/peds/peds_1442fd130.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

uint64_t class_1465c9ce0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442fccb0_32 *v1;
    struct s_1442fccb0_33 *v2;
    uint64_t v3, v9, v10, v15, v16, v19, v31, v32, v36, v37, v40, v41, v43, v45, v47, v48, v50, v53, v54,
        v55;
    struct s_1442fccb0_34 *v4, *v25;
    struct s_1442fccb0_37 *v5, *v26;
    struct s_1442fccb0_38 *v6, *v28;
    uint32_t v7, v13, v17, v21, v22, v29, v34, v38, v39, v44, v46, v49, v52, v56;
    void *v8, *v14, *v23, *v24, *v27, *v30, *v35, *v42;
    struct s_1442fccb0_36 *v11;
    struct s_1442fccb0_35 *v12, *v33;
    struct s_1442fccb0_39 *v18;
    struct s_1442fccb0_40 *v20;
    uint8_t v51;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[34];

    v1 = (struct s_1442fccb0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442fccb0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144dd7540(v1->f0x9c_32);
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_1442fccb0_34 *)v2->f0x18_64;
    local_90 = v3;
    if (v4 == NULL) {
        v5 = (struct s_1442fccb0_37 *)v2->f0x10_64;
        if (v5 == NULL) {
            return v3;
        }
        v6 = (struct s_1442fccb0_38 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v11 != NULL) {
                        v3 = VCALL(v11, 0)(v11, 0x1da56761);
                        if ((uint8_t)v3 != 0) goto break_b21;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1442fccb0_38 *)v6->f0x28_64;
            if (v6 == NULL) {
                return v3;
            }
        }
    } else {
        v12 = (struct s_1442fccb0_35 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v11 != NULL) {
                        v3 = VCALL(v11, 0)(v11, 0x1da56761);
                        if ((uint8_t)v3 != 0) goto break_b21;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_1442fccb0_35 *)v12->f0x28_64;
            if (v12 == NULL) {
                return v3;
            }
        }
    }
break_b21:
    v17 = v11->f0x48_32;
    v18 = (struct s_1442fccb0_39 *)local_90;
    v19 = (uint64_t)v17 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return v19;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return v19;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v17 >> 22) {
        return v19;
    }
    v22 = v20->f0x30_32;
    if ((v21 & v22) != v22) {
        return v19;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return v19;
    }
    if ((v18->f0x3b_8 & 0x40) != 0) {
        return v19;
    }
    v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
    if (this->f0x10_8 != 1) {
        v25 = (struct s_1442fccb0_34 *)v2->f0x18_64;
        if (v25 == NULL) {
            v26 = (struct s_1442fccb0_37 *)v2->f0x10_64;
            if (v26 == NULL) {
                v18 = (struct s_1442fccb0_39 *)local_90;
                v27 = NULL;
            } else {
                v28 = (struct s_1442fccb0_38 *)v26->f0x20_64;
                for (;;) {
                    v29 = v28->f0xc_32;
                    if (v29 != 0) {
                        v30 = (void *)v28->f0x10_64;
                        v31 = (uint64_t)v29 << 3;
                        v32 = 0;
                        do {
                            v27 = *(ptr_u *)(((char *)(v30)) + v32);
                            v18 = (struct s_1442fccb0_39 *)local_90;
                            if (v27 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x5c496c1e)   != 0) goto break_b39;
                            }
                            v32 = v32 + 8;
                        } while (v31 != v32);
                    }
                    v28 = (struct s_1442fccb0_38 *)v28->f0x28_64;
                    if (v28 == NULL) {
                        v18 = (struct s_1442fccb0_39 *)local_90;
                        v27 = NULL;
                        break;
                    }
                }
            }
        } else {
            v33 = (struct s_1442fccb0_35 *)v25->f0x20_64;
            for (;;) {
                v34 = v33->f0xc_32;
                if (v34 == 0) goto continue_b37;
                v35 = (void *)v33->f0x10_64;
                v36 = (uint64_t)v34 << 3;
                v37 = 0;
                do {
                    v27 = *(ptr_u *)(((char *)(v35)) + v37);
                    if (v27 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x5c496c1e)   != 0) goto break_b39;
                    }
                    v37 = v37 + 8;
                } while (v36 != v37);
            continue_b37:
                v33 = (struct s_1442fccb0_35 *)v33->f0x28_64;
                if (v33 == NULL) {
                    v27 = NULL;
                    break;
                }
            }
        }
    break_b39:
        v38 = v18->f0x55c_32;
        v39 = v18->f0x564_32;
        v40 = (v38 >> 16) & 1 ? (uint64_t)0x3200108 : 264;
        if (((uint8_t)v39 & 0x20) != 0 || (v18->f0x3d_8 & 4) != 0) {
            v40 = v40 | 0x800;
        }
        v41 = ((v39 & 8) | (v38 & 0x80)) == 0 ? v40 : v40 | 0x10000;
        v42 = (void *)((void * (*)(FD_ANYARGS))sub_141223540)(v1->f0x9c_32, 1, 8);
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v43 = sub_140a38440(v42);
        }
        v44 = v18->f0x568_32;
        v45 = v41 | 0x200;
        v46 = v18->f0x56c_32 & 0x400;
        v47 = ((v44 & 8) << 19) | ((uint8_t)v43 != 0 ? v45 : (((v44 & 0x20000000) | (v18->f0x560_32 & 0x6000000)) != 0 ? v45 : v41));
        v48 = v46 == 0 ? v47 : v47 | 0xa0;
        v49 = (v44 >> 21) & 1 ? 1 : v46 >> 10;
        v50 = (v18->f0x570_8 & 1) == 0 ? v48 : v48 | 0x10920;
        if (*(uint8_t *)(((char *)(v24)) + 48) != 2) {
            v51 = v49;
        } else {
            v51 = (uint8_t)(*(uint8_t *)(((char *)(v24)) + 250) - 12) < 3 ? 1 : v49;
        }
        v18->f0x3a_8 = v18->f0x3a_8 | 0x20;
        v52 = v18->f0x55c_32;
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_68[8] = v24;
        *(uint64_u *)&local_68[16] = v50;
        *(ptr_u *)&local_68[24] = v27;
        *(uint8_t *)&local_68[32] = v51;
        *(uint8_t *)&local_68[33] = (uint8_t)(v52 >> 17) & 1;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_1442fd130;
        v53 = (uint64_t)sub_1422e66b0;
        v54 = (uint64_t)local_88;
        v55 = (uint64_t)sub_140004380;
    } else {
        v56 = *(uint32_u *)(((char *)((void *)v18)) + ((uint64_t)((uint8_t)sub_145430e70(v1->f0x9c_32, 132) ^ 1) << 2) + 1528);
        if (v56 == -1) {
            return v56;
        }
        *(ptr_u *)local_88 = v1;
        *(ptr_u *)&local_88[8] = v24;
        *(uint32_u *)&local_88[16] = v56;
        *(ptr_u *)local_68 = local_88;
        *(uint64_u *)&local_88[24] = 4106;
        *(ptr_u *)&local_68[8] = (void *)sub_1442fd0f0;
        v53 = (uint64_t)sub_1403a85f0;
        v54 = (uint64_t)local_68;
        v55 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v54 + 16) = v53;
    *(uint64_u *)(v54 + 24) = v55;
    v1 = (struct s_1442fccb0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(v54)));
    return (uint64_t)v1;
}
