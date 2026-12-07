#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fbe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/audio/audio_141197360.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dda0.h"
#include "americas/src/sub_story/game/camera/camera_14383b930.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed30.h"
#include "americas/src/sub_story/game/peds/peds_1442fc3e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void class_1465d4ea0__vf1(uint64_t a1, struct s_1442fbe40_1 *a2)
{
    uint64_t r13;
    struct s_1442fbe40_32 *v1;
    struct s_1442fbe40_33 *v2, *v15;
    struct s_1442fbe40_36 *v3, *v16;
    struct s_1442fbe40_37 *v4, *v18;
    uint32_t v5, v10, v19, v25, v28, v31, v32, v35, v41, v42, v46;
    void *v6, *v11, *v20, *v26, *v33, *v48;
    uint64_t v7, v12, v21, v22, v27, v29, v34, v38, v44, v51;
    struct s_1442fbe40_35 *v8;
    struct s_1442fbe40_34 *v9, *v24;
    struct s_1442fbe40_38 *v13;
    struct s_1442fbe40_39 *v14;
    struct s_1442fbe40_42 *v17;
    struct s_1442fbe40_40 *v23;
    struct s_1442fbe40_41 *v30;
    struct s_1442fbe40_43 *v36;
    struct s_1442fbe40_44 *v37;
    uint8_t v39, v53;
    uint16_t v40, v49, v52;
    int32_t v43;
    struct s_140264ac0_0 *v45;
    struct s_140998750_0 *v47;
    struct s_143d3ed30_0 *v50;
    uint8_t local_78[32];
    uint8_t local_58[17];

    v1 = (struct s_1442fbe40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fbe40_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442fbe40_36 *)v1->f0x10_64;
        if (v3 == NULL) goto L_b22;
        v4 = (struct s_1442fbe40_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                r13 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + r13);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    r13 = r13 + 8;
                } while (v7 != r13);
            }
            v4 = (struct s_1442fbe40_37 *)v4->f0x28_64;
            if (v4 == NULL) goto L_b22;
        }
    } else {
        v9 = (struct s_1442fbe40_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                r13 = 0;
                do {
                    v8 = *(ptr_u *)(v11 + r13);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    r13 = r13 + 8;
                } while (v12 != r13);
            }
            v9 = (struct s_1442fbe40_34 *)v9->f0x28_64;
            if (v9 == NULL) goto L_b22;
        }
    }
break_b19:
    v13 = (struct s_1442fbe40_38 *)v8->f0x28_64;
    if (v13 != NULL) {
        if (v13->f0x137_8 == 1) {
            sub_140f7b380(v13, 1);
        }
    }
L_b22:
    v14 = (struct s_1442fbe40_39 *)sub_144e6ea00(a2, 0);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_1442fbe40_33 *)v1->f0x18_64;
    if (v15 == NULL) {
        v16 = (struct s_1442fbe40_36 *)v1->f0x10_64;
        r13 = (r13 & 0xffffffffffffff00) | 1;
        if (v16 == NULL) {
            v17 = NULL;
            goto L_b50;
        }
        v18 = (struct s_1442fbe40_37 *)v16->f0x20_64;
        for (;;) {
            v19 = v18->f0xc_32;
            if (v19 != 0) {
                v20 = (void *)v18->f0x10_64;
                v21 = (uint64_t)v19 << 3;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v20 + v22);
                    if (v23 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x1da56761)   != 0) goto break_b42;
                    }
                    v22 = v22 + 8;
                } while (v21 != v22);
            }
            v18 = (struct s_1442fbe40_37 *)v18->f0x28_64;
            if (v18 == NULL) {
                v17 = NULL;
                goto L_b50;
            }
        }
    } else {
        v24 = (struct s_1442fbe40_34 *)v15->f0x20_64;
        for (;;) {
            v25 = v24->f0xc_32;
            if (v25 != 0) {
                v26 = (void *)v24->f0x10_64;
                v27 = (uint64_t)v25 << 3;
                r13 = 0;
                do {
                    v23 = *(ptr_u *)(v26 + r13);
                    if (v23 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x1da56761)   != 0) goto break_b42;
                    }
                    r13 = r13 + 8;
                } while (v27 != r13);
            }
            v24 = (struct s_1442fbe40_34 *)v24->f0x28_64;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if (v24 == NULL) {
                v17 = NULL;
                goto L_b50;
            }
        }
    }
break_b42:
    v28 = v23->f0x48_32;
    r13 = (r13 & 0xffffffffffffff00) | 1;
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 == 0x1ffff) {
        v17 = NULL;
    } else {
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
        if (v30 == NULL) {
            v17 = NULL;
        } else {
            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
            if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
                v17 = NULL;
            } else {
                v32 = v30->f0x30_32;
                if ((v31 & v32) != v32) {
                    v17 = NULL;
                } else {
                    v33 = (void *)v30->f0x0_64;
                    if (v33 == NULL) {
                        v17 = NULL;
                    } else {
                        v17 = v33 + (uint32_t)v29 * v30->f0x8_32;
                        v34 = sub_1400f7490(v17->f0x9c_32);
                        if (v34 != 0) {
                            sub_1414955a0(v34 + 64, v14);
                        }
                        r13 = 0;
                    }
                }
            }
        }
    }
L_b50:
    v35 = v14->f0x9c_32;
    v36 = (struct s_1442fbe40_43 *)sub_144d9f7c0(v35);
    v37 = (struct s_1442fbe40_44 *)sub_144dd7540(v35);
    if (v37 == NULL) {
        return;
    }
    v38 = sub_144e6ea40(v35);
    if (v38 == 0) {
        v39 = 0;
    } else {
        v39 = (uint8_t)sub_140066b50(sub_144e6e9f0(v38), 0x7ee525df);
    }
    v40 = v37->f0x10_32;
    if ((((uint8_t)v40 & 0x20) == 0 || v37->f0x898_64 == 0) && (!((v40 >> 11) & 1) || v37->f0x8e8_64 == 0)) {
        if (v39 == 0) {
            v41 = v37->f0x4e4_32;
            if ((~(uint8_t)sub_141557410(v41) & (v41 != 0xa63bdc1)) != 0) {
                sub_141b7a0e0(v14, 0);
                if (v36 == NULL) goto L_b72;
            } else {
                v42 = (uint32_t)sub_1412549e0(v14->f0x9c_32);
                sub_141b7a0e0(v14, ((v42 ^ 2) | (v37->f0x4e4_32 ^ 0xa63bdc1)) != 0 ? v42 : 1);
                v43 = v36->f0x16f0_32;
                if (v43 > -668482598) {
                    if (v43 != -530524 && v43 != -668482597) goto L_b71;
                } else if (v43 != -1415276238 && v43 != -1115154469) goto L_b71;
                v44 = sub_144e6ea40(v14->f0x9c_32);
                if (v44 != 0) {
                    v45 = (struct s_140264ac0_0 *)sub_144e6e9f0(v44);
                    *(uint8_t *)local_78 = 1;
                    sub_140264ac0(v45, 0x19725241, local_78, 2);
                    *(uint8_t *)local_78 = 1;
                    sub_140264ac0(v45, 0x60ef489f, local_78, 2);
                }
            }
        L_b71:
            v36->f0x172_8 = v36->f0x172_8 | 0x80;
            v36->f0x166c_32 = 0x3f000000;
            sub_141b7a040(v36, -1.0f);
        } else {
            sub_141b7a0e0(v14, 0);
        }
    L_b72:
        v46 = v14->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v46) != 0 && (int8_t)v37->f0x552_8 <= -1) {
            sub_140dd3320(v46, 70, *(uint32_u *)&g_14abbef40);
        }
        if ((int8_t)v37->f0x56a_8 <= -1) {
            sub_14383b930(v14);
        }
        sub_14205dda0(v14);
        *(ptr_u *)local_78 = local_58;
        *(ptr_u *)&local_78[8] = (void *)sub_1442fc3e0;
        *(ptr_u *)local_58 = v14;
        *(ptr_u *)&local_58[8] = v17;
        *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_58[16] = v39;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_78);
    }
    sub_141b7a050(v14->f0x9c_32);
    if (v36 != NULL) {
        v47 = (struct s_140998750_0 *)v36->f0x63c0_64;
        if (v47 != NULL) {
            sub_140998750(v47, 0.0);
        }
    }
    v48 = (void *)v37 + 1232;
    if (v37->f0x544_32 == 2) {
        sub_141197360(v48, v14, 0);
    }
    v49 = v37->f0x10_32;
    if ((((uint8_t)v49 & 0x20) == 0 || v37->f0x898_64 == 0) && (!((v49 >> 11) & 1) || v37->f0x8e8_64 == 0)) {
        v37->f0x548_32 = 0;
        v37->f0x540_64 = 0;
    }
    if ((uint8_t)r13 == 0 && v17->f0x30_8 == 2) {
        sub_141ac8320(v14, v17, 0xffffffff, 0xffffffff, 0);
        v50 = (struct s_143d3ed30_0 *)sub_145504340(v17->f0x9c_32);
        if (v50 != NULL) {
            sub_143d3ed30(v50, 0);
        }
    }
    if (v37->f0x7b0_64 != 0) {
        return;
    }
    v51 = sub_145234ca0(v37, 1);
    v52 = v37->f0x10_32;
    if (((uint8_t)v52 & 0x20) == 0 || v37->f0x898_64 == 0) {
        if ((v52 >> 11) & 1 && v37->f0x8e8_64 != 0) {
            v53 = v37->f0x5f8_32 != -1;
        } else {
            v53 = 0;
        }
    } else {
        v53 = v37->f0x5f8_32 != -1;
    }
    if (((uint8_t)v51 & ((v37->f0x3c_8 >> 7) | v53)) != 1) {
        sub_14167c420(v48);
    } else {
        sub_1403c4850(v48, v37->f0x4e4_32);
    }
    return;
}
