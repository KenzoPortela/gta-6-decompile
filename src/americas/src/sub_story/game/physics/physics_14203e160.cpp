#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14203e160.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1464832c0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14203e160_32 *v1;
    struct s_14203e160_33 *v2;
    struct s_14203e160_34 *v3;
    uint32_t v4, v7, v10, v12, v18, v22, v25, v26, v27, v30, v31, v33, v37, v40, v41, v47, v48, v49, v53,
        v54, v57;
    void *v5, *v9, *v21, *v44;
    uint64_t v6, v15, v16, v19, v28, v29, v32, v35, v42, v43, v45, v46, v51, v56, v58;
    struct s_14203e160_44 *v8;
    struct s_14203e160_45 *v11;
    int32_t v13;
    struct s_14203e160_47 *v14;
    struct s_14203e160_35 *v17;
    struct s_140c05810_0 *v20;
    struct s_14203e160_37 *v23;
    struct s_14203e160_39 *v24;
    struct s_14203e160_40 *v34;
    bool v36, v52;
    struct s_14203e160_41 *v38;
    float v39;
    struct s_14203e160_42 *v50;
    struct s_14203e160_43 *v55;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[72];

    *(ptr_u *)&local_c0[56] = this;
    v1 = (struct s_14203e160_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14203e160_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x30141933)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   == 0) {
        return 0;
    }
    v3 = (struct s_14203e160_34 *)sub_1401bcff0(v2);
    v4 = v3->f0x1d4_32;
    if (v4 != 0) {
        v5 = (void *)(v3->f0x1d8_64 + 8);
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v5)) - 8);
            if (v7 != 0) {
                v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v9 = (void *)v8->f0x28_64;
                v10 = (uint32_t)sub_141abd610(v8->f0x20_32, v9, v7);
                if (v10 != -1) {
                    v11 = (struct s_14203e160_45 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 272 + ((v10 & 0xf) << 4) + 20)), v5);
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(*(uint64_u *)&local_c0[56] + 16);
                        *(uint64_u *)local_c0 = v11->f0x40_64;
                        *(uint64_u *)&local_c0[8] = 0xffffffff;
                        *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_c0[24] = 0;
                        *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                        *(uint32_u *)&local_c0[48] = v12;
                        sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
                        sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
                        v13 = *(uint32_u *)&local_c0[8];
                        if (v13 >= *(int32_u *)&local_c0[16]) {
                            v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                            if (v13 < (int32_t)(v14->f0x1c_32 & 0x7fffffff)) {
                                v15 = v14->f0x20_64;
                                if (((v15 != 1) & (v15 != 0xffffffffffffffe0 - (uint64_t)v14)) != 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
            v5 = ((char *)(v5)) + 16;
            v16 = v6 - 16;
            if (v6 == 16) break;
            v6 = v16;
        }
    }
    v17 = (struct s_14203e160_35 *)sub_1401bcff0(v2);
    v18 = v17->f0x224_32;
    if (v18 == 0) {
        return 0;
    }
    v19 = v17->f0x228_64;
    local_d0 = v19;
    *(uint64_u *)&local_c0[64] = ((uint64_t)v18 << 4) + v19;
    for (;;) {
        v20 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)local_d0);
        if (v20 == NULL) goto continue_b42;
        v21 = (void *)sub_140c05810(v20, *(uint32_u *)(local_d0 + 8), 1);
        if (v21 == NULL) goto continue_b42;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 36))(v21)   == 0) goto continue_b42;
        local_c8 = (uint64_t)v21;
        v22 = 0;
        for (;;) {
            v23 = (struct s_14203e160_37 *)VCALL(v21, 37)(v21, v22);
            if (v23 == NULL) goto continue_b38;
            v24 = (struct s_14203e160_39 *)v23->f0x40_64;
            v25 = *(uint32_u *)(*(uint64_u *)&local_c0[56] + 16);
            *(ptr_u *)local_c0 = v24;
            *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
            *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_c0[48] = v25;
            v26 = v24->f0x1c_32;
            *(uint64_u *)&local_c0[24] = 0;
            *(uint64_u *)&local_c0[8] = 0xffffffff;
            *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
            v27 = v26 & 0x7fffffff;
            if (v27 == 0) goto continue_b38;
            v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 6);
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
            for (;;) {
                v33 = (int32_t)(v29 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                if ((v33 & v30) == 0) {
                    v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                    v35 = v34->f0x20_64;
                    v36 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v35 != 1 ? v35 + (uint64_t)v34 + 32 : 0) + v32))) != 0;
                    if (v36) {
                        v37 = v33;
                    } else {
                        v37 = 0;
                    }
                    if (v36) break;
                    v30 = v30 | v33;
                    v31 = v31 | v37;
                } else if ((v33 & v31) != 0) break;
                v32 = v32 + 80;
                if (v28 == v32) {
                    v29 = v27;
                    break;
                }
                v29 = v29 + 1;
            }
            v38 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v39 = *(float_u *)&local_c0[32];
            v40 = v38->f0x1c_32;
            *(uint32_u *)&local_c0[16] = v29;
            v41 = v40 & 0x7fffffff;
            if (!(v39 > 0.0f)) {
                v42 = 0;
                v21 = (void *)local_c8;
            } else {
                v21 = (void *)local_c8;
                if (v41 == 0) goto continue_b38;
                v43 = v38->f0x20_64;
                v44 = (void *)((v43 == 1 ? 0 : v43 + (uint64_t)v38 + 32) + 72);
                v45 = 0;
                for (;;) {
                    if (*(float_u *)v44 >= v39) break;
                    v45 = v45 + 1;
                    if (v41 == v45) {
                        v42 = 0;
                        goto L_b29;
                    }
                    v44 = ((char *)(v44)) + 80;
                }
                v42 = (uint32_t)v45;
            }
        L_b29:
            *(uint32_u *)&local_c0[12] = v42;
            *(uint32_u *)&local_c0[8] = 0xffffffff;
            *(uint32_u *)&local_c0[28] = 0;
            *(uint64_u *)&local_c0[20] = 0xffffffff;
            if (v41 == 0) goto continue_b38;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            for (;;) {
                v49 = (int32_t)(v46 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v46 & 0x1f);
                if ((v49 & v47) == 0) {
                    v50 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                    v51 = v50->f0x20_64;
                    v52 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v42 + v46) % v41) * 80 + (v51 != 1 ? v51 + (uint64_t)v50 + 32 : 0)))) != 0;
                    v53 = v52 ? v49 : 0;
                    if (v52) break;
                    v47 = v47 | v49;
                    v48 = v48 | v53;
                } else if ((v49 & v48) != 0) break;
                v54 = (uint32_t)v46 + 1;
                if (v41 == v54) {
                    v46 = v41;
                    break;
                }
                v46 = v54;
            }
            v55 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v21 = (void *)local_c8;
            if ((uint32_t)v46 >= (v55->f0x1c_32 & 0x7fffffff)) goto continue_b38;
            v56 = v55->f0x20_64;
            if (((v56 != 1) & (v56 != 0xffffffffffffffe0 - (uint64_t)v55)) != 0) {
                return 1;
            }
        continue_b38:
            v57 = v22 + 1;
            if (v57 < ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 36))(v21)) {
                v22 = v57;
            } else {
                break;
            }
        }
    continue_b42:
        v58 = local_d0 + 16;
        local_d0 = v58;
        if (v58 == *(uint64_u *)&local_c0[64]) {
            return 0;
        }
    }
}
