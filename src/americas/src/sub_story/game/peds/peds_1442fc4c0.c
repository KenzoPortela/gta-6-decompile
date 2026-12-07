#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fc4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fc7d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_1465d4e60__vf1(uint64_t a1, struct s_1442fc4c0_1 *a2)
{
    struct s_1442fc4c0_32 *v1;
    struct s_1442fc4c0_33 *v2;
    struct s_1442fc4c0_34 *v3;
    struct s_1442fc4c0_35 *v4, *v26;
    struct s_1442fc4c0_38 *v5, *v28;
    struct s_1442fc4c0_39 *v6, *v30;
    uint32_t v7, v13, v17, v20, v21, v31, v37;
    void *v8, *v14, *v32, *v38, *v43;
    uint64_t v9, v10, v15, v16, v18, v22, v23, v24, v25, v27, v29, v33, v34, v39, v40;
    struct s_1442fc4c0_37 *v11;
    struct s_1442fc4c0_36 *v12, *v36;
    struct s_1442fc4c0_40 *v19;
    struct s_1442fc4c0_41 *v35, *v41;
    struct s_1442fc4c0_42 *v42;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1442fc4c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fc4c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442fc4c0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442fc4c0_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_1442fc4c0_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1442fc4c0_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v8 + v10);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1442fc4c0_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_1442fc4c0_36 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = *(ptr_u *)(v14 + v16);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_1442fc4c0_36 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b21:
    v17 = v11->f0x48_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (((v20 >> 17) & 0x3ff) != v17 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21)) {
        return;
    }
    v22 = v19->f0x0_64;
    if (v22 == 0) {
        return;
    }
    local_80 = v22;
    v23 = (uint32_t)((v2->f0x568_8 & 8) >> 3) << 22;
    v24 = v23 | 0x300;
    if ((int8_t)v2->f0x55c_8 < 0 || (v2->f0x561_8 & 0x20) != 0) {
        v24 = v23 | 0x200010b80;
    }
    v25 = (uint32_t)v18 * v19->f0x8_32;
    v26 = (struct s_1442fc4c0_35 *)v3->f0x18_64;
    v27 = ((v2->f0x564_32 & 8) << 13) | v24;
    if (v26 == NULL) {
        v28 = (struct s_1442fc4c0_38 *)v3->f0x10_64;
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v30 = (struct s_1442fc4c0_39 *)v28->f0x20_64;
            for (;;) {
                v31 = v30->f0xc_32;
                if (v31 != 0) {
                    v32 = (void *)v30->f0x10_64;
                    v33 = (uint64_t)v31 << 3;
                    v34 = 0;
                    do {
                        v35 = *(ptr_u *)(v32 + v34);
                        if (v35 == NULL) goto continue_b44;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0x5c496c1e)   != 0) {
                            v29 = v35->f0x28_64;
                            goto L_b48;
                        }
                    continue_b44:
                        v34 = v34 + 8;
                    } while (v33 != v34);
                }
                v30 = (struct s_1442fc4c0_39 *)v30->f0x28_64;
                if (v30 == NULL) {
                    v29 = 0;
                    break;
                }
            }
        }
    } else {
        v36 = (struct s_1442fc4c0_36 *)v26->f0x20_64;
        do {
            v37 = v36->f0xc_32;
            if (v37 == 0) goto continue_b36;
            v38 = (void *)v36->f0x10_64;
            v39 = (uint64_t)v37 << 3;
            v40 = 0;
            do {
                v41 = *(ptr_u *)(v38 + v40);
                if (v41 == NULL) goto continue_b35;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 0))(v41, 0x5c496c1e)   != 0) {
                    v29 = v41->f0x28_64;
                    goto L_b48;
                }
            continue_b35:
                v40 = v40 + 8;
            } while (v39 != v40);
        continue_b36:
            v36 = (struct s_1442fc4c0_36 *)v36->f0x28_64;
        } while (v36 != NULL);
        v29 = 0;
    }
L_b48:
    *(ptr_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v27;
    *(uint64_u *)&local_78[16] = v29;
    *(ptr_u *)local_60 = local_78;
    *(ptr_u *)&local_60[8] = (void *)sub_1442fc7d0;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_60);
    v42 = (struct s_1442fc4c0_42 *)sub_1450f21c0(v1->f0x9c_32);
    v43 = (void *)local_80;
    if (v42 != NULL) {
        if ((v42->f0x4ac_32 & 0xf) == 6) {
            return;
        }
    }
    sub_143852b40(v1, v43 + v25);
    return;
}
