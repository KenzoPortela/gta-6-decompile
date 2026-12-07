#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/camera/camera_14383e4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_1446b87d0(struct class_1466652d0 *a1)
{
    struct s_1446b87d0_32 *v1;
    struct s_1446b87d0_33 *v2;
    struct s_1446b87d0_34 *v3;
    uint32_t v4, v82, v92;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v65, v86, v88, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110;
    struct s_14529f360_0 *v63;
    float v64, v94;
    uint64_t v66, v69, v70, v77, v78, v79, v80, v83, v89, v90;
    uint16_t v67;
    void *v68, *v71, *v75, *v84, *v85, *v87, *v91;
    struct s_1450cb0e0_0 *v72;
    struct s_1450cb0e0_0 *v73;
    struct s_1450cb0e0_0 *v74;
    struct s_1446b87d0_36 *v76;
    bool v81;
    uint128_t local_aa8;
    uint8_t local_a98[16];
    uint128_t local_a88;
    uint128_t local_a78;
    uint8_t local_a68[16];
    uint8_t local_a58[16];
    uint8_t local_a28[344];
    uint8_t local_8d0[104];
    uint8_t local_868[20];
    uint8_t local_848[238];
    uint64_t local_6a8;
    uint8_t local_6a0[20];
    uint8_t local_5c8[20];
    uint8_t local_5a8[224];
    uint8_t local_4c8[144];
    uint8_t local_438[148];
    uint8_t local_2b0[472];

    v1 = (struct s_1446b87d0_32 *)a1->f0x10_64;
    v2 = (struct s_1446b87d0_33 *)sub_1411d14d0(a1->f0x140_32);
    a1->f0x510_32 = 0;
    a1->f0x514_32 = (uint32_t)sub_144fd53c0();
    v3 = (struct s_1446b87d0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x5f4_32;
    }
    if ((uint8_t)sub_14092e5d0(v2, v4) != 0 && v4 != a1->f0x310_32) {
        sub_1415918c0(a1, v4);
    }
    if ((a1->f0x3b8_8 & 0x40) == 0) {
        if ((uint8_t)sub_14383e4a0(v1, v2, &local_aa8, local_a98) != 0) {
            v5 = *(uint128_t *)local_a98;
            v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v8 = v_fmuladd32x4(v7, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v6, 0x3f800000));
            v9 = v_fadd32x4(v8, v8);
            v10 = *(uint32_u *)&local_a98[12];
            v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
            v17 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f800000, 0x0));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = u128(0x3f80000000000000, 0x0);
            } else {
                v23 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v24 = (uint32_t)v23;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
                v27 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
                v28 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v25, v26), v_select32x4(v_fcmp_olt32x4(v25, v27), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v26, v27), 0x3f80000000000000, u128(0x3f800000, 0x0))), v18);
                v29 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7))), v_fadd32x4(v21, 0x3f800000), 0, 1, 2, 4);
                v30 = v_fmul32x4(v29, v29);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            }
            v34 = (uint32_t)v22;
            v35 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v36 = v_shuffle32x4(v35, v5, 0, 5, 2, 7);
            v37 = v_shuffle32x4(v35, v5, 4, 1, 2, 7);
            v38 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle64x2(v5, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v5))));
            v39 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
            v40 = rcpps(v39);
            v41 = v_shuffle32x4(v_fmul32x4(v38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v43);
            v46 = rcpps(v45);
            v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47 & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v48)));
            v52 = v_select32x4(v_fcmp_oeq32x4(v39, v44), v_select32x4(v_fcmp_olt32x4(0, v43), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v44), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51));
            v53 = v_fadd32x4(v52, v52);
            v54 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v53), v_fadd32x4(v53, 0xc0c90fdb), v_select32x4(v_fcmp_olt32x4(v53, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v53, 0x40c90fdb), v53));
            v55 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v56, v56, 1, 3)), 0x4200000042000000, v_fneg32x4(v55)), local_aa8);
            v58 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)(((char *)((void *)v2)) + 64)), 0, 0, 1, 2, 7);
            v59 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)(((char *)((void *)v2)) + 96)), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 1344) = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7)), v54, 0, 1, 2, 4);
            v63 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v63 != NULL) {
                v64 = f32_max_x86(a1->f0x234_f32, 1.0f);
                *(float_u *)local_a68 = v64;
                *(uint64_u *)&local_a68[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_a68)), v64);
                v65 = local_aa8;
                *(uint32_u *)&local_a68[4] = 0x3f000000;
                local_a78 = v65;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a58))->ctor(((struct s_140007b80_0 *)(local_a68)), &local_a78);
                sub_145302dc0(&local_6a8, v2);
                *(uint32_u *)&local_868[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_848)));
                v66 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_848[112] = 0;
                *(uint64_u *)&local_848[136] = v66;
                *(uint64_u *)&local_848[120] = 0;
                *(uint32_u *)&local_848[160] = 0xbf800000;
                *(uint32_u *)&local_848[152] = 0;
                *(uint8_t *)&local_848[176] = 0;
                *(uint8_t *)&local_848[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_868)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_868)), v54);
                *(uint16_u *)&local_848[236] = 257;
                *(uint32_u *)&local_848[228] = *(uint32_u *)(g_146180430 + ((uint64_t)((uint8_t)(v2->f0xfa_8 - 9) < 3) << 2));
                if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0) {
                    *(uint16_u *)&local_848[236] = 0;
                }
                *(ptr_u *)local_5c8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_5a8)));
                *(ptr_u *)local_5c8 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_5a8[176] = 0;
                *(uint32_u *)&local_5a8[180] = 0x3f800000;
                *(uint8_t *)&local_5a8[192] = 0;
                *(uint64_u *)&local_5a8[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_5a8[216] = 0x4234000041a00000;
                *(uint32_u *)&local_5c8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_5a8)));
                *(uint8_t *)&local_5a8[112] = 0;
                *(uint64_u *)&local_5a8[136] = v66;
                *(uint64_u *)&local_5a8[120] = 0;
                *(uint32_u *)&local_5a8[160] = 0xbf800000;
                *(uint32_u *)&local_5a8[152] = 0;
                *(uint8_t *)&local_5a8[176] = 0;
                *(uint8_t *)&local_5a8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_5c8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_5c8)), v54);
                *(uint8_t *)&local_5a8[176] = 1;
                *(uint32_u *)&local_5a8[180] = 0x3f800000;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor(((struct s_1403f7a80_1 *)(local_a58)));
                sub_140f20540(v63, ((struct class_1461bf888 *)(local_4c8)), ((struct class_14641c458 *)(local_438)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1000)), ((struct class_1461bf888 *)(local_4c8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
                *(ptr_u *)local_a58 = (void *)&g_1466e1680;
                v67 = *(uint16_u *)&local_6a0[18];
                if (v67 != 0) {
                    v68 = *(ptr_u *)&local_6a0[8];
                    v69 = (uint32_t)v67 << 3;
                    v70 = 0;
                    do {
                        v71 = ((char *)(v68)) + v70;
                        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)v71));
                        if (v72 != NULL) {
                            sub_1450cb0e0(v72, v71);
                        }
                        v70 = v70 + 8;
                        *(uint64_u *)v71 = 0;
                    } while (v69 != v70);
                    if (v68 != NULL) {
                        sub_144d9c130(((uint64_t)(v68)));
                    }
                }
                v73 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6a0));
                if (v73 != NULL) {
                    sub_1450cb0e0(v73, local_6a0);
                }
                *(uint64_u *)local_6a0 = 0;
                v74 = (struct s_1450cb0e0_0 *)local_6a8;
                if (v74 != NULL) {
                    sub_1450cb0e0(v74, &local_6a8);
                }
            }
            v75 = ((char *)((void *)a1)) + 480;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v75))) != 0) {
                if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) != 0) {
                    v76 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v77 = v76->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v77 == 0x1fffe) break;
                        v78 = (uint64_t)(uint32_t)v77 << 2;
                        v79 = (*(uint32_u *)(v76->f0x28_64 + v78) & 0x1ffff) | (v77 & 0xffffffff00000000);
                        v80 = atomic_cas64((uint64_t)&v76->f0x20_64, v77, v79);
                        v81 = v77 == v80;
                        if (v77 == v80) {
                            v82 = atomic_add32((uint64_t)&v76->f0x10_32, 1);
                            v83 = v76->f0x28_64 + v78;
                            *(uint32_u *)v83 = *(uint32_u *)v83 | v76->f0x30_32;
                            v84 = (void *)v76->f0x0_64;
                            if (v84 == NULL) break;
                            v85 = ((char *)(v84)) + v76->f0x8_32 * (uint32_t)v77;
                            if (v76->f0x18_64 != 0) {
                                sub_14004c030(v76, v85);
                            }
                            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v85))->ctor_3((a1->f0x1b8_32 >> 18) & 1 ? (uint32_t)7 : 1, ((struct s_14048a690_39 *)(v75)));
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v85)), 0);
                            goto L_b46;
                        }
                        v77 = v81 ? v77 : v80;
                    }
                    __trap("bp");
                }
            }
        L_b46:
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v75))) == 0) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
                v86 = local_aa8;
                *(uint32_u *)&local_438[144] = 0x2e5b574d;
                local_a88 = v86;
                sub_145338810(((struct s_1401013c0_1 *)(local_438)), &local_a88);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_a58)), 0, 108, ((struct s_14048acc0_3 *)(local_438)), 1);
                sub_1452a2530(v1, ((char *)((void *)a1)) + 1292, ((struct s_1401013c0_1 *)(local_a58)), 1);
                sub_1452a2430(local_8d0);
                sub_1452a2430(local_2b0);
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            return;
        }
    }
    v87 = ((char *)((void *)a1)) + 976;
    v88 = *(uint128_t *)v87;
    if ((v_fcmp_une32x4(v88, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v89 = sub_144ed5a70(v2, 0);
        if ((uint32_t)v89 == -1) {
            v89 = sub_144ed5a70(v2, 8);
        }
        if ((uint32_t)v89 == -1) {
            v89 = a1->f0x310_32;
        }
        sub_14096c770(local_a58, v2, (uint32_t)v89, v1, 2);
        v90 = (uint64_t)local_a28;
    } else {
        v91 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
        if (v91 == NULL) {
            v92 = 0x3e800000;
        } else {
            v92 = ((uint32_t (*)(FD_ANYARGS))VCALL(v91, 8))(v91);
            v88 = *(uint128_t *)v87;
        }
        v93 = v_shuffle32x4(v88, v88, 3, 3, 7, 7);
        v94 = as_f32((uint32_t)v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93) + 3.1415927f), v93, insert128(v93, as_u32(as_f32((uint32_t)v93) + 6.2831855f), 0, 32)), insert128(v93, as_u32(as_f32((uint32_t)v93) + -6.2831855f), 0, 32)));
        v95 = (uint128_t)as_u32(v94 * 0.63661975f);
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = (v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v98 = v_ftosi_rtz32x4(v_fadd32x4(v96, v97));
        v99 = v_sitof32x4(v98);
        v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
        v103 = v98 & u128(0x100000001, 0x100000001);
        v104 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v105 = v_select32x4(v_eq32x4(v103, 0), v102, v104);
        v106 = v_select32x4(v_sub32x4(0, v103), v102, v104);
        v107 = v_select32x4(v_eq32x4(v_sub32x4(v98, v_eq32x4(v97, v97)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
        v108 = v_fmul32x4(v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v109 = v_fmul32x4(v_shuffle32x4(v107, v107, 1, 0, 7, 7), 0x3f800000);
        v110 = (uint32_t)v_fadd32x4(v108, v109);
        *(uint128_t *)local_a58 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fsub32x4(v109, v108), 5, 1, -1, -1)), v_shuffle32x4((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0), v88), v88, 0, 1, 2, 7);
        v90 = (uint64_t)local_a58;
    }
    sub_1451b9ca0(((char *)((void *)a1)) + 720, ((void *)(v90)));
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
    sub_1415918c0(a1, 0xffffffff); return;
}
