#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381b130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/scene/scene_143828140.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

uint64_t class_146511ec0::vf4(uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v23, v37, v40, v42, v49,
        v52, v59, v89, v90, v91, v92, v93, v94, v95, v97, v100, v101, v104, v105, v106, v107, v108, v111,
        v112, v113, v114, v115, v116, v127, v129, v130, v131, v132, v133, v134, v137, v138, v141, v142,
        v143, v144, v147;
    struct s_144e409c0_0 *v2;
    struct s_14381b130_33 *v3;
    struct s_145135c00_1 *v5;
    void *v11, *v15, *v25, *v41, *v53, *v96, *v102, *v109, *v135, *v139;
    uint128_t v12, v16, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v43, v47, v51, v65, v67,
        v69, v73, v75, v77, v78, v98, v99, v103, v110, v118, v120, v121, v122, v136, v140;
    struct s_14381b130_35 *v22;
    struct s_14381b130_36 *v24;
    struct s_14381bd70_2 *v38;
    uint64_t v39, v54, v62, v63, v66, v79, v84, v85, v124, v126;
    struct s_14381b130_37 *v44;
    struct s_14381b130_38 *v45;
    struct s_1408ef090_0 *v46;
    float v48, v50, v55, v57, v64, v70, v119, v123, v125;
    struct s_14381b130_39 *v56;
    uint8_t v58, v61, v68, v72, v74, v81, v82, v83, v87, v117;
    struct s_1453f5f80_0 *v60;
    bool v71;
    struct s_14381bff0_0 *v76;
    struct s_14381b130_40 *v80;
    struct s_14381b130_41 *v86, *v88;
    struct s_14381b130_44 *v128;
    struct s_14519bff0_0 *v145;
    int64_t v146;
    uint8_t local_194[12];
    uint32_t local_184;
    uint8_t local_180[16];
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[72];
    uint8_t local_90[8];

    v1 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(v1);
    v3 = (struct s_14381b130_33 *)sub_144fe37f0(v1);
    v4 = v3->f0x30_32;
    *(uint64_u *)&local_194[4] = a2;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_14381b222;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b11;
                    }
                    v5 = ((struct s_14026f7a0_38 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_14381b222:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b11:
    sub_144e409c0(v2, &local_e8);
    sub_144fae500(v2, &local_168);
    v22 = (struct s_14381b130_35 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
    v23 = v22->f0x9c_32;
    v24 = (struct s_14381b130_36 *)sub_144eb37f0(((void *)(sub_144eb3780(v23) + 64)));
    v25 = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_180[8] = v25;
    sub_145135c00(((struct class_14638be60 *)(v25)), v5, &local_184, &local_16c);
    *(uint64_u *)&local_d8[8] = ((uint64_u)(sub_14515d910(v23)));
    *(ptr_u *)&local_d8[16] = v5;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v23, v22->f0xfa_8,   &v26);
    *(uint32_u *)&local_d8[64] = v26;
    v27 = local_e8;
    *(uint128_t *)&local_d8[32] = local_e8;
    v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v22)) + 80)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[48] = v30;
    v31 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v22)) + 64)), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[52] = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v22)) + 96), local_168), 0, 0, 1, 2, 7);
    v34 = local_16c;
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[56] = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    *(uint32_u *)&local_d8[60] = (uint32_t)sub_145135b90(v30, local_184, v34);
    *(uint32_u *)local_90 = *(uint32_u *)&g_14abbef4c;
    ((void (*)(FD_ANYARGS))sub_145135bb0)(v24, local_90,   &v36);
    *(uint32_u *)&local_d8[68] = v36;
    if ((uint8_t)sub_144fcf9d0(((struct s_14006d010_1 *)(this->f0x8_64))) == 0) {
        v37 = (uint32_t)sub_144ec2f00(((struct s_14006d010_1 *)(this->f0x8_64)));
    } else {
        v37 = 0x3f800000;
    }
    *(uint32_u *)&local_90[4] = v37;
    this->f0xf0_16 = 257;
    v38 = ((struct s_1404d8000_16 *)(*(ptr_u *)&local_194[4]));
    this->f0xe0_64 = 0x3f80000000000000;
    v39 = this->f0x8_64;
    v40 = *(uint32_u *)(v39 + 28);
    v41 = *(ptr_u *)(v39 + 32);
    if ((uint8_t)sub_1450486f0(v40, v41, 0x74d5e09100000000) != 0) {
        v42 = v40;
    } else {
        sub_144ec2da0(((struct s_14006d010_1 *)(v39)), ((struct s_140005030_32 *)(local_180)), 0x74d5e09100000000);
        this->f0xd8_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
        v39 = this->f0x8_64;
        v42 = *(uint32_u *)(v39 + 28);
        v41 = *(ptr_u *)(v39 + 32);
    }
    if ((uint8_t)sub_1450486f0(v42, v41, 0xcf46bc1a00000000) == 0) {
        sub_144ec2da0(((struct s_14006d010_1 *)(v39)), ((struct s_140005030_32 *)(local_180)), 0xcf46bc1a00000000);
        this->f0xdc_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
    }
    ((void (*)(FD_ANYARGS))sub_14381bd70)(this, v24, v38,   &v43);
    *(uint32_u *)local_194 = v43;
    v44 = (struct s_14381b130_37 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
    v45 = (struct s_14381b130_38 *)sub_144eb3750(v44->f0x9c_32);
    if (__builtin_expect(!!(v45 != NULL), 1)) {
        v46 = (struct s_1408ef090_0 *)sub_1451585e0(v45->f0x9c_32);
        if (v46 != NULL) {
            v47 = sub_1408ef090(v46, v44);
            v48 = as_f32((uint32_t)v47) + as_f32((uint32_t)v43);
            *(float_u *)local_194 = v48;
            v43 = insert128(v47, as_u32(v48), 0, 32);
        }
    }
    v49 = this->f0x9c_32;
    if (v49 != 0) {
        v50 = this->f0xd0_f32;
        v51 = v_fmul32x4(v27, v27);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) >= v50 * v50)) {
            this->f0x9c_32 = 0;
        } else {
            v52 = *(uint32_u *)&g_14abbef40;
            v53 = ((char *)((void *)this)) + 160;
            v54 = (uint64_t)v49 << 3;
            while (v52 >= *(uint32_u *)(((char *)(v53)) + 4)) {
                if (v54 == 8) {
                    this->f0x9c_32 = 0;
                    goto L_b28;
                }
                v53 = ((char *)(v53)) + 8;
                v54 = v54 - 8;
            }
            v55 = as_f32((uint32_t)v43) + *(float_u *)v53;
            v43 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v55 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v55)), 0, 32));
            *(uint32_u *)local_194 = v43;
        }
    }
L_b28:
    v56 = (struct s_14381b130_39 *)sub_144dd7540(v24->f0x9c_32);
    if (__builtin_expect(!!(v56 == NULL), 0)) {
        v57 = as_f32((uint32_t)v43);
    } else {
        v59 = v56->f0x38_32;
        v58 = v56->f0x550_32;
        v60 = (struct s_1453f5f80_0 *)sub_1450572a0(v44->f0x9c_32);
        if (v60 == NULL) {
            v61 = 0;
        } else if ((uint8_t)sub_1453f5f80(v60, v24) == 0) {
            v61 = 0;
        } else {
            v62 = sub_1406e4300(v44);
            v61 = (uint8_t)v62 ^ 1;
        }
        if ((v59 >> 27) & 1 || v61 != 0) {
            *(uint32_u *)local_194 = 0;
            v57 = 0.0f;
        } else if ((v58 & 1) == 0) {
            v57 = as_f32((uint32_t)v43);
        } else {
            v57 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, as_f32((uint32_t)v43))), 0, 32)));
            *(float_u *)local_194 = v57;
            this->f0xe0_32 = 0x40200000;
        }
    }
    if (this->f0xf0_8 == 1) {
        sub_14381be00(this->f0x18_32, local_194);
        v57 = *(float_u *)local_194;
    }
    this->f0xd4_f32 = v57;
    sub_14381be70(this, *(uint32_u *)&local_d8[48], v38, local_194);
    v63 = this->f0x8_64;
    v64 = f32_max_x86(this->f0xe4_f32, 1.0f);
    local_120 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_120)), v64);
    local_128 = 0;
    v65 = (uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144ec2e30(((struct s_140005030_32 *)(&local_128)), v65);
    sub_143d20140(((struct s_141284f30_0 *)(v63)), 0x74d5e09100000000, ((struct s_140005030_32 *)(&local_128)), ((struct s_140005030_32 *)(&local_120)));
    v66 = this->f0x8_64;
    local_130 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_130)), v64);
    local_138 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(&local_138)), v65);
    sub_143d20140(((struct s_141284f30_0 *)(v66)), 0xcf46bc1a00000000, ((struct s_140005030_32 *)(&local_138)), ((struct s_140005030_32 *)(&local_130)));
    if (this->f0xf1_8 != 1) {
        v67 = 0;
    } else {
        if (this->f0x90_8 != 1) {
            this->f0xf3_8 = 0;
            v68 = 0;
            v69 = *(uint32_u *)local_194;
        } else {
            v70 = *(float_u *)local_194;
            v71 = f32_unordered(v70, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v70, 0.0f) || v71), 1)) {
                v72 = 0;
            } else {
                v73 = v_fmul32x4(v27, v27);
                v72 = 0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
            }
            v74 = v72 & this->f0xf3_8;
            this->f0xf3_8 = v74;
            v68 = v74;
            v69 = (uint128_t)as_u32(v70);
        }
        v75 = this->f0xe0_32;
        v76 = ((struct s_14381bff0_0 *)(*(ptr_u *)&local_180[8]));
        ((uint128_t (*)(FD_ANYARGS))sub_145138df0)(v76, local_d8, v75, v69, this->f0xd8_32, v68,   &v77);
        ((uint128_t (*)(FD_ANYARGS))sub_145138df0)(v76, local_d8, v75, v69, this->f0xdc_32, v68,   &v78);
        *(uint32_u *)local_194 = (uint32_t)sub_14381bff0(v76, ((struct s_14381bff0_1 *)(local_d8)), v77, this->f0xe4_32, (uint32_t)v69, ((uint64_t)(((char *)((void *)this)) + 216)));
        v67 = sub_14381bff0(v76, ((struct s_14381bff0_1 *)(local_d8)), v78, this->f0xe4_32, (uint32_t)v69, ((uint64_t)(((char *)((void *)this)) + 220)));
        v66 = (uint64_t)local_d8;
    }
    v79 = *(uint64_u *)(this->f0x8_64 + 8);
    v80 = (struct s_14381b130_40 *)sub_140830a50(v79);
    v81 = v80->f0xfa_8;
    v82 = 1;
    v83 = (v81 == 1) | ((uint8_t)(((v79 & 0xffffffffffffff00) | v81) - 5) < 2);
    v84 = VCALL(v80, 144)(v80, 1);
    v85 = this->f0x8_64;
    v86 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v85 + 8));
    v87 = v86->f0xfa_8;
    if (v87 == 5) {
        v88 = (struct s_14381b130_41 *)(uint64_t)v87;
    } else if (v87 != 1) {
        v82 = 0;
        v88 = (struct s_14381b130_41 *)(uint64_t)v87;
    } else {
        v88 = (struct s_14381b130_41 *)sub_143828140(v86->f0x9c_32);
        v82 = (uint8_t)(uint64_t)v88;
    }
    if ((v83 & (v82 | (uint8_t)v84)) == 0) {
        v89 = *(uint32_u *)local_194;
        *(uint32_u *)local_140 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_140)), v89);
        local_f8 = *(uint64_u *)local_140;
        sub_145299a50(((struct s_14006d010_1 *)(v85)), 0x74d5e09100000000, &local_f8, 1024, 0);
        v85 = this->f0x8_64;
        v86 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v85 + 8));
        v88 = (struct s_14381b130_41 *)sub_144fe37f0(v86->f0x9c_32);
        v90 = v88->f0x30_32;
        if (v90 != 0) {
            v91 = v90 - 1;
            v92 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v93 = ((v92 >> 16) ^ v92) * 0x85ebca6b;
            v94 = ((v93 >> 13) ^ v93) * 0xc2b2ae35;
            v95 = (v94 >> 16) ^ v94;
            v96 = (void *)v88->f0x38_64;
            v97 = v95 >> 7;
            v98 = (uint8_t)v95 & 0x7f;
            v99 = v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v100 = v97;
            for (;;) {
                v101 = v100 & v91;
                v102 = ((char *)(v96)) + (uint64_t)v101 * 144;
                v103 = *(uint128_t *)v102;
                v104 = movemask8x16(v_eq8x16(v103, v99));
                if (v104 != 0) {
                    v105 = (uint16_t)v104;
                    do {
                        v106 = ctz32(v105);
                        if (*(uint32_u *)(((char *)(v102)) + ((uint64_t)v106 << 3) + 16) != v92) goto continue_14381b978;
                        v107 = (v101 << 4) | v106;
                        if (v107 == -1) goto break_b74;
                        v88 = (struct s_14381b130_41 *)v88->f0x28_64;
                        if (*(uint64_u *)(((char *)((void *)v88)) + ((uint64_t)*(uint32_u *)(((char *)(v96)) + (uint64_t)(v107 >> 4) * 144 + ((uint64_t)(v106 & 0xf) << 3) + 20) << 3)) == 0) goto break_b74;
                        for (;;) {
                            v108 = v97 & v91;
                            v109 = ((char *)(v96)) + (uint64_t)v108 * 144;
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_eq8x16(v110, v99));
                            if (v111 != 0) {
                                v112 = (uint16_t)v111;
                                do {
                                    v113 = ctz32(v112);
                                    if (*(uint32_u *)(((char *)(v109)) + ((uint64_t)v113 << 3) + 16) == v92) {
                                        v114 = v113 | (v108 << 4);
                                        goto break_b71;
                                    }
                                    v115 = (v112 - 1) & v112;
                                    v112 = v115;
                                } while (v112 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0), 1)) {
                                v114 = 0xffffffff;
                                break;
                            }
                            v97 = v108 + 1;
                        }
                    break_b71:
                        v88 = ((struct s_14381b130_41 *)(*(ptr_u *)(((char *)((void *)v88)) + ((uint64_t)*(uint32_u *)(((char *)(v96)) + (uint64_t)(v114 >> 4) * 144 + ((uint64_t)(v114 & 0xf) << 3) + 20) << 3))));
                        if ((v88->f0x208_8 & 0x40) == 0) goto break_b74;
                        v88 = (struct s_14381b130_41 *)sub_142233e40(((struct s_1404d8000_16 *)(*(uint64_u *)&local_194[4])));
                        if ((uint8_t)(uint64_t)v88 == 0) goto break_b74;
                        *(uint32_u *)local_148 = 0;
                        sub_144ec2e30(((struct s_140005030_32 *)(local_148)), v67);
                        local_108 = *(uint64_u *)local_148;
                        sub_145299a50(((struct s_14006d010_1 *)(v85)), 0xcf46bc1a00000000, &local_108, 1024, 0);
                        v85 = this->f0x8_64;
                        v86 = (struct s_14381b130_41 *)sub_140830a50(*(uint64_u *)(v85 + 8));
                        v88 = v86;
                        goto break_b74;
                    continue_14381b978:
                        v116 = (v105 - 1) & v105;
                        v105 = v116;
                    } while (v105 != 0);
                }
                if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                v100 = v101 + 1;
            }
        }
    }
break_b74:
    v117 = v86->f0xfa_8;
    if ((uint8_t)((((uint64_t)v88 & 0xffffffffffffff00) | v117) - 7) <= 1) {
        if ((((uint8_t)v84 ^ 1) | (v117 != 8)) != 0) {
            sub_140ee23a0(((struct s_1402720a0_2 *)(v85)), this->f0xd4_32);
        } else {
            sub_144ec2da0(((struct s_14006d010_1 *)(v85)), ((struct s_140005030_32 *)(local_180)), 0x74d5e09100000000);
            v118 = sub_144ec2d90(*(uint32_u *)local_180, *(uint32_u *)&local_180[4]);
            v119 = this->f0xd4_f32 - as_f32((uint32_t)v118);
            v120 = v_shuffle32x4((uint128_t)as_u32(v119), v118, 0, 4, 2, 3);
            v121 = v_fcmp_olt32x4(v120, 0);
            v122 = v_select32x4(v121, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v120, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v123 = as_f32((uint32_t)v_select32x4(insert128(v122, (uint32_t)-(int32_t)(as_f32((uint32_t)v122) != as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 3, 3))), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x4040000040400000, 0x4040000040400000))) * *(float_u *)&g_14abbef4c;
            if (__builtin_expect(!!(((uint8_t)v121 & 1) != 0), 0)) {
                v119 = as_f32(as_u32(v119) ^ 0x80000000);
            }
            v124 = this->f0x8_64;
            v125 = f32_fma(f32_min_x86(v123, v119), as_f32((uint32_t)v122), as_f32((uint32_t)v118));
            *(uint32_u *)local_150 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_150)), v_select32x4(insert128(v122, (uint32_t)-(int32_t)(v125 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v125)), 0, 32)));
            local_118 = *(uint64_u *)local_150;
            sub_145299a50(((struct s_14006d010_1 *)(v124)), 0x74d5e09100000000, &local_118, 1024, 0);
        }
    }
    v126 = this->f0x8_64;
    v127 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(v126 + 8)))) + 156);
    v128 = (struct s_14381b130_44 *)sub_144fe37f0(v127);
    v129 = v128->f0x30_32;
    if (v129 == 0) {
        return (uint64_t)v128;
    }
    v130 = v129 - 1;
    v131 = *(uint32_u *)(*(uint64_u *)&g_146c4f3c0 + 104);
    v132 = ((v131 >> 16) ^ v131) * 0x85ebca6b;
    v133 = ((v132 >> 13) ^ v132) * 0xc2b2ae35;
    v134 = (v133 >> 16) ^ v133;
    v135 = (void *)v128->f0x38_64;
    v136 = (uint8_t)v134 & 0x7f;
    v137 = v134 >> 7;
    for (;;) {
        v138 = v137 & v130;
        v139 = ((char *)(v135)) + (uint64_t)v138 * 144;
        v140 = *(uint128_t *)v139;
        v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v141 != 0) {
            v142 = (uint16_t)v141;
            do {
                v143 = ctz32(v142);
                if (*(uint32_u *)(((char *)(v139)) + ((uint64_t)v143 << 3) + 16) != v131) goto continue_14381bc79;
                v144 = (v138 << 4) | v143;
                if (v144 == -1) {
                    return (uint64_t)v128;
                }
                v128 = ((struct s_140049ac0_32 *)(*(ptr_u *)(v128->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v135)) + (uint64_t)(v144 >> 4) * 144 + ((uint64_t)(v143 & 0xf) << 3) + 20) << 3))));
                if (v128 == NULL || *(uint8_t *)(((char *)((void *)v128)) + 8) != 1) {
                    return (uint64_t)v128;
                }
                v145 = (struct s_14519bff0_0 *)sub_14515d910(v127);
                if (v145 == NULL) {
                    v146 = 0;
                } else {
                    v146 = (uint32_t)sub_14519bff0(v145, 0);
                    v126 = this->f0x8_64;
                }
                return sub_143d1f570(((struct s_14006d010_1 *)(v126)), *(uint32_u *)&g_14abbef4c, this->f0xd4_32, v146);
            continue_14381bc79:
                v147 = (v142 - 1) & v142;
                v142 = v147;
            } while (v142 != 0);
        }
        if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
        v137 = v138 + 1;
    }
    return (uint64_t)v128;
}

void sub_14381bd70(struct class_146511ec0 *a1, struct s_14381bd70_1 *a2, struct s_14381bd70_2 *a3)
{
    uint128_t v1;
    uint64_t local_40;

    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_40, a3->f0x2cb8_16, a3->f0x2cba_8);
    v1 = sub_14381c2e0(a1, ((struct s_140250010_38 *)(local_40)), a3);
    sub_14381c5f0(a1, ((struct s_141a7b4d0_0 *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4256) + 9712)), v1); return;
}

void sub_14381be00(uint128_t a1, void *a2)
{
    float v1, v2;
    uint128_t v3;

    v1 = *(float_u *)a2;
    v2 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == v2) & 0x3f800000);
    *(float_u *)a2 = as_f32((uint32_t)v3) * as_f32((uint32_t)as_u128(powf(f32_max_x86(v2, v1), a1)));
    return;
}

void sub_14381be70(struct class_146511ec0 *a1, uint128_t a2, struct s_14381be70_2 *a3, void *a4)
{
    uint128_t v1, v2, v7, v10;
    uint64_t v3, v11;
    uint8_t v4, v8;
    void *v5, *v9;
    uint32_t v6, v13;
    float v12;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_14381c290(((struct class_14638be60 *)(((char *)((void *)a1)) + 16)), a2);
    if (a1->f0x46_8 == 0) {
        v2 = a1->f0x58_32;
    } else {
        v3 = ((uint64_t)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8))));
        if ((uint8_t)(*(uint8_t *)(v3 + 250) - 9) > 2) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(v3 + 48)) << 2);
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v5)) + 0x2a50), *(uint8_t *)(((char *)(v5)) + 0x2a52));
            v6 = *(uint32_u *)&g_14a9b3f50;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_40))), 0, v6,   &v7);
            if (!(as_f32((uint32_t)v7) > 0.6f)) {
                v4 = 0;
            } else {
                v8 = *(uint8_t *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 48);
                v9 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed7f0(v8) << 2);
                sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v9)) + 0x2a50), *(uint8_t *)(((char *)(v9)) + 0x2a52));
                ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_48))), 0, v6,   &v10);
                v4 = as_f32((uint32_t)v10) > 0.6f;
            }
        }
        v11 = ((uint64_t)(sub_142233e40(a3)));
        v12 = a1->f0x58_f32;
        v13 = as_u32(v12 * as_f32((uint32_t)v1));
        if ((uint8_t)v11 != 0) {
            v1 = v13;
        }
        if (v4 == 0) {
            v13 = v1;
        }
        v2 = (uint128_t)as_u32(v12);
        v1 = v13;
    }
    if (a1->f0xf2_8 != 0) {
        v1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v1)), 0, 32);
    }
    a1->f0xe4_32 = v1;
    *(float_u *)a4 = as_f32((uint32_t)v1) * *(float_u *)a4;
    return;
}

float sub_14381bff0(struct s_14381bff0_0 *a1, struct s_14381bff0_1 *a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v18, v21, v22, v23, v24, v25, v27, v28,
        v30;
    void *v2;
    uint128_t v12, v13, v16, v17, v19, v20, v26, v29;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = *(float_u *)v2;
    if (a1->f0x20_8 == 0) {
        v4 = v1 - v3;
        v5 = v4 / a4;
        if (!f32_lessgreater(v1, 0.0f)) {
            if (__builtin_expect(!!(!f32_unordered(v1, 0.0f)), 1)) {
                v6 = 1.0f;
                goto L_b10;
            }
        }
        if (!(v3 * v1 >= 0.0f)) {
            v6 = 1.0f;
        } else {
            v7 = f32_min_x86(1.0f, as_f32(as_u32(v3) & 0x7fffffff) + 0.3f);
            v8 = f32_fma(v7, 2.0f, -1.0f);
            v9 = f32_fma(v8 * v8, 0.71428573f, 0.2857143f);
            if (__builtin_expect(!!(!(0.0f > v8)), 1)) {
                if (v8 > 0.0f) {
                    v9 = f32_fma(v8, 0.5f, 1.0f) * v9;
                }
            } else {
                v9 = f32_fma(v7, 1.0540541f, 0.47297293f) * v9;
            }
            v11 = a1->f0x50_f32;
            v10 = a2->f0x3c_f32;
            v6 = f32_fma(f32_min_x86(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10), 1.0f) * (v9 + -1.0f), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v11)), 0, 32))), 1.0f);
        }
    L_b10:
        v12 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = f32_max_x86(as_f32((uint32_t)v12), v5);
        v15 = f32_max_x86(as_f32((uint32_t)v13), v4);
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v13)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == v4), 0, 32) & 0x3f800000);
        v17 = insert128(v13, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = as_f32((uint32_t)v16) * as_f32((uint32_t)a3) * v6 * as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v14 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32))) * a2->f0x48_f32;
        v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 < as_f32((uint32_t)v17)), 0, 32), v17, insert128(v13, as_u32(f32_min_x86(v15, v18)), 0, 32));
        v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v3), 0, 32);
    } else {
        v21 = a2->f0x40_f32;
        v22 = a2->f0x48_f32;
        v23 = v21 * v3;
        v24 = f32_fma(-v22, as_f32((uint32_t)a3), -0.0f);
        v25 = f32_fma(v21, v1, -v23);
        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < v24), insert128(a3, as_u32(v24), 0, 32), (uint128_t)as_u32(f32_min_x86(v22 * as_f32((uint32_t)a3), v25)));
        v27 = as_f32((uint32_t)v26) + v23;
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 != 0.0f), insert128(v26, as_u32(v27 / v21), 0, 32), insert128(v26, as_u32(v27), 0, 32));
    }
    *(uint32_u *)v2 = v20;
    v28 = as_f32((uint32_t)v20) / a4;
    v29 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3f800000);
    v30 = as_f32((uint32_t)v29) * a4 * as_f32((uint32_t)as_u128(powf(f32_max_x86(as_f32((uint32_t)(insert128(v20, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28), a1->f0x30_32)));
    return v30;
}

float sub_14381c290(struct s_14381c290_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x40_f32;
    if (!(a2 > v1)) {
        return 1.0f;
    }
    return a1->f0x38_f32 / ((1.0f / a1->f0x3c_f32 + -1.0f) * (a2 - v1) / (a1->f0x44_f32 - v1) + 1.0f);
}

uint128_t sub_14381c2e0(struct class_146511ec0 *a1, struct s_14501bc50_0 *a2, struct s_14381c2e0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v8, v9, v10, v14, v15, v16, v20, v21, v22;
    float v3, v4, v5, v6, v7, v11, v12, v13, v17, v18, v19;
    uint8_t local_c8[8];
    uint32_t local_bc;
    uint128_t local_b8;

    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(a2))), v1);
    a1->f0xf2_8 = 0;
    v4 = 0.017453292f * a1->f0x70_f32;
    v3 = 0.017453292f * a1->f0x6c_f32;
    v7 = 1.5707964f - v3;
    v5 = 0.017453292f * a1->f0x64_f32;
    v6 = 0.017453292f * a1->f0x68_f32;
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_c8, a3->f0x2cbc_16, a3->f0x2cbe_8);
    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), v1);
    *(uint32_u *)local_c8 = 0;
    local_bc = 0;
    local_b8 = v_fmul32x4(v_shuffle32x4(v2, v8, 0, 4, 2, 3), u128(0xc3000000c3000000, 0xc3000000c3000000));
    sub_143626890(&local_b8, local_c8, &local_bc);
    v9 = (uint128_t)local_bc & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v7 >= as_f32((uint32_t)v9) || as_f32((uint32_t)v9) >= 1.5707964f - v4) {
        v10 = 0;
    } else {
        v11 = 1.5707964f - v5;
        if (v11 >= as_f32((uint32_t)v9)) {
            v12 = v3 - v5;
            if (v12 >= 1e-6f) {
                v13 = (as_f32((uint32_t)v9) - v7) / v12;
                v14 = ~insert128(v9, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
                v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            } else {
                v16 = insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v11 <= as_f32((uint32_t)v9)), 0, 32) & 0x3f800000;
                v15 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            }
        } else {
            v17 = 1.5707964f - v6;
            if (__builtin_expect(!!(as_f32((uint32_t)v9) >= v17), 1)) {
                v18 = v6 - v4;
                if (v18 >= 1e-6f) {
                    v19 = (as_f32((uint32_t)v9) - v17) / v18;
                    v20 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v19), 0, 32));
                    v15 = insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                } else {
                    v21 = 0x3f800000;
                    v15 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
                }
            } else {
                v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000);
            }
        }
        v10 = insert128(v15, as_u32(as_f32((uint32_t)v15) * *(float_u *)local_c8), 0, 32);
    }
    if (-0.3 > (double)as_f32((uint32_t)v8 ^ 0x80000000) && a1->f0x47_8 != 0) {
        v22 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2));
        if ((double)as_f32((uint32_t)v_select32x4(v22, v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000))) > 0.3) {
            a1->f0xf2_8 = 1;
            v10 = v_select32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32) & 0x3f800000);
        }
    }
    return v10;
}

uint128_t sub_14381c5f0(struct class_146511ec0 *a1, struct s_14381c5f0_1 *a2, uint128_t a3)
{
    uint64_t r14;
    uint32_t v1, v5, v6, v9, v11, v12, v14, v15, v16;
    uint8_t v2, v4, v7, v13;
    bool v3, v10;
    uint64_t v8;
    float v17, v20;
    struct s_14381c5f0_33 *v18;
    uint128_t v19;
    uint8_t local_78[16];

    sub_144ec2da0(((struct s_14006d010_1 *)(a1->f0x8_64)), ((struct s_140005030_32 *)(local_78)), 0xa254b4f800000000);
    v1 = *(uint32_u *)&local_78[4];
    v2 = (uint8_t)sub_1407f5c70(v1);
    v3 = v2 == 0;
    if (v3) {
        v4 = 1;
        *(ptr_u *)&local_78[8] = ((char *)((void *)a1)) + 236;
        v5 = a1->f0xec_32;
        if (v5 < 300) {
            v6 = v5;
            v7 = 0;
            v8 = 300;
            goto L_b8;
        }
        v8 = 300;
        v6 = v5;
    } else {
        v9 = (uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1);
        v10 = v9 != 94;
        v4 = v10;
        v11 = (uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 91 ? (uint32_t)1 : 300;
        *(ptr_u *)&local_78[8] = ((char *)((void *)a1)) + 236;
        v12 = a1->f0xec_32;
        if (__builtin_expect(!!((v10 & (v12 >= v11)) == 0), 0)) {
            if (__builtin_expect(!!(v10), 0)) {
                v6 = v12;
                v7 = v12 >= v11 + 500;
                v8 = v11;
                goto L_b8;
            }
            v7 = 0;
            v8 = v11;
            v13 = 0;
            goto L_b9;
        }
        v8 = v11;
        v6 = v12;
        r14 = v9;
    }
    v14 = a1->f0xe8_32;
    v7 = v6 >= (uint32_t)(v8 + 500);
    if (v14 <= 1500) {
        v15 = *(uint32_u *)&g_14abbef50;
        a1->f0xe8_32 = f32_unordered(as_f32((uint32_t)a3), 0.0f) ? 0 : (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) ? 0 : v14 + v15);
        a1->f0xec_32 = v6 + v15;
        v13 = 1;
        goto L_b9;
    }
L_b8:
    v16 = v6 + *(uint32_u *)&g_14abbef50;
    a1->f0xec_32 = f32_unordered(as_f32((uint32_t)a3), 0.0f) ? v16 : (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) ? v16 : 0);
    a1->f0xe8_32 = 0;
    v13 = 0;
L_b9:
    if (v3) {
        if (v7 == 0) goto L_b19;
        sub_14576c6c0(a2, 256);
        sub_14576c6c0(a2, 512);
    } else {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 95) goto L_b19;
        if (((((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 90) | v7) & 1) == 0) {
            if (__builtin_expect(!!((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 91), 0)) {
                sub_142e1a270(a2, 256);
                sub_14576c6c0(a2, 512);
                sub_14576c6c0(a2, 1024);
                goto L_b30;
            }
            if (__builtin_expect(!!((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 92), 0)) {
                sub_142e1a270(a2, 256);
                sub_142e1a270(a2, 512);
                sub_14576c6c0(a2, 1024);
                sub_14576c6c0(a2, 0x10000);
                goto L_b19;
            }
            if (__builtin_expect(!!((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 96), 0)) {
                sub_142e1a270(a2, 256);
                sub_142e1a270(a2, 512);
                sub_142e1a270(a2, 1024);
                sub_14576c6c0(a2, 0x10000);
                goto L_b19;
            }
            if (((v2 ^ 1) | ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) == 93)) != 0) goto L_b19;
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_78, v1) != 94) goto L_b19;
            sub_142e1a270(a2, 0x10000);
            goto L_b19;
        }
        sub_14576c6c0(a2, 256);
        sub_14576c6c0(a2, 512);
    }
    sub_14576c6c0(a2, 1024);
L_b30:
    sub_14576c6c0(a2, 0x10000);
L_b19:
    sub_142e16180(a2);
    if (a2->f0x90_8 == 1) {
        v17 = a2->f0x8c_f32;
        v18 = (struct s_14381c5f0_33 *)sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8));
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v18->f0x9c_32, v18->f0xfa_8,   &v19);
        v20 = v17 / as_f32((uint32_t)v19);
        if (((~(v4 & v13) | v7) & 1) == 0) {
            a3 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)*(uint64_u *)&local_78[8] - (uint32_t)v8) * 0.002f), as_f32((uint32_t)a3) - v20, v20));
        } else {
            a1->f0xf0_16 = 0;
            a3 = (uint128_t)as_u32(v20);
        }
    }
    return a3;
}
