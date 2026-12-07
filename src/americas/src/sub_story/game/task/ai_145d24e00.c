#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d24e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412ea5a0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/audio/audio_141fefe70.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/physics/physics_14300d930.h"
#include "americas/src/sub_story/game/peds/peds_14302f4e0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_143048330.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int32_t sub_145d24e00(struct class_1463b57f0 *a1, struct s_145d24e00_1 *a2, uint64_t a3, struct s_145d24e00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145d24e00_32 *v1;
    uint64_t v2, v10, v12, v13, v26, v27, v28, v37, v38, v39, v49, v53, v54, v55;
    uint32_t v3, v11, v16, v17, v20, v22, v25, v32, v33, v36, v43, v44, v45, v56;
    struct s_1440b7020_0 *v4;
    struct s_141314580_1 *v5;
    struct s_14132ff90_0 *v6;
    uint8_t v7, v8, v50, v51, v52;
    struct s_145d24e00_34 *v9;
    uint128_t v14, v23, v34, v46;
    void *v15, *v24, *v29, *v30, *v31, *v35, *v40, *v41, *v42, *v47, *v57;
    struct s_145d24e00_35 *v18;
    struct s_145d24e00_36 *v19;
    struct s_145d24e00_37 *v21;
    struct s_145d24e00_33 *v48;
    uint8_t local_108[68];
    uint8_t local_c4[8];
    uint8_t local_bc[20];
    uint8_t local_a4[12];
    uint32_t local_94;
    uint8_t local_90[8];

    a2->f0x4_32 = 0;
    v1 = (struct s_145d24e00_32 *)a5;
    *(uint64_u *)&local_bc[12] = a3;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1440b7020_0 *)a7;
        v5 = (struct s_141314580_1 *)a6;
        v6 = (struct s_14132ff90_0 *)sub_1450da490(v1->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else if (((v4 == NULL) | ((uint8_t)sub_14132ff90(v6) ^ 1)) == 0) {
            sub_1440b7020(v4, local_90, a4, v1);
            v9 = *(ptr_u *)&g_14ab7f650;
            v8 = (uint8_t)sub_141fefe70(v5, sub_1400ff550(v9->f0x370_64, v9->f0x378_16, *(uint64_u *)local_90, 0));
            v7 = 1;
        } else {
            v7 = 0;
            v8 = 0;
        }
        v10 = sub_1413144c0(*(uint64_u *)&g_14ab7f988, v1, v5, a4);
        if (v10 != 0) {
            *(uint64_u *)local_90 = 6;
            sub_14302f4e0(local_90, a4, v7 == 0 ? (uint64_t)v1 : 0, v5, v10, 0, local_a4, 42);
            v11 = *(uint32_u *)&local_90[4];
            *(uint64_u *)&local_a4[4] = v11;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = *(uint64_u *)(local_108 + (v12 << 3) + 128);
                    *(uint64_u *)&local_bc[4] = v13;
                    if (v13 == 0) goto continue_b22;
                    if ((uint8_t)sub_141314240(*(uint64_u *)&local_bc[4]) != 0 && *(uint32_u *)*(uint64_u *)&local_bc[4] != 0) {
                        v14 = sub_143044210(*(uint64_u *)&local_bc[4], a4, v1, v8);
                        *(uint32_u *)local_c4 = *(uint32_u *)*(uint64_u *)&local_bc[4];
                        *(uint32_u *)&local_c4[4] = v14;
                        sub_14300d930(a2, local_c4);
                        v15 = *(ptr_u *)&local_bc[12];
                        *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
                    }
                continue_b22:
                    v12 = v12 + 1;
                } while (*(uint64_u *)&local_a4[4] != v12);
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf98)(a1, 0)   != 0) {
            if (a4->f0x30_8 == 3) {
                sub_1412ea5a0(a1, local_c4);
                v16 = *(uint32_u *)local_c4;
                if (((v7 ^ 1) | (v16 != 0)) != 0) {
                    v17 = v16;
                } else {
                    sub_1440b7020(v4, local_90, a1->f0x28_64, v1);
                    v18 = *(ptr_u *)&g_14ab7f650;
                    v19 = (struct s_145d24e00_36 *)sub_1400ff550(v18->f0x370_64, v18->f0x378_16, *(uint64_u *)local_90, 0);
                    if (v19 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = v19->f0xd8_32;
                    }
                }
                if (v17 != 0) {
                    sub_14182f040(local_a4, a4, v17, 0, 0, 0);
                    v20 = *(uint32_u *)local_a4;
                    if (v20 != 0) {
                        v21 = (struct s_145d24e00_37 *)sub_14058c230(v20);
                        if (v21 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21, 0x77b14c55)   != 0) {
                                sub_1424afe60(&local_94, v21, 0, 0);
                                sub_1424afe60(local_bc, v21, 1, 0);
                                v22 = local_94;
                                if (v22 != 0) {
                                    if ((uint8_t)sub_1430444d0(v1, 0xe4b1cf68) == 0) {
                                        v23 = sub_143048330(*(uint64_u *)&g_14ab7f988, 0xe4b1cf68, a4, v1, v8);
                                        *(uint32_u *)local_90 = 0xe4b1cf68;
                                        *(uint32_u *)&local_90[4] = v23;
                                        sub_14300d930(a2, local_90);
                                        v24 = *(ptr_u *)&local_bc[12];
                                        *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
                                        if (*(uint32_u *)local_bc != 0) goto L_b41;
                                        if (a2->f0x4_32 == 0) goto L_b8;
                                        v25 = 0;
                                        do {
                                            v26 = (uint64_t)v25 << 3;
                                            v27 = sub_140dcf0f0(*(uint32_u *)(a2->f0x8_64 + v26));
                                            v28 = a2->f0x4_32;
                                            if ((uint8_t)v27 != 0) {
                                                v29 = (void *)a2->f0x8_64;
                                                v30 = v29 + v26;
                                                v31 = v30 + 8;
                                                memmove(v30, v31, v29 + (v28 << 3) - (uint64_t)v31);
                                                v32 = a2->f0x4_32 - 1;
                                                a2->f0x4_32 = v32;
                                                v25 = v25 - 1;
                                                v28 = v32;
                                            }
                                            v33 = v25 + 1;
                                            v25 = v33;
                                        } while (v25 < (uint32_t)v28);
                                    }
                                }
                                if (*(uint32_u *)local_bc == 0) goto L_b8;
                            L_b41:
                                if ((uint8_t)sub_1430444d0(v1, 0xc9843c43) == 0) {
                                    v34 = sub_143048330(*(uint64_u *)&g_14ab7f988, 0xc9843c43, a4, v1, v8);
                                    *(uint32_u *)local_90 = 0xc9843c43;
                                    *(uint32_u *)&local_90[4] = v34;
                                    sub_14300d930(a2, local_90);
                                    v35 = *(ptr_u *)&local_bc[12];
                                    *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
                                    if (v22 == 0 && a2->f0x4_32 != 0) {
                                        v36 = 0;
                                        do {
                                            v37 = (uint64_t)v36 << 3;
                                            v38 = sub_141315fd0(*(uint32_u *)(a2->f0x8_64 + v37));
                                            v39 = a2->f0x4_32;
                                            if ((uint8_t)v38 != 0) {
                                                v40 = (void *)a2->f0x8_64;
                                                v41 = v40 + v37;
                                                v42 = v41 + 8;
                                                memmove(v41, v42, v40 + (v39 << 3) - (uint64_t)v42);
                                                v43 = a2->f0x4_32 - 1;
                                                a2->f0x4_32 = v43;
                                                v36 = v36 - 1;
                                                v39 = v43;
                                            }
                                            v44 = v36 + 1;
                                            v36 = v44;
                                        } while (v36 < (uint32_t)v39);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b8:
        v45 = a1->f0x28d8_32;
        if (v45 != 0) {
            v46 = sub_143048330(*(uint64_u *)&g_14ab7f988, v45, a4, v1, v8);
            *(uint32_u *)local_90 = a1->f0x28d8_32;
            *(uint32_u *)&local_90[4] = v46;
            sub_14300d930(a2, local_90);
            v47 = *(ptr_u *)&local_bc[12];
            *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
        }
        if (a4->f0x30_8 != 3) {
            return a2->f0x4_32;
        }
        v48 = (struct s_145d24e00_33 *)sub_144e58980(a4->f0x9c_32);
        if (v48 == NULL || v48->f0x30_8 != 2) {
            return a2->f0x4_32;
        }
        *(uint8_t *)local_90 = 0;
        *(uint8_t *)local_c4 = 0;
        v49 = sub_1450e1ce0(v48->f0x9c_32, a4, 1, 1, 0);
        if ((uint8_t)sub_141fdaef0(v48, (uint32_t)v49, local_90, local_c4, 0) == 0) {
            return a2->f0x4_32;
        }
        v50 = *(uint8_t *)local_90;
        if (v50 != 1) {
            if (a2->f0x4_32 == 0) {
                return a2->f0x4_32;
            }
            v51 = *(uint8_t *)local_c4;
        } else {
            v52 = *(uint8_t *)local_c4;
            v51 = v52;
            if (v52 != 0) {
                return a2->f0x4_32;
            }
            if (a2->f0x4_32 == 0) {
                return a2->f0x4_32;
            }
        }
        v53 = 0;
        do {
            v54 = v53 << 3;
            v55 = a2->f0x8_64 + v54;
            v56 = *(uint32_u *)v55;
            if (v56 != 0x831e3be5) {
                if ((v51 & 1) != 0) goto continue_b56;
                if ((uint8_t)sub_140087aa0(v56) == 0) goto continue_b56;
                v57 = (void *)(a2->f0x8_64 + v54 + 4);
            } else {
                if (v50 != 0) goto continue_b56;
                v57 = (void *)(v55 + 4);
            }
            *(float_u *)v57 = 1.0f + *(float_u *)v57;
        continue_b56:
            v53 = v53 + 1;
        } while (v53 < a2->f0x4_32);
        v3 = a2->f0x4_32;
    }
    return v3;
}
