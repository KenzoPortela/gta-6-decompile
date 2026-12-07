#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141d65160.h"
#include "americas/src/sub_story/game/network/network_141d65210.h"
#include "americas/src/sub_story/game/network/network_141d65280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

void sub_1402c03c0(struct s_1402c03c0_0 *a1)
{
    struct s_1402c03c0_32 *v1, *v8, *v9;
    struct s_1402c03c0_36 *v2;
    uint64_t v3, v4, v10, v13, v14, v16, v74, v75;
    void *v5, *v6, *v34, *v36, *v37, *v68, *v70;
    struct class_146638f90 *v7;
    struct s_140de9360_0 *v11;
    struct s_1402c03c0_33 *v12;
    struct s_1402c03c0_34 *v15;
    uint32_t v17, v20, v22;
    struct s_1402c03c0_35 *v18;
    struct s_1402c03c0_37 *v19;
    struct class_14663bde0 *v21;
    float v23, v24, v26, v27, v41, v42, v43, v44, v49, v50, v51, v52, v56, v57, v58, v59, v63, v64, v65,
        v66;
    bool v25, v45, v53, v60, v67;
    v256_t v28;
    uint128_t v29, v30, v31, v32, v33, v38, v39, v40, v46, v48, v55, v62;
    struct class_14663ef50 *v35;
    struct s_1402c03c0_38 *v47;
    struct s_1402c03c0_39 *v54;
    struct s_1402c03c0_40 *v61;
    struct s_1402c03c0_41 *v69;
    struct class_1466321a0 *v71;
    struct s_1402c03c0_42 *v72, *v73;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[48];

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct s_1402c03c0_32 *)a1->f0x4c98_64;
    if (v1 != NULL) {
        v2 = (struct s_1402c03c0_36 *)sub_145159620(v1);
        v3 = v2->f0x90_64;
        if (v3 == 0) {
            v4 = 0;
        } else if (((uint8_t)v3 & 1) != 0) {
            v4 = *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8);
        } else {
            v4 = 2 - (uint64_t)(v2->f0x98_64 == 0);
        }
        sub_140d466f0(v1, 0, v4);
    } else {
        v5 = (void *)a1->f0x5358_64;
        v6 = ((char *)((void *)a1)) + 0x5330;
        v7 = (struct class_146638f90 *)VCALL(v5, 10)(v5, 160, 0);
        if (v7 != NULL) {
            v7->f0x8_32 = 0x10002;
            *(v256_u *)&v7->f0x10_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v7)) + 32) = v256(0, 0, 0, 0);
            v7->f0x10_32 = 0x3f800000;
            v7->f0x24_32 = 0x3f800000;
            v7->f0x38_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)v7)) + 64) = 0;
            sub_14518ae00(((char *)((void *)v7)) + 80);
            *(v256_u *)(((char *)((void *)v7)) + 112) = v256(0, 0, 0, 0);
            v7->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
            *(uint128_u *)(((char *)((void *)v7)) + 144) = 0;
        }
        v8 = (struct s_1402c03c0_32 *)sub_140284bd0(((struct s_140180f00_0 *)(v6)), ((struct class_14663fbb0 *)(v7)));
        v9 = (struct s_1402c03c0_32 *)a1->f0x4c98_64;
        if (v9 != NULL) {
            v10 = v9->f0x18_64;
            v9->f0x18_64 = v10 - 1;
            if (v10 == 1) {
                sub_1402bd1e0(v9);
            }
        }
        a1->f0x4c98_64 = (uint64_t)v8;
        v11 = (struct s_140de9360_0 *)a1->f0x90_64;
        v12 = (struct s_1402c03c0_33 *)sub_145159620(v11);
        v13 = v12->f0x90_64;
        if (v13 != 0) {
            if (((uint8_t)v13 & 1) != 0) {
                v14 = *(uint64_u *)((v13 & 0xfffffffffffffffe) + 8);
            } else {
                v14 = 2 - (uint64_t)(v12->f0x98_64 == 0);
            }
        } else {
            v14 = 0;
        }
        sub_140de9360(v11, v14, v8);
    }
    if (a1->f0x52a0_32 == 0) {
        a1->f0x52b4_8 = 0;
        return;
    }
    v15 = ((struct s_1402c03c0_34 *)(((char *)((void *)a1)) + 0x4ca0));
    v16 = 0;
    v17 = 0;
    do {
        v18 = (struct s_1402c03c0_35 *)v15->f0x28_64;
        if (v18 == NULL) goto continue_b11;
        v19 = (struct s_1402c03c0_37 *)v18->f0x8_64;
        if (v19 == NULL) {
            v20 = v18->f0x0_32;
            v18->f0x0_32 = v20 - 1;
            if (v20 == 1) {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21->vt->vf12__purecall(v21, v18);
            }
            v15->f0x28_64 = 0;
        } else {
            v22 = v19->f0x8_32;
            if (v22 == 0) goto continue_b11;
            v19->f0x8_32 = v22 + 1;
            if (v15->f0x50_8 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 90))(v19, v18)   != 0) {
                    VCALL(v19, 95)(v19, local_118);
                    v23 = *(float_u *)&local_118[8];
                    v24 = *(float_u *)local_118;
                    v25 = f32_unordered(v23, v24);
                    if (!f32_lessgreater(v23, v24) && !v25) {
                        v26 = *(float_u *)&local_118[12];
                        v27 = *(float_u *)&local_118[4];
                        if (v26 == v27) {
                            sub_145189ef0(v19);
                            return;
                        }
                    }
                    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_f8 = 0x3f800000;
                    *(uint32_u *)&local_f8[20] = 0x3f800000;
                    *(uint32_u *)&local_f8[40] = 0x3f800000;
                    sub_1445b2340(v19, local_f8);
                    v28 = *(v256_u *)local_f8;
                    *(v256_u *)&local_c8[16] = *(v256_u *)&local_f8[16];
                    *(v256_u *)local_c8 = v28;
                    sub_144563780(((struct s_144563780_0 *)(local_c8)), local_f8, ((struct s_1400f8e20_33 *)(local_118)));
                    v29 = *(uint128_t *)local_f8;
                    v30 = (uint128_t)as_u32(20.0f * (float)(int64_t)(uint64_t)(uint32_t)v16);
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = v_fsub32x4(v29, v31);
                    v33 = v_fadd32x4(v29, v31);
                    *(uint128_t *)local_f8 = v_shuffle32x4(v33, v32, 4, 5, 2, 3);
                    v34 = (void *)a1->f0x5358_64;
                    v35 = (struct class_14663ef50 *)VCALL(v34, 10)(v34, 128, 0);
                    v36 = ((char *)((void *)v35)) + 104;
                    v35->f0x8_32 = 1;
                    v35->f0x10_32 = 0;
                    v37 = ((char *)((void *)v35)) + 24;
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v35)) + 40) = v256(0, 0, 0, 0);
                    v35->f0x48_64 = (uint64_t)v36;
                    v35->f0x60_32 = 0;
                    *(uint128_u *)(((char *)((void *)v35)) + 80) = 0;
                    v35->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
                    *(uint128_u *)v36 = 0;
                    v35->f0x78_64 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_108 = (v17 & 0xfffff0) ^ 0xffffff00;
                    ((void (*)(FD_ANYARGS))sub_14025ea20)(v37, local_108, __noarg);
                    sub_14059a140(v35, 1, 0);
                    v38 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
                    sub_14059adf0(v35, v32, v38);
                    v39 = v_shuffle64x2(v33, v33, 1, 2);
                    sub_140598eb0(v35, v39, v38);
                    v40 = insert128(0x41a00000, as_u32(20.0f + as_f32((uint32_t)v38)), 0, 32);
                    sub_140598eb0(v35, v39, v40);
                    sub_140598eb0(v35, v32, v40);
                    v41 = v35->f0x5c_f32;
                    v42 = v35->f0x54_f32;
                    v43 = v35->f0x58_f32;
                    if (f32_lessgreater(v41, v42)) {
                        sub_140598eb0(v35, v42, v43);
                    } else if (!f32_unordered(v41, v42)) {
                        v44 = v35->f0x60_f32;
                        v45 = f32_unordered(v44, v43);
                        if (f32_lessgreater(v44, v43)) {
                            sub_140598eb0(v35, v42, v43);
                        } else if (v45) {
                            sub_140598eb0(v35, v42, v43);
                        }
                    } else {
                        sub_140598eb0(v35, v42, v43);
                    }
                    v46 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
                    sub_140092750(&local_120, v35->f0x48_64);
                    v47 = (struct s_1402c03c0_38 *)local_120;
                    sub_141d65280(v47, v47->f0x8_64 + 1);
                    *(uint8_t *)(v47->f0x0_64 + v47->f0x8_64 - 1) = 6;
                    v35->f0x10_32 = 5;
                    sub_14059a140(v35, 1, 0);
                    sub_14059adf0(v35, v39, v38);
                    sub_140598eb0(v35, v39, v46);
                    v48 = insert128(v39, as_u32(as_f32((uint32_t)v39) + -20.0f), 0, 32);
                    sub_140598eb0(v35, v48, v46);
                    sub_140598eb0(v35, v48, v38);
                    v49 = v35->f0x5c_f32;
                    v50 = v35->f0x54_f32;
                    v51 = v35->f0x58_f32;
                    if (f32_lessgreater(v49, v50)) {
                        sub_140598eb0(v35, v50, v51);
                    } else if (!f32_unordered(v49, v50)) {
                        v52 = v35->f0x60_f32;
                        v53 = f32_unordered(v52, v51);
                        if (f32_lessgreater(v52, v51)) {
                            sub_140598eb0(v35, v50, v51);
                        } else if (v53) {
                            sub_140598eb0(v35, v50, v51);
                        }
                    } else {
                        sub_140598eb0(v35, v50, v51);
                    }
                    sub_140092750(&local_120, v35->f0x48_64);
                    v54 = (struct s_1402c03c0_39 *)local_120;
                    sub_141d65280(v54, v54->f0x8_64 + 1);
                    *(uint8_t *)(v54->f0x0_64 + v54->f0x8_64 - 1) = 6;
                    v35->f0x10_32 = 5;
                    sub_14059a140(v35, 1, 0);
                    sub_14059adf0(v35, v39, v46);
                    sub_140598eb0(v35, v32, v46);
                    v55 = insert128(v46, as_u32(as_f32((uint32_t)v46) + -20.0f), 0, 32);
                    sub_140598eb0(v35, v32, v55);
                    sub_140598eb0(v35, v39, v55);
                    v56 = v35->f0x5c_f32;
                    v57 = v35->f0x54_f32;
                    v58 = v35->f0x58_f32;
                    if (f32_lessgreater(v56, v57)) {
                        sub_140598eb0(v35, v57, v58);
                    } else if (!f32_unordered(v56, v57)) {
                        v59 = v35->f0x60_f32;
                        v60 = f32_unordered(v59, v58);
                        if (f32_lessgreater(v59, v58)) {
                            sub_140598eb0(v35, v57, v58);
                        } else if (v60) {
                            sub_140598eb0(v35, v57, v58);
                        }
                    } else {
                        sub_140598eb0(v35, v57, v58);
                    }
                    sub_140092750(&local_120, v35->f0x48_64);
                    v61 = (struct s_1402c03c0_40 *)local_120;
                    sub_141d65280(v61, v61->f0x8_64 + 1);
                    *(uint8_t *)(v61->f0x0_64 + v61->f0x8_64 - 1) = 6;
                    v35->f0x10_32 = 5;
                    sub_14059a140(v35, 1, 0);
                    sub_14059adf0(v35, v32, v46);
                    sub_140598eb0(v35, v32, v38);
                    v62 = insert128(v32, as_u32(as_f32((uint32_t)v32) + 20.0f), 0, 32);
                    sub_140598eb0(v35, v62, v38);
                    sub_140598eb0(v35, v62, v46);
                    v63 = v35->f0x5c_f32;
                    v64 = v35->f0x54_f32;
                    v65 = v35->f0x58_f32;
                    if (f32_lessgreater(v63, v64)) {
                        sub_140598eb0(v35, v64, v65);
                    } else if (!f32_unordered(v63, v64)) {
                        v66 = v35->f0x60_f32;
                        v67 = f32_unordered(v66, v65);
                        if (f32_lessgreater(v66, v65)) {
                            sub_140598eb0(v35, v64, v65);
                        } else if (v67) {
                            sub_140598eb0(v35, v64, v65);
                        }
                    } else {
                        sub_140598eb0(v35, v64, v65);
                    }
                    v68 = ((char *)((void *)a1)) + 0x5330;
                    sub_140092750(&local_120, v35->f0x48_64);
                    v69 = (struct s_1402c03c0_41 *)local_120;
                    sub_141d65280(v69, v69->f0x8_64 + 1);
                    *(uint8_t *)(v69->f0x0_64 + v69->f0x8_64 - 1) = 6;
                    v35->f0x10_32 = 5;
                    sub_140ebb470(v35);
                    v70 = (void *)a1->f0x5358_64;
                    v71 = (struct class_1466321a0 *)VCALL(v70, 10)(v70, 144, 0);
                    ((struct class_1466321a0 *)(v71))->ctor(((struct class_146568df0 *)(v35)), 0);
                    v72 = (struct s_1402c03c0_42 *)sub_141d65160(((struct s_140180f00_0 *)(v68)));
                    sub_141d65210(v72, v71);
                    sub_1420ffb60(((struct s_14025e3c0_34 *)(a1->f0x4c98_64)), v72);
                    v72->f0x18_64 = v72->f0x18_64 + 1;
                    v73 = (struct s_1402c03c0_42 *)v15->f0x0_64;
                    if (v73 != NULL) {
                        v74 = v73->f0x18_64;
                        v73->f0x18_64 = v74 - 1;
                        if (v74 == 1) {
                            sub_1402bd1e0(v73);
                        }
                    }
                    v15->f0x0_64 = (uint64_t)v72;
                    v75 = v72->f0x18_64;
                    v72->f0x18_64 = v75 - 1;
                    if (v75 == 1) {
                        sub_1402bd1e0(v72);
                    }
                    VCALL(&v71->f0x10_64, 2)(((char *)((void *)v71)) + 16);
                    sub_14503e5c0(((struct class_146568df0 *)(v35)));
                }
            }
            sub_145189ef0(v19);
        }
    continue_b11:
        v16 = v16 + 1;
        v15 = ((struct s_1402c03c0_34 *)(((char *)((void *)v15)) + 96));
        v17 = v17 + 0x1080d0;
    } while (v16 < a1->f0x52a0_32);
    a1->f0x52b4_8 = 0;
    return;
}
