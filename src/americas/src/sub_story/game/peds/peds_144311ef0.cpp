#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144311ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144311ec0.h"
#include "americas/src/sub_story/game/peds/peds_144312200.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465c6010::vf1(struct s_14002dec0_36 *a2)
{
    uint64_t rbp;
    struct s_144311ef0_32 *v1;
    struct s_144311ef0_33 *v2;
    uint64_t v3, v11, v15, v16, v22, v28, v30, v33, v34, v35, v36;
    struct s_144311ef0_34 *v4;
    struct s_144311ef0_37 *v5;
    struct s_144311ef0_35 *v6;
    struct s_144311ef0_38 *v7;
    struct s_144311ef0_39 *v8;
    uint32_t v9, v13, v17, v19, v20, v27, v31, v32;
    void *v10, *v14, *v21, *v26;
    struct s_144311ef0_36 *v12;
    struct s_144311ef0_40 *v18;
    uint8_t v23, v25;
    bool v24;
    struct s_144311ef0_41 *v29;
    uint8_t local_88[64];

    v1 = (struct s_144311ef0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144311ef0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (this->f0x10_8 == 1) {
        v3 = ((uint64_t)(sub_144fde3f0(((char *)((void *)v2)) + 3008)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    v4 = (struct s_144311ef0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_144311ef0_35 *)v4->f0x18_64;
        if (v6 == NULL) {
            v7 = (struct s_144311ef0_38 *)v4->f0x10_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                v8 = (struct s_144311ef0_39 *)v7->f0x20_64;
                for (;;) {
                    v9 = v8->f0xc_32;
                    if (v9 == 0) goto continue_b21;
                    v10 = (void *)v8->f0x10_64;
                    v11 = (uint64_t)v9 << 3;
                    rbp = 0;
                    do {
                        v5 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v10)) + rbp)));
                        if (v5 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x9515e90a)   != 0) goto break_b24;
                        }
                        rbp = rbp + 8;
                    } while (v11 != rbp);
                continue_b21:
                    v8 = (struct s_144311ef0_39 *)v8->f0x28_64;
                    if (v8 == NULL) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        } else {
            v12 = (struct s_144311ef0_36 *)v6->f0x20_64;
            for (;;) {
                v13 = v12->f0xc_32;
                if (v13 == 0) goto continue_b12;
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                rbp = 0;
                do {
                    v5 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v14)) + rbp)));
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x9515e90a)   != 0) goto break_b24;
                    }
                    rbp = rbp + 8;
                } while (v15 != rbp);
            continue_b12:
                v12 = (struct s_144311ef0_36 *)v12->f0x28_64;
                if (v12 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    }
break_b24:
    v16 = sub_142dae140(v2, 1);
    if ((uint8_t)v16 == 0) {
        v17 = v2->f0x3fc_32;
        if (v17 == 0x1ffff) {
            return v16;
        }
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            return v19;
        }
        if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            return v19;
        }
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) {
            return v19;
        }
        v22 = v19 * v18->f0x8_32;
        v23 = this->f0x11_8;
        v24 = v5 == NULL;
        if ((v24 | v23) != 0) {
            v25 = v23;
        } else {
            v25 = (v5->f0x20_8 & 0x40) != 0 ? (uint32_t)v23 : 1;
        }
        v26 = ((char *)(v21)) + v22;
        if (v25 == 0) {
            v22 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v26)) + 156))));
            if (v22 != 0) {
                v27 = v2->f0xc00_32;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 != 0x1ffff) {
                    v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v29 == NULL) {
                        v30 = 0;
                        v25 = v22 == v30 ? (uint32_t)v25 : 1;
                    } else {
                        v31 = v29->f0x30_32;
                        v32 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        v33 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
                        v25 = v22 == v33 ? (uint32_t)v25 : 1;
                    }
                } else {
                    v34 = 0;
                    v25 = v22 == v34 ? (uint32_t)v25 : 1;
                }
            }
        }
        if (v25 == 0) {
            v1 = (struct s_144311ef0_32 *)v22;
        } else {
            v1 = (struct s_144311ef0_32 *)sub_144312510(((struct s_1400016d0_33 *)(v26)), v1);
            if (!v24) {
                v5->f0x20_8 = v5->f0x20_8 | 0x40;
            }
        }
    } else {
        if (v5 != NULL) {
            if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) != 0) {
                v5->f0x20_8 = v5->f0x20_8 | 0x40;
            }
        }
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0) {
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[40] = 0x3f800000;
            *(uint128_t *)&local_88[48] = 0;
            v35 = (uint64_t)local_88;
            v36 = 0x3331f5d7;
        } else {
            sub_142daf0e0(v2, local_88);
            v35 = (uint64_t)local_88;
            v36 = 0;
        }
        v1 = (struct s_144311ef0_32 *)sub_144312200(v1, ((void *)(v35)), v36);
    }
    return (uint64_t)v1;
}
