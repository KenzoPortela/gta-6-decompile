#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364b010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/peds/peds_141bb5640.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/audio/audio_141d0a7c0.h"
#include "americas/src/sub_story/game/peds/peds_142b675f0.h"
#include "americas/src/sub_story/game/peds/peds_142b67690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2c90.h"
#include "americas/src/sub_story/game/frontend/frontend_145801370.h"
#include "americas/src/sub_story/game/peds/peds_145d2b750.h"

void class_14647d050::vf12(void *a2, struct s_14364b010_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8, v9, v14, v15, v18, v29, v31, v32, v34, v38, v40, v42, v43, v45, v49, v52, v74, v82,
        v83, v89, v90, v91, v107, v108, v109, v110;
    uint32_t v2, v6, v12, v28, v33, v36, v37, v39, v44, v47, v48, v73, v78, v84;
    struct s_14364b010_32 *v3;
    struct s_14364b010_35 *v4;
    struct s_14364b010_36 *v5;
    void *v7, *v13, *v22, *v25, *v30, *v35, *v41, *v46, *v70, *v72, *v92, *v93;
    struct s_14364b010_34 *v10;
    struct s_14364b010_33 *v11;
    struct s_140c05810_0 *v16;
    struct s_14364b010_37 *v17;
    struct s_14364b010_38 *v19;
    struct s_140c7cc90_0 *v20;
    struct s_14364b010_39 *v21;
    struct s_14364b010_40 *v23;
    struct s_14364b010_41 *v24;
    struct s_14364b010_42 *v26;
    struct s_140c7cc90_1 *v27;
    struct class_1462e6510 *v50;
    struct s_144fde660_0 *v51;
    struct s_14364b010_47 *v53;
    uint128_t v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v76, v97, v104,
        v105;
    struct s_14364b010_46 *v55;
    struct s_14364b010_49 *v71;
    struct s_14364b010_50 *v75;
    float v77, v94, v101, v103;
    struct s_14364b010_51 *v79;
    int32_t v80, v81, v85, v87, v88;
    struct s_14364b010_52 *v86;
    uint8_t v95;
    struct s_14364c050_2 *v96;
    struct s_14364b010_53 *v98, *v102, *v106;
    struct s_14364b010_54 *v99;
    struct s_140c7d290_1 *v100;
    uint64_t local_1c0;
    uint8_t local_1b8[112];
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint8_t local_d0[12];
    uint8_t local_c0[24];
    uint8_t local_a8[28];

    v1 = this->f0x40_64;
    v2 = a5;
    *(ptr_u *)&local_1b8[88] = a2;
    if (((v2 == 0) | ((a4 == 0) | (v1 == 0))) != 0) {
        return;
    }
    v3 = (struct s_14364b010_32 *)a3->f0x40_64;
    local_1c0 = (uint64_t)a3;
    if (v3 == NULL) {
        v4 = (struct s_14364b010_35 *)a3->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14364b010_36 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_14364b010_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v11 = (struct s_14364b010_33 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_14364b010_33 *)v11->f0x28_64;
            if (v11 == NULL) {
                return;
            }
        }
    }
break_b19:
    v16 = (struct s_140c05810_0 *)sub_140c05930(a4);
    v17 = (struct s_14364b010_37 *)local_1c0;
    if (v16 == NULL) {
        return;
    }
    v18 = ((uint64_t)(sub_140c05810(v16, v2, 1)));
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_14364b010_38 *)v17->f0x40_64;
    if (v19 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x30141933)   == 0) {
        return;
    }
    v20 = (struct s_140c7cc90_0 *)v10->f0x28_64;
    v21 = (struct s_14364b010_39 *)a6;
    sub_140f7b380(v20, 1);
    v22 = ((char *)((void *)v21)) + 528;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v22)));
    v21->f0x260_64 = 0;
    v21->f0x268_32 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(ptr_u *)&local_1b8[80] = ((char *)((void *)v21)) + 608;
    *(ptr_u *)local_c0 = (void *)&g_1466e1760;
    *(uint64_u *)&local_c0[16] = v18;
    if ((uint8_t)sub_141bb5640(((struct s_141bb5640_0 *)(this->f0x40_64)), v20, v22, ((struct s_14005d3e0_1 *)(((char *)((void *)v21)) + 608)), ((uint64_t)(v17)), ((uint64_t)(local_c0))) == 0) {
        if (v21->f0x58_32 == 0xcadd4d8e) {
            sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(v19, 31)(v19)   + 80))), 0x87059d92, 1);
        }
    } else {
        v23 = (struct s_14364b010_40 *)this->f0x40_64;
        *(ptr_u *)&local_1b8[104] = v19;
        v21->f0x26c_32 = v23->f0x4c_32;
        v24 = (struct s_14364b010_41 *)v19->f0x8_64;
        if (v24 != NULL) {
            v10->f0x38_64 = v24->f0x8_64;
        }
        v25 = (void *)(uint64_t)this->vt;
        *(uint64_u *)&local_1b8[64] = v18;
        ((struct class_14647d050_vtbl *)v25)->vf14(this, v21, v17);
        v26 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_1b8[80]));
        *(uint64_u *)local_d0 = v26->f0x0_64;
        *(uint32_u *)&local_d0[8] = v26->f0x8_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_c0)), ((struct s_14001b020_1 *)(local_d0)));
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[88]));
        *(uint32_u *)&local_a8[24] = 0x3dcccccd;
        *(ptr_u *)&local_1b8[72] = v20;
        *(ptr_u *)&local_1b8[96] = v22;
        sub_140c7cc80(v20, v27, ((struct s_1403823f0_1 *)(v22)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        v28 = v21->f0x174_32;
        if (v28 != 0) {
            v29 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
            v30 = *(ptr_u *)(a6 + 376);
            v31 = 0;
            do {
                v32 = *(uint64_u *)(((char *)(v30)) + v31);
                v33 = *(uint32_u *)&local_1b8[4];
                if (v33 != *(uint32_u *)local_1b8) {
                    v34 = v33;
                    v35 = *(ptr_u *)&local_1b8[8];
                } else {
                    v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                    v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 3);
                    v37 = *(uint32_u *)&local_1b8[4];
                    if (v37 != 0) {
                        memcpy(v35, ((void *)(*(uint64_u *)&local_1b8[8])), (uint64_t)v37 << 3);
                    }
                    v38 = *(uint64_u *)&local_1b8[8];
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(ptr_u *)&local_1b8[8] = v35;
                    *(uint32_u *)local_1b8 = v36;
                    v34 = *(uint32_u *)&local_1b8[4];
                }
                v31 = v31 + 12;
                *(uint32_u *)&local_1b8[4] = v34 + 1;
                *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = v32;
            } while (v29 != v31);
        }
        v39 = *(uint32_u *)(a6 + 420);
        if (v39 != 0) {
            v40 = ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3);
            v41 = *(ptr_u *)(a6 + 424);
            v42 = 0;
            do {
                v43 = *(uint64_u *)(((char *)(v41)) + v42);
                v44 = *(uint32_u *)&local_1b8[20];
                if (v44 != *(uint32_u *)&local_1b8[16]) {
                    v45 = v44;
                    v46 = *(ptr_u *)&local_1b8[24];
                } else {
                    v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                    v46 = (void *)sub_144d9c140(4, (uint64_t)v47 << 3);
                    v48 = *(uint32_u *)&local_1b8[20];
                    if (v48 != 0) {
                        memcpy(v46, ((void *)(*(uint64_u *)&local_1b8[24])), (uint64_t)v48 << 3);
                    }
                    v49 = *(uint64_u *)&local_1b8[24];
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    *(ptr_u *)&local_1b8[24] = v46;
                    *(uint32_u *)&local_1b8[16] = v47;
                    v45 = *(uint32_u *)&local_1b8[20];
                }
                v42 = v42 + 12;
                *(uint32_u *)&local_1b8[20] = v45 + 1;
                *(uint64_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 3)) = v43;
            } while (v40 != v42);
        }
        v50 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1b8[88]));
        v51 = ((struct s_140380920_0 *)(*(ptr_u *)&local_1b8[96]));
        if (*(uint8_t *)(this->f0x40_64 + 80) == 0) {
            v52 = sub_1416da220(*(uint32_u *)*(uint64_u *)&local_1b8[80]);
            v53 = ((struct class_14667eb80 *)(*(ptr_u *)&local_1b8[64]));
            sub_14190b280(local_148, v50, v53, ((uint64_t)(v51)), (uint32_t)v52, ((uint64_t)(local_1b8)));
            v54 = *(uint128_t *)local_148;
            v55 = ((struct s_14008e810_0 *)(*(ptr_u *)&local_1b8[72]));
        } else {
            sub_144fde390(v51, local_108, 0);
            v56 = *(uint128_t *)local_108;
            v57 = *(uint32_u *)&local_108[12];
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = *(uint128_t *)&local_108[32];
            v60 = *(uint128_t *)&local_108[16];
            v55 = ((struct s_14008e810_0 *)(*(ptr_u *)&local_1b8[72]));
            v53 = ((struct class_14667eb80 *)(*(ptr_u *)&local_1b8[64]));
            v61 = v_fadd32x4(v56, v56);
            v62 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
            v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
            v66 = v_fmuladd32x4(v63, v61, v_fmul32x4(v64, v58));
            v67 = v_fmuladd32x4(v_fneg32x4(v58), v65, v_fmul32x4(v62, v61));
            v68 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v54 = v_fmul32x4(v_shuffle32x4(v67, v_shuffle32x4(v68, v66, 0, 5, 2, 3), 4, 5, 2, 3), v59);
            *(uint128_t *)local_148 = v54;
            *(uint128_t *)&local_148[16] = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3), v59);
            *(uint128_t *)&local_148[32] = v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v59);
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v60);
        }
        v70 = *(ptr_u *)&local_1b8[104];
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        sub_14190b2c0(v50, local_148, ((struct s_140c7e5c0_0 *)(local_1b8)), 0, 0, 1);
                    }
                }
            }
        }
        sub_140c7db70(((struct s_140463520_32 *)(sub_141bb7df0(v55->f0x780_64, v55->f0x7c8_32))), ((struct s_1400016d0_33 *)(v50)), ((struct s_140c7e5c0_0 *)(local_1b8)), 0);
        v71 = (struct s_14364b010_49 *)sub_141bb7df0(v55->f0x780_64, v55->f0x7c8_32);
        if (v71 != NULL) {
            v72 = (void *)v71->f0xf8_64;
            if (v72 == NULL) {
                v73 = 0;
            } else {
                VCALL(v72, 5)(v72, v71->f0x1a0_64,   &v74);
                v73 = v74;
            }
            v75 = (struct s_14364b010_50 *)VCALL(v53, 37)(v53, v73);
            if (v75 != NULL) {
                VCALL(v75, 4)(v75,   &v76);
                *(uint64_u *)local_108 = v75->f0x40_64;
                v77 = 0.25f / as_f32((uint32_t)v76);
                v78 = -(int32_t)(0.0f < as_f32((uint32_t)v76));
                *(uint64_u *)&local_108[8] = 0xffffffff;
                *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint32_u *)&local_108[40] = 0x5b76264c;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
                v79 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v80 = *(uint32_u *)&local_108[8];
                v81 = v79->f0x1c_32 & 0x7fffffff;
                if (((v80 >= *(int32_u *)&local_108[16]) & (v80 < v81)) != 0) {
                    v82 = v79->f0x20_64;
                    v83 = (uint64_t)&v79->f0x20_64 + v82;
                    if (((v83 == 0) | (v82 == 1)) == 0) {
                        v84 = v80;
                        v85 = v81;
                        goto L_b89;
                    }
                }
                *(uint64_u *)local_108 = v75->f0x40_64;
                *(uint64_u *)&local_108[8] = 0xffffffff;
                *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint32_u *)&local_108[40] = 0xbbd049ff;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
                v86 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v87 = *(uint32_u *)&local_108[8];
                v88 = v86->f0x1c_32 & 0x7fffffff;
                if (((v87 >= *(int32_u *)&local_108[16]) & (v87 < v88)) == 0) goto L_b64;
                v89 = v86->f0x20_64;
                v83 = (uint64_t)&v86->f0x20_64 + v89;
                if (((v83 == 0) | (v89 == 1)) != 0) goto L_b64;
                v84 = v87;
                v85 = v88;
            L_b89:
                v90 = (uint32_t)((int32_t)(v84 + *(uint32_u *)&local_108[12]) % v85);
                v91 = v90 * 80;
                v92 = (void *)(v83 + v91);
                v93 = ((char *)(v92)) + 76;
                ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v71, v90, f32_max_x86(f32_min_x86(*(float_u *)(((char *)(v92)) + 72), *(float_u *)v93 - as_f32(v78 & as_u32(v77))), 0.0f));
                v94 = *(float_u *)v93;
                v95 = 1;
                v96 = (struct s_14364c050_2 *)local_1c0;
                goto L_b67;
            }
        }
    L_b64:
        v96 = (struct s_14364c050_2 *)local_1c0;
        v97 = this->vt->vf15(this, v96);
        v98 = (struct s_14364b010_53 *)v55->f0x780_64;
        if (v98 != NULL) {
            v98->f0x20_32 = v97;
            v98->f0x24_32 = v97;
            v98->f0x28_32 = v97;
            v98->f0x34_32 = v97;
            v98->f0x3c_32 = v97;
            v98->f0x50_8 = v98->f0x50_8 | 7;
            VCALL(v98, 20)(v98);
        }
        v94 = 0.0f;
        v95 = 0;
    L_b67:
        v99 = (struct s_14364b010_54 *)a6;
        v100 = (struct s_140c7d290_1 *)VCALL(v70, 31)(v70);
        sub_140c7d290(v55, v100);
        v101 = *(float_u *)(this->f0x40_64 + 72);
        if (v101 != -1.0f) {
            v102 = (struct s_14364b010_53 *)v55->f0x780_64;
            if (v102 != NULL) {
                v102->f0x40_f32 = v101;
                VCALL(v102, 20)(v102, v100);
            }
        }
        v103 = v99->f0x26c_f32;
        if (v103 != -1.0f) {
            v55->f0x7e0_f32 = v103;
        }
        sub_140c7d590(v55, this->vt->vf11(this, v50));
        v104 = this->vt->vf10(this, v50, v55);
        if (!(as_f32((uint32_t)v104) > 0.0f)) {
            sub_140c7d320(v55, -1.0f);
        } else {
            sub_140c7d320(v55, v104);
            if (((v95 ^ 1) | !(as_f32((uint32_t)v104) >= v94)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0) {
                    this->vt->vf15(this, v96,   &v105);
                    v106 = (struct s_14364b010_53 *)v55->f0x780_64;
                    if (v106 != NULL) {
                        v106->f0x20_32 = v105;
                        v106->f0x24_32 = v105;
                        v106->f0x28_32 = v105;
                        v106->f0x34_32 = v105;
                        v106->f0x3c_32 = v105;
                        v106->f0x50_8 = v106->f0x50_8 | 7;
                        VCALL(v106, 20)(v106);
                    }
                }
            }
        }
        sub_140821290(v55);
        sub_14364c050(((struct s_140096f50_41 *)(this->f0x40_64)), v55, v96);
        *(uint32_u *)&local_1b8[52] = 0;
        v107 = *(uint64_u *)&local_1b8[56];
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
        *(uint32_u *)&local_1b8[48] = 0;
        *(uint64_u *)&local_1b8[56] = 0;
        *(uint32_u *)&local_1b8[36] = 0;
        v108 = *(uint64_u *)&local_1b8[40];
        if (v108 != 0) {
            sub_144d9c130(v108);
        }
        *(uint32_u *)&local_1b8[32] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint32_u *)&local_1b8[20] = 0;
        v109 = *(uint64_u *)&local_1b8[24];
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[24] = 0;
        *(uint32_u *)&local_1b8[4] = 0;
        v110 = *(uint64_u *)&local_1b8[8];
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
    }
    return;
}

void class_14647d050::vf13(void *a2, struct s_14364b010_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct class_14647d050 *self = this;
    struct s_14364ba90_32 *v1, *v34, *v45;
    struct s_14364ba90_35 *v2;
    uint32_t v3, v10, v16, v17, v19, v21, v22, v25, v27, v28, v29;
    uint64_t v4, v6, v8, v12, v13, v42, v50;
    void *v5, *v11, *v18, *v23, *v26, *v33;
    struct s_14364ba90_34 *v7;
    struct s_14364ba90_33 *v9;
    struct s_1403854c0_0 *v14;
    struct s_14364ba90_39 *v15;
    uint128_t v20, v24, v43, v51;
    bool v30;
    struct s_14364ba90_40 *v31;
    struct s_14364ba90_41 *v32;
    struct s_14364ba90_44 *v35;
    struct s_140c7cc90_1 *v36;
    struct s_14364ba90_45 *v37;
    struct s_140c7cc90_1 *v38;
    struct s_140817f10_0 *v39;
    int32_t v40;
    struct s_14364ba90_46 *v41;
    struct s_14364ba90_47 *v44, *v48;
    struct s_140c7d290_1 *v46;
    float v47, v49;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[28];
    uint8_t local_88[44];
    uint8_t local_58[24];

    local_d8 = (uint64_t)a2;
    local_e4 = a5;
    v1 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_14364ba90_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        local_d0 = (uint64_t)self;
        self = (struct class_14647d050 *)local_d0;
        local_e0 = v2->f0x20_64;
        for (;;) {
            v3 = *(uint32_u *)(local_e0 + 12);
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 3;
                v5 = *(ptr_u *)(local_e0 + 16);
                v6 = 0;
                do {
                    v7 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v6 = v6 + 8;
                } while (v4 != v6);
            }
            v8 = *(uint64_u *)(local_e0 + 40);
            local_e0 = v8;
            if (v8 == 0) {
                return;
            }
        }
    } else {
        v9 = (struct s_14364ba90_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v7 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v7 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_14364ba90_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return;
            }
        }
    }
break_b18:
    if (self->f0x40_64 == 0) {
        return;
    }
    if (a4 == 0) {
        if (local_e4 != 0) {
            return;
        }
        v14 = NULL;
    } else {
        v15 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v16 = v15->f0x20_32;
        if (v16 == 0) {
            v17 = 0xffffffff;
            v18 = (void *)v15->f0x28_64;
        } else {
            v18 = (void *)v15->f0x28_64;
            v19 = v16 - 1;
            v20 = (uint8_t)a4 & 0x7f;
            v21 = a4 >> 7;
            for (;;) {
                v22 = v21 & v19;
                v23 = ((char *)(v18)) + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = ((char *)(v23)) + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(((char *)(v26)) + (v28 << 4)) == a4) {
                            v17 = v28 | (v22 << 4);
                            goto break_b32;
                        }
                        v29 = (v27 - 1) & v27;
                        v27 = v29;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    v17 = 0xffffffff;
                    break;
                }
                v21 = v22 + 1;
            }
        }
    break_b32:
        v30 = v17 == -1;
        v14 = (struct s_1403854c0_0 *)((v30 ? 0 : ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + (uint64_t)v18) + 16) + 4);
        if (local_e4 == 0) {
            v14 = v17 != -1 ? v14 : NULL;
        } else {
            if (v30) {
                return;
            }
            if (sub_1403854c0(v14, &a5) == 0) {
                return;
            }
        }
    }
    v31 = (struct s_14364ba90_40 *)v7->f0x28_64;
    v32 = (struct s_14364ba90_41 *)a6;
    sub_140f7b380(v31, 1);
    v33 = ((char *)((void *)v32)) + 528;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v33)));
    v32->f0x260_64 = 0;
    v32->f0x268_32 = 0;
    if ((uint8_t)sub_141bb5640(((struct s_141bb5640_0 *)(self->f0x40_64)), v31, v33, ((struct s_14005d3e0_1 *)(((char *)((void *)v32)) + 608)), ((uint64_t)(a3)), 0) == 0) {
        return;
    }
    *(uint32_u *)(a6 + 620) = *(uint32_u *)(self->f0x40_64 + 76);
    v34 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v34 != NULL) {
        v35 = (struct s_14364ba90_44 *)v34->f0x8_64;
        if (v35 != NULL) {
            v7->f0x38_64 = v35->f0x8_64;
        }
    }
    self->vt->vf14(self, a6, a3);
    if (local_e4 == 0) {
        *(uint32_u *)&local_a8[8] = 0;
        *(ptr_u *)local_a8 = (void *)&g_1466e1730;
        *(uint32_u *)&local_a8[16] = a4;
        *(uint64_u *)local_c8 = v32->f0x260_64;
        *(uint32_u *)&local_c8[8] = v32->f0x268_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_88)), ((uint64_t)(local_a8)), ((struct s_14001b020_1 *)(local_c8)));
        v36 = (struct s_140c7cc90_1 *)local_d8;
        *(uint32_u *)&local_88[24] = 0x3dcccccd;
        sub_140c7cc80(v31, v36, ((struct s_1403823f0_1 *)(v33)), ((struct s_140c7cc90_3 *)(local_88)), 1);
    } else {
        if (v14 == NULL) {
            v37 = NULL;
        } else {
            v37 = (struct s_14364ba90_45 *)sub_1403854c0(v14, &a5);
        }
        *(uint32_u *)&local_58[8] = 0;
        *(ptr_u *)local_58 = (void *)&g_1466e1700;
        *(ptr_u *)&local_58[16] = v37;
        v32->f0x261_8 = v32->f0x261_8 | 0x80;
        *(uint64_u *)local_b8 = v32->f0x260_64;
        *(uint32_u *)&local_b8[8] = v32->f0x268_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_58)), ((struct s_14001b020_1 *)(local_b8)));
        v38 = (struct s_140c7cc90_1 *)local_d8;
        *(uint32_u *)&local_a8[24] = 0x3dcccccd;
        sub_140c7cc80(v31, v38, ((struct s_1403823f0_1 *)(v33)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
        v39 = (struct s_140817f10_0 *)sub_140813670(((void *)(v31->f0x780_64)), v31->f0x7c8_32);
        if (v39 != NULL) {
            sub_140817f10(v39, 0, 0, local_e4);
        }
        if (v37 != NULL) {
            *(uint64_u *)local_88 = v37->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint32_u *)&local_88[40] = 0xbbd049ff;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v40 = *(uint32_u *)&local_88[8];
            if (v40 >= *(int32_u *)&local_88[16]) {
                v41 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                if (v40 < (int32_t)(v41->f0x1c_32 & 0x7fffffff)) {
                    v42 = v41->f0x20_64;
                    if (((v42 != 1) & (v42 != 0xffffffffffffffe0 - (uint64_t)v41)) != 0) goto L_b52;
                }
            }
            v43 = self->vt->vf15(self, a3);
            v44 = (struct s_14364ba90_47 *)v31->f0x780_64;
            if (v44 != NULL) {
                v44->f0x20_32 = v43;
                v44->f0x24_32 = v43;
                v44->f0x28_32 = v43;
                v44->f0x34_32 = v43;
                v44->f0x3c_32 = v43;
                v44->f0x50_8 = v44->f0x50_8 | 7;
                VCALL(v44, 20)(v44);
            }
        }
    }
L_b52:
    v45 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v45 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v45, 0))(v45, 0x30141933)   == 0) {
        return;
    }
    v46 = (struct s_140c7d290_1 *)VCALL(v45, 31)(v45);
    sub_140c7d290(v31, v46);
    v47 = *(float_u *)(self->f0x40_64 + 72);
    if (v47 != -1.0f) {
        v48 = (struct s_14364ba90_47 *)v31->f0x780_64;
        if (v48 != NULL) {
            v48->f0x40_f32 = v47;
            VCALL(v48, 20)(v48, v46);
        }
    }
    v49 = *(float_u *)(a6 + 620);
    if (v49 != -1.0f) {
        v31->f0x7e0_f32 = v49;
    }
    v50 = local_d8;
    sub_140c7d590(v31, self->vt->vf11(self, v50));
    v51 = self->vt->vf10(self, v50, v31);
    sub_140c7d320(v31, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v51)), v51, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    sub_140821290(v31);
    sub_14364c050(((struct s_140096f50_41 *)(self->f0x40_64)), v31, a3);
    return;
}

void sub_14364c050(struct s_14364c050_0 *a1, struct s_14364c050_1 *a2, struct s_14364c050_2 *a3)
{
    uint32_t v1;
    struct class_14655f2f0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v67, v68, v69, v70, v71, v72, v73;
    uint64_t v43, v75;
    float v50;
    struct s_14364c050_32 *v65;
    struct s_14364c050_33 *v66;
    void *v74;
    uint64_t local_238;
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_118[32];

    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = a2->f0x7c8_32;
    v2 = (struct class_14655f2f0 *)sub_145d2b750(a2->f0x780_64, v1);
    if (v2 != NULL) {
        local_238 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
        local_230 = VCALL(a2, 22)(a2);
        sub_144fde440(((struct s_140380920_0 *)(((char *)((void *)a2)) + 320)), local_1c8, 0);
        v3 = *(uint128_t *)local_1c8;
        v4 = *(uint32_u *)&local_1c8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_1c8[16];
        v7 = *(uint128_t *)&local_1c8[32];
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        v18 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v21 = v_shuffle32x4(v_shuffle32x4(v17, v16, 4, 5, 2, 3), v18, 0, 5, 2, 3);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
        v23 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v6);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        v24 = v_shuffle32x4(v18, v_shuffle32x4(v17, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v16, v18, 4, 5, 2, 3), v17, 2, 0, 5, 4);
        v30 = v_fadd32x4(v22, v29);
        v31 = v_fsub32x4(v29, v22);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
        v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
        v35 = (uint32_t)v32;
        v36 = (uint32_t)v17;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v39 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v40 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v20) & v_fcmp_olt32x4(v38, v20), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
        *(uint128_t *)local_178 = v40;
        v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v23));
        v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        v44 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
        *(uint128_t *)&local_178[16] = v44;
        v45 = v_fmuladd32x4(v18, v18, v_fmuladd32x4(v17, v17, v_fmul32x4(v16, v16)));
        v46 = rsqrtps(v45);
        v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
        *(uint128_t *)&local_178[32] = v47;
        sub_1453b2c90(((struct s_144b62530_1 *)(local_1c8)), local_178);
        sub_14081b300(v2, ((struct s_140380920_0 *)(local_1c8)), 0, ((void *)(__noarg)), ((uint64_t)(local_118)));
        *(uint128_t *)local_178 = v40;
        *(uint128_t *)&local_178[16] = v44;
        *(uint128_t *)&local_178[32] = v47;
        sub_1453b2c90(((struct s_144b62530_1 *)(local_1c8)), local_178);
        sub_14081b300(v2, ((struct s_140380920_0 *)(local_1c8)), 0, ((void *)(__noarg)), ((uint64_t)(local_148)));
        v48 = *(uint128_t *)&local_118[16];
        v49 = *(uint128_t *)&local_148[16];
        v50 = *(float_u *)a1->f0x38_64;
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v48);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v49);
        v55 = v_fsub32x4(v52, v54);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > v50 * v50) {
            v58 = *(uint128_t *)(local_238 + 80);
            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            v63 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v_fmul32x4(v_fsub32x4(v54, v52), v58)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) >= 0.0f) {
                v65 = (struct s_14364c050_32 *)sub_14364c680(((struct s_14005bce0_43 *)(sub_141d0a7c0(((struct s_141b27590_0 *)(a3->f0x38_64)), ((struct s_141b27590_0 *)(a3->f0x40_64))))));
                v66 = (struct s_14364c050_33 *)local_238;
                local_228 = *(uint128_t *)(((char *)((void *)v66)) + 112);
                sub_144dc3790(&local_228, &local_1d8);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v66->f0x9c_32))), local_1c8);
                v67 = *(uint32_u *)&g_14abbef4c;
                local_1d8 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_t *)local_1c8, local_1d8);
                v68 = *(uint128_t *)(((char *)((void *)v66)) + 80);
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
                v74 = (void *)sub_144f97130(8);
                sub_145801370(v74);
                v75 = local_230;
                *(uint64_u *)v74 = 0x100000001;
                local_1f8 = v16;
                local_208 = v23;
                local_218 = v73;
                local_1e8 = v73;
                sub_142b67690(v65, &local_1d8, &local_218, &local_208, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), v75, ((uint64_t)(v74)), ((uint64_t)(a2)));
                v65->f0x94_32 = 0;
                sub_140821290(a2);
            }
        }
    }
    return;
}

uint64_t sub_14364c680(struct s_14364c690_0 *a1)
{
    return sub_14364c690(a1);
}

uint64_t sub_14364c690(struct s_14364c690_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        return v1;
    }
    sub_14364c6f0(&local_18);
    v2 = a1->f0x30_64;
    v3 = local_18;
    if (v2 == v3) {
        if (v3 == 0) {
            return a1->f0x30_64;
        }
        v2 = v3;
    } else {
        a1->f0x30_64 = v3;
        if (v2 == 0) {
            return a1->f0x30_64;
        }
    }
    sub_144d9c130(v2);
    return a1->f0x30_64;
}

void sub_14364c6f0(void *a1)
{
    struct s_142b67610_0 *v1;

    v1 = (struct s_142b67610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        sub_142b675f0(v1);
    }
    *(ptr_u *)a1 = v1;
    return;
}
