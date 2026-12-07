#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/audio/audio_144cb6bc0.h"
#include "americas/src/sub_story/game/audio/audio_144cb6f30.h"
#include "americas/src/sub_story/game/audio/audio_144cb7660.h"
#include "americas/src/sub_story/game/audio/audio_144cb77a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb90a0.h"
#include "americas/src/sub_story/game/audio/audio_144cbdf00.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"

void class_146720e30::vf11(struct class_146696f80 *a2, uint32_t a3, struct s_141876d10_3 *a4)
{
    uint32_t v1, v6, v9, v35, v62;
    void *v2, *v3, *v5, *v12, *v14, *v33, *v34, *v36, *v39, *v42, *v56;
    float v4, v37;
    bool v7, v11, v38;
    uint64_t v8, v40;
    uint8_t v10;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    uint16_t v32;
    struct s_141876d10_33 *v63;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint8_t local_178[36];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[17];
    uint8_t local_108[17];

    if (__builtin_expect(!!((uint16_t)a3 > 9), 1)) {
        return;
    }
    switch ((uint64_t)(uint16_t)a3) {
    case 0:
        sub_14187aad0(this, a2, a4); return;
    case 1:
        if (__builtin_expect(!!(this->f0x748_8 != 0 || this->f0x749_8 == 1), 0)) {
            sub_141877bb0(this, a2, a4); return;
        }
        sub_144cb6f30(this, a2, a4); return;
    case 2:
        sub_14187ba00(this, a2);
        if (__builtin_expect(!!(this->f0x748_8 != 0 || this->f0x749_8 == 1), 1)) {
            sub_141879980(this, a2, a4); return;
        }
        sub_144cb6bc0(this, a2, a4); return;
    case 3: case 4: case 5:
        break;
    case 6: case 7:
        v1 = (uint32_t)(uint16_t)a3 - 6;
        v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v3 = ((char *)(v2)) + 1632;
        v4 = *(float_u *)v3;
        v5 = ((char *)(v2)) + 1624;
        v6 = *(uint32_u *)v5;
        v7 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v7) {
            v8 = (uint64_t)this + (uint64_t)v1 * 48 + 1504;
            v9 = *(uint32_u *)v8;
            if (((v9 ^ 3) | (v6 ^ 3)) == 0) {
                sub_144cb7660(this, v1);
            } else {
                v10 = v6 == 3;
                v11 = v9 == 3;
                sub_141877f30(this, v1, v11 ? v6 : v9, a2);
                if ((v11 | v10) == 1) {
                    sub_144cb7660(this, v1);
                }
            }
            sub_141877ad0(this, *(uint32_u *)v8, a2, (uint16_t)a3, ((uint64_t)(a4)));
            v12 = ((char *)((void *)a4)) + 32;
            v13 = *(uint128_t *)v12;
            v14 = ((char *)((void *)a4)) + 48;
            v15 = *(uint128_t *)v14;
            sub_141877ad0(this, *(uint32_u *)v5, a2, (uint16_t)a3, ((uint64_t)(a4)));
            v16 = *(uint32_u *)v3;
            v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fround_rdn32x4(v17);
            v19 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = *(uint128_t *)v12;
            v23 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v18) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v21, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = v_fmuladd32x4(v23, v_fsub32x4(*(uint128_t *)v14, v15), v15);
            v25 = v_fmul32x4(v22, v13);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fmuladd32x4(v23, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0), v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), v13), v13);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            *(uint128_t *)v14 = v24;
        } else {
            if (__builtin_expect(!!(v6 == 3), 0)) {
                sub_144cb7660(this, v1);
            } else {
                sub_141877f30(this, v1, v6, a2);
            }
            sub_141877ad0(this, *(uint32_u *)v5, a2, (uint16_t)a3, ((uint64_t)(a4)));
        }
        break;
    case 8: case 9:
        v32 = a3 - 8;
        v33 = ((char *)((void *)this)) + ((uint32_t)v32 << 7);
        *(uint128_t *)local_178 = *(uint128_t *)(((char *)(v33)) + 1216);
        *(uint128_t *)&local_178[16] = *(uint128_t *)(((char *)(v33)) + 1264);
        v34 = ((char *)((void *)this)) + ((uint64_t)v32 << 2);
        v35 = *(uint32_u *)(((char *)(v34)) + 1624);
        *(uint32_u *)&local_178[32] = v35;
        v36 = ((char *)(v34)) + 1632;
        v37 = *(float_u *)v36;
        v38 = f32_unordered(v37, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v37, 0.0f) || v38), 0)) {
            *(uint128_t *)local_108 = 0;
            *(uint8_t *)&local_108[16] = 1;
            v39 = ((char *)((void *)this)) + ((uint32_t)((uint64_t)v32 * 3) << 4) + 1472;
            *(ptr_u *)local_1c8 = v39;
            sub_141877af0(this, v32, ((struct s_141877af0_2 *)(v39)), a2, (uint16_t)a3, ((uint64_t)(a4)), ((uint64_t)(local_108)));
            v40 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), (uint16_t)(a3 + 4))));
            v41 = *(uint128_t *)(v40 + 32);
            v42 = ((char *)((void *)a4)) + 32;
            *(uint64_u *)local_1d8 = v40;
            *(ptr_u *)local_1b8 = v42;
            sub_140b70830(((struct s_1408fec60_37 *)(v42)), local_128, a2);
            v43 = *(uint128_t *)local_128;
            sub_14187dd80(this, &local_188, a2, v32);
            *(uint128_t *)local_128 = 0;
            *(uint8_t *)&local_128[16] = 0;
            sub_141877af0(this, v32, ((struct s_141877af0_2 *)(local_178)), a2, (uint16_t)a3, ((uint64_t)(a4)), ((uint64_t)(local_128)));
            v44 = *(uint128_t *)(*(uint64_u *)local_1d8 + 32);
            sub_140b70830(((struct s_1408fec60_37 *)(*(uint64_u *)local_1b8)), local_1a8, a2);
            v45 = *(uint32_u *)v36;
            v46 = *(uint128_t *)local_1a8;
            a4->f0x2c_32 = 1;
            v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_fround_rdn32x4(v47);
            v49 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v48, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v47));
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)&local_1a8[16] = 0x100000001;
            *(uint64_u *)&local_1a8[24] = 0x100000001;
            v52 = v_fmul32x4(v44, v41);
            v53 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v48) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v51, v49)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = v_fmuladd32x4(v53, v_fsub32x4(v46, v43), v43);
            *(uint64_u *)local_1b8 = 0x8000000080000000;
            *(uint64_u *)&local_1b8[8] = 0x8000000080000000;
            v56 = *(ptr_u *)local_1d8;
            *(uint128_t *)(((char *)((void *)a4)) + 48) = v55;
            v57 = v_fmuladd32x4(v53, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), 0), v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44), v41), v41);
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            *(uint128_t *)(((char *)(v56)) + 32) = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
            *(uint128_t *)(((char *)(v56)) + 48) = v55;
            v62 = *(uint32_u *)(*(uint64_u *)local_1c8 + 32);
            if (__builtin_expect(!!(v62 == 1 || v62 == 4 || v35 == 1 || v35 == 4), 0)) {
                v63 = (struct s_141876d10_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), (uint16_t)(a3 - 2));
                v64 = *(uint128_t *)local_108;
                v65 = v_fmuladd32x4(v53, v_fsub32x4(*(uint128_t *)local_128, v64), v64);
                sub_144db6f00(a2, local_1a8, v63->f0x18_32);
                local_138 = v_fadd32x4(v65, *(uint128_u *)local_1a8);
                sub_144e1b6c0(a2, v63->f0x18_32, &local_138);
            }
            sub_14187dd80(this, local_1a8, a2, v32);
            v66 = local_188;
            v67 = *(uint128_t *)local_1a8;
            v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71);
            v73 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fmul32x4(v66, v72);
            v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            *(uint128_t *)local_1c8 = v76;
            *(uint128_t *)local_1d8 = v75;
            v78 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
            v79 = v_fmul32x4(v78, v67);
            v80 = v_shuffle32x4(v_fmul32x4(v79, v75), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v83 = u128(0x3f80000000000000, 0x0);
            } else {
                v84 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v85 = (uint32_t)v84;
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = v_shuffle32x4(v84, v84, 1, 1, 5, 5);
                v88 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
                v89 = *(uint128_t *)local_1d8;
                v90 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v82, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v86, v87), v_select32x4(v_fcmp_olt32x4(v86, v88), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v87, v88), 0x3f80000000000000, u128(0x3f800000, 0x0))), v79);
                v91 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_shuffle32x4(v89, v89, 1, 2, 4, 7))), v_fadd32x4(v82, 0x3f800000), 0, 1, 2, 4);
                v92 = v_fmul32x4(v91, v91);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
            }
            v96 = *(uint128_t *)local_1b8;
            v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v98 = v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v99 = v_fmul32x4(v97, v97);
            v100 = v_fmuladd32x4(v_fmul32x4(v99, v99), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v101 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
            v102 = rsqrtps(v101);
            v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
            v104 = v_select32x4(v97, v_fmuladd32x4(v_fneg32x4(v100), v103, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v103, v100));
            v105 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v104), v104, v_fadd32x4(v104, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v104), v53);
            v106 = v_fmul32x4(v105, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v107 = v_ftosi_rtz32x4(v_fadd32x4(v106, (v96 & v106) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v108 = v_sitof32x4(v107);
            v109 = v_fmuladd32x4(v108, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v105));
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v112 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
            v113 = v107 & *(uint128_u *)&local_1a8[16];
            v114 = v_select32x4(v_eq32x4(v113, 0), v112, v111);
            v115 = v_select32x4(v_sub32x4(0, v113), v112, v111);
            v116 = v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0);
            v117 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = rsqrtps(v119);
            v121 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v119), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v83), v_select32x4(v116, v114, v96 ^ v114)), v_select32x4(v_eq32x4(v_sub32x4(v107, v_eq32x4(v116, v116)) & u128(0x200000002, 0x200000002), 0), v115, v96 ^ v115), 0, 1, 2, 7), v83);
            v122 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
            v123 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70), *(uint128_u *)local_1d8, u128(0x3f80000000000000, 0x3f80000000000000));
            v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v125 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v72, v70);
            v126 = v_fmuladd32x4(v_fneg32x4(v122), v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v124));
            v127 = v_fadd32x4(v126, v126);
            v128 = *(uint128_t *)local_1c8;
            local_148 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v122, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v124))), v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v121, v121, 3, 3, 7, 7), v_fneg32x4(v123))), v_fmuladd32x4(v_fneg32x4(v53), v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v128) & v_fmul32x4(v78, v128), v125), v_fneg32x4(v125)));
            sub_141878d50(this, a2, v32, &local_148);
        } else {
            sub_141877af0(this, v32, ((struct s_141877af0_2 *)(local_178)), a2, (uint16_t)a3, ((uint64_t)(a4)), 0);
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_141877ad0(struct class_146720e30 *a1, uint32_t a2, struct s_144f64b10_0 *a3, uint16_t a4, uint64_t a5)
{
    struct s_144cbdf00_3 *v1;

    v1 = (struct s_144cbdf00_3 *)a5;
    if (a2 != 3) {
        sub_141879280(a1, a2, a3, a4, ((uint64_t)(v1))); return;
    }
    sub_144cbdf00(a1, a3, a4, v1); return;
}

void sub_141877af0(struct class_146720e30 *a1, uint32_t a2, struct s_141877af0_2 *a3, struct s_144cbb400_2 *a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4, v5;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a3->f0x20_32;
    if (__builtin_expect(!!(v4 != 2), 0)) {
        v5 = v4 - 1;
        if (v5 < 5) {
            switch ((uint64_t)v5) {
            case 0: case 3:
                sub_144cb90a0(a1, a3, a4, v3, v2, v1);
                return;
            case 1:
                break;
            case 2:
                sub_144cb77a0(a1, ((struct s_140001550_33 *)(a3)), a4, v3, v2, v1);
                return;
            case 4:
                goto L_141877b15;
            default:
                __unreachable();
            }
        }
        if ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + a2 + 380) - 3 > 2) {
            sub_144cbb400(a1, a3, a4, v3, v2);
            return;
        }
        sub_144cb9ba0(a1, a3, a4, v3, v2);
        return;
    }
L_141877b15:
    sub_1418787b0(a1, v4, a4, v3, v2);
    return;
}

uint64_t sub_141877bb0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_141877bb0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29, v30, v31, v32,
        v33, v34, v41;
    struct s_141877bb0_32 *v2;
    uint32_t v8, v20, v22, v23;
    uint64_t v18, v28;
    uint8_t v19;
    float v21;
    void *v24;
    v256_t v25, v26, v27, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48;
    uint128_t local_d8;

    a3->f0x68_32 = 1;
    a3->f0x58_64 = 0x3f80000000000000;
    v1 = *(uint128_t *)&a1->f0x310_32;
    a3->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v1;
    v2 = (struct s_141877bb0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    v4 = a1->f0x31c_32;
    v5 = a1->f0x310_32;
    v6 = a1->f0x314_32;
    v7 = a1->f0x318_32;
    v8 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)((uint32_t)v2->f0x10_16 - 2) << 2) + 24);
    v9 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v3, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v9, v3, 4, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
    sub_144db6f30(a2, &local_d8, v8);
    v13 = local_d8;
    v14 = (uint32_t)v12;
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v15, v13, 0, 5, 2, 7);
    v17 = v_shuffle32x4(v15, v13, 4, 1, 2, 7);
    local_d8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v13, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v13))));
    v18 = sub_145233fd0(a2, v8, &local_d8);
    if (__builtin_expect(!!((int8_t)a1->f0x74a_8 >= 0), 1)) {
        return v18;
    }
    v19 = a1->f0x744_8;
    v20 = (uint32_t)v19 - 2;
    if (__builtin_expect(!!(v19 == 2), 0)) {
        v21 = 0.0f;
    } else {
        v22 = (uint64_t)v19 - 1;
        v23 = v22 > 2 ? v22 : 2;
        v21 = (float)(int64_t)(uint64_t)(uint32_t)((((v23 - 3) * (uint64_t)(v23 - 2)) >> 1) + ((uint64_t)v23 << 1) - 3);
    }
    v24 = ((char *)((void *)a3)) + 128;
    v18 = ((uint32_t)v19 + 8) & 0xfffffff8;
    v25 = or256(v_shuffle64x4(zext256_8(v19), zext256_8(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v26 = or256(v_shuffle64x4(zext256_32(v20), zext256_32(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v27 = zext256_32(as_u32(1.0f / v21));
    v28 = 0;
    v29 = u128(0x400000003, 0x200000001);
    v30 = u128(0x800000007, 0x600000005);
    v31 = u128(0x6, 0x5);
    v32 = u128(0x8, 0x7);
    v33 = u128(0x2, 0x1);
    v34 = u128(0x4, 0x3);
    do {
        v35 = concat256_128(v30, v29);
        v36 = concat256_128(v32, v31);
        v37 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
        v38 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
        v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
        v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
        v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
        v42 = concat256_128(v34, v33);
        v43 = v_add64x4(v42, v256(0x8, 0x8, 0x8, 0x8));
        v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
        v45 = v_shuffle64x4(v44, v44, 0, 2, 1, 3);
        v46 = v_add32x8(v35, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v47 = v_select32x8(v_shuffle64x4(v45, v45, 0, 2, 1, 3), *(v256_u *)&g_145f437e0, v_fmul32x8(v_fadd32x8(v_shuffle16x16(v35, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v35, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0)));
        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v28,   v24,   trunc128_256(v48),   trunc128_256(v47),   extract128_256(v48, 128),   extract128_256(v47, 128));
        v28 = v28 + 8;
        v29 = trunc128_256(v46);
        v30 = extract128_256(v46, 128);
        v31 = trunc128_256(v37);
        v32 = extract128_256(v37, 128);
        v33 = trunc128_256(v43);
        v34 = extract128_256(v43, 128);
    } while (v18 != v28);
    a1->f0x74a_8 = a1->f0x74a_8 & 0x7f;
    return v18;
}

void sub_141877f30(struct class_146720e30 *a1, int32_t a2, uint32_t a3, struct s_144f64640_0 *a4)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62;
    uint64_t v2, v56;
    struct s_1453d8fb0_0 *v3;
    struct s_141877f30_32 *v4;
    struct s_141877f30_33 *v5;
    struct s_145027180_0 *v63;
    uint8_t v64;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[65];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0x74a_8 & 8) != 0) {
        v1 = u128(0x3f80000000000000, 0x3f80000000000000);
        v2 = a2;
    } else {
        v3 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v4 = (struct s_141877f30_32 *)sub_1453d8fb0(v3, 1);
        v5 = (struct s_141877f30_33 *)sub_1453d8fb0(v3, 3);
        sub_144f64580(a4, *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v4->f0x10_16 - 2) << 2) + 24), local_128);
        sub_144db6f00(a4, local_118, v5->f0x18_32);
        if (!(a3 == 1 || a3 == 4)) {
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 1056);
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
            v19 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
            v20 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v21 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v22 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v16, v17, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v27 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v28 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v26, v20));
            v29 = v_fmuladd32x4(v_fneg32x4(v26), v22, v_fmul32x4(v21, v27));
            v30 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v22, v23));
            v31 = v_shuffle32x4(v_fmul32x4(v28, v16), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rcpps(v33);
            v35 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
            v36 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v18), *(uint128_u *)(((char *)((void *)a1)) + 112)), v_fmuladd32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)));
            v37 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
            v38 = (uint32_t)v36;
            v39 = rcpps(v24);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v35, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v39, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)));
            v14 = *(uint128_t *)local_118;
        } else {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v9 = v_fmuladd32x4(v8, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v7, u128(0x3f800000, 0x0)));
            v10 = v_fadd32x4(v9, v9);
            v11 = a1->f0x6c_32;
            v12 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
            if (__builtin_expect(!!((int8_t)a1->f0x74b_8 <= -1), 0)) {
                v13 = (uint32_t)v12;
                v12 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 1120), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 1104), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1088))));
            }
            v14 = *(uint128_t *)local_118;
            v15 = v_fadd32x4(v14, v12);
        }
        v40 = v_fsub32x4(v15, v14);
        v41 = *(uint128_t *)local_128;
        v2 = a2;
        v42 = v_shuffle32x4(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v44 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
        v45 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
        v46 = v_fadd32x4(v45, v45);
        v47 = *(uint32_u *)&local_128[12];
        v48 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v40), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
        v54 = rcpps(v53);
        *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 1640) = v53;
        v1 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v48));
    }
    local_a8 = v1;
    sub_141878550(&local_138, &local_a8, 0);
    if (*(uint8_t *)(((char *)((void *)a1)) + v2 + 1862) != 0) {
        v55 = local_138;
        v56 = v2 << 4;
    } else {
        v57 = a1->f0x11c_32;
        v58 = a1->f0x120_32;
        if (a2 == 0) {
            v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v59 = v57;
        }
        *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(v59, (uint128_t)a1->f0x104_32, 0, 4, 2, 3), v59, 0, 1, 4, 4);
        if (a2 == 0) {
            v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v56 = v2 << 4;
        *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v58, (uint128_t)a1->f0x108_32, 0, 4, 2, 3), v58, 0, 1, 4, 4);
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_118[16] = *(uint128_t *)&local_118[32];
        v60 = *(uint128_u *)(((char *)((void *)a1)) + 296);
        v61 = a1->f0x124_32;
        v62 = local_138;
        *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(insert128(v61, (uint64_t)v60, 64, 64), v60, 0, 2, 5, 7), v61, 0, 1, 2, 4);
        *(uint8_t *)&local_118[64] = 1;
        v63 = (struct s_145027180_0 *)a1->f0x40_64;
        v64 = a1->f0x74b_8;
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + v56 + 912);
        local_b8 = v62;
        sub_1418783e0(v63, v64, &local_98, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(local_128)));
        v55 = local_98;
    }
    *(uint128_t *)(((char *)((void *)a1)) + v56 + 912) = v55;
    return;
}

int8_t sub_1418783e0(struct s_145027180_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1418783e0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v4;
    uint8_t v15;

    v1 = (struct s_1418783e0_32 *)a6;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    if ((a2 & 0x10) != 0) {
        v4 = 0x447a0000;
    } else {
        v4 = (uint32_t)sub_145027180(a1);
    }
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v2, *(uint128_u *)v1), *(uint128_u *)(((char *)((void *)v1)) + 16));
    v6 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v5, 0), *(uint128_u *)(((char *)((void *)v1)) + 32), *(uint128_t *)(((char *)((void *)v1)) + 48)), v5);
    v7 = v_fsub32x4(v2, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = (uint32_t)v7;
    v9 = rcpps(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
    v10 = v1->f0x40_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 5, 5))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = (uint128_t)as_u32(v1->f0x44_f32 - as_f32((uint32_t)v11));
    v15 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v2));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11), v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v6, v3), v3);
    v1->f0x50_8 = (v15 & 3) == 0;
    return v15;
}

void sub_141878550(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        v2 = (uint32_t)v1;
        v3 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
        v4 = v_fmul32x4(v1, v1);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_select32x4(v_fcmp_oeq32x4(v3, 0), 0x38d1b717, v3);
        v8 = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 6, 2, 3);
    } else {
        v9 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
        v10 = v_fmul32x4(v1, v1);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 5, 6);
        v6 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v7 = v_select32x4(v_fcmp_oeq32x4(v9, 0), 0x38d1b717, v9);
        v8 = v_shuffle32x4(v1, v1, 2, 0, 6, 6);
    }
    v12 = rsqrtps(v6);
    v13 = v_shuffle32x4(v7, v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 5, 2, 3);
    v14 = rcpps(v13);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v13, v15), v_select32x4(v_fcmp_olt32x4(0, v8), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v8, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22));
    return;
}

void sub_1418787b0(struct class_146720e30 *a1, uint32_t a2, struct s_144f64640_0 *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    void *v2, *v21;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint32_t v18, v19;
    struct s_1418790a0_3 *v20;
    uint8_t local_288[64];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[264];

    v1 = (uint32_t)a4 - 8;
    if (__builtin_expect(!!(a2 == 5), 0)) {
        v2 = ((char *)((void *)a1)) + ((uint32_t)v1 << 7);
        v3 = *(uint128_t *)(((char *)(v2)) + 1312);
        v4 = *(uint32_u *)(((char *)(v2)) + 1324);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)(((char *)(v2)) + 1328);
        v7 = v_fadd32x4(v3, v3);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
        v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_shuffle32x4(v14, v_shuffle32x4(v13, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v16 = v_shuffle32x4(v12, v_shuffle32x4(v14, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v17 = v_shuffle32x4(v13, v_shuffle32x4(v12, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_288 = v16;
        *(uint128_t *)&local_288[16] = v17;
        *(uint128_t *)&local_288[32] = v15;
        *(uint128_t *)&local_288[48] = v6;
        v18 = 0x3f7ae148;
    } else {
        v19 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)((uint32_t)a4 + 2)))) + 24);
        sub_145281cc0(a3, v19, local_288);
        v16 = *(uint128_t *)local_288;
        v17 = *(uint128_t *)&local_288[16];
        v15 = *(uint128_t *)&local_288[32];
        v6 = *(uint128_t *)&local_288[48];
        v18 = 0x3f7fff58;
    }
    v20 = (struct s_1418790a0_3 *)a5;
    v21 = ((char *)((void *)a1)) + ((uint32_t)v1 << 5);
    v22 = *(uint128_t *)(((char *)(v21)) + 1152);
    v23 = *(uint32_u *)(((char *)(v21)) + 1164);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v22, v22);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v26, v25));
    v31 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v24));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = (uint32_t)v32;
    v34 = (uint32_t)v30;
    v35 = (uint32_t)v31;
    v36 = v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v16)));
    v37 = *(uint32_u *)(((char *)(v21)) + 1168);
    v38 = v_fmuladd32x4(v15, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v16)));
    v39 = *(uint32_u *)(((char *)(v21)) + 1172);
    v40 = *(uint32_u *)(((char *)(v21)) + 1176);
    v41 = v_fmuladd32x4(v15, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v16)));
    *(uint64_u *)local_1e8 = 0x3f800000;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint64_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[32] = 0;
    *(uint64_u *)&local_1e8[40] = 0x3f800000;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint64_u *)&local_1e8[64] = 0x3f800000;
    *(uint64_u *)&local_1e8[72] = 0;
    *(uint64_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[96] = 0;
    *(uint64_u *)&local_1e8[104] = 0x3f800000;
    *(uint128_t *)&local_1e8[112] = 0;
    *(uint64_u *)&local_1e8[128] = 0x3f800000;
    *(uint64_u *)&local_1e8[136] = 0;
    *(uint64_u *)&local_1e8[152] = 0;
    *(uint64_u *)&local_1e8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[160] = 0;
    *(uint64_u *)&local_1e8[168] = 0x3f800000;
    *(uint128_t *)&local_1e8[176] = 0;
    *(uint64_u *)&local_1e8[192] = 0x3f800000;
    *(uint64_u *)&local_1e8[200] = 0;
    *(uint64_u *)&local_1e8[216] = 0;
    *(uint64_u *)&local_1e8[208] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[224] = 0;
    *(uint64_u *)&local_1e8[232] = 0x3f800000;
    *(uint128_t *)&local_1e8[240] = 0;
    *(uint64_u *)&local_1e8[256] = 0;
    sub_14174fad0(a1, v1, ((struct s_14174fad0_2 *)(local_1e8)));
    v42 = *(uint128_t *)local_1e8;
    v43 = *(uint128_t *)&local_1e8[16];
    v44 = *(uint128_t *)&local_1e8[32];
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v48), v47, v_fmul32x4(v45, v46));
    v52 = v_fmuladd32x4(v_fneg32x4(v45), v49, v_fmul32x4(v50, v47));
    v53 = v_fmuladd32x4(v_fneg32x4(v50), v46, v_fmul32x4(v49, v48));
    v54 = v_shuffle32x4(v_fmul32x4(v51, v44), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rcpps(v57);
    v59 = *(uint32_u *)&local_1e8[56];
    v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
    v61 = v_shuffle32x4(v53, v51, 0, 4, 1, 5);
    v62 = *(uint32_u *)&local_1e8[52];
    v63 = v_shuffle32x4(v_shuffle32x4(v53, v51, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v64 = v_shuffle32x4(v61, v55, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v61, v55, 2, 6, 3, 7);
    v66 = *(uint32_u *)&local_1e8[48];
    v67 = v_fmul32x4(v64, v60);
    v68 = v_fmul32x4(v65, v60);
    v69 = v_fmul32x4(v63, v60);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0))))), v60);
    v71 = (uint32_t)v67;
    v72 = (uint32_t)v70;
    v73 = v_fmuladd32x4(v41, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
    v74 = (uint32_t)v68;
    *(uint128_t *)local_228 = v73;
    v75 = (uint32_t)v69;
    *(uint128_t *)&local_228[16] = v_fmuladd32x4(v41, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v76 = v_fmuladd32x4(v41, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v6))))));
    *(uint128_t *)&local_228[32] = v_fmuladd32x4(v41, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
    *(uint128_t *)&local_228[48] = v76;
    local_238 = v_fmuladd32x4(v73, u128(0x4000000040000000, 0x4000000040000000), v76);
    sub_141878d50(a1, a3, v1, &local_238);
    v77 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 704);
    local_248 = 0;
    sub_141878e80(a1, v1, a3, local_288, ((uint64_t)(local_228)), ((uint64_t)(local_1e8)), ((uint64_t)(&local_248)));
    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v1 + 1864) == 0), 0)) {
        v78 = v_shuffle32x4(v_fmul32x4(v73, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        *(uint128_t *)&local_288[48] = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), *(uint128_t *)local_228, *(uint128_u *)&local_288[48]);
    }
    sub_1418790a0(a1, ((struct s_140118050_0 *)(local_288)), (uint16_t)a4, v20, v18);
    return;
}

void sub_141878d50(struct class_146720e30 *a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_98[64];

    sub_14174f9c0(a1, a2, local_98);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)&local_98[32];
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v8, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v7, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(*(uint128_t *)&local_98[48], *(uint128_u *)a4));
    v19 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v20 = (uint32_t)v18;
    *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)a3 << 4) + 736) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v17, 0, 4, 1, 5))));
    return;
}

int8_t sub_141878e80(struct class_146720e30 *a1, uint32_t a2, struct s_144f64b10_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1, v10;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v11;
    void *v7;
    uint64_t v8, v9;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 1) + 1812);
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = a1->f0x90_32;
    v3 = ((uint64_t)(a2 == 1) << 2) + 4;
    sub_144f64ac0(a3, v1, local_e8);
    if ((v2 & v3) == 0) {
        if ((a1->f0x74b_8 & 1) == 0) {
            return 0;
        }
        v4 = *(uint128_t *)local_e8;
        v5 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v4, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v5) & v_eq32x4(v5, v5)) == 0) {
            v6 = *(uint128_t *)&local_e8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                return 0;
            }
        }
    } else {
        v4 = *(uint128_t *)local_e8;
    }
    v7 = (void *)a7;
    v8 = a6;
    v9 = a5;
    v10 = (uint16_t)sub_141879040(a1, a2);
    sub_14545b7b0(a3, v10, local_98);
    v11 = *(uint128_t *)v7;
    local_b8 = *(uint128_t *)&local_e8[16];
    local_a8 = v4;
    local_c8 = v11;
    sub_141879f00(a1, a2, a4, ((struct s_140006c10_32 *)(&local_a8)), ((uint64_t)(&local_b8)), v9, v8, ((uint64_t)(local_98)), ((uint64_t)(&local_c8)));
    return 1;
}

int16_t sub_141879040(struct class_146720e30 *a1, uint32_t a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)sub_141879070(a1, a2) << 2) + ((uint64_t)a2 << 1) + 1816);
    return v1;
}

int8_t sub_141879070(struct class_146720e30 *a1, uint32_t a2)
{
    struct s_141879070_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14000e2a0_40 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 1592)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xb0_32;
    return (v2 == 0x83c1537c) | (v2 == 0x7d177861);
}

void sub_1418790a0(struct class_146720e30 *a1, struct s_1418790a0_1 *a2, uint64_t a3, struct s_1418790a0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    void *v7;

    v1 = a5;
    v2 = a3 - 8;
    v3 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)((uint32_t)a3 + 4))));
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v7 = ((char *)((void *)a2)) + 48;
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = a2->f0x28_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v24 = (uint32_t)v19;
    v25 = a2->f0x0_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a2->f0x14_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
    *(uint128_t *)(v3 + 32) = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
    *(uint128_t *)(v3 + 48) = v8;
    v30 = *(uint128_t *)v7;
    a4->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v30;
    a4->f0x78_32 = v1;
    a4->f0x7c_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 872);
    return;
}

void sub_141879280(struct class_146720e30 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v16;
    uint16_t v2;
    bool v3, v19;
    uint128_t v4, v21, v22, v23, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    void *v5, *v10, *v24;
    float v6, v7, v8, v17, v18, v20, v25, v32, v55;
    struct s_144ee2e80_0 *v9;
    struct s_141879280_32 *v11;
    struct s_141879280_33 *v12;
    struct s_141879280_34 *v13;
    uint32_t v14, v15;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = a1->f0x745_8;
    *(ptr_u *)local_148 = a3;
    *(uint32_u *)local_138 = a2;
    v3 = v1 == 255;
    v2 = (uint32_t)a4 - 6;
    if (v3) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)a1)) + ((uint64_t)v2 << 2);
        v6 = *(float_u *)(((char *)(v5)) + 1664);
        v7 = *(float_u *)(((char *)(v5)) + 1652);
        if (__builtin_expect(!!(v6 > 0.0f), 0)) {
            if (!(1.0f > v6)) {
                v8 = -0.5f;
            } else {
                v8 = as_f32((uint32_t)as_u128(cosf(v6 * 3.1415927f))) * 0.5f;
            }
        } else {
            v8 = 0.5f;
        }
        v4 = insert128(0x3f000000, as_u32((0.5f - v8) * v7), 0, 32);
    }
    v9 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v10 = (void *)a1->f0x18_64;
    v11 = (struct s_141879280_32 *)sub_144ee2e80(v9, v10, (uint16_t)((uint32_t)a4 + 2));
    v12 = (struct s_141879280_33 *)sub_144ee2e80(v9, v10, (uint16_t)((uint32_t)a4 + 6));
    v13 = (struct s_141879280_34 *)a5;
    v13->f0x58_32 = 0;
    v14 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    v13->f0x5c_32 = v14;
    v13->f0x68_32 = 1;
    v11->f0x58_32 = 0;
    v11->f0x5c_32 = v14;
    v11->f0x68_32 = 1;
    v12->f0x58_32 = 0;
    v12->f0x5c_32 = v14;
    v12->f0x68_32 = 1;
    if (v3) {
        return;
    }
    v15 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)((uint32_t)a4 - 2)))) + 24);
    v16 = *(uint8_t *)(((char *)((void *)a1)) + v2 + 380);
    sub_14545b7b0(((struct class_146696f80 *)(*(uint64_u *)local_148)), v15, local_128);
    if (__builtin_expect(!!((v16 | *(uint32_u *)local_138) == 0), 0)) {
        v17 = a1->f0x120_f32;
        v18 = a1->f0x11c_f32;
        v19 = v2 == 0;
        if (v19) {
            v20 = as_f32(as_u32(v17) ^ 0x80000000);
        } else {
            v20 = v18;
        }
        if (v2 == 0) {
            v17 = as_f32(as_u32(v18) ^ 0x80000000);
        }
        v21 = *(uint128_t *)&local_128[16];
        v13 = (struct s_141879280_34 *)a5;
        v22 = (uint128_t)as_u32(v17 - v20);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = ((char *)((void *)a1)) + ((uint32_t)v2 << 4);
        v25 = *(float_u *)(((char *)(v24)) + 912);
        v26 = (uint32_t)-(int32_t)v19;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint128_t)as_u32(v17 - v25);
        v29 = (uint128_t)as_u32(v25 - v20);
        *(uint128_t *)local_138 = v27;
        v30 = rcpps(v23);
        v31 = v_fcmp_une32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_select32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v32 = *(float_u *)&g_14abbce94;
        v33 = *(uint32_u *)&g_14abbce90;
        *(uint64_u *)local_148 = 0x3f0000003f000000;
        *(uint64_u *)&local_148[8] = 0x3f0000003f000000;
        v34 = (uint128_t)as_u32(v32 - *(float_u *)&g_14abbce90);
        v35 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        v36 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v38 = v_sitof32x4(v37);
        v39 = v37 & u128(0x100000001, 0x100000001);
        v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
        v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_select32x4(v_eq32x4(v39, 0), v42, v43);
        v45 = v_select32x4(v_sub32x4(0, v39), v42, v43);
        v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = *(uint128_t *)local_128;
        v49 = v_fmuladd32x4(v21, v46, v_fmul32x4(v48, v47));
        v50 = *(uint32_u *)&g_14abbce98;
        v51 = *(uint32_u *)&g_14abbce9c;
        v52 = (uint128_t)as_u32(*(float_u *)&g_14abbcea0 - *(float_u *)&g_14abbce98);
        v53 = v_fmuladd32x4(v31, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        v54 = (uint128_t)as_u32(*(float_u *)&g_14abbcea4 - *(float_u *)&g_14abbce9c);
        v55 = a1->f0x104_f32;
        v56 = (uint128_t)as_u32(a1->f0x108_f32 - v55);
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rcpps(v57);
        v59 = (uint128_t)as_u32(v55 - *(float_u *)(((char *)(v24)) + 916));
        v60 = v_fmuladd32x4(v_fcmp_une32x4(v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58))), v_fsub32x4(v_fmuladd32x4(v31, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v53), v53);
        v61 = v_select32x4(*(uint128_t *)local_138, v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = v_fmul32x4(v61, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_148));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v61));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v69 = v63 & u128(0x100000001, 0x100000001);
        v70 = v_select32x4(v_eq32x4(v69, 0), v68, v67);
        v71 = v_select32x4(v_sub32x4(0, v69), v68, v67);
        v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = v_select32x4(v_eq32x4(v_sub32x4(v63, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
        v74 = *(uint128_t *)&local_128[32];
        v75 = v_fmuladd32x4(v_fneg32x4(v74), v72, v_fmul32x4(v49, v73));
        v76 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fmul32x4(v21, v47));
        v77 = v_fmuladd32x4(v72, v49, v_fmul32x4(v73, v74));
        v78 = *(uint128_t *)&local_128[48];
    } else {
        v75 = *(uint128_t *)local_128;
        v76 = *(uint128_t *)&local_128[16];
        v77 = *(uint128_t *)&local_128[32];
        v78 = *(uint128_t *)&local_128[48];
    }
    v79 = v_shuffle32x4(v77, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3);
    v80 = v_shuffle32x4(v_shuffle32x4(v75, v76, 4, 5, 2, 3), v77, 0, 5, 2, 3);
    v81 = v_shuffle32x4(v80, v80, 1, 2, 4, 4);
    v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
    v83 = v_fadd32x4(v82, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
    v84 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v79, v82), v83, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v85 = rsqrtps(v84);
    v86 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
    v87 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
    v88 = v_shuffle32x4(v_shuffle32x4(v76, v77, 4, 5, 2, 3), v75, 2, 0, 5, 4);
    v89 = (uint32_t)v75;
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    v91 = v_fadd32x4(v81, v88);
    v92 = v_fsub32x4(v88, v81);
    v93 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
    v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
    v95 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
    v96 = (uint32_t)v93;
    v97 = (uint32_t)v_fcmp_olt32x4(0, v83);
    *(uint128_t *)(((char *)((void *)v13)) + 32) = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v90, v87) & v_fcmp_olt32x4(v86, v87), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v90, v86), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v84, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v84, 4, 1, 2, 3), v_shuffle32x4(v96, v96, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)v13)) + 48) = v78;
    return;
}

uint64_t sub_141879980(struct class_146720e30 *a1, struct s_144e23510_0 *a2, struct s_141879980_2 *a3)
{
    struct s_1453d8fb0_0 *v1;
    uint32_t v2, v3, v48, v53;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = *(uint32_u *)(((char *)(sub_1453d8fb0(v1, 0))) + 24);
    v3 = *(uint32_u *)(((char *)(sub_1453d8fb0(v1, 1))) + 24);
    v4 = *(uint128_t *)&a1->f0x340_32;
    a3->f0x68_32 = 0;
    a3->f0x58_64 = 0;
    v5 = a1->f0x34c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x340_32;
    v8 = a1->f0x344_32;
    v9 = a1->f0x348_32;
    sub_144db6f30(a2, &local_b8, v3);
    v10 = local_b8;
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v11, v10, 0, 5, 2, 7);
    v13 = v_shuffle32x4(v11, v10, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v10, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v10, v6))))));
    sub_145233fd0(a2, v3, &local_b8);
    if (a1->f0x745_8 <= 1) {
        v14 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v19, v19);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25));
        v27 = v_fadd32x4(v26, v26);
        v28 = v_fcmp_olt32x4(v27, 0);
        v29 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v27, v_select32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v27);
        v30 = v_fmul32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v29);
        v31 = (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v32 = v_ftosi_rtz32x4(v_fadd32x4(v30, v31));
        v33 = v_sitof32x4(v32);
        v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v29, u128(0x3e8000003e800000, 0x3e8000003e800000))));
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v32 & u128(0x100000001, 0x100000001);
        v38 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
        v39 = v_select32x4(v_eq32x4(v37, 0), v38, v36);
        v40 = v_select32x4(v_sub32x4(0, v37), v38, v36);
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v14, v4, 0, 1, 2, 7)));
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_shuffle32x4(v42, v42, 3, 3, 7, 7);
        v44 = (uint32_t)v41;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
        v47 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
        v48 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 12))) + 24);
        sub_144db6f30(a2, local_e8, v48);
        v49 = *(uint128_t *)local_e8;
        v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v51 = v_shuffle32x4(v50, v49, 0, 5, 2, 7);
        v52 = v_shuffle32x4(v50, v49, 4, 1, 2, 7);
        *(uint128_t *)local_e8 = v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_fmuladd32x4(v46, v_shuffle64x2(v49, v50, 1, 2), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 3, 2, 5, 4), v_fmul32x4(v43, v49))));
        local_c8 = *(uint128_t *)local_e8;
        sub_145233fd0(a2, v48, &local_c8);
        v53 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 13))) + 24);
        sub_144db6f30(a2, local_e8, v53);
        v54 = *(uint128_t *)local_e8;
        v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = v_shuffle32x4(v55, v54, 0, 5, 2, 7);
        v57 = v_shuffle32x4(v55, v54, 4, 1, 2, 7);
        *(uint128_t *)local_e8 = v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v46, v_shuffle64x2(v54, v55, 1, 2), v_fmuladd32x4(v45, v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v43, v54))));
        local_c8 = *(uint128_t *)local_e8;
        sub_145233fd0(a2, v53, &local_c8);
    }
    sub_144f64580(a2, v2, local_e8);
    v58 = *(uint128_t *)local_e8;
    v59 = a1->f0x34c_32;
    v60 = a1->f0x340_32;
    v61 = a1->f0x344_32;
    v62 = *(uint128_t *)&local_e8[16];
    v63 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = a1->f0x348_32;
    v65 = v_shuffle32x4(v63, v58, 0, 5, 2, 7);
    v66 = v_shuffle32x4(v63, v58, 4, 1, 2, 7);
    *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle64x2(v58, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v58))));
    *(uint128_t *)&local_e8[16] = v_fadd32x4(v62, *(uint128_u *)(((char *)((void *)a1)) + 848));
    return sub_144e23510(a2, v2, local_e8);
}

void sub_141879f00(struct class_146720e30 *a1, uint32_t a2, void *a3, struct s_141879f00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v3, *v4, *v28, *v31, *v38, *v97, *v139, *v141, *v144;
    struct s_141879f00_33 *v2;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v30, v32, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v140, v142, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163;
    uint64_t v7;
    struct s_141879f00_32 *v33;
    bool v37;
    uint32_t v56;

    v1 = (void *)a7;
    v2 = (struct s_141879f00_33 *)a8;
    v3 = (void *)a6;
    v4 = (void *)a9;
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a5;
    v7 = a2;
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v5);
    v13 = a4->f0xc_32;
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = v_fmul32x4(v14, v14);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18));
    if (*(uint8_t *)(((char *)((void *)a1)) + v7 + 1864) == 1) {
        v22 = v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(u128(0x3f3504f380000000, 0xbf3504f380000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
        v23 = v_fadd32x4(v22, v22);
        v24 = v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(u128(0x3f3504f380000000, 0xbf3504f380000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v6 = v_fadd32x4(v_fmuladd32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v23, v6), v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000))));
        v12 = v_fadd32x4(v_fmuladd32x4(v25, u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v12), v_fmuladd32x4(u128(0xbf3504f300000000, 0x3f3504f3), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), u128(0x3f3504f380000000, 0xbf3504f380000000))));
    }
    v26 = *(uint128_t *)v4;
    v27 = *(uint128_t *)v3;
    v28 = ((char *)(v3)) + 16;
    v29 = *(uint128_t *)v28;
    v30 = v_fadd32x4(v21, v21);
    v31 = ((char *)(v3)) + 32;
    v32 = *(uint128_t *)v31;
    v33 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 1608)));
    v34 = (uint32_t)v6;
    v35 = (uint32_t)v12;
    v36 = v_fmuladd32x4(v32, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v37 = v33 == NULL;
    if (!v37) {
        v38 = ((char *)((void *)a1)) + v7 * 24;
        v39 = (uint32_t)sub_14187aa30(((struct s_14001b8c0_0 *)(((char *)(v38)) + 976)));
        v40 = v_fcmp_olt32x4(v30, 0);
        v41 = (uint32_t)sub_14187aa30(((struct s_14001b8c0_0 *)(((char *)(v38)) + 988)));
        v30 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v30, v_select32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v30), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v36 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36);
    }
    v42 = v_fmul32x4(v30, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v30, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
    v51 = v_select32x4(v_sub32x4(0, v49), v47, v48);
    v52 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))), v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v52));
    v55 = v_shuffle32x4(v54, v53, 0, 1, 2, 7);
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if (v37) {
            v56 = 0;
        } else {
            v56 = v33->f0x58_32;
        }
        v57 = v_shuffle32x4((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(0, v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v58 = a1->f0x27c_32;
            v59 = v_fmul32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0));
            v60 = v_fmul32x4(v59, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v62 = v_sitof32x4(v61);
            v63 = v61 & u128(0x100000001, 0x100000001);
            v64 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v59, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v65 = v_fmul32x4(v64, v64);
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v65), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
            v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = v_select32x4(v_eq32x4(v63, 0), v66, v67);
            v69 = v_select32x4(v_sub32x4(0, v63), v66, v67);
            v70 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
            v71 = (uint32_t)v54;
            v72 = v_shuffle32x4(v_fmul32x4(v_select32x4(v70, v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)((void *)a1)) + 624)), v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v_shuffle32x4(v73, v72, 0, 5, 2, 7);
            v75 = v_shuffle32x4(v73, v72, 4, 1, 2, 7);
            v55 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v72, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v72, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))));
            v36 = v_fmuladd32x4(v29, v_fmul32x4(v59, v26), v36);
        }
    }
    v76 = v_shuffle32x4(v32, v_shuffle32x4(v27, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v77 = v_shuffle32x4(v_shuffle32x4(v27, v29, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
    v79 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
    v80 = v_fadd32x4(v79, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
    v81 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v76, v79), v80, 0, 1, 2, 7));
    v82 = (uint32_t)v_fcmp_olt32x4(0, v80);
    v83 = rsqrtps(v81);
    v84 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
    v85 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v86 = v_shuffle32x4(v_shuffle32x4(v29, v32, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v87 = v_fadd32x4(v86, v78);
    v88 = v_fsub32x4(v86, v78);
    v89 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
    v90 = v_shuffle32x4(v87, v88, 4, 1, 2, 3);
    v91 = v_shuffle32x4(v87, v88, 0, 5, 2, 3);
    v92 = (uint32_t)v89;
    v93 = (uint32_t)v27;
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = (uint32_t)v55;
    v96 = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 3, 3, 7, 7), v_shuffle32x4(v88, v81, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v85) & v_fcmp_olt32x4(v84, v85), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v87, v88, 1, 0, 6, 6), v81, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v94, v84), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v91, v91, 1, 2), v81, 0, 5, 2, 3), v_shuffle32x4(v89, v89, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v90, v90, 0, 2, 5, 4), v81, 4, 1, 2, 3)))));
    v97 = ((char *)(v3)) + 48;
    v98 = v_fadd32x4(v36, *(uint128_u *)v97);
    v99 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
    v100 = v_shuffle32x4(v99, v96, 0, 5, 2, 7);
    v101 = v_shuffle32x4(v99, v96, 4, 1, 2, 7);
    v102 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle64x2(v96, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v96, v_shuffle32x4(v55, v55, 3, 3, 7, 7)))));
    v103 = v_fadd32x4(v102, v102);
    v104 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
    v105 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v107 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    v108 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
    v109 = v_fmuladd32x4(v106, v103, v_fmul32x4(v107, v104));
    v110 = v_fmuladd32x4(v_fneg32x4(v104), v108, v_fmul32x4(v105, v103));
    v111 = v_fmuladd32x4(v_fneg32x4(v108), v106, v_fneg32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v3 = v_shuffle32x4(v110, v_shuffle32x4(v111, v109, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v28 = v_shuffle32x4(v109, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v31 = v_shuffle32x4(v111, v_shuffle32x4(v109, v110, 0, 5, 2, 3), 4, 5, 2, 3);
    v112 = *(uint128_t *)v2;
    *(uint128_t *)v97 = v98;
    v113 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    v114 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    v115 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
    v116 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
    v117 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
    v118 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
    v120 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    v121 = v_fmuladd32x4(v_fneg32x4(v118), v117, v_fmul32x4(v115, v116));
    v122 = v_fmuladd32x4(v_fneg32x4(v115), v119, v_fmul32x4(v120, v117));
    v123 = v_fmuladd32x4(v_fneg32x4(v120), v116, v_fmul32x4(v118, v119));
    v124 = v_shuffle32x4(v_fmul32x4(v121, v114), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = rcpps(v127);
    v129 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v128, v128);
    v130 = v_shuffle32x4(v123, v121, 0, 4, 1, 5);
    v131 = v2->f0x38_32;
    v132 = v_shuffle32x4(v_shuffle32x4(v123, v121, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v133 = v_shuffle32x4(v130, v125, 0, 4, 1, 5);
    v134 = v_shuffle32x4(v130, v125, 2, 6, 3, 7);
    v135 = v2->f0x30_32;
    v136 = v2->f0x34_32;
    v137 = v_fmul32x4(v133, v129);
    v138 = v_fmul32x4(v134, v129);
    *(uint128_t *)a3 = v137;
    v139 = ((char *)(a3)) + 16;
    *(uint128_t *)v139 = v138;
    v140 = v_fmul32x4(v132, v129);
    v141 = ((char *)(a3)) + 32;
    *(uint128_t *)v141 = v140;
    v142 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v133, v_shuffle32x4(v135, v135, 0, 0, 0, 0))))), v129);
    v143 = (uint32_t)v137;
    v144 = ((char *)(a3)) + 48;
    *(uint128_t *)v144 = v142;
    v145 = *(uint128_t *)v1;
    v146 = *(uint128_t *)(((char *)(v1)) + 16);
    v147 = *(uint128_t *)(((char *)(v1)) + 32);
    v148 = (uint32_t)v138;
    v149 = v_fmuladd32x4(v147, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
    v150 = (uint32_t)v140;
    v151 = v_fmuladd32x4(v147, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
    v152 = v_fmuladd32x4(v147, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
    v153 = (uint32_t)v142;
    v154 = v_fmuladd32x4(v145, v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 48));
    *(uint128_t *)a3 = v149;
    *(uint128_t *)v139 = v151;
    *(uint128_t *)v141 = v152;
    v155 = (uint32_t)v149;
    v156 = v_fmuladd32x4(v147, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v146, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v154));
    *(uint128_t *)v144 = v156;
    v157 = (uint32_t)v156;
    v158 = *(uint128_t *)v3;
    v159 = *(uint128_t *)v28;
    v160 = *(uint128_t *)v31;
    v161 = v_fmuladd32x4(v158, v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)v97);
    v162 = (uint32_t)v151;
    *(uint128_t *)a3 = v_fmuladd32x4(v160, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v155, v155, 0, 0, 0, 0))));
    v163 = (uint32_t)v152;
    *(uint128_t *)v139 = v_fmuladd32x4(v160, v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v162, v162, 0, 0, 0, 0))));
    *(uint128_t *)v141 = v_fmuladd32x4(v160, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v163, v163, 0, 0, 0, 0))));
    *(uint128_t *)v144 = v_fmuladd32x4(v160, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v161));
    return;
}

float sub_14187aa30(struct s_14187aa30_0 *a1)
{
    float v1, v4, v5;
    bool v2, v3;
    uint32_t v6;

    v1 = a1->f0x8_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = f32_unordered(v1, 1.0f);
        if (f32_lessgreater(v1, 1.0f) || v3) {
            if (!(v1 > 0.0f)) {
                v4 = 0.5f;
            } else if (!(1.0f > v1)) {
                v4 = -0.5f;
            } else {
                v4 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
            }
            v5 = a1->f0x0_f32;
            v6 = as_u32(f32_fma(0.5f - v4, a1->f0x4_f32 - v5, v5));
        } else {
            v6 = a1->f0x4_32;
        }
    } else {
        v6 = a1->f0x0_32;
    }
    return as_f32(v6);
}

int8_t sub_14187aad0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_14187aad0_2 *a3)
{
    struct s_14187aad0_32 *v1;
    float v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v32, v33, v35, v36, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v146, v147, v148, v149, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211;
    void *v5, *v30, *v34, *v37, *v42, *v142;
    uint8_t v11, v12, v28, v29, v144, v151, v171;
    struct s_145027180_0 *v143;
    uint64_t v145;
    uint32_t v150;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[81];
    uint8_t local_118[60];

    v1 = (struct s_14187aad0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 3);
    a3->f0x58_32 = 0;
    if (a1->f0x745_8 == 255) {
        v2 = 0.0f;
    } else {
        v2 = a1->f0x67c_f32 * a1->f0x670_f32;
    }
    a3->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    a3->f0x68_32 = 1;
    v3 = a1->f0x10c_32;
    *(uint128_t *)&local_178[32] = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a1->f0x114_32, 0, 4, 2, 3), v3, 0, 1, 4, 4);
    v4 = a1->f0x110_32;
    *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)a1->f0x118_32, 0, 4, 2, 3), v4, 0, 1, 4, 4);
    sub_14174f9c0(a1, a2, local_118);
    v5 = (void *)a1->f0x620_64;
    v6 = *(uint32_u *)&local_118[4];
    v7 = *(uint32_u *)&local_118[8];
    v8 = *(uint32_u *)&local_118[20];
    v9 = *(uint32_u *)&local_118[24];
    v10 = *(uint32_u *)&local_118[56];
    v11 = a1->f0x181_8;
    v12 = v11;
    v13 = *(uint128_t *)(((char *)(v5)) + 112);
    v14 = *(uint128_t *)(((char *)(v5)) + 64);
    v15 = *(uint128_t *)(((char *)(v5)) + 80);
    v16 = *(uint128_t *)(((char *)(v5)) + 96);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = *(uint32_u *)local_118;
    v19 = *(uint32_u *)&local_118[16];
    v20 = v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14)));
    v21 = *(uint32_u *)&local_118[32];
    v22 = *(uint32_u *)&local_118[36];
    v23 = v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v14)));
    v24 = *(uint32_u *)&local_118[40];
    v25 = *(uint32_u *)&local_118[48];
    v26 = v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
    v27 = *(uint32_u *)&local_118[52];
    v28 = a1->f0x180_8;
    v29 = v28;
    v30 = ((char *)((void *)a1)) + 1072;
    v31 = *(uint128_t *)v30;
    v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v34 = ((char *)((void *)a1)) + 1040;
    v35 = *(uint128_t *)v34;
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = ((char *)((void *)a1)) + 1056;
    v38 = *(uint128_t *)v37;
    v39 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v13))))), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v31));
    v40 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v35, v_shuffle32x4(v38, v35, 3, 0, 7, 4), 3, 3, 4, 6));
    v41 = (uint32_t)v40;
    v42 = ((char *)((void *)a1)) + 1024;
    v43 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v42);
    v44 = v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v38);
    v45 = v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v35);
    v46 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    *(uint64_u *)&local_1f8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[24] = 0x8000000080000000;
    v50 = v_fmuladd32x4(v_fneg32x4(v49), v48, v_fmul32x4(v47, v46));
    v51 = v_fmuladd32x4(v_fneg32x4(v46), v33, v_fmul32x4(v32, v48));
    v52 = v_fmuladd32x4(v_fneg32x4(v32), v47, v_fmul32x4(v33, v49));
    v53 = v_shuffle32x4(v_fmul32x4(v50, v26), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rcpps(v55);
    v57 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
    v58 = v_shuffle32x4(v52, v50, 0, 4, 1, 5);
    v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56) & v_fcmp_une32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55);
    v60 = v_fmul32x4(v59, v_shuffle32x4(v58, v57, 0, 4, 1, 5));
    v61 = v_fmul32x4(v_shuffle32x4(v58, v57, 2, 6, 3, 7), v59);
    v62 = v_fmul32x4(v59, v_shuffle32x4(v_shuffle32x4(v52, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v63 = (uint32_t)v43;
    v64 = (uint32_t)v45;
    v65 = v_fmuladd32x4(v62, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    v66 = v_fmuladd32x4(v62, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    v67 = (uint32_t)v44;
    v68 = (uint32_t)v39;
    v69 = v_fmuladd32x4(v62, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v70 = v_fmuladd32x4(v62, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v60)));
    if ((v28 | v11) == 0) {
        v71 = u128(0x3f80000000000000, 0x3f80000000000000);
    } else {
        if ((a1->f0x74a_8 & 8) != 0) {
            v72 = *(uint128_u *)(((char *)((void *)a1)) + 112);
            local_198 = v_shuffle32x4(v72, v72, 0, 1, 0, 0);
            sub_14187b830(local_1f8, &local_198, 1);
            v71 = *(uint128_t *)local_1f8;
        } else {
            sub_144db6f00(a2, local_1f8, v1->f0x18_32);
            v73 = *(uint32_u *)local_1f8;
            v74 = *(uint32_u *)&local_1f8[4];
            v75 = *(uint32_u *)&local_1f8[8];
            v76 = *(uint128_t *)local_1f8;
            v77 = v_fmuladd32x4(v69, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v70)));
            if (__builtin_expect(!!((uint8_t)sub_14174bee0(a1) != 0), 0)) {
                v78 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v79 = a1->f0x6c_32;
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_fadd32x4(v78, v78);
                v82 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                v84 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v85 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                v86 = v_fmuladd32x4(v_fneg32x4(v80), v85, v_fmul32x4(v82, v81));
                v87 = v_fmuladd32x4(v83, v81, v_fmul32x4(v84, v80));
                v88 = v_fmuladd32x4(v_fneg32x4(v85), v83, v_fneg32x4(v_fmuladd32x4(v82, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v89 = v_shuffle32x4(v87, v_shuffle32x4(v86, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                if ((int8_t)a1->f0x74b_8 <= -1) {
                    v90 = v_shuffle32x4(v86, v_shuffle32x4(v88, v87, 0, 5, 2, 3), 4, 5, 2, 3);
                    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = rsqrtps(v93);
                    v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
                    v96 = rcpps(v95);
                    v97 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v95, v95 ^ *(uint128_u *)&local_1f8[16]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96)), v89);
                    v98 = (uint32_t)v97;
                    v89 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 1120), v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 1104), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1088)))), v_fadd32x4(v95, 0xbf800000), 0, 1, 2, 4);
                }
                v99 = v_fadd32x4(v76, v89);
                *(uint64_u *)&local_178[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_178[56] = 0x3f8000003f800000;
                v100 = (uint32_t)v99;
                *(uint128_t *)&local_178[32] = *(uint128_t *)&local_178[48];
                v101 = v_fmuladd32x4(v69, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v70)));
            } else {
                v102 = *(uint128_t *)v37;
                v103 = *(uint128_t *)v34;
                v104 = *(uint128_t *)v30;
                v105 = *(uint128_t *)v42;
                v106 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
                v107 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
                v108 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
                v109 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
                v110 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v103, v_shuffle32x4(v102, v103, 3, 0, 7, 4), 3, 3, 4, 6));
                v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v112 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                v113 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                v114 = v_fmuladd32x4(v_fneg32x4(v109), v113, v_fmul32x4(v106, v112));
                v115 = v_fmuladd32x4(v_fneg32x4(v112), v108, v_fmul32x4(v113, v107));
                v116 = v_fmuladd32x4(v_fneg32x4(v107), v106, v_fmul32x4(v109, v108));
                v117 = v_shuffle32x4(v_fmul32x4(v114, v102), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = rcpps(v119);
                v121 = v_shuffle32x4(v115, 0, 0, 4, 1, 5);
                v122 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v104), *(uint128_u *)(((char *)((void *)a1)) + 112)), v_fmuladd32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)));
                v123 = v_shuffle32x4(v116, v114, 0, 4, 1, 5);
                v124 = (uint32_t)v122;
                v125 = rcpps(v110);
                v126 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v116, v114, 2, 6, 3, 7), v_shuffle32x4(v115, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v123, v121, 2, 6, 3, 7), v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v123, v121, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v125, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v125, v_fneg32x4(v125)));
                v127 = (uint32_t)v126;
                v101 = v_fmuladd32x4(v69, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v70)));
            }
            v128 = v_fsub32x4(v101, v_shuffle32x4(v77, v77, -1, -1, 2, 6));
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v29 = a1->f0x180_8;
            v12 = a1->f0x181_8;
            v71 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v131), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128), u128(0x3f80000000000000, 0x3f80000000000000));
        }
        if (__builtin_expect(!!(v29 == 0 || v12 == 0), 0)) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v71 = v_shuffle32x4(v71, 0, 4, 1, 2, 3);
            }
            if (v12 == 0) {
                v71 = v_shuffle32x4(v71, 0, 0, 1, 6, 3);
            }
            v133 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = rsqrtps(v135);
            v71 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v135), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v71), u128(0x3f80000000000000, 0x3f80000000000000));
        }
    }
    v137 = a1->f0xfc_32;
    *(uint128_t *)local_178 = v_shuffle32x4(v_shuffle32x4(v137, (uint128_t)a1->f0x104_32, 0, 4, 2, 3), v137, 0, 1, 4, 4);
    v138 = a1->f0x100_32;
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v138, (uint128_t)a1->f0x108_32, 0, 4, 2, 3), v138, 0, 1, 4, 4);
    v139 = *(uint128_u *)(((char *)((void *)a1)) + 296);
    v140 = a1->f0x124_32;
    *(uint128_t *)&local_178[64] = v_shuffle32x4(v_shuffle32x4(insert128(v140, (uint64_t)v139, 64, 64), v139, 0, 2, 5, 7), v140, 0, 1, 2, 4);
    *(uint8_t *)&local_178[80] = 1;
    local_1a8 = v71;
    sub_141878550(&local_188, &local_1a8, 1);
    v141 = local_188;
    v142 = ((char *)((void *)a1)) + 880;
    v143 = (struct s_145027180_0 *)a1->f0x40_64;
    v144 = a1->f0x74b_8;
    local_1b8 = v141;
    local_1c8 = *(uint128_t *)v142;
    v145 = sub_1418783e0(v143, v144, local_1f8, &local_1b8, ((uint64_t)(&local_1c8)), ((uint64_t)(local_178)));
    *(uint128_t *)v142 = *(uint128_t *)local_1f8;
    v146 = *(uint128_t *)v142;
    v147 = v_fsub32x4(v141, v146);
    v148 = v_fcmp_olt32x4(v147, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 896) = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v147, v_select32x4(v148, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v148, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v147);
    if (a1->f0x745_8 == 255) {
        return v145;
    }
    local_1d8 = v146;
    sub_14187b830(local_1f8, &local_1d8, 1);
    v149 = *(uint128_t *)local_1f8;
    v150 = movemask32x4(v_fcmp_oeq32x4(v149, u128(0x3f80000000000000, 0x3f80000000000000)));
    v151 = ~(uint8_t)v150;
    v145 = ((uint64_t)v150 & 0xffffffffffffff00) | v151;
    if (__builtin_expect(!!((v151 & 7) != 0), 0)) {
        v152 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), u128(0x3f80000000000000, 0x3f80000000000000));
        v154 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = rsqrtps(v156);
        v158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v149);
        v159 = v_shuffle32x4(v_fmul32x4(v158, v153), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v161) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v162 = u128(0x3f80000000000000, 0x0);
        } else {
            v163 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v158);
            v164 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7)), v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v_shuffle32x4(v153, v153, 1, 2, 4, 7))), v_fadd32x4(v161, 0x3f800000), 0, 1, 2, 4);
            v165 = v_fmul32x4(v164, v164);
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = rsqrtps(v167);
            v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164);
        }
        v169 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = *(uint8_t *)&local_178[80] | 0xfe;
        a1->f0x74a_8 = a1->f0x74a_8 & v171;
        v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v173 = rsqrtps(v172);
        v174 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v175 = v174 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v176 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175);
        v177 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v178 = rsqrtps(v176);
        v179 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v176);
        v180 = v_fmul32x4(v174, v174);
        v181 = v_fmuladd32x4(v_fmul32x4(v180, v180), v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v182 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
        v183 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v184 = v_select32x4(v174, v_fmuladd32x4(v_fneg32x4(v181), v179, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v181, v179));
        v185 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v186 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v187 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        v188 = v_fmuladd32x4(v_fneg32x4(v186), v182, v_fmul32x4(v185, v183));
        v189 = v_fmuladd32x4(v_fneg32x4(v177), v183, v_fmul32x4(v186, v187));
        v190 = *(uint128_t *)&local_1f8[16];
        v191 = v_fmuladd32x4(v_fneg32x4(v185), v187, v_fmul32x4(v177, v182));
        v192 = v_shuffle32x4(v_fmul32x4(v69, v188), 0, 0, 1, 2, 7);
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = rcpps(v194);
        v196 = v_shuffle32x4(v191, 0, 0, 4, 1, 5);
        v197 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v195, v194, u128(0xbf800000bf800000, 0xbf800000bf800000)), v195, v_fneg32x4(v195)), v_fsub32x4(v70, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v162)));
        v198 = v_shuffle32x4(v189, v188, 0, 4, 1, 5);
        v199 = (uint32_t)v197;
        v200 = v_fmul32x4(v184, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v201 = (v190 & v200) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v202 = v_ftosi_rtz32x4(v_fadd32x4(v200, v201));
        v203 = v_sitof32x4(v202);
        v204 = v_fmuladd32x4(v203, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v203, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v184));
        v205 = v_fmul32x4(v204, v204);
        v206 = v_fmuladd32x4(v205, v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v207 = v202 & u128(0x100000001, 0x100000001);
        v208 = v_fmuladd32x4(v_fmul32x4(v205, v204), v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v204);
        v209 = v_select32x4(v_eq32x4(v207, 0), v208, v206);
        v210 = v_select32x4(v_sub32x4(0, v207), v208, v206);
        v211 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v202 & u128(0x200000002, 0x200000002), 0), v209, v190 ^ v209), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v189, v188, 2, 6, 3, 7), v_shuffle32x4(v191, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v198, v196, 2, 6, 3, 7), v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v198, v196, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v202, v_eq32x4(v201, v201)) & u128(0x200000002, 0x200000002), 0), v210, v190 ^ v210), 0, 1, 2, 7);
        v145 = ((uint64_t)v150 & 0xffffffffffffff00) | v171;
    } else {
        v211 = u128(0x3f80000000000000, 0x0);
    }
    a3->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v211;
    return v145;
}

void sub_14187b830(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v16 = (uint32_t)v14;
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v18 = (uint32_t)v13;
        v19 = v_shuffle32x4(v_shuffle32x4(v17, v13, 5, 1, 2, 3), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15), 0, 1, 6, 3);
    } else {
        v19 = v_shuffle32x4(v_shuffle32x4(v17, v13, 0, 1, 5, 3), v_fmul32x4(v13, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3);
    }
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    return;
}

void sub_14187ba00(struct class_146720e30 *a1, struct s_144f64640_0 *a2)
{
    float v1, v2, v3, v4, v5, v6, v341;
    uint8_t v7, v15, v68, v71;
    uint32_t v8, v430, v431;
    void *v9, *v10, *v11, *v12, *v13, *v72;
    uint128_t v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66, v67, v69, v70, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v342, v343, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388,
        v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404,
        v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420,
        v421, v422, v423, v424, v425, v426, v427, v428, v429;
    bool v17, v213, v344, v345;
    uint64_t v63, v64;
    uint8_t local_220[296];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0x745_8 == 255) {
        *(uint64_u *)local_220 = 0;
    } else {
        v1 = a1->f0x680_f32;
        v2 = a1->f0x674_f32;
        if (!(v1 > 0.0f)) {
            v3 = 0.5f;
        } else if (1.0f > v1) {
            v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
        } else {
            v3 = -0.5f;
        }
        v4 = a1->f0x684_f32;
        *(float_u *)local_220 = v2 * (0.5f - v3);
        v5 = a1->f0x678_f32;
        if (__builtin_expect(!!(v4 > 0.0f), 0)) {
            if (!(1.0f > v4)) {
                v6 = -0.5f;
            } else {
                v6 = as_f32((uint32_t)as_u128(cosf(v4 * 3.1415927f))) * 0.5f;
            }
        } else {
            v6 = 0.5f;
        }
        *(float_u *)&local_220[4] = v5 * (0.5f - v6);
    }
    v7 = a1->f0x749_8 | a1->f0x748_8;
    v8 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 3))) + 24);
    sub_144db6f00(a2, &local_d8, v8);
    *(uint64_u *)&local_220[40] = 0x100000001;
    *(uint64_u *)&local_220[48] = 0x100000001;
    *(uint64_u *)&a1->f0x340_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 840) = 0x3f80000000000000;
    v9 = ((char *)((void *)a1)) + 848;
    *(uint128_t *)v9 = 0;
    v10 = ((char *)((void *)a1)) + 784;
    *(uint64_u *)v10 = 0;
    *(uint64_u *)(((char *)(v10)) + 8) = 0x3f80000000000000;
    v11 = ((char *)((void *)a1)) + 768;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f80000000000000;
    v12 = ((char *)((void *)a1)) + 816;
    *(uint64_u *)v12 = 0;
    *(uint64_u *)(((char *)(v12)) + 8) = 0x3f80000000000000;
    v13 = ((char *)((void *)a1)) + 800;
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x3f80000000000000;
    v14 = local_d8;
    v15 = (uint8_t)sub_1412c5d80(a1, 1);
    sub_14187dd80(a1, &local_e8, a2, v15);
    v16 = v_fsub32x4(local_e8, v14);
    v17 = (v7 & 1) == 0;
    if (v17 || (int8_t)a1->f0x92_8 < 0) {
        v16 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
    }
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 1056);
    v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), 0x3f80000000000000);
    v26 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
    v27 = *(uint128_t *)(((char *)((void *)a1)) + 1040);
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v31), v30, v_fmul32x4(v29, v28));
    v33 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v23, v31));
    v34 = v_fmuladd32x4(v_fneg32x4(v28), v23, v_fmul32x4(v24, v30));
    v35 = v_shuffle32x4(v_fmul32x4(v32, v22), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rcpps(v37);
    v39 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), u128(0x80000000bf800000, 0x8000000080000000));
    v41 = v_shuffle32x4(v33, v32, 0, 4, 1, 5);
    v42 = (uint32_t)v40;
    v43 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33, v32, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v41, v39, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v39, 0, 4, 1, 5))));
    v46 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v43));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = *(uint128_t *)v12;
    v52 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
    v53 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v44));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    *(uint128_t *)&local_220[24] = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    v59 = *(uint128_t *)v11;
    *(uint128_t *)&local_220[280] = v58;
    v60 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    *(uint128_t *)&local_220[168] = v59;
    v61 = *(uint128_t *)v10;
    *(uint128_t *)&local_220[264] = v60;
    *(uint128_t *)&local_220[184] = v61;
    *(uint128_t *)&local_220[248] = *(uint128_t *)v13;
    *(uint64_u *)&local_220[104] = 0xbf3504f380000000;
    *(uint64_u *)&local_220[112] = 0x3f3504f380000000;
    v62 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    *(uint64_u *)&local_220[88] = 0x3f3504f3;
    *(uint64_u *)&local_220[96] = 0xbf3504f300000000;
    v63 = (uint64_t)local_220;
    v64 = 0;
    v65 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v66 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    v67 = u128(0x200000002, 0x200000002);
    v68 = 1;
    for (;;) {
        v69 = *(uint32_u *)v63;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(0, v70) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b10;
        *(uint128_t *)&local_220[216] = v65;
        *(uint128_t *)&local_220[200] = v62;
        *(uint128_t *)&local_220[8] = v66;
        *(uint128_t *)&local_220[152] = v51;
        v71 = *(uint8_t *)(((char *)((void *)a1)) + v64 + 1864);
        v72 = ((char *)((void *)a1)) + (v64 << 5);
        v73 = *(uint32_u *)(((char *)(v72)) + 444);
        *(uint64_u *)&local_220[56] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_220[64] = 0x7fffffff7fffffff;
        v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
        v77 = v_fmul32x4(v74, v74);
        v78 = v_fmuladd32x4(v_fmul32x4(v77, v77), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v79 = rsqrtps(v76);
        v80 = *(uint128_t *)(((char *)(v72)) + 432);
        v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v76);
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v78), v81, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v81, v78));
        v85 = v_fadd32x4(v84, v84);
        v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v87 = rsqrtps(v86);
        v88 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v80);
        if (v71 == 1) {
            v89 = *(uint128_t *)&local_220[104];
            v90 = *(uint128_t *)&local_220[88];
            v91 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v89));
            v92 = v_fadd32x4(v91, v91);
            v88 = v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmuladd32x4(v92, *(uint128_u *)&local_220[8], v88)));
        }
        v93 = (uint32_t)v88;
        v94 = *(uint128_t *)&local_220[24];
        *(uint128_t *)&local_220[232] = v67;
        *(uint128_t *)&local_220[72] = v25;
        v95 = v_fcmp_olt32x4(v85, 0);
        v96 = v_fmuladd32x4(v94, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v25)));
        v97 = v_fmul32x4(v70, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v85, v_select32x4(v95, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v95, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v85));
        if (v71 == 0) {
            v98 = v_eq32x4(v25, v25);
            v99 = v_fmul32x4(v97, u128(0x3e8261363e826136, 0x3e8261363e826136));
            v100 = v_ftosi_rtz32x4(v_fadd32x4((v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v99));
            v101 = v_sitof32x4(v100);
            v102 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v101, v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v97, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))));
            v103 = v_fmul32x4(v102, v102);
            v104 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v105 = *(uint128_t *)&local_220[40];
            v106 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
            v107 = v100 & v105;
            v108 = v_select32x4(v_eq32x4(v107, 0), v106, v104);
            v109 = v_select32x4(v_sub32x4(0, v107), v106, v104);
            v67 = *(uint128_t *)&local_220[232];
            v110 = *(uint128_t *)&local_220[168];
            v111 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v100 & v67, 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)), v96), v_select32x4(v_eq32x4(v67 & v_sub32x4(v100, v98), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v112 = v111 ^ u128(0x8000000080000000, 0x8000000080000000);
            v113 = (uint32_t)v110;
            *(uint128_t *)&local_220[56] = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v114 = v_shuffle32x4(v112, v111, 0, 5, 2, 7);
            v115 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 3, 2, 5, 4), *(uint128_u *)&local_220[56], v_fmul32x4(v111, v_shuffle32x4(v110, v110, 3, 3, 7, 7)));
            *(uint128_t *)&local_220[56] = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
            v116 = v_shuffle32x4(v112, v111, 4, 1, 2, 7);
            v117 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle64x2(v111, v112, 1, 2), *(uint128_u *)&local_220[56], v115));
            *(uint128_t *)&local_220[168] = v117;
            *(uint128_t *)v11 = v117;
            v118 = v_fmul32x4(v97, u128(0x3d8261363d826136, 0x3d8261363d826136));
            v119 = v_ftosi_rtz32x4(v_fadd32x4((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v118));
            v120 = v_sitof32x4(v119);
            v121 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v120, v_fmuladd32x4(v120, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v97, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v124 = v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v121);
            v125 = v119 & v105;
            v126 = *(uint128_t *)&local_220[184];
            v127 = v_select32x4(v_eq32x4(v125, 0), v124, v123);
            v128 = v_select32x4(v_sub32x4(0, v125), v124, v123);
            v25 = *(uint128_t *)&local_220[72];
            v129 = (uint32_t)v126;
            v130 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v67 & v119, 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000)), v96), v_select32x4(v_eq32x4(v67 & v_sub32x4(v119, v98), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v131 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
            v132 = v_shuffle32x4(v131, v130, 0, 5, 2, 7);
            v133 = v_shuffle32x4(v131, v130, 4, 1, 2, 7);
            v66 = *(uint128_t *)&local_220[8];
            v62 = *(uint128_t *)&local_220[200];
            v134 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v133, v133, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle64x2(v130, v131, 1, 2), v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle32x4(v132, v132, 3, 2, 5, 4), v_fmul32x4(v130, v_shuffle32x4(v126, v126, 3, 3, 7, 7)))));
            v51 = *(uint128_t *)&local_220[152];
            *(uint128_t *)&local_220[184] = v134;
            *(uint128_t *)v10 = v134;
        } else {
            v135 = *(uint128_t *)&local_220[40];
            v136 = *(uint128_t *)&local_220[232];
            v137 = v_eq32x4(v25, v25);
            v138 = v_fmul32x4(v97, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            *(uint64_u *)&local_220[120] = 0x3f0000003f000000;
            *(uint64_u *)&local_220[128] = 0x3f0000003f000000;
            v139 = v_ftosi_rtz32x4(v_fadd32x4((v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v138));
            v140 = v_sitof32x4(v139);
            v141 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v140, v_fmuladd32x4(v140, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v97, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v142 = v_fmul32x4(v141, v141);
            v143 = v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v144 = *(uint128_t *)&local_220[168];
            v145 = v_fmuladd32x4(v_fmul32x4(v142, v141), v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v141);
            v146 = v135 & v139;
            v147 = v_select32x4(v_eq32x4(v146, 0), v145, v143);
            v148 = v_select32x4(v_sub32x4(0, v146), v145, v143);
            v149 = (uint32_t)v144;
            v150 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v136 & v139, 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000)), v96), v_select32x4(v_eq32x4(v_sub32x4(v139, v137) & v136, 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v151 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
            v152 = v_shuffle32x4(v151, v150, 0, 5, 2, 7);
            v153 = v_shuffle32x4(v151, v150, 4, 1, 2, 7);
            v154 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v153, v153, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle64x2(v150, v151, 1, 2), v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fmul32x4(v150, v_shuffle32x4(v144, v144, 3, 3, 7, 7)))));
            *(uint128_t *)v11 = v154;
            *(uint128_t *)&local_220[168] = v154;
            v155 = *(uint128_t *)(((char *)(v72)) + 448);
            v156 = v_fmul32x4(v155, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
            v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v158 = v_sitof32x4(v157);
            v159 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v158, v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v155, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v160 = v_fmul32x4(v159, v159);
            v161 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v162 = v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
            v163 = v135 & v157;
            v164 = v_select32x4(v_eq32x4(v163, 0), v162, v161);
            v165 = v_select32x4(v_sub32x4(0, v163), v162, v161);
            v166 = v_select32x4(v_eq32x4(v136 & v157, 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000));
            v167 = v_select32x4(v_eq32x4(v136 & v_sub32x4(v157, v137), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000));
            v168 = (uint32_t)v166;
            v169 = (uint32_t)v167;
            v170 = v_shuffle32x4(v166, v167, 2, 2, 6, 6);
            v171 = v_shuffle32x4(v167, v166, 2, 2, 6, 6);
            v172 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v166, v167, 1, 1, 5, 5), v_shuffle32x4(v169, v169, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v167, v166, 1, 1, 5, 5)), v_shuffle32x4(v171, v171, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = rsqrtps(v175);
            v177 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v172);
            v178 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v172, v172, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = v178 & *(uint128_u *)&local_220[56];
            v180 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v179);
            v181 = rsqrtps(v180);
            v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v180) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v180);
            v183 = *(uint128_t *)&local_220[104];
            v184 = v_fmul32x4(v178, v178);
            v185 = v_fmuladd32x4(v_fmul32x4(v184, v184), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v186 = *(uint128_t *)&local_220[88];
            v187 = v_select32x4(v178, v_fmuladd32x4(v_fneg32x4(v185), v182, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v185, v182));
            v188 = v_fadd32x4(v187, v187);
            v189 = v_fmuladd32x4(v186, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v183));
            v190 = v_fadd32x4(v189, v189);
            v191 = v_fcmp_olt32x4(v188, 0);
            v192 = v_fmuladd32x4(v186, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmuladd32x4(v183, v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_fmuladd32x4(v190, *(uint128_u *)&local_220[8], v177)));
            v193 = v_fmul32x4(v70, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v188, v_select32x4(v191, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v191, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v188));
            v194 = v_fmul32x4(v193, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v195 = v_ftosi_rtz32x4(v_fadd32x4((v194 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_220[120], v194));
            v196 = v_sitof32x4(v195);
            v197 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v196, v_fmuladd32x4(v196, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v193, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v198 = v_fmul32x4(v197, v197);
            v199 = v_fmuladd32x4(v198, v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v200 = v_fmuladd32x4(v_fmul32x4(v198, v197), v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v197);
            v201 = v195 & v135;
            v202 = v_select32x4(v_eq32x4(v201, 0), v200, v199);
            v203 = v_select32x4(v_sub32x4(0, v201), v200, v199);
            v204 = (uint32_t)v192;
            v205 = v_fmuladd32x4(*(uint128_t *)&local_220[24], v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)&local_220[72])));
            v206 = *(uint128_t *)&local_220[184];
            *(uint128_t *)&local_220[136] = v52;
            v207 = (uint32_t)v206;
            v208 = v_shuffle32x4(v_fmul32x4(v205, v_select32x4(v_eq32x4(v195 & v136, 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v136 & v_sub32x4(v195, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v203, v203 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v209 = v208 ^ u128(0x8000000080000000, 0x8000000080000000);
            v210 = v_shuffle32x4(v209, v208, 0, 5, 2, 7);
            v211 = v_shuffle32x4(v209, v208, 4, 1, 2, 7);
            v212 = v_fmuladd32x4(v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_shuffle32x4(v211, v211, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_shuffle64x2(v208, v209, 1, 2), v_fmuladd32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 3, 2, 5, 4), v_fmul32x4(v208, v_shuffle32x4(v206, v206, 3, 3, 7, 7)))));
            *(uint128_t *)&local_220[184] = v212;
            *(uint128_t *)v10 = v212;
            v213 = (v68 & 1) != 0;
            if (__builtin_expect(!!(v213), 1)) {
                v214 = *(uint128_t *)&local_220[200];
                v215 = v_fmul32x4(v214, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                v216 = v_ftosi_rtz32x4(v_fadd32x4(v215, (v215 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_220[120]));
                v217 = v_sitof32x4(v216);
                v218 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v217, v_fmuladd32x4(v217, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v214, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                v219 = v_fmul32x4(v218, v218);
                v220 = v_fmuladd32x4(v_fmul32x4(v219, v218), v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v218);
                v221 = v216 & *(uint128_u *)&local_220[40];
                v222 = v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v223 = v_select32x4(v_eq32x4(v221, 0), v220, v222);
                v224 = v_select32x4(v_sub32x4(0, v221), v220, v222);
                v225 = v_select32x4(v_eq32x4(v136 & v216, 0), v223, v223 ^ u128(0x8000000080000000, 0x8000000080000000));
                v226 = v_select32x4(v_eq32x4(v_sub32x4(v216, v_eq32x4(v222, v222)) & v136, 0), v224, v224 ^ u128(0x8000000080000000, 0x8000000080000000));
                v227 = (uint32_t)v225;
                v228 = (uint32_t)v226;
                v229 = v_shuffle32x4(v225, v226, 2, 2, 6, 6);
                v230 = v_shuffle32x4(v226, v225, 2, 2, 6, 6);
                v231 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v225, v226, 1, 1, 5, 5), v_shuffle32x4(v228, v228, 0, 0, 0, 0)), v_shuffle32x4(v229, v229, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_shuffle32x4(v226, v225, 1, 1, 5, 5)), v_shuffle32x4(v230, v230, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                v235 = rsqrtps(v234);
                v236 = v_shuffle32x4(v231, v231, 3, 3, 7, 7);
                v237 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v234) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v231);
            } else {
                v238 = *(uint128_t *)&local_220[216];
                v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                v242 = rsqrtps(v241);
                v236 = v_shuffle32x4(v238, v238, 3, 3, 7, 7);
                v237 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v241) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242), v238);
            }
            v243 = v_fmin_x86_32x4(v_fmax_x86_32x4(v236, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v244 = v243 & *(uint128_u *)&local_220[56];
            v245 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v244);
            v246 = rsqrtps(v245);
            v247 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245);
            v248 = *(uint128_t *)&local_220[88];
            v249 = v_fmul32x4(v243, v243);
            v250 = v_fmuladd32x4(v_fmul32x4(v249, v249), v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v251 = *(uint128_t *)&local_220[104];
            v252 = v_select32x4(v243, v_fmuladd32x4(v_fneg32x4(v250), v247, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v250, v247));
            v253 = v_fadd32x4(v252, v252);
            v254 = v_fmuladd32x4(v248, v_shuffle32x4(v237, v237, 1, 2, 4, 7), v_fmul32x4(v251, v_shuffle32x4(v237, v237, 2, 0, 5, 7)));
            v255 = v_fadd32x4(v254, v254);
            v256 = v_fcmp_olt32x4(v253, 0);
            v257 = v_fmuladd32x4(v248, v_shuffle32x4(v255, v255, 1, 2, 4, 7), v_fmuladd32x4(v251, v_shuffle32x4(v255, v255, 2, 0, 5, 7), v_fmuladd32x4(v255, *(uint128_u *)&local_220[8], v237)));
            v67 = *(uint128_t *)&local_220[232];
            v258 = v_fmul32x4(v70, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v253, v_select32x4(v256, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v256, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v253));
            v259 = v_fmul32x4(v258, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v260 = v_ftosi_rtz32x4(v_fadd32x4((v259 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_220[120], v259));
            v261 = v_sitof32x4(v260);
            v262 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v261, v_fmuladd32x4(v261, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v258, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v263 = v_fmul32x4(v262, v262);
            v264 = v_fmuladd32x4(v263, v_fmuladd32x4(v263, v_fmuladd32x4(v263, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v265 = v_fmuladd32x4(v_fmul32x4(v263, v262), v_fmuladd32x4(v263, v_fmuladd32x4(v263, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v262);
            v266 = v260 & *(uint128_u *)&local_220[40];
            v267 = v_select32x4(v_eq32x4(v266, 0), v265, v264);
            v268 = v_select32x4(v_sub32x4(0, v266), v265, v264);
            v269 = (uint32_t)v257;
            v270 = *(uint128_t *)&local_220[152];
            v271 = (uint32_t)v270;
            v272 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(*(uint128_t *)&local_220[24], v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_t *)&local_220[136], v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), *(uint128_u *)&local_220[72]))), v_select32x4(v_eq32x4(v260 & v67, 0), v267, v267 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v67 & v_sub32x4(v260, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v268, v268 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v273 = v272 ^ u128(0x8000000080000000, 0x8000000080000000);
            v274 = v_shuffle32x4(v273, v272, 0, 5, 2, 7);
            v275 = v_shuffle32x4(v273, v272, 4, 1, 2, 7);
            v276 = v_fmuladd32x4(v_shuffle32x4(v270, v270, 2, 2, 6, 6), v_shuffle32x4(v275, v275, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v270, v270, 1, 1, 5, 5), v_shuffle64x2(v272, v273, 1, 2), v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_shuffle32x4(v274, v274, 3, 2, 5, 4), v_fmul32x4(v272, v_shuffle32x4(v270, v270, 3, 3, 7, 7)))));
            *(uint128_t *)&local_220[152] = v276;
            *(uint128_t *)v12 = v276;
            if (__builtin_expect(!!(v213), 0)) {
                v277 = *(uint128_t *)&local_220[264];
                v278 = v_fmul32x4(v277, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                v279 = v_ftosi_rtz32x4(v_fadd32x4(v278, (v278 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_220[120]));
                v280 = v_sitof32x4(v279);
                v281 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v280, v_fmuladd32x4(v280, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v277, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                v282 = v_fmul32x4(v281, v281);
                v283 = v_fmuladd32x4(v_fmul32x4(v282, v281), v_fmuladd32x4(v282, v_fmuladd32x4(v282, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v281);
                v284 = v279 & *(uint128_u *)&local_220[40];
                v285 = v_fmuladd32x4(v282, v_fmuladd32x4(v282, v_fmuladd32x4(v282, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v286 = v_select32x4(v_eq32x4(v284, 0), v283, v285);
                v287 = v_select32x4(v_sub32x4(0, v284), v283, v285);
                v288 = v_select32x4(v_eq32x4(v67 & v279, 0), v286, v286 ^ u128(0x8000000080000000, 0x8000000080000000));
                v289 = v_select32x4(v_eq32x4(v_sub32x4(v279, v_eq32x4(v285, v285)) & v67, 0), v287, v287 ^ u128(0x8000000080000000, 0x8000000080000000));
                v290 = (uint32_t)v288;
                v291 = (uint32_t)v289;
                v292 = v_shuffle32x4(v288, v289, 2, 2, 6, 6);
                v293 = v_shuffle32x4(v289, v288, 2, 2, 6, 6);
                v294 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v288, v289, 1, 1, 5, 5), v_shuffle32x4(v291, v291, 0, 0, 0, 0)), v_shuffle32x4(v292, v292, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v290, v290, 0, 0, 0, 0), v_shuffle32x4(v289, v288, 1, 1, 5, 5)), v_shuffle32x4(v293, v293, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
                v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                v298 = rsqrtps(v297);
                v299 = v_shuffle32x4(v294, v294, 3, 3, 7, 7);
                v300 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v297) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298), v294);
            } else {
                v301 = *(uint128_t *)&local_220[280];
                v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
                v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                v305 = rsqrtps(v304);
                v299 = v_shuffle32x4(v301, v301, 3, 3, 7, 7);
                v300 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v304) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305), v301);
            }
            v306 = *(uint128_t *)&local_220[88];
            v307 = v_fmin_x86_32x4(v_fmax_x86_32x4(v299, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v308 = v307 & *(uint128_u *)&local_220[56];
            v309 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v308);
            v310 = v_fmul32x4(v307, v307);
            v311 = v_fmuladd32x4(v_fmul32x4(v310, v310), v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v312 = rsqrtps(v309);
            v313 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v309) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v309), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v309);
            v314 = *(uint128_t *)&local_220[104];
            v315 = v_select32x4(v307, v_fmuladd32x4(v_fneg32x4(v311), v313, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v311, v313));
            v316 = v_fadd32x4(v315, v315);
            v317 = v_fmuladd32x4(v306, v_shuffle32x4(v300, v300, 1, 2, 4, 7), v_fmul32x4(v314, v_shuffle32x4(v300, v300, 2, 0, 5, 7)));
            v318 = v_fadd32x4(v317, v317);
            v319 = v_fcmp_olt32x4(v316, 0);
            v320 = v_fmuladd32x4(v306, v_shuffle32x4(v318, v318, 1, 2, 4, 7), v_fmuladd32x4(v314, v_shuffle32x4(v318, v318, 2, 0, 5, 7), v_fmuladd32x4(v318, *(uint128_u *)&local_220[8], v300)));
            v321 = v_fmul32x4(v70, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v316, v_select32x4(v319, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v319, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v316));
            v322 = v_fmul32x4(v321, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v323 = v_ftosi_rtz32x4(v_fadd32x4((v322 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_220[120], v322));
            v324 = v_sitof32x4(v323);
            v52 = *(uint128_t *)&local_220[136];
            v325 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v324, v_fmuladd32x4(v324, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v321, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v326 = v_fmul32x4(v325, v325);
            v327 = v_fmuladd32x4(v326, v_fmuladd32x4(v326, v_fmuladd32x4(v326, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = *(uint128_t *)&local_220[72];
            v328 = v_fmuladd32x4(v_fmul32x4(v326, v325), v_fmuladd32x4(v326, v_fmuladd32x4(v326, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v325);
            v329 = v323 & *(uint128_u *)&local_220[40];
            v330 = v_select32x4(v_eq32x4(v329, 0), v328, v327);
            v331 = v_select32x4(v_sub32x4(0, v329), v328, v327);
            v332 = (uint32_t)v320;
            v333 = *(uint128_t *)&local_220[248];
            v334 = (uint32_t)v333;
            v335 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v320, v320, 2, 2, 6, 6), *(uint128_u *)&local_220[24], v_fmuladd32x4(v52, v_shuffle32x4(v320, v320, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0), v25))), v_select32x4(v_eq32x4(v323 & v67, 0), v330, v330 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v67 & v_sub32x4(v323, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v331, v331 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v336 = v335 ^ u128(0x8000000080000000, 0x8000000080000000);
            v337 = v_shuffle32x4(v336, v335, 0, 5, 2, 7);
            v338 = v_shuffle32x4(v336, v335, 4, 1, 2, 7);
            v66 = *(uint128_t *)&local_220[8];
            v62 = *(uint128_t *)&local_220[200];
            v339 = v_fmuladd32x4(v_shuffle32x4(v333, v333, 2, 2, 6, 6), v_shuffle32x4(v338, v338, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v333, v333, 1, 1, 5, 5), v_shuffle64x2(v335, v336, 1, 2), v_fmuladd32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_shuffle32x4(v337, v337, 3, 2, 5, 4), v_fmul32x4(v335, v_shuffle32x4(v333, v333, 3, 3, 7, 7)))));
            v51 = *(uint128_t *)&local_220[152];
            *(uint128_t *)&local_220[248] = v339;
            *(uint128_t *)v13 = v339;
        }
        v65 = *(uint128_t *)&local_220[216];
    continue_b10:
        if (__builtin_expect(!!((v68 & 1) != 0), 1)) {
            v63 = (uint64_t)&local_220[4];
            v64 = 1;
            v68 = 0;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(!v17), 1)) {
        v340 = *(uint128_t *)(((char *)((void *)a1)) + 400);
        v341 = f32_max_x86(*(float_u *)local_220, *(float_u *)&local_220[4]);
        v342 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        v343 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v340, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        v344 = (~(v343 & v_fcmp_ole32x4(v_fadd32x4(v340, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0))) & v_eq32x4(v343, v343)) != 0;
        v345 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v342, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v342, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 7;
        if (a1->f0x745_8 <= 1) {
            if (__builtin_expect(!!((v344 | v345) != 0), 0)) {
                v346 = v_fmul32x4(v25, v25);
                *(uint128_t *)&local_220[72] = v25;
                *(uint128_t *)&local_220[8] = v66;
                v347 = (uint32_t)v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                v348 = v_shuffle32x4(v347, v347, 0, 0, 0, 0);
                v349 = rsqrtps(v348);
                v350 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v348) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v349, v349), v348), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v349, v349), v348);
                v351 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                v352 = rcpps(v350);
                v353 = v_fcmp_une32x4(v350 ^ u128(0x8000000080000000, 0x8000000080000000), v350);
                v354 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v350, v352, u128(0xbf800000bf800000, 0xbf800000bf800000))), v352, v352), v351);
                v355 = v354 & v353;
                v356 = rcpps(v355);
                v357 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v354 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v353;
                v358 = v_select32x4(v357, v_fmuladd32x4(v_fmuladd32x4(v355, v356, u128(0xbf800000bf800000, 0xbf800000bf800000)), v356, v_fneg32x4(v356)), v355);
                v359 = v_fmul32x4(v358, v358);
                v360 = v_fmul32x4(v359, v359);
                v361 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v360, v360), v358), v_fmuladd32x4(v359, v_fmuladd32x4(v359, v_fmuladd32x4(v359, v_fmuladd32x4(v359, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v359, v358), v_fmuladd32x4(v359, v_fmuladd32x4(v359, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v355 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v357, v358)));
                if ((v_fcmp_uge32x4(v351, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v362 = a1->f0x104_32;
                    v363 = *(uint32_u *)&g_14abbcee4;
                    v364 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0)), v_fmax_x86_32x4(v361, v_shuffle32x4(v362, v362, 0, 0, 0, 0)), v361);
                } else {
                    v365 = a1->f0x108_32;
                    v366 = *(uint32_u *)&g_14abbcee8;
                    v364 = v_fmuladd32x4(v_shuffle32x4(v366, v366, 0, 0, 0, 0), v_fmin_x86_32x4(v361, v_shuffle32x4(v365, v365, 0, 0, 0, 0)), v_fneg32x4(v361));
                }
                v367 = v_fmul32x4(v364, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v368 = v_ftosi_rtz32x4(v_fadd32x4(v367, (v367 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v369 = v_sitof32x4(v368);
                v370 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v369, v_fmuladd32x4(v369, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v364));
                v371 = v_fmul32x4(v370, v370);
                v372 = v_fmuladd32x4(v_fmul32x4(v371, v370), v_fmuladd32x4(v371, v_fmuladd32x4(v371, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v370);
                v373 = v368 & *(uint128_u *)&local_220[40];
                v374 = v_fmuladd32x4(v371, v_fmuladd32x4(v371, v_fmuladd32x4(v371, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v375 = *(uint128_t *)&local_220[72];
                v376 = v_select32x4(v_eq32x4(v373, 0), v372, v374);
                v377 = v_select32x4(v_sub32x4(0, v373), v372, v374);
                v378 = v_eq32x4(v67 & v368, 0);
                v379 = v_select32x4(v378, v376, v376 ^ u128(0x8000000080000000, 0x8000000080000000));
                v66 = *(uint128_t *)&local_220[8];
                v380 = v_select32x4(v_eq32x4(v67 & v_sub32x4(v368, v_eq32x4(v378, v378)), 0), v377, v377 ^ u128(0x8000000080000000, 0x8000000080000000));
                v381 = *(uint128_t *)&local_220[24];
                *(uint128_t *)&local_220[24] = v_fmuladd32x4(v375, v379, v_fmul32x4(v380, v381));
                v25 = v_fmuladd32x4(v_fneg32x4(v381), v379, v_fmul32x4(v380, v375));
            }
        }
        v382 = v_shuffle32x4((uint128_t)as_u32(v341), (uint128_t)as_u32(v341), 0, 0, 0, 0);
        if (v344) {
            *(uint128_t *)&local_220[8] = v66;
            *(uint128_t *)&local_220[136] = v52;
            v383 = *(uint128_t *)&local_220[88];
            v384 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v340, v340, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v385 = v384 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v386 = v_fmul32x4(v384, v384);
            v387 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v385);
            v388 = v_fmuladd32x4(v_fmul32x4(v386, v386), v_fmuladd32x4(v385, v_fmuladd32x4(v385, v_fmuladd32x4(v385, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v385, v_fmuladd32x4(v385, v_fmuladd32x4(v385, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v389 = rsqrtps(v387);
            v390 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v387) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v389, v389), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389), v387);
            v391 = v_select32x4(v384, v_fmuladd32x4(v_fneg32x4(v388), v390, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v388, v390));
            v392 = v_fadd32x4(v391, v391);
            v393 = v_fcmp_olt32x4(v392, 0);
            v394 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
            v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
            v396 = v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
            v397 = rsqrtps(v396);
            v398 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v396) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v397, v397), v396), u128(0x3f0000003f000000, 0x3f0000003f000000)), v397, v397), v340);
            v399 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v392, v_select32x4(v393, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v393, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v392), v382);
            v400 = v_fmul32x4(v399, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v401 = *(uint128_t *)&local_220[104];
            v402 = v_ftosi_rtz32x4(v_fadd32x4((v400 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v400));
            v403 = v_sitof32x4(v402);
            v404 = v_fmuladd32x4(v403, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v403, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v399)));
            v405 = v_fmuladd32x4(v383, v_shuffle32x4(v398, v398, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v398, v398, 2, 0, 5, 7), v401));
            v406 = v_fmul32x4(v404, v404);
            v407 = v_fadd32x4(v405, v405);
            v408 = v_fmuladd32x4(v406, v_fmuladd32x4(v406, v_fmuladd32x4(v406, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v409 = v_fmuladd32x4(v_fmul32x4(v406, v404), v_fmuladd32x4(v406, v_fmuladd32x4(v406, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v404);
            v410 = v402 & *(uint128_u *)&local_220[40];
            v411 = v_select32x4(v_eq32x4(v410, 0), v409, v408);
            v412 = v_select32x4(v_sub32x4(0, v410), v409, v408);
            v413 = v_fmuladd32x4(v383, v_shuffle32x4(v407, v407, 1, 2, 4, 7), v_fmuladd32x4(v401, v_shuffle32x4(v407, v407, 2, 0, 5, 7), v_fmuladd32x4(v407, *(uint128_u *)&local_220[8], v398)));
            v52 = *(uint128_t *)&local_220[136];
            v414 = (uint32_t)v413;
            v415 = v_shuffle32x4(v413, v413, 2, 2, 6, 6);
            v416 = a1->f0x34c_32;
            v417 = a1->f0x340_32;
            v66 = *(uint128_t *)&local_220[8];
            v418 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(*(uint128_t *)&local_220[24], v415, v_fmuladd32x4(v52, v_shuffle32x4(v413, v413, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), v25))), v_select32x4(v_eq32x4(v67 & v402, 0), v411, v411 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v67 & v_sub32x4(v402, v_eq32x4(v415, v415)), 0), v412, v412 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v419 = v418 ^ u128(0x8000000080000000, 0x8000000080000000);
            v420 = a1->f0x344_32;
            v421 = v_shuffle32x4(v419, v418, 0, 5, 2, 7);
            v422 = v_shuffle32x4(v419, v418, 4, 1, 2, 7);
            v423 = a1->f0x348_32;
            *(uint128_t *)&a1->f0x340_32 = v_fmuladd32x4(v_shuffle32x4(v423, v423, 0, 0, 0, 0), v_shuffle32x4(v422, v422, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v420, v420, 0, 0, 0, 0), v_shuffle64x2(v418, v419, 1, 2), v_fmuladd32x4(v_shuffle32x4(v417, v417, 0, 0, 0, 0), v_shuffle32x4(v421, v421, 3, 2, 5, 4), v_fmul32x4(v418, v_shuffle32x4(v416, v416, 0, 0, 0, 0)))));
        }
        if (v345) {
            v424 = *(uint128_t *)&local_220[104];
            v425 = *(uint128_t *)&local_220[88];
            v426 = v_fmuladd32x4(v425, v_shuffle32x4(v342, v342, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v342, v342, 2, 0, 5, 7), v424));
            v427 = v_fadd32x4(v426, v426);
            v428 = v_fmuladd32x4(v425, v_shuffle32x4(v427, v427, 1, 2, 4, 7), v_fmuladd32x4(v424, v_shuffle32x4(v427, v427, 2, 0, 5, 7), v_fmuladd32x4(v427, v66, v342)));
            v429 = (uint32_t)v428;
            *(uint128_t *)v9 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v428, v428, 2, 2, 6, 6), *(uint128_t *)&local_220[24], v_fmuladd32x4(v_shuffle32x4(v428, v428, 1, 1, 5, 5), v52, v_fmul32x4(v25, v_shuffle32x4(v429, v429, 0, 0, 0, 0)))), v382, *(uint128_u *)v9);
        }
    }
    v430 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 6))) + 24);
    sub_144db6f00(a2, &local_f8, v430);
    *(uint128_t *)(((char *)((void *)a1)) + 704) = local_f8;
    v431 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 7))) + 24);
    sub_144db6f00(a2, &local_f8, v431);
    *(uint128_t *)(((char *)((void *)a1)) + 720) = local_f8;
    return;
}

void sub_14187dd80(struct class_146720e30 *a1, void *a2, struct s_144f64640_0 *a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t local_68[64];

    sub_14174f9c0(a1, a3, local_68);
    v1 = ((char *)((void *)a1)) + ((uint64_t)a4 << 4);
    v2 = *(uint32_u *)(((char *)(v1)) + 736);
    v3 = *(uint32_u *)(((char *)(v1)) + 740);
    v4 = *(uint32_u *)(((char *)(v1)) + 744);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    return;
}
