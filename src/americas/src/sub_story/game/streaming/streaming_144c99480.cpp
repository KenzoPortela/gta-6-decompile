#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404454e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d2c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/script/script_140c94490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3ac0.h"
#include "americas/src/sub_story/game/text/text_142149c10.h"
#include "americas/src/sub_story/game/scene/scene_1426ec460.h"
#include "americas/src/sub_story/game/peds/peds_142d9c0b0.h"
#include "americas/src/sub_story/game/peds/peds_142db6340.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4570.h"
#include "americas/src/sub_story/game/animation/animation_1431a4720.h"
#include "americas/src/sub_story/game/animation/animation_1431aced0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b70.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/physics/physics_144c593b0.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/physics/physics_1457629c0.h"
#include "americas/src/sub_story/game/task/ai_14576ad70.h"
#include "americas/src/sub_story/game/task/ai_14576b040.h"

void class_1466ff2f0::vf11(void *a2, void *a3)
{
    struct s_144c99480_32 *v1;
    struct s_140e408b0_0 *v2;
    struct s_1431ad220_0 *v3;
    struct s_144c99480_33 *v4;
    uint32_t v5;
    struct s_144c99480_34 *v6;
    uint32_t local_24;

    v1 = (struct s_144c99480_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e408b0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        if (this->f0x8_64 != 0) {
            v3 = (struct s_1431ad220_0 *)sub_140e408b0(v2);
            v4 = (struct s_144c99480_33 *)this->f0x8_64;
            this->f0x10_32 = (uint32_t)sub_1431b2110(v3, v4->f0x18_32, 8, ((struct s_140060340_1 *)(v4)));
            sub_140a5d2c0(((struct s_140a5d2c0_0 *)(this->f0x8_64)));
            if (this->f0x14_8 == 0) {
                v5 = v1->f0x9c_32;
                sub_14053c770(&local_24, v5);
                v6 = (struct s_144c99480_34 *)sub_1431aced0(v5);
                this->sub_144c99680(((void *)(v6->f0x8_64)), v6->f0x10_16, ((uint64_t)(a2)), local_24);
            }
        }
    }
    return;
}

void class_1466ff2f0::vf12(uint64_t a2, uint64_t a3, struct s_140001440_32 *a4)
{
    uint32_t v1;

    if (this->f0x20_64 != 0) {
        v1 = a4->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            sub_144c8d870(v1);
            sub_140871790(a4->f0x9c_32, ((void *)(this->f0x20_64)));
            this->f0x20_64 = 0;
        }
    }
    return;
}

void class_1466ff2f0::vf13(uint64_t a2, uint32_t a3)
{
    if (a3 != 3) {
        return;
    }
    this->sub_144c995a0(0); return;
}

void class_1466ff2f0::vf14(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    this->sub_144c995a0(a5); return;
}

void class_1466ff2f0::sub_144c995a0(uint8_t a2)
{
    struct s_144c995a0_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_144c995a0_33 *v3;
    void *v6, *v10;
    struct s_144c995a0_34 *v7;
    struct s_144c995a0_35 *v9;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_144c995a0_32 *)this->f0x8_64;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x3c_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_144c995a0_34 *)sub_144f12500(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
        if (v7 == NULL) {
            return;
        }
        v9 = (struct s_144c995a0_35 *)v7->f0x7d0_64;
        v8 = this->f0x10_32;
        if (((v9 == NULL) | (v8 == 0)) != 0) {
            return;
        }
        sub_1431b21d0(v9->f0x14_32, ((void *)(v9->f0x18_64)), v8, 2);
        v10 = ((char *)((void *)this)) + 16;
    } else {
        v10 = ((char *)((void *)this)) + 16;
    }
    *(uint32_u *)v10 = 0;
    return;
}

void class_1466ff2f0::sub_144c99680(void *a2, uint16_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (this->f0x14_8 == 0) {
        sub_1431a4570(a2, a3, a4, this->f0x18_64, v1);
        this->f0x14_8 = 1;
    }
    return;
}

void class_1466ff1b0::vf10(struct s_1416e24d0_1 *a2, struct class_146707560 *a3)
{
    struct s_141eb3ac0_1 *v1;
    struct s_144c996c0_32 *v2;
    uint32_t v3, v7, v10, v12, v13, v14, v23, v24, v26, v28, v29, v30, v33, v34, v36, v39, v40, v202,
        v204, v205, v206, v210, v211, v213, v214;
    void *v4, *v19, *v44, *v50, *v59, *v67, *v70, *v76, *v85, *v93, *v96, *v102, *v111, *v119, *v122,
        *v128, *v137, *v145, *v148, *v154, *v163, *v171, *v174, *v180, *v189, *v197;
    struct s_144c996c0_33 *v5, *v8;
    struct s_144c996c0_34 *v6;
    uint8_t v9, v21, v37, v42;
    struct s_144c996c0_35 *v11;
    uint64_t v15, v25, v31, v49, v53, v54, v55, v57, v58, v68, v69, v75, v79, v80, v81, v83, v84, v94,
        v95, v101, v105, v106, v107, v109, v110, v120, v121, v127, v131, v132, v133, v135, v136, v146,
        v147, v153, v157, v158, v159, v161, v162, v172, v173, v179, v183, v184, v185, v187, v188, v198,
        v199, v207, v208;
    v256_t v16, v51, v52, v56, v60, v61, v62, v63, v64, v66, v77, v78, v82, v86, v87, v88, v89, v90, v92,
        v103, v104, v108, v112, v113, v114, v115, v116, v118, v129, v130, v134, v138, v139, v140, v141,
        v142, v144, v155, v156, v160, v164, v165, v166, v167, v168, v170, v181, v182, v186, v190, v191,
        v192, v193, v194, v196;
    struct s_144c996c0_36 *v17;
    struct s_144c996c0_37 *v18;
    struct s_144c55df0_1 *v20;
    struct s_144c996c0_38 *v22;
    struct s_144c996c0_39 *v27;
    struct s_144c996c0_40 *v32;
    struct s_144c996c0_41 *v35;
    struct s_144c996c0_42 *v38;
    struct s_144c996c0_43 *v41;
    struct s_144c996c0_44 *v43;
    uint16_t v45, v46, v47, v48, v71, v72, v73, v74, v97, v98, v99, v100, v123, v124, v125, v126, v149,
        v150, v151, v152, v175, v176, v177, v178;
    uint128_t v65, v91, v117, v143, v169, v195;
    struct s_144c996c0_45 *v200;
    struct s_141eb3ac0_0 *v201;
    struct s_144c996c0_48 *v203;
    struct s_144c996c0_46 *v209;
    struct s_144c996c0_47 *v212;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[48];

    v1 = (struct s_141eb3ac0_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a3)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c996c0_32 *)this->f0x20_64;
    if (v2 == NULL) {
        v2 = (struct s_144c996c0_32 *)VCALL(a3, 49)(a3, a2, v1);
        this->f0x20_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = v2->f0x11c_32;
    v4 = ((char *)((void *)this)) + 208;
    local_1a8 = (uint64_t)v4;
    sub_142f23d90(((struct s_141eb3950_3 *)(v4)), v3);
    v5 = (struct s_144c996c0_33 *)this->f0x18_64;
    v6 = (struct s_144c996c0_34 *)sub_144f97130(240);
    if (v6 != NULL) {
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v6->f0x20_64 = 0x1ffff0001ffff;
        v6->f0x28_32 = 0xbf800000;
        *(v256_u *)(((char *)((void *)v6)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v6)) + 80) = v256(0, 0, 0, 0);
        sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)v6)) + 112)));
        v6->f0xe8_32 = 0xffffffff;
        v6->f0xec_8 = 0;
    }
    v7 = v5->f0x4c_32;
    local_1c8 = (uint64_t)v6;
    if (v7 == 0) {
        v8 = v5;
    } else {
        v9 = (uint8_t)v5->f0x14_32 & 1;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            sub_144c56900(v6, this->f0x30_32, this->f0x34_32, a2, v7, ((uint64_t)(((char *)((void *)v5)) + 80)), 1);
        }
        if (v6->f0x4_32 == 0 && this->f0xc4_8 == 1) {
            *(ptr_u *)local_108 = local_198;
            *(ptr_u *)&local_108[8] = (void *)sub_144c9b070;
            *(ptr_u *)local_198 = this;
            *(ptr_u *)&local_198[8] = a3;
            *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_140242550(local_108);
        }
        v10 = this->f0x84_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) > 0x1ffff || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
                v15 = 0;
            } else {
                v15 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
        } else {
            v15 = 0;
        }
        sub_144c571f0(local_1c8 + 16, v1, this->f0x30_32, this->f0x34_32, v9, ((uint64_t)(a2)), v5->f0x4c_32, ((uint64_t)(((char *)((void *)v5)) + 80)), ((uint64_t)(v6)), 1, v15, 0);
        v8 = (struct s_144c996c0_33 *)this->f0x18_64;
    }
    sub_145762be0(v8->f0x70_32, local_198, ((struct class_146707380 *)(a3)));
    v16 = *(v256_u *)local_198;
    *(v256_u *)(((char *)((void *)v6)) + 80) = *(v256_u *)local_178;
    *(v256_u *)(((char *)((void *)v6)) + 48) = v16;
    v6->f0x28_32 = v5->f0x7c_32;
    v6->f0x20_32 = this->f0x80_32;
    v6->f0xe8_32 = v5->f0xa8_32;
    v6->f0xec_8 = v5->f0xad_8;
    sub_144c9b090(((struct s_140052c00_37 *)(this->f0x18_64)), local_198, ((struct class_1463cd830 *)(a2)), a3);
    v17 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_198));
    if (v17 != NULL) {
        v18 = (struct s_144c996c0_37 *)sub_144dd0bd0(v17->f0x110_32);
        if (v18 == NULL) {
            v6->f0x20_32 = 0x1ffff;
            this->f0xb8_64 = (uint64_t)v17;
            v19 = ((char *)((void *)this)) + 184;
            v20 = NULL;
        } else {
            v21 = v18->f0x30_8;
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v23 = (uint32_t)v21 & 0x1f;
            v24 = (uint32_t)(((uint64_t)v18 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v25 = (uint64_t)v24 << 2;
            v26 = *(uint32_u *)(v22->f0x28_64 + v25) << 5;
            v6->f0x20_32 = (v23 << 17) | (v26 & 0xffc00000) | v24;
            this->f0xb8_64 = (uint64_t)v17;
            if (v24 == 0x1ffff) {
                v20 = NULL;
                v19 = ((char *)((void *)this)) + 184;
            } else {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                if (v27 == NULL) {
                    v19 = ((char *)((void *)this)) + 184;
                    v20 = NULL;
                } else {
                    v28 = v27->f0x30_32;
                    v29 = *(uint32_u *)(v27->f0x28_64 + v25);
                    v20 = (struct s_144c55df0_1 *)((((v26 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v24 * v27->f0x8_32 + v27->f0x0_64 : 0);
                    v19 = ((char *)((void *)this)) + 184;
                }
            }
        }
        if ((uint8_t)sub_144c55df0(v17, v20, 1) != 0) {
            VCALL(v17, 74)(v17, 22);
            v17 = ((struct s_14023dde0_0 *)(*(ptr_u *)v19));
        }
        sub_140ce9e40(v17, 0, 2, 1, 0);
    }
    v30 = v6->f0x20_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v32 != NULL) {
            v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
            if (((v33 >> 17) & 0x3ff) == v30 >> 22 && (v34 = v32->f0x30_32, (v33 & v34) == v34) && v32->f0x0_64 != 0) goto L_b39;
        }
    }
    if ((int8_t)v5->f0x14_8 < 0 || (a2->f0x83_8 & 1) != 0) {
        sub_145100c20(((struct class_1463cda20 *)(a3->f0x48_64)), &local_1a0);
        v35 = (struct s_144c996c0_41 *)sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_1a0)));
        if (v35 == NULL) {
            v36 = 0x1ffff;
            v6->f0x20_32 = v36;
        } else {
            v37 = v35->f0x30_8;
            v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
            v39 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
            v40 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
            v6->f0x20_32 = v40;
        }
    }
L_b39:
    v41 = (struct s_144c996c0_43 *)v5->f0x80_64;
    if (v41 != NULL) {
        v42 = v41->f0x4_8;
        v43 = (struct s_144c996c0_44 *)local_1c8;
        v44 = ((char *)((void *)v41)) + 8;
        local_1d0 = (uint64_t)v41;
        local_1b0 = (uint64_t)v6;
        local_1b8 = (uint64_t)v5;
        local_1c0 = (uint64_t)a2;
        v6->f0x74_8 = v42;
        v6->f0x70_32 = v41->f0x0_32;
        if ((void *)&v43->f0x78_64 != v44) {
            v45 = v6->f0x80_16;
            v46 = v41->f0x10_16;
            if (v45 == v46 || v6->f0x82_16 == 0) {
                v47 = v45;
                v48 = v46;
            } else {
                v49 = v43->f0x78_64;
                if (v49 == 0) {
                    v47 = v45;
                    v48 = v46;
                } else {
                    local_1d8 = (uint64_t)v44;
                    sub_144d9c130(v49);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v47 = v6->f0x80_16;
                    v48 = v41->f0x10_16;
                    v44 = (void *)local_1d8;
                }
            }
            if (v47 != v48) {
                v6->f0x80_16 = v48;
                v6->f0x82_16 = v48;
                if (v48 == 0) {
                    v43->f0x78_64 = 0;
                    goto L_b56;
                }
                local_1d8 = (uint64_t)v44;
                v50 = (void *)sub_144d9c140(4, (uint32_t)v48 << 2);
                v51 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v52 = v_eq32x8(v51, v51);
                v53 = (uint64_t)v48 + 0x3fffffffffffffff;
                v54 = v53 & 0x3fffffffffffffff;
                v55 = v54 - ((uint32_t)v53 & 7) + 8;
                v56 = or256(v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v57 = 0;
                v58 = 0;
                do {
                    v59 = ((char *)(v50)) + v57;
                    v57 = v57 + 32;
                    v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                    v61 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 24), (uint128_t)((uint64_t)v59 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v59 + 16), (uint128_t)((uint64_t)v59 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 8), (uint128_t)((uint64_t)v59 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)((uint64_t)v59 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v52);
                    v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                    v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v52);
                    v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
                    v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v50,   v58,   0,   trunc128_256(v66),   0,   extract128_256(v66, 128));
                    v58 = v58 + 8;
                } while (v55 != v58);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v43 = (struct s_144c996c0_44 *)local_1c8;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v44 = (void *)local_1d8;
                v6->f0x78_64 = (uint64_t)v50;
                v48 = v6->f0x80_16;
            } else {
                v50 = (void *)v43->f0x78_64;
            }
            if (v48 != 0) {
                v67 = *(ptr_u *)v44;
                v68 = (uint32_t)v48 << 2;
                v69 = 0;
                do {
                    *(uint32_u *)(((char *)(v50)) + v69) = *(uint32_u *)(((char *)(v67)) + v69);
                    v69 = v69 + 4;
                } while (v68 != v69);
            }
        }
    L_b56:
        v70 = ((char *)((void *)v41)) + 24;
        if ((void *)&v43->f0x88_64 != v70) {
            v71 = v6->f0x90_16;
            v72 = v41->f0x20_16;
            if (v71 == v72 || v6->f0x92_16 == 0) {
                v73 = v71;
                v74 = v72;
            } else {
                v75 = v43->f0x88_64;
                if (v75 == 0) {
                    v73 = v71;
                    v74 = v72;
                } else {
                    local_1d8 = (uint64_t)v70;
                    sub_144d9c130(v75);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v73 = v6->f0x90_16;
                    v74 = v41->f0x20_16;
                    v70 = (void *)local_1d8;
                }
            }
            if (v73 != v74) {
                v6->f0x90_16 = v74;
                v6->f0x92_16 = v74;
                if (v74 == 0) {
                    v43->f0x88_64 = 0;
                    goto L_b72;
                }
                local_1d8 = (uint64_t)v70;
                v76 = (void *)sub_144d9c140(4, (uint32_t)v74 << 2);
                v77 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v78 = v_eq32x8(v77, v77);
                v79 = (uint64_t)v74 + 0x3fffffffffffffff;
                v80 = v79 & 0x3fffffffffffffff;
                v81 = v80 - ((uint32_t)v79 & 7) + 8;
                v82 = or256(v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v83 = 0;
                v84 = 0;
                do {
                    v85 = ((char *)(v76)) + v83;
                    v83 = v83 + 32;
                    v86 = v_shuffle64x4(zext256_64(v84), zext256_64(v84), 0, 0, 0, 0);
                    v87 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 24), (uint128_t)((uint64_t)v85 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v85 + 16), (uint128_t)((uint64_t)v85 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 8), (uint128_t)((uint64_t)v85 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)((uint64_t)v85 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v78);
                    v89 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                    v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v78);
                    v91 = (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88)));
                    v92 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v91, v91, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v76,   v84,   0,   trunc128_256(v92),   0,   extract128_256(v92, 128));
                    v84 = v84 + 8;
                } while (v81 != v84);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v43 = (struct s_144c996c0_44 *)local_1c8;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v70 = (void *)local_1d8;
                v6->f0x88_64 = (uint64_t)v76;
                v74 = v6->f0x90_16;
            } else {
                v76 = (void *)v43->f0x88_64;
            }
            if (v74 != 0) {
                v93 = *(ptr_u *)v70;
                v94 = (uint32_t)v74 << 2;
                v95 = 0;
                do {
                    *(uint32_u *)(((char *)(v76)) + v95) = *(uint32_u *)(((char *)(v93)) + v95);
                    v95 = v95 + 4;
                } while (v94 != v95);
            }
        }
    L_b72:
        v96 = ((char *)((void *)v41)) + 40;
        if ((void *)&v43->f0x98_64 != v96) {
            v97 = v6->f0xa0_16;
            v98 = v41->f0x30_16;
            if (v97 == v98 || v6->f0xa2_16 == 0) {
                v99 = v97;
                v100 = v98;
            } else {
                v101 = v43->f0x98_64;
                if (v101 == 0) {
                    v99 = v97;
                    v100 = v98;
                } else {
                    local_1d8 = (uint64_t)v96;
                    sub_144d9c130(v101);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v99 = v6->f0xa0_16;
                    v100 = v41->f0x30_16;
                    v96 = (void *)local_1d8;
                }
            }
            if (v99 != v100) {
                v6->f0xa0_16 = v100;
                v6->f0xa2_16 = v100;
                if (v100 == 0) {
                    v43->f0x98_64 = 0;
                    goto L_b88;
                }
                local_1d8 = (uint64_t)v96;
                v102 = (void *)sub_144d9c140(4, (uint32_t)v100 << 2);
                v103 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v104 = v_eq32x8(v103, v103);
                v105 = (uint64_t)v100 + 0x3fffffffffffffff;
                v106 = v105 & 0x3fffffffffffffff;
                v107 = v106 - ((uint32_t)v105 & 7) + 8;
                v108 = or256(v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v109 = 0;
                v110 = 0;
                do {
                    v111 = ((char *)(v102)) + v109;
                    v109 = v109 + 32;
                    v112 = v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0);
                    v113 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v111 + 24), (uint128_t)((uint64_t)v111 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v111 + 16), (uint128_t)((uint64_t)v111 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v111 + 8), (uint128_t)((uint64_t)v111 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v111, (uint128_t)((uint64_t)v111 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v114 = xor256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), v104);
                    v115 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v112, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v108)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v112, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v108)));
                    v116 = xor256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), v104);
                    v117 = (((uint128_t)v_truncsats32to16x4(extract128_256(v116, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v116))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v114, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v114)));
                    v118 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v117, v117, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v102,   v110,   0,   trunc128_256(v118),   0,   extract128_256(v118, 128));
                    v110 = v110 + 8;
                } while (v107 != v110);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v43 = (struct s_144c996c0_44 *)local_1c8;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v96 = (void *)local_1d8;
                v6->f0x98_64 = (uint64_t)v102;
                v100 = v6->f0xa0_16;
            } else {
                v102 = (void *)v43->f0x98_64;
            }
            if (v100 != 0) {
                v119 = *(ptr_u *)v96;
                v120 = (uint32_t)v100 << 2;
                v121 = 0;
                do {
                    *(uint32_u *)(((char *)(v102)) + v121) = *(uint32_u *)(((char *)(v119)) + v121);
                    v121 = v121 + 4;
                } while (v120 != v121);
            }
        }
    L_b88:
        v122 = ((char *)((void *)v41)) + 56;
        if ((void *)&v43->f0xa8_64 != v122) {
            v123 = v6->f0xb0_16;
            v124 = v41->f0x40_16;
            if (v123 == v124 || v6->f0xb2_16 == 0) {
                v125 = v123;
                v126 = v124;
            } else {
                v127 = v43->f0xa8_64;
                if (v127 == 0) {
                    v125 = v123;
                    v126 = v124;
                } else {
                    local_1d8 = (uint64_t)v122;
                    sub_144d9c130(v127);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v125 = v6->f0xb0_16;
                    v126 = v41->f0x40_16;
                    v122 = (void *)local_1d8;
                }
            }
            if (v125 != v126) {
                v6->f0xb0_16 = v126;
                v6->f0xb2_16 = v126;
                if (__builtin_expect(!!(v126 == 0), 1)) {
                    v43->f0xa8_64 = 0;
                    goto L_b104;
                }
                local_1d8 = (uint64_t)v122;
                v128 = (void *)sub_144d9c140(4, (uint32_t)v126 << 2);
                v129 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v130 = v_eq32x8(v129, v129);
                v131 = (uint64_t)v126 + 0x3fffffffffffffff;
                v132 = v131 & 0x3fffffffffffffff;
                v133 = v132 - ((uint32_t)v131 & 7) + 8;
                v134 = or256(v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v135 = 0;
                v136 = 0;
                do {
                    v137 = ((char *)(v128)) + v135;
                    v135 = v135 + 32;
                    v138 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
                    v139 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 24), (uint128_t)((uint64_t)v137 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v137 + 16), (uint128_t)((uint64_t)v137 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 8), (uint128_t)((uint64_t)v137 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v137, (uint128_t)((uint64_t)v137 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v140 = xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), v130);
                    v141 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v138, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v138, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)));
                    v142 = xor256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), v130);
                    v143 = (((uint128_t)v_truncsats32to16x4(extract128_256(v142, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v142))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v140)));
                    v144 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v143, v143, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v128,   v136,   0,   trunc128_256(v144),   0,   extract128_256(v144, 128));
                    v136 = v136 + 8;
                } while (v133 != v136);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v43 = (struct s_144c996c0_44 *)local_1c8;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v122 = (void *)local_1d8;
                v6->f0xa8_64 = (uint64_t)v128;
                v126 = v6->f0xb0_16;
            } else {
                v128 = (void *)v43->f0xa8_64;
            }
            if (__builtin_expect(!!(v126 != 0), 1)) {
                v145 = *(ptr_u *)v122;
                v146 = (uint32_t)v126 << 2;
                v147 = 0;
                do {
                    *(uint32_u *)(((char *)(v128)) + v147) = *(uint32_u *)(((char *)(v145)) + v147);
                    v147 = v147 + 4;
                } while (v146 != v147);
            }
        }
    L_b104:
        v148 = ((char *)((void *)v41)) + 72;
        if ((void *)&v43->f0xb8_64 != v148) {
            v149 = v6->f0xc0_16;
            v150 = v41->f0x50_16;
            if (__builtin_expect(!!(v149 == v150 || v6->f0xc2_16 == 0), 0)) {
                v151 = v149;
                v152 = v150;
            } else {
                v153 = v43->f0xb8_64;
                if (v153 == 0) {
                    v151 = v149;
                    v152 = v150;
                } else {
                    local_1d8 = (uint64_t)v148;
                    sub_144d9c130(v153);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v151 = v6->f0xc0_16;
                    v152 = v41->f0x50_16;
                    v148 = (void *)local_1d8;
                }
            }
            if (v151 != v152) {
                v6->f0xc0_16 = v152;
                v6->f0xc2_16 = v152;
                if (v152 == 0) {
                    v43->f0xb8_64 = 0;
                    goto L_b120;
                }
                local_1d8 = (uint64_t)v148;
                v154 = (void *)sub_144d9c140(4, (uint32_t)v152 << 2);
                v155 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v156 = v_eq32x8(v155, v155);
                v157 = (uint64_t)v152 + 0x3fffffffffffffff;
                v158 = v157 & 0x3fffffffffffffff;
                v159 = v158 - ((uint32_t)v157 & 7) + 8;
                v160 = or256(v_shuffle64x4(zext256_64(v158), zext256_64(v158), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v161 = 0;
                v162 = 0;
                do {
                    v163 = ((char *)(v154)) + v161;
                    v161 = v161 + 32;
                    v164 = v_shuffle64x4(zext256_64(v162), zext256_64(v162), 0, 0, 0, 0);
                    v165 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v163 + 24), (uint128_t)((uint64_t)v163 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v163 + 16), (uint128_t)((uint64_t)v163 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v163 + 8), (uint128_t)((uint64_t)v163 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v163, (uint128_t)((uint64_t)v163 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v166 = xor256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), v156);
                    v167 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v164, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v164, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)));
                    v168 = xor256(v_shuffle64x4(v167, v167, 0, 2, 1, 3), v156);
                    v169 = (((uint128_t)v_truncsats32to16x4(extract128_256(v168, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v168))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v166, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v166)));
                    v170 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v169, v169, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v154,   v162,   0,   trunc128_256(v170),   0,   extract128_256(v170, 128));
                    v162 = v162 + 8;
                } while (v159 != v162);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v43 = (struct s_144c996c0_44 *)local_1c8;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v148 = (void *)local_1d8;
                v6->f0xb8_64 = (uint64_t)v154;
                v152 = v6->f0xc0_16;
            } else {
                v154 = (void *)v43->f0xb8_64;
            }
            if (v152 != 0) {
                v171 = *(ptr_u *)v148;
                v172 = (uint32_t)v152 << 2;
                v173 = 0;
                do {
                    *(uint32_u *)(((char *)(v154)) + v173) = *(uint32_u *)(((char *)(v171)) + v173);
                    v173 = v173 + 4;
                } while (v172 != v173);
            }
        }
    L_b120:
        v174 = ((char *)((void *)v41)) + 88;
        if ((void *)&v43->f0xc8_64 == v174) {
            *(uint128_u *)(((char *)((void *)v6)) + 216) = *(uint128_u *)(((char *)((void *)v41)) + 104);
        } else {
            v175 = v6->f0xd0_16;
            v176 = v41->f0x60_16;
            if (v175 == v176 || v6->f0xd2_16 == 0) {
                v177 = v175;
                v178 = v176;
            } else {
                v179 = v43->f0xc8_64;
                if (v179 == 0) {
                    v177 = v175;
                    v178 = v176;
                } else {
                    sub_144d9c130(v179);
                    v41 = (struct s_144c996c0_43 *)local_1d0;
                    v177 = v6->f0xd0_16;
                    v178 = v41->f0x60_16;
                }
            }
            if (__builtin_expect(!!(v177 != v178), 0)) {
                v6->f0xd0_16 = v178;
                v6->f0xd2_16 = v178;
                if (v178 == 0) {
                    v43->f0xc8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v6)) + 216) = *(uint128_u *)(((char *)((void *)v41)) + 104);
                    goto L_b137;
                }
                local_1c8 = (uint64_t)v174;
                v180 = (void *)sub_144d9c140(4, (uint32_t)v178 << 2);
                v181 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v182 = v_eq32x8(v181, v181);
                v183 = (uint64_t)v178 + 0x3fffffffffffffff;
                v184 = v183 & 0x3fffffffffffffff;
                v185 = v184 - ((uint32_t)v183 & 7) + 8;
                v186 = or256(v_shuffle64x4(zext256_64(v184), zext256_64(v184), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v187 = 0;
                v188 = 0;
                do {
                    v189 = ((char *)(v180)) + v187;
                    v187 = v187 + 32;
                    v190 = v_shuffle64x4(zext256_64(v188), zext256_64(v188), 0, 0, 0, 0);
                    v191 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v189 + 24), (uint128_t)((uint64_t)v189 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v189 + 16), (uint128_t)((uint64_t)v189 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v189 + 8), (uint128_t)((uint64_t)v189 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v189, (uint128_t)((uint64_t)v189 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v192 = xor256(v_shuffle64x4(v191, v191, 0, 2, 1, 3), v182);
                    v193 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v190, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v186)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v190, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v186)));
                    v194 = xor256(v_shuffle64x4(v193, v193, 0, 2, 1, 3), v182);
                    v195 = (((uint128_t)v_truncsats32to16x4(extract128_256(v194, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v194))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v192, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v192)));
                    v196 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v195, v195, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v180,   v188,   0,   trunc128_256(v196),   0,   extract128_256(v196, 128));
                    v188 = v188 + 8;
                } while (v185 != v188);
                v6 = (struct s_144c996c0_34 *)local_1b0;
                v5 = (struct s_144c996c0_33 *)local_1b8;
                a2 = (struct s_144c996c0_1 *)local_1c0;
                v41 = (struct s_144c996c0_43 *)local_1d0;
                v174 = (void *)local_1c8;
                v6->f0xc8_64 = (uint64_t)v180;
                v178 = v6->f0xd0_16;
            } else {
                v180 = (void *)v43->f0xc8_64;
            }
            if (v178 == 0) {
                *(uint128_u *)(((char *)((void *)v6)) + 216) = *(uint128_u *)(((char *)((void *)v41)) + 104);
            } else {
                v197 = *(ptr_u *)v174;
                v198 = (uint32_t)v178 << 2;
                v199 = 0;
                do {
                    *(uint32_u *)(((char *)(v180)) + v199) = *(uint32_u *)(((char *)(v197)) + v199);
                    v199 = v199 + 4;
                } while (v198 != v199);
                *(uint128_u *)(((char *)((void *)v6)) + 216) = *(uint128_u *)(((char *)((void *)v41)) + 104);
            }
        }
    }
L_b137:
    sub_1426ed2c0(((struct s_1426ed2c0_0 *)(this->f0x20_64)), ((struct s_140c10c20_0 *)(v6)));
    v6->f0x24_32 = this->f0x84_32;
    sub_140240750(((struct class_1463cd830 *)(a2)), local_198, v5->f0x40_32, 1, 0);
    v200 = ((struct s_1416e29e0_36 *)(*(ptr_u *)local_198));
    if (v200 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v200, 6))(v200)   == 29) {
            sub_144893c30(v200->f0x108_32, ((void *)(v200->f0x110_64)), local_198, v5->f0x48_32);
            v6->f0x24_32 = *(uint32_u *)local_198;
        }
    }
    v201 = (struct s_141eb3ac0_0 *)this->f0xc8_64;
    if (v201 == NULL) {
        return;
    }
    if ((uint8_t)sub_14148d780(this) != 0) {
        v202 = v6->f0x24_32;
        if (__builtin_expect(!!(v202 != 0x1ffff), 0)) {
            v203 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v204 = *(uint32_u *)(v203->f0x28_64 + ((uint64_t)(v202 & 0x1ffff) << 2));
            if ((v202 ^ v204) <= 0x1ffff && (v205 = v203->f0x30_32, (v204 & v205) == v205) && v203->f0x0_64 != 0) goto L_b151;
        }
        this->f0xc0_8 = 1;
        v206 = v6->f0x20_32;
        v207 = (uint64_t)v206 & 0x1ffff;
        if (__builtin_expect(!!(v207 == 0x1ffff), 0)) {
            v208 = 0;
        } else {
            v209 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v206 >> 17) & 0x1f) << 3))));
            if (v209 == NULL) {
                v208 = 0;
            } else {
                v210 = v209->f0x30_32;
                v211 = *(uint32_u *)(v209->f0x28_64 + (v207 << 2));
                v208 = (((v206 >> 22) ^ ((v211 >> 17) & 0x3ff)) | ((v211 & v210) ^ v210)) == 0 ? v209->f0x8_32 * (uint32_t)v207 + v209->f0x0_64 : 0;
            }
        }
        sub_144c9b110(((struct s_144c996c0_33 *)(this->f0x18_64)), ((struct class_1463cf220 *)(v201)), ((struct s_144c9b110_2 *)(local_e8)), a3, ((uint64_t)(v1)), v208);
        v212 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v5)) + 136);
        *(uint8_t *)&local_e8[19] = *(uint8_t *)&local_e8[19] | 0xa;
        v213 = (uint32_t)(((uint64_t)v1 - v212->f0x0_64) / v212->f0x8_32) & 0x1ffff;
        v214 = *(uint32_u *)(v212->f0x28_64 + ((uint64_t)v213 << 2)) & 0xfffe0000;
        *(ptr_u *)local_198 = this;
        *(ptr_u *)&local_198[8] = v6;
        *(uint32_u *)&local_198[16] = v214 | v213;
        sub_14043ad70(((struct s_1416a9910_0 *)(local_178)), ((struct s_14111ba00_33 *)(local_e8)));
        *(ptr_u *)local_128 = local_198;
        *(ptr_u *)&local_128[8] = (void *)sub_144c9b2a0;
        *(ptr_u *)&local_128[16] = (void *)sub_144c9b410;
        *(ptr_u *)&local_128[24] = (void *)sub_144c9b440;
        sub_140242550(local_128);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_178)));
        sub_1416a9910(((struct s_1416a9910_0 *)(local_e8)));
        return;
    }
L_b151:
    if ((uint32_t)sub_144c8d680(a3, ((struct s_141a0e180_1 *)(a2))) == 0) {
        sub_141eb3ac0(((struct s_141eb3ac0_0 *)(this->f0xc8_64)), v1, ((struct class_14621da60 *)(this->f0x20_64)), ((struct s_141eb3950_3 *)(local_1a8)), ((uint64_t)(local_198)));
    }
    return;
}

void class_1466ff1b0::vf11(struct s_141a0e180_1 *a2, struct class_146707560 *a3)
{
    struct s_144c9abe0_32 *v1;
    void *v2, *v12, *v13;
    struct s_144c58450_1 *v3;
    struct s_144c9abe0_36 *v4, *v21;
    struct s_1433f4b70_0 *v5;
    struct s_144c58450_0 *v6;
    uint32_t v7, v9, v10, v11, v16, v19;
    struct s_144c9abe0_38 *v8;
    struct s_142d9c0b0_0 *v14;
    struct s_144c9abe0_37 *v15;
    struct s_14034bbb0_0 *v17, *v18;
    struct s_144c9abe0_33 *v20;
    struct s_140e408b0_0 *v22;
    struct s_1431b22b0_0 *v23;
    uint8_t local_60[20];
    uint8_t local_48[32];

    if (this->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_144c9abe0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a3)) + 80)));
    if (v1 == NULL) {
        return;
    }
    if (this->f0xc8_64 != 0) {
        if ((uint32_t)sub_144c8d680(a3, a2) != 0) {
            this->f0xc0_8 = 1;
            sub_141eb3ac0(((struct s_141eb3ac0_0 *)(this->f0xc8_64)), v1, ((struct class_14621da60 *)(this->f0x20_64)), ((struct s_141eb3950_3 *)(((char *)((void *)this)) + 208)), 0);
        }
        v2 = ((char *)((void *)this)) + 208;
        sub_141eb3950(((struct s_141eb3950_0 *)(*(uint64_u *)(this->f0xc8_64 + 16))), v1, ((struct class_14621da60 *)(this->f0x20_64)), ((struct s_141eb3950_3 *)(v2)));
        sub_1431a4720(*(uint8_t *)(this->f0xc8_64 + 28), v1, ((struct s_14175baa0_0 *)(v2)), ((struct s_141aa3d70_1 *)(this->f0x20_64)));
        v3 = ((struct s_1416e29e0_39 *)(*(ptr_u *)(this->f0x18_64 + 128)));
        if (v3 != NULL) {
            v4 = (struct s_144c9abe0_36 *)this->f0xe0_64;
            if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 114) {
                v5 = (struct s_1433f4b70_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)v4))->vf67(0);
                if (v5 != NULL) {
                    v6 = (struct s_144c58450_0 *)sub_1433f4b70(v5);
                    if (v6 != NULL) {
                        sub_144c58450(v6, v3);
                    }
                }
            }
        }
        v7 = this->f0xb0_32;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) <= 0x1ffff) {
                v11 = v8->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
                        if (*(uint8_t *)(((char *)(v13)) + 29) == 8) {
                            v14 = (struct s_142d9c0b0_0 *)sub_144e23bb0(v1->f0x9c_32);
                            if (v14 != NULL) {
                                if ((uint8_t)sub_142d9c0b0(v14, ((struct s_140077fc0_33 *)(v13))) != 0) {
                                    this->f0xb0_32 = 0x1ffff;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_144c9abe0_37 *)VCALL(a3, 51)(a3, a2, v1);
    if (v15 != NULL) {
        v16 = v15->f0xd0_32;
        if ((v16 & 0x7ff) == 141) {
            sub_1416f9540(v15, this->f0x100_32, 22);
            v17 = ((struct s_14034bbb0_0 *)(((char *)((void *)v15)) + 440));
            sub_14034bbb0(v17, 2);
            if (this->f0xc0_8 == 1) {
                sub_1403adcb0(((struct s_1403adcb0_0 *)(v17)));
            }
        } else if ((int32_t)(v16 << 21) >> 21 == 1) {
            sub_140e28390(v15, this->f0x100_32, 22);
            v18 = ((struct s_14034bbb0_0 *)(((char *)((void *)v15)) + 2304));
            sub_14034bbb0(v18, 2);
            if (this->f0xc0_8 != 0) {
                sub_1403adcb0(((struct s_1403adcb0_0 *)(v18)));
            }
        }
    }
    v19 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v19) != 0) {
        v20 = (struct s_144c9abe0_33 *)this->f0x20_64;
        if (v20->f0x158_32 == 0 && this->f0xea_8 == 0) {
            sub_140871790(v19, v20);
            this->f0x20_64 = 0;
        }
    }
    v21 = (struct s_144c9abe0_36 *)this->f0xe0_64;
    if (v21 == NULL) {
        if (this->f0xc0_8 == 0) {
            return;
        }
    } else {
        v21->f0xc4_8 = v21->f0xc4_8 | 8;
        if (this->f0xc0_8 != 1) {
            this->f0xe0_64 = 0;
            *(ptr_u *)local_60 = v1;
            *(ptr_u *)&local_60[8] = v21;
            *(uint32_u *)&local_60[16] = 2;
            *(ptr_u *)local_48 = local_60;
            *(ptr_u *)&local_48[8] = (void *)sub_144c9aff0;
            *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_140242550(local_48);
            return;
        }
    }
    v22 = (struct s_140e408b0_0 *)sub_144f12500(v1->f0x9c_32);
    if (v22 != NULL) {
        v23 = (struct s_1431b22b0_0 *)sub_140e408b0(v22);
        sub_1431b22b0(v23, ((struct class_1463ca1c0 *)(this->f0xe0_64)), 0, 2);
        this->f0xe0_64 = 0;
    }
    return;
}

void class_1466ff1b0::vf14(uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c9af30_32 *v2;
    void *v6;
    uint64_t v7;

    sub_14576b040(this, a3, 1, a5);
    v1 = this->f0x110_32;
    if (v1 == 0x1ffff) {
        this->f0xc2_8 = 0;
        ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf14(__noarg, __noarg, __noarg, a5); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 9;
                if (*(uint8_t *)v7 == 1) {
                    *(uint8_t *)v7 = 0;
                }
            }
        }
    }
    this->f0x110_32 = 0x1ffff;
    this->f0xc2_8 = 0;
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf14(__noarg, __noarg, __noarg, a5); return;
}

int8_t class_1466ff1b0::vf16()
{
    return (*(uint8_t *)(this->f0x18_64 + 20) & 4) >> 2;
}

uint64_t sub_144c9afe0(struct s_144c9afe0_0 *a1)
{
    return a1->f0x18_64 + 8;
}

struct s_144c9aff0_16 *sub_144c9aff0(struct s_144c9aff0_0 *a1)
{
    struct s_144c9aff0_16 *v1;
    void *v2, *v3;

    v1 = (struct s_144c9aff0_16 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x650_64;
        VCALL(v2, 8)(v2, a1->f0x8_64, a1->f0x10_32);
        return ((struct s_140aa81a0_35 *)(VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600)));
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140aa81a0_35 *)(VCALL(v3, 0)(v3, 1)));
}

void sub_144c9b070(struct s_144c9b070_0 *a1)
{
    sub_14576b040(((struct class_1466ff1b0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), 0, 0); return;
}

void sub_144c9b090(struct s_144c9b090_0 *a1, void *a2, struct s_140240750_0 *a3, void *a4)
{
    uint32_t v1;
    struct s_144c9b090_32 *v2;
    uint64_t v3;
    uint64_t local_20;

    if (a3 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        sub_140240750(a3, &local_20, v1, 1, 0);
        v2 = (struct s_144c9b090_32 *)local_20;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                *(ptr_u *)a2 = v2;
                v3 = sub_144dd0bd0(v2->f0x110_32);
                if (v3 != sub_145228e00(((struct s_1403805c0_0 *)(((char *)(a4)) + 80)))) {
                    return;
                }
            }
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_144c9b110(struct s_144c9b110_0 *a1, struct class_1463cf220 *a2, struct s_144c9b110_2 *a3, struct s_144c9b110_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_144c59ba0_3 *v2;
    v256_t v3;
    uint128_t v4, v5, v10;
    uint32_t v6, v9;
    uint64_t v7, v8, v11;
    uint64_t local_90;
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = (struct s_144c59ba0_3 *)a6;
    v3 = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v1)) + 80);
    *(v256_u *)local_88 = v3;
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_1416e2180(((struct s_140005030_32 *)(&local_90)), ((char *)((void *)a2)) + 32, a1->f0x10_32);
    v6 = a1->f0x30_32;
    v7 = local_90;
    if (!(((v2 == NULL) | (v6 == 0)) != 0)) {
        sub_144c59ba0(((struct s_140066da0_32 *)(local_88)), a4, v7, v2, v6, a1->f0x70_32, a1->f0x78_32);
    } else {
        v8 = sub_1404a56a0(a1->f0x10_32);
        v9 = a1->f0x70_32;
        sub_144c58fc0(((struct s_140066da0_32 *)(local_88)), a4, v7, v9, v9 == 0, a1->f0x78_32, (uint16_t)v8);
    }
    v10 = *(uint128_t *)&local_88[48];
    local_48 = v_shuffle32x4(v10, as_u128(atan2f((uint128_t)*(uint32_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20])), 0, 1, 2, 4);
    sub_1433e71f0(((struct s_1400f8e20_33 *)(a3)), a1->f0x10_32, &local_48);
    a3->f0x13_8 = a3->f0x13_8 | 0xa;
    sub_1453588a0(((struct class_1463cda20 *)(a4->f0x48_64)), &local_90);
    v11 = sub_1403117b0(*(uint64_u *)(local_90 + 128));
    a3->f0x18_32 = (a3->f0x18_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v11 << 14);
    return;
}

void sub_144c9b2a0(struct s_144c9b2a0_0 *a1)
{
    int32_t v1, v3, v4, v6, v10, v11, v12, v15, v17;
    struct s_144c9b2a0_32 *v2;
    void *v5;
    uint64_t v7, v14;
    struct s_140069300_1 *v8;
    struct s_144c9b2a0_34 *v9;
    struct s_144c9b2a0_35 *v13;
    struct s_144c9b2a0_36 *v16;
    struct s_144c9b2a0_37 *v18;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(a1->f0x8_64 + 32);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_140069300_1 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = v3 * v2->f0x8_32;
    v13 = (struct s_144c9b2a0_35 *)a1->f0x0_64;
    v14 = sub_144c9b450(*(uint32_u *)(((char *)(v5)) + v12 + 156), ((struct s_140036d30_16 *)(((char *)((void *)a1)) + 32)), v8, v12);
    if (v14 == 0) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    v13->f0xb0_32 = v15;
    *(uint32_u *)(a1->f0x8_64 + 36) = v15;
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_141eb3ac0(((struct s_141eb3ac0_0 *)(v13->f0xc8_64)), ((struct s_1400016d0_33 *)((a1->f0x10_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64)), ((struct class_14621da60 *)(v13->f0x20_64)), ((struct s_141eb3950_3 *)(((char *)((void *)v13)) + 208)), 0);
    return;
}

void sub_144c9b410(struct s_144c9b410_0 *a1, struct s_144c9b410_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    sub_14043ad70(((struct s_1416a9910_0 *)(((char *)((void *)a1)) + 32)), ((struct s_14111ba00_33 *)(((char *)((void *)a2)) + 32))); return;
}

void sub_144c9b440(void *a1)
{
    sub_1416a9910(((struct s_1416a9910_0 *)(((char *)(a1)) + 32))); return;
}

uint64_t sub_144c9b450(uint32_t a1, struct s_144f83050_0 *a2, struct s_140069300_1 *a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t local_14[4];

    if (sub_144e23bb0(a1) != 0) {
        v1 = ((uint64_t)(sub_141b25a60(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), a2, a3, (a4 & 0xffffffffffffff00) | 8, ((uint64_t)(local_14)))));
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return v1;
        }
    }
    return 0;
}

void sub_144c9b4a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c9b4a0_33 *v2;
    void *v6;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 176);
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0, (a4 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_144c9b500(struct class_1465a8b10 *a1, void *a2, struct s_144c9b500_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144c9b500_32 *v3;

    if ((uint8_t)sub_1404454e0(a3->f0x9c_32) != 0) {
        v1 = 0x1ffff;
    } else {
        v2 = sub_140651480(a1, a3, 0x2003c, 0, 1, 5);
        if (v2 == 0) {
            v1 = 0x1ffff;
        } else {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_144c9b580(struct class_1466ff1b0 *a1, struct s_1453588a0_0 *a2)
{
    struct class_14668da30 *v1;
    uint32_t v2;
    struct s_144c9b580_32 *v3;
    uint64_t v4;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!(a1->f0xa0_64 != 0), 0)) {
        return 0;
    }
    v1 = (struct class_14668da30 *)a1->f0x18_64;
    v2 = v1->f0x40_32;
    if (v2 == 0) {
        return 0;
    }
    sub_1453588a0(a2, &local_30);
    sub_140240750(((struct class_1463cd830 *)(local_30)), &local_28, v2, 1, 0);
    v3 = (struct s_144c9b580_32 *)local_28;
    if (v3 == NULL) {
        return 5;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 29), 1)) {
        return 5;
    }
    if (a1->f0xc1_8 == 1) {
        v4 = sub_144894530(v3->f0x108_32, ((void *)(v3->f0x110_64)), v1->f0x48_32);
        return v4;
    }
    if ((uint8_t)sub_144893d00(v3, v1->f0x48_32, a1->f0x118_64, 0) == 0) {
        return 5;
    }
    a1->f0xc1_8 = 1;
    return 2;
}

void sub_144c9b650(struct s_144c9b650_0 *a1)
{
    struct s_144c9b650_33 *v1;
    struct s_144c9b650_35 *v2;
    uint8_t v3;

    v1 = (struct s_144c9b650_33 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c9b650_35 *)a1->f0x0_64;
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(a1->f0x8_64 + 3620) * 40)));
    v3 = atomic_add8((uint64_t)&v1->f0x40_8, 1);
    v2->f0xc4_8 = 1;
    v2->f0x114_32 = 0x1ffff;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(a1->f0x8_64 + 3620) * 40))); return;
}

struct s_144c9b6e0_16 *sub_144c9b6e0(void *a1)
{
    struct s_144c9b6e0_16 *v1;

    v1 = ((struct s_144c9b6e0_16 *)(*(ptr_u *)a1));
    v1->f0xc5_8 = 1;
    v1->f0x114_32 = 0x1ffff;
    return v1;
}

void class_1466ff250::vf5(uint64_t a2, void *a3, uint32_t a4)
{
    struct s_144c9b700_32 *v1;
    struct s_144c9b700_33 *v2;
    struct s_144c9b700_34 *v3;
    struct s_144c9b700_35 *v4;
    float v5;
    struct s_144c9b700_37 *v6;
    struct s_144c9b700_38 *v7;

    if (a4 != 0) {
        return;
    }
    v1 = (struct s_144c9b700_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c9b700_33 *)sub_1451cada0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v2->f0x17c3_16 = 257;
    this->f0x2f_8 = 1;
    sub_144c9bc40(this, a3);
    v3 = (struct s_144c9b700_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144c9b700_35 *)v3->f0x1f30_64;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
            v4->f0x99_8 = 0;
        }
        v5 = *(float_u *)(this->f0x18_64 + 92);
        if (v5 >= 0.0f) {
            v6 = (struct s_144c9b700_37 *)v3->f0x1eb0_64;
            if (v6 != NULL) {
                v6->f0x3d4_f32 = v5;
                v6->f0x489_8 = 1;
            }
        }
    }
    v7 = (struct s_144c9b700_38 *)sub_144e371c0(v1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x62_8 = 1;
    }
    return;
}

void class_1466ff250::vf6(struct class_1463cd830 *a2, void *a3, uint32_t a4)
{
    void *v1, *v6;
    struct s_144c9b7e0_32 *v2;
    struct s_144c9b7e0_34 *v3;
    uint32_t v4;
    struct s_144c9b7e0_37 *v5;
    uint128_t v7, v8;
    struct s_144c9b7e0_35 *v9;
    struct s_144c9b7e0_36 *v10;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[32];

    if (a4 != 0) {
        return;
    }
    v1 = ((char *)(a3)) + 80;
    v2 = (struct s_144c9b7e0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    sub_140240750(a2, &local_70, *(uint32_u *)(this->f0x18_64 + 80), 1, 0);
    v3 = (struct s_144c9b7e0_34 *)local_70;
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 24) {
            return;
        }
        v4 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v4) != 0) {
            v5 = (struct s_144c9b7e0_37 *)sub_144da6540(v4);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x10c8_64;
                if (v6 != NULL) {
                    sub_1403839b0(v3, local_58, 0, 0);
                    v7 = *(uint128_t *)&local_58[16];
                    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_68 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                    sub_14352e610(v6, &local_68, 1, 0);
                }
            }
        }
    } else {
        v9 = (struct s_144c9b7e0_35 *)sub_144da10f0(v2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_144c9b7e0_36 *)sub_142db6340(((struct class_146628a10 *)(v9->f0x650_64)));
            if (v10 != NULL) {
                v10->f0x948_64 = ((uint64_t)(sub_142149c10(this, a2)));
            }
        }
    }
    return;
}

void class_1466ff250::vf11(struct class_1463cd830 *a2, void *a3)
{
    uint32_t v1, v4, v11, v14;
    struct s_144c9b920_33 *v2;
    struct s_144c9b920_36 *v3;
    struct s_144c9b920_37 *v5;
    void *v6, *v9;
    uint128_t v7, v8;
    struct s_144c9b920_34 *v10;
    uint8_t v12;
    struct s_144c9b920_35 *v13;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[32];

    if (this->f0x20_64 == 0) {
        return;
    }
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf11(a2, a3);
    v1 = *(uint32_u *)(this->f0x18_64 + 80);
    if (v1 == 0) {
        return;
    }
    sub_140240750(a2, &local_70, v1, 1, 0);
    v2 = (struct s_144c9b920_33 *)local_70;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 24) {
            return;
        }
        v3 = (struct s_144c9b920_36 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v4) != 0) {
            v5 = (struct s_144c9b920_37 *)sub_144da6540(v4);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x10c8_64;
                if (v6 != NULL) {
                    sub_1403839b0(v2, local_58, 0, 0);
                    v7 = *(uint128_t *)&local_58[16];
                    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_68 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                    sub_14352e610(v6, &local_68, 1, 0);
                }
            }
        }
    } else {
        v9 = (void *)sub_144f97130(4);
        v10 = (struct s_144c9b920_34 *)sub_142149c10(this, a2);
        if (v10 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v10->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v9 = v11;
        sub_1426ed340(((struct s_1401416f0_33 *)(this->f0x20_64)), v9);
    }
    return;
}

void class_1466ff250::vf13(uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t local_20;

    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf13(__noarg, a3);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        return;
    }
    if (this->f0x2f_8 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a4)) + 80)), &local_20);
        sub_144c9bb70(this, ((struct s_14003d350_40 *)(local_20)));
    }
    if (this->f0x30_8 == 1) {
        sub_144c9bbf0(this, a4);
    }
    sub_14576add0(this, a4); return;
}

void class_1466ff250::vf14(uint64_t a2, void *a3, struct s_14003d350_40 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (this->f0x2f_8 == 1) {
        sub_144c9bb70(this, a4);
    }
    if (this->f0x30_8 == 1) {
        sub_144c9bbf0(this, a3);
    }
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf14(__noarg, __noarg, __noarg, v1);
    this->f0x2e_8 = 0;
    return;
}

void sub_144c9bb70(struct class_1466ff250 *a1, struct s_144c9bb70_1 *a2)
{
    struct s_144c9bb70_32 *v1;
    uint32_t v2, v4;
    struct s_144c9bb70_33 *v3;
    struct s_144c9bb70_34 *v5;
    struct s_144c9bb70_35 *v6;

    if (a1->f0x2f_8 != 1) {
        return;
    }
    v1 = (struct s_144c9bb70_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    a1->f0x2f_8 = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144c9bb70_33 *)sub_1451cada0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x17c3_16 = 0;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_144c9bb70_34 *)sub_144da10f0(v4);
    if (v5 != NULL) {
        v6 = (struct s_144c9bb70_35 *)sub_142db6340(((struct class_146628a10 *)(v5->f0x650_64)));
        if (v6 != NULL) {
            v6->f0x948_64 = 0;
        }
    }
    return;
}

void sub_144c9bbf0(struct class_1466ff250 *a1, void *a2)
{
    void *v1;
    struct s_144c9bbf0_32 *v2;
    uint64_t v3;

    if (a1->f0x30_8 != 1) {
        return;
    }
    v1 = ((char *)(a2)) + 80;
    v2 = (struct s_144c9bbf0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = sub_144e6ea40(v2->f0x9c_32);
        if (v3 != 0) {
            sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0xbdd90e3c);
        }
    }
    a1->f0x30_8 = 0;
    return;
}

void sub_144c9bc40(struct class_1466ff250 *a1, void *a2)
{
    void *v1;
    uint64_t local_28;

    if (a1->f0x2e_8 == 0) {
        v1 = ((char *)(a2)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        sub_14065de60(((struct s_14065de60_0 *)(local_28)), a2);
        a1->f0x2e_8 = 1;
    }
    return;
}
