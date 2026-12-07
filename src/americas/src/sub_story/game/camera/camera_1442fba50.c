#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/audio/audio_141197360.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dda0.h"
#include "americas/src/sub_story/game/camera/camera_1442fbe00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d4ee0__vf1(uint64_t a1, struct s_1442fba50_1 *a2)
{
    struct s_1442fba50_32 *v1;
    struct s_1442fba50_33 *v2;
    struct s_1442fba50_34 *v3, *v17;
    struct s_1442fba50_37 *v4, *v18;
    struct s_1442fba50_38 *v5, *v20;
    uint32_t v6, v12, v21, v27, v31, v34, v35, v36, v38, v41;
    void *v7, *v13, *v22, *v28, *v40;
    uint64_t v8, v9, v14, v15, v19, v23, v24, v29, v30, v32;
    struct s_1442fba50_36 *v10;
    struct s_1442fba50_35 *v11, *v26;
    struct s_1442fba50_39 *v16;
    struct s_1442fba50_40 *v25;
    struct s_1442fba50_41 *v33;
    struct s_1442fba50_42 *v37;
    uint16_t v39;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_1442fba50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442fba50_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442fba50_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442fba50_37 *)v2->f0x10_64;
        if (v4 == NULL) goto L_b24;
        v5 = (struct s_1442fba50_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442fba50_38 *)v5->f0x28_64;
            if (v5 == NULL) goto L_b24;
        }
    } else {
        v11 = (struct s_1442fba50_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442fba50_35 *)v11->f0x28_64;
            if (v11 == NULL) goto L_b24;
        }
    }
break_b20:
    v16 = (struct s_1442fba50_39 *)v10->f0x28_64;
    if (v16 != NULL) {
        if (v16->f0x137_8 == 1) {
            if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
                sub_140f7b380(v16, 1);
            }
        }
    }
L_b24:
    v17 = (struct s_1442fba50_34 *)v2->f0x18_64;
    if (v17 == NULL) {
        v18 = (struct s_1442fba50_37 *)v2->f0x10_64;
        if (v18 == NULL) {
            v19 = 0;
            goto L_b46;
        }
        v20 = (struct s_1442fba50_38 *)v18->f0x20_64;
        for (;;) {
            v21 = v20->f0xc_32;
            if (v21 != 0) {
                v22 = (void *)v20->f0x10_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v22 + v24);
                    if (v25 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 0))(v25, 0x1da56761)   != 0) goto break_b43;
                    }
                    v24 = v24 + 8;
                } while (v23 != v24);
            }
            v20 = (struct s_1442fba50_38 *)v20->f0x28_64;
            if (v20 == NULL) {
                v19 = 0;
                goto L_b46;
            }
        }
    } else {
        v26 = (struct s_1442fba50_35 *)v17->f0x20_64;
        for (;;) {
            v27 = v26->f0xc_32;
            if (v27 != 0) {
                v28 = (void *)v26->f0x10_64;
                v29 = (uint64_t)v27 << 3;
                v30 = 0;
                do {
                    v25 = *(ptr_u *)(v28 + v30);
                    if (v25 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 0))(v25, 0x1da56761)   != 0) goto break_b43;
                    }
                    v30 = v30 + 8;
                } while (v29 != v30);
            }
            v26 = (struct s_1442fba50_35 *)v26->f0x28_64;
            if (v26 == NULL) {
                v19 = 0;
                goto L_b46;
            }
        }
    }
break_b43:
    v31 = v25->f0x48_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        v19 = 0;
    } else {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
        if (v33 == NULL) {
            v19 = 0;
        } else {
            v34 = v33->f0x30_32;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            v19 = (((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0;
        }
    }
L_b46:
    v36 = v1->f0x9c_32;
    v37 = (struct s_1442fba50_42 *)sub_144dd7540(v36);
    if (v37 == NULL) {
        v1 = (struct s_1442fba50_32 *)sub_14205dda0(v1);
        return (uint64_t)v1;
    }
    if (v19 == 0) {
        v38 = v36;
    } else {
        v39 = v37->f0x10_32;
        if ((((uint8_t)v39 & 0x20) == 0 || v37->f0x898_64 == 0) && (!((v39 >> 11) & 1) || v37->f0x8e8_64 == 0)) {
            if ((uint8_t)sub_144dd11b0(v36) == 0 || v37->f0xb0c_32 != 3) {
                v38 = v36;
            } else if (sub_144de6230(v36) != v19) {
                v38 = v36;
            } else {
                *(ptr_u *)local_58 = &local_60;
                *(ptr_u *)&local_58[8] = (void *)sub_1442fbe00;
                *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                local_60 = (uint64_t)v1;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_58);
                v38 = v1->f0x9c_32;
            }
        } else {
            v38 = v36;
        }
    }
    if ((uint8_t)sub_144da28f0(v38) != 0 && (int8_t)v37->f0x552_8 <= -1) {
        sub_140dd3320(v38, 70, *(uint32_u *)&g_14abbef40);
    }
    v40 = (void *)v37 + 1232;
    if (v37->f0x544_32 == 3) {
        sub_141197360(v40, v1, 0);
    }
    v41 = v37->f0x10_32;
    if ((((uint8_t)v41 & 0x20) == 0 || v37->f0x898_64 == 0) && (!((v41 >> 11) & 1) || v37->f0x8e8_64 == 0)) {
        v37->f0x548_32 = 0;
        v37->f0x540_64 = 0;
    }
    if (v37->f0x7b0_64 != 0) {
        return v41;
    }
    if (((v37->f0x38_32 & 0x200) | (v41 & 0x200000)) == 0 || (v37->f0x3c_32 & 0x80) == 0) {
        sub_14167c420(v40);
    } else {
        sub_1403c4850(v40, v37->f0x4e4_32);
    }
    v1 = (struct s_1442fba50_32 *)sub_14205dda0(v1);
    return (uint64_t)v1;
}
