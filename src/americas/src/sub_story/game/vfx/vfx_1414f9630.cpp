#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f9630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c00.h"

int32_t class_1463c1270::vf28()
{
    struct s_1414f9630_32 *v1;
    uint32_t v2, v3, v6, v9, v106;
    struct s_1414f9630_33 *v4;
    void *v5, *v12, *v30, *v31, *v33;
    struct s_1414f9630_34 *v7;
    bool v8;
    uint64_t v10, v11, v28, v108, v110, v111;
    uint8_t v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1414f9630_35 *v16;
    struct s_1414f9630_36 *v27;
    struct s_1414f9630_37 *v29;
    uint128_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102;
    float v49, v50, v51, v66, v67, v68, v85, v86, v87, v103, v104, v105;
    struct s_14017c310_0 *v69;
    struct s_1406b0800_0 *v107, *v109;
    uint32_t local_e0;
    uint32_t local_dc;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1414f9630_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144fab120(v2) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_1414f9630_33 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144e71070(v2) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v5 = ((char *)((void *)v4)) + 4816;
    if (v4->f0x12e0_8 == 0) {
        sub_140114e20(((struct s_140114d70_32 *)(v5)));
    }
    v4->f0x12e0_8 = 0;
    if (v4->f0x12e1_8 != 0) {
        if ((uint8_t)sub_142ca97f0(v4->f0x12e8_32) != 0) {
            sub_142ca9800(((struct s_140114d70_32 *)(v5)));
        }
    } else {
        sub_1414fa030(((struct s_140114d70_32 *)(v5)));
    }
    v4->f0x12e1_8 = 0;
    v6 = v1->f0x9c_32;
    v7 = (struct s_1414f9630_34 *)sub_144e63d10(v6);
    v8 = v7 == NULL;
    if (v8 || v4->f0x16f0_32 != 0xb283e4e4) {
        v9 = v6;
    } else {
        v7->f0x237_8 = v7->f0x237_8 | 0x10;
        v7->f0x223_8 = v7->f0x223_8 | 2;
        v9 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_14501cbf0(v9) != 0) {
        v10 = sub_144d9fa40(v9);
        v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v12 = (void *)(v10 + v11);
        v13 = *(uint8_t *)(((char *)(v12)) + 24);
        if (v13 == 30) {
            v14 = *(uint8_t *)(((char *)(v12)) + 25);
            if (v14 != 30) {
                v15 = v14;
                v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v15 << 3) + 160)));
            } else {
                v17 = *(uint8_t *)(((char *)(v12)) + 26);
                if (v17 != 30) {
                    v18 = v17;
                    v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v18 << 3) + 160)));
                } else {
                    v19 = *(uint8_t *)(((char *)(v12)) + 27);
                    if (v19 != 30) {
                        v20 = v19;
                        v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v20 << 3) + 160)));
                    } else {
                        v21 = *(uint8_t *)(((char *)(v12)) + 28);
                        if (v21 != 30) {
                            v22 = v21;
                            v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v22 << 3) + 160)));
                        } else {
                            v23 = *(uint8_t *)(((char *)(v12)) + 29);
                            if (v23 != 30) {
                                v24 = v23;
                                v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v24 << 3) + 160)));
                            } else {
                                v16 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v25 = v13;
            v16 = ((struct s_140675b60_34 *)(*(ptr_u *)(v10 + ((uint64_t)v25 << 3) + 160)));
        }
        v26 = v16->f0x119_8;
        if ((v26 & 0x10) == 0 && ((v16->f0x116_8 == 0 && (v16->f0x11a_8 & 8) != 0) || (v26 & 8) != 0)) {
            sub_1451b8d90(((struct class_1466503a0 *)(this)), v16->f0x10c_32);
            v9 = v1->f0x9c_32;
        }
    }
    v27 = (struct s_1414f9630_36 *)sub_144e23bb0(v9);
    v28 = sub_1414fa040(*(uint32_u *)(this->f0x10_64 + 156));
    if (v27 != NULL && (uint8_t)v28 == 0 && !v8) {
        if ((v27->f0x10_32 & 4) != 0) {
            v29 = (struct s_1414f9630_37 *)v7->f0x928_64;
            if (v29 != NULL && v29->f0xc_8 == 4) {
                v30 = (void *)sub_144e6ea40(v9);
                if (v30 != NULL) {
                    v31 = ((char *)((void *)v1)) + 80;
                    v32 = *(uint128_t *)v31;
                    v33 = ((char *)((void *)v1)) + 96;
                    v34 = v_fmul32x4(v32, v32);
                    v35 = v_fcmp_olt32x4(*(uint128_t *)v33, 0);
                    v36 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = rsqrtps(v38);
                    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                    v41 = v1->f0x58_32;
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = v_select32x4(v36, v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40);
                    v44 = rcpps(v43);
                    v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v42);
                    v46 = rcpps(v45);
                    v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
                    v49 = as_f32((uint32_t)v48) * as_f32((uint32_t)v48);
                    v50 = v49 * v49;
                    v51 = f32_fma(f32_fma(v49, f32_fma(v49, f32_fma(v49, f32_fma(v49, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v50 * v50 * as_f32((uint32_t)v48), f32_fma(f32_fma(v49, f32_fma(v49, -0.142089f, 0.19993551f), -0.33333147f), v49 * as_f32((uint32_t)v48), as_f32((uint32_t)v47 & (((uint32_t)v45 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v48)));
                    if (!(as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v40)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), insert128(v48, as_u32(v51 + as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v48, as_u32(v51), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
                        v52 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                        v53 = v_fmul32x4(v52, v52);
                        v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                        v56 = rsqrtps(v55);
                        v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
                        v58 = v1->f0x48_32;
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        v60 = v_select32x4(v36, v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
                        v61 = rcpps(v60);
                        v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v59);
                        v63 = rcpps(v62);
                        v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v65 = v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
                        v66 = as_f32((uint32_t)v65) * as_f32((uint32_t)v65);
                        v67 = v66 * v66;
                        v68 = f32_fma(f32_fma(v66, f32_fma(v66, f32_fma(v66, f32_fma(v66, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v67 * v67 * as_f32((uint32_t)v65), f32_fma(f32_fma(v66, f32_fma(v66, -0.142089f, 0.19993551f), -0.33333147f), v66 * as_f32((uint32_t)v65), as_f32((uint32_t)v64 & (((uint32_t)v62 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v65)));
                        if (!(as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v57)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v59)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < 0.0f), 0, 32), insert128(v65, as_u32(v68 + as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v65, as_u32(v68), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) goto L_b19;
                    }
                    sub_140c5aec0(v30, 0x8a9b8511, 1, 1000);
                    sub_140c5aec0(v30, 0x86bfaa1f, 1, 1000);
                    sub_140917780(v30, 0x1194cfbd, 1.0f, 5000);
                    sub_140917780(v30, 0x405a6eee, 1.0f, 5000);
                    v69 = (struct s_14017c310_0 *)sub_144e6e9f0(v30);
                    v70 = *(uint128_t *)v31;
                    v71 = v_fmul32x4(v70, v70);
                    v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = rsqrtps(v73);
                    v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
                    v76 = v_fcmp_olt32x4(*(uint128_t *)v33, 0);
                    v77 = v_select32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75);
                    v78 = v1->f0x58_32;
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    v80 = rcpps(v77);
                    v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v79);
                    v82 = rcpps(v81);
                    v83 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v84 = v_select32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81);
                    v85 = as_f32((uint32_t)v84) * as_f32((uint32_t)v84);
                    v86 = v85 * v85;
                    v87 = f32_fma(f32_fma(v85, f32_fma(v85, f32_fma(v85, f32_fma(v85, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v86 * v86 * as_f32((uint32_t)v84), f32_fma(f32_fma(v85, f32_fma(v85, -0.142089f, 0.19993551f), -0.33333147f), v85 * as_f32((uint32_t)v84), as_f32((uint32_t)v83 & (((uint32_t)v81 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v84)));
                    local_dc = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v75)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v79)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f), 0, 32), insert128(v84, as_u32(v87 + as_f32((uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v84, as_u32(v87), 0, 32)));
                    sub_14017c310(v69, 0xc822bf3b, &local_dc, 0x8000);
                    v88 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    v89 = v_fmul32x4(v88, v88);
                    v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                    v92 = rsqrtps(v91);
                    v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
                    v94 = v_fcmp_olt32x4(*(uint128_t *)v33, 0);
                    v95 = v_select32x4(v_shuffle32x4(v94, v94, 2, 2, 6, 6), v93 ^ u128(0x8000000080000000, 0x8000000080000000), v93);
                    v96 = rcpps(v95);
                    v97 = v1->f0x48_32;
                    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                    v99 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v98);
                    v100 = rcpps(v99);
                    v101 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v102 = v_select32x4(v101, v_fmuladd32x4(v_fmuladd32x4(v99, v100, u128(0xbf800000bf800000, 0xbf800000bf800000)), v100, v_fneg32x4(v100)), v99);
                    v103 = as_f32((uint32_t)v102) * as_f32((uint32_t)v102);
                    v104 = v103 * v103;
                    v105 = f32_fma(f32_fma(v103, f32_fma(v103, f32_fma(v103, f32_fma(v103, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v104 * v104 * as_f32((uint32_t)v102), f32_fma(f32_fma(v103, f32_fma(v103, -0.142089f, 0.19993551f), -0.33333147f), v103 * as_f32((uint32_t)v102), as_f32((uint32_t)v101 & (((uint32_t)v99 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v102)));
                    local_e0 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v93)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v98)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32), insert128(v102, as_u32(v105 + as_f32((uint32_t)v_select32x4(insert128(v98, (uint32_t)-(int32_t)(as_f32((uint32_t)v98) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v102, as_u32(v105), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_14017c310(v69, 0xeb5a6ad6, &local_e0, 0x8000);
                }
            }
        }
    }
L_b19:
    sub_1414fa0c0(this);
    sub_144ecfdd0(((struct class_1466503a0 *)(this)));
    sub_1414fa3a0(this);
    sub_1453f3c00(this);
    if ((uint8_t)sub_140907180(this) != 0) {
        v106 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v106) != 0) {
            v107 = (struct s_1406b0800_0 *)sub_1450bcca0(v106);
            if (v107 == NULL) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v108 = 0xf6f63694;
            sub_1406b0800(v107, v108, 17);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    if ((uint8_t)sub_1414fa080(v1) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v109 = (struct s_1406b0800_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v109 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_142ff3a30(v1) == 0) {
        v110 = 0x4eaa136b;
        sub_1406b0800(v109, v110, 17);
        v3 = 0;
    } else {
        v111 = 0xc51610d7;
        sub_1406b0800(v109, v111, 17);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

void sub_1414fa030(struct s_1414fa030_0 *a1)
{
    a1->f0x18_32 = 0xffffffff;
    return;
}

int8_t sub_1414fa040(uint32_t a1)
{
    struct s_1414fa040_32 *v1;
    struct s_1414fa040_33 *v2;
    uint64_t v3;

    v1 = (struct s_1414fa040_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1414fa040_33 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            v3 = sub_1406d3bd0(v2->f0x30_32, 0xb65cba9d);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1414fa080(struct s_1414fa080_0 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (void *)sub_1451585e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_145158630(v1, 3, 0);
            return as_f32((uint32_t)v2) > 0.05f;
        }
    }
    return 0;
}

void sub_1414fa0c0(struct class_1463c1270 *a1)
{
    uint64_t rdx;
    struct s_1414fa0c0_32 *v1;
    uint32_t v2, v7, v9, v10, v14, v17, v18;
    struct s_1414fa0c0_33 *v3;
    struct s_1414fa0c0_34 *v4;
    uint8_t v5, v12, v27;
    uint64_t v6, v13, v15, v28;
    struct s_1414fa0c0_35 *v8;
    struct s_1414fa0c0_36 *v11;
    struct s_1414fa0c0_37 *v16;
    void *v19, *v20, *v26;
    uint128_t v21, v22, v23;
    float v24, v25;
    struct s_140e61b80_0 *v29;
    struct s_1414fa0c0_38 *v30;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1414fa0c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414fa0c0_33 *)sub_144eda700(v2);
    v4 = (struct s_1414fa0c0_34 *)sub_144f03110(v2);
    v5 = (v3 == NULL) | (v4 == NULL);
    v6 = (rdx & 0xffffffffffffff00) | v5;
    if (v5 != 0) {
        return;
    }
    v7 = v4->f0x50_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) != 0) {
            v6 = v9;
        } else {
            v10 = v9 & 0x7fe0000;
            if (v10 == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
                return;
            }
            v6 = v10;
        }
    }
    v11 = (struct s_1414fa0c0_36 *)sub_144f20050(v2);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = VCALL(&v11->f0x380_64, 1)(((char *)((void *)v11)) + 896, v6);
        if ((int32_t)(uint32_t)((VCALL(&v11->f0x380_64, 2)(((char *)((void *)v11)) + 896)   - v13) >> 2) < 1) {
            v12 = 0;
        } else {
            v14 = *(uint32_u *)v13;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) {
                return;
            }
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                return;
            }
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                return;
            }
            v18 = v16->f0x30_32;
            if ((v17 & v18) != v18) {
                return;
            }
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) {
                return;
            }
            v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
            if (*(uint8_t *)(((char *)(v20)) + 48) != 3) {
                return;
            }
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_78);
            local_68 = *(uint128_t *)(((char *)(v20)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v21 = v_fsub32x4(*(uint128_t *)local_78, local_48);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v12 = 10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
        }
    }
    v26 = ((char *)((void *)a1)) + 1224;
    v27 = (uint8_t)sub_14056e490(((struct s_140003910_0 *)(v26)));
    a1->f0x52c_8 = (a1->f0x52c_8 & 0xfe) | v27;
    if (v27 != 0 || v12 == 0) {
        if ((v12 | (v27 ^ 1)) == 0) {
            sub_140003970(((struct s_140003910_0 *)(v26)));
            a1->f0x52c_8 = a1->f0x52c_8 & 0xfe;
        }
    } else {
        sub_1437a2f90(local_78, v1, 0);
        v28 = ((uint64_t)(sub_1404502a0(*(uint32_u *)local_78)));
        if (v28 != 0) {
            v29 = ((struct s_140073030_34 *)(*(ptr_u *)v28));
            if (v29 != NULL) {
                v30 = (struct s_1414fa0c0_38 *)sub_140e61b80(v29, v3->f0x10c90_32);
                if (v30 != NULL) {
                    sub_140003f60(((struct s_140003910_0 *)(v26)), 7);
                    sub_140e61f20(((struct s_140e61f70_0 *)(v30->f0x8_64)), v30->f0x10_16, ((struct s_140003910_0 *)(v26)), 7, 0);
                    sub_140003d30(((struct s_140003910_0 *)(v26)), 0, 0); return;
                }
            }
        }
    }
    return;
}

void sub_1414fa3a0(struct class_1463c1270 *a1)
{
    struct s_1414fa3a0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v28;
    float v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    bool v33;

    v1 = (struct s_1414fa3a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v2) + 2344) + 12) == 4) {
        v3 = v1->f0x48_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v1->f0x60_32;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v7 = v1->f0x68_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v4);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v4, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9));
        v11 = v1->f0x50_32;
        v12 = v_fmuladd32x4(v_fneg32x4(v6), v6, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_fcmp_ugt32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v14));
        v16 = v_select32x4(v15, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)&v1->f0x50_32, 1, 3), v6, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
        v17 = v_select32x4(v15, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12), v8, 1, 2), insert128(v8, (uint64_t)v6, 64, 64), 2, 0, 6, 4), v_fmul32x4(v10, v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v18 = rcpps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v16);
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = as_f32((uint32_t)v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19));
        v23 = v22 * v22;
        v24 = v23 * v23;
        v25 = f32_fma(v24 * v24 * v22, f32_fma(v23, f32_fma(v23, f32_fma(v23, f32_fma(v23, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v23 * v22, f32_fma(v23, f32_fma(v23, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v21 & (((uint32_t)v19 & 0x80000000) | 0x3fc90fdb)) + v22));
        v26 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v25 + as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v25), 0, 32)))), 0.95492965f, 0.5f);
        v27 = as_f32((uint32_t)(~insert128(0x3f747645, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32)));
    } else {
        v28 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0xc822bf3b);
        v29 = as_f32((uint32_t)v28) * 1.9098593f;
        v27 = as_f32((uint32_t)(~insert128(v28, (uint32_t)-(int32_t)(v29 < -1.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v29), 0.5f, 0.5f)), 0, 32)));
    }
    a1->f0x534_f32 = v27;
    v30 = a1->f0x530_f32;
    v31 = *(float_u *)&g_14abbef4c;
    if (v27 > v30) {
        v32 = f32_fma(v31, 2.0f, v30);
        v33 = !(v32 > v27);
    } else {
        if (!(v30 > v27)) {
            return;
        }
        v32 = f32_fma(v31, -2.0f, v30);
        v33 = !(v27 > v32);
    }
    a1->f0x530_f32 = v32;
    if (v33) {
        return;
    }
    a1->f0x530_f32 = v27;
    return;
}
