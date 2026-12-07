#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14381d280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/camera/camera_140603260.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0acd0.h"
#include "americas/src/sub_story/game/network/network_142090430.h"
#include "americas/src/sub_story/game/task/ai_142838210.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e48e60.h"
#include "americas/src/sub_story/game/peds/peds_142e571a0.h"
#include "americas/src/sub_story/game/scene/scene_142e571b0.h"
#include "americas/src/sub_story/game/network/network_142e57200.h"
#include "americas/src/sub_story/game/peds/peds_142e57210.h"
#include "americas/src/sub_story/game/stats/stats_143546180.h"
#include "americas/src/sub_story/game/system/system_1438108a0.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/scene/scene_143828140.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143c969d0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/network/network_1458656d0.h"

struct class_146511f50 *class_146511f50::ctor(uint64_t a2)
{
    struct class_146511f50 *self = this;
    void *v1, *v4, *v10, *v16, *v20;
    struct s_14381d280_36 *v2;
    uint32_t v3, v7, v15, v25, v26, v28, v29, v31, v32;
    struct s_14381d280_37 *v5;
    uint64_t v6, v8, v9, v11, v12, v13, v18, v19, v21, v22, v23;
    struct s_14381d280_38 *v14;
    struct s_14381d280_39 *v17;
    struct s_14381d280_40 *v24;
    struct s_14381d280_41 *v27;
    struct s_14381d280_42 *v30;
    uint128_t local_38;

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_146511f50_vtbl *)((void *)&g_146511f50));
    ((struct class_1465121a0 *)((struct class_1465121a0 *)&self->f0x10_64))->ctor();
    ((struct class_1465121b0 *)((struct class_1465121b0 *)&self->f0x80_64))->ctor();
    v1 = ((char *)((void *)self)) + 184;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 204) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 236) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)self)) + 244) = 0;
    self->f0x100_64 = 0;
    self->f0x10c_64 = 0;
    self->f0x112_64 = 0;
    self->f0x11c_32 = 0xbf800000;
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6ad8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6ad8);
        if (*(uint32_u *)&g_148fe6ad8 == -1) {
            ((struct class_1465121a0 *)((struct class_1465121a0 *)&g_148fe6a68))->ctor();
            atexit(sub_14381d620);
            sub_1455db934(&g_148fe6ad8);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6b18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6b18);
        if (*(uint32_u *)&g_148fe6b18 == -1) {
            ((struct class_1465121b0 *)((struct class_1465121b0 *)&g_148fe6ae0))->ctor();
            atexit(sub_14381d690);
            sub_1455db934(&g_148fe6b18);
        }
    }
    *(uint8_t *)&g_148fe6af0 = 1;
    *(uint64_u *)&g_148fe6af4 = 0xc12000003f000000;
    v2 = (struct s_14381d280_36 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = (void *)&g_148fe6a68;
    } else {
        v5 = (struct s_14381d280_37 *)v2->f0x8_64;
        v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        for (;;) {
            v7 = v5->f0x0_32;
            v8 = (uint64_t)v7 << 32;
            v9 = ((uint64_t)v7 << 32) | v5->f0x4_32;
            if (v9 == 0xea0151dc) break;
            if (v6 == 40) {
                v4 = (void *)&g_148fe6a68;
                goto L_b9;
            }
            v5 = ((struct s_14381aef0_36 *)(((char *)((void *)v5)) + 40));
            v6 = v6 - 40;
        }
        v10 = (void *)v5->f0x18_64;
        if (v10 == NULL) {
            v4 = (void *)&g_148fe6a68;
        } else {
            v11 = VCALL(v10, 1)(v10, v8, v9);
            v12 = v5->f0x18_64;
            v4 = (void *)(v11 != *(uint64_u *)&g_146bceae0 ? (uint64_t)&g_148fe6a68 : (v12 == 0 ? (uint64_t)&g_148fe6a68 : v12));
        }
    }
L_b9:
    v13 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v4, ((struct class_14659e650 *)(VCALL(v4, 1)(v4))), 0, ((char *)((void *)self)) + 16, v13);
    v14 = (struct s_14381d280_38 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v15 = v14->f0x4_32;
    if (v15 == 0) {
        v16 = (void *)&g_148fe6ae0;
    } else {
        v17 = (struct s_14381d280_39 *)v14->f0x8_64;
        v18 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
        for (;;) {
            v19 = ((uint64_t)v17->f0x0_32 << 32) | v17->f0x4_32;
            if (v19 == 0xe83633c) break;
            if (v18 == 40) {
                v16 = (void *)&g_148fe6ae0;
                goto L_b16;
            }
            v17 = ((struct s_14381aef0_36 *)(((char *)((void *)v17)) + 40));
            v18 = v18 - 40;
        }
        v20 = (void *)v17->f0x18_64;
        if (v20 == NULL) {
            v16 = (void *)&g_148fe6ae0;
        } else {
            v21 = VCALL(v20, 1)(v20, v19);
            v22 = v17->f0x18_64;
            v16 = (void *)(v21 != *(uint64_u *)&g_146bcace8 ? (uint64_t)&g_148fe6ae0 : (v22 == 0 ? (uint64_t)&g_148fe6ae0 : v22));
        }
    }
L_b16:
    v23 = VCALL(&self->f0x80_64, 1)(((char *)((void *)self)) + 128);
    sub_14107a070(v16, ((struct class_14659e650 *)(VCALL(v16, 1)(v16))), 0, ((char *)((void *)self)) + 128, v23);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(self->f0x68_64)));
    v24 = (struct s_14381d280_40 *)self->f0xc0_64;
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 1)(v24);
            v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v26 == 1) {
                VCALL(v24, 2)(v24);
            }
        }
    }
    *(uint128_u *)v1 = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(self->f0x78_64)));
    v27 = (struct s_14381d280_41 *)self->f0xd0_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 1)(v27);
            v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
            if (v29 == 1) {
                VCALL(v27, 2)(v27);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)self)) + 200) = local_38;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(self->f0xb0_64)));
    v30 = (struct s_14381d280_42 *)self->f0xe0_64;
    if (v30 != NULL) {
        v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
        if (v31 == 1) {
            VCALL(v30, 1)(v30);
            v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v30, 2)(v30);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)self)) + 216) = local_38;
    return self;
}

uint64_t sub_14381d620(void)
{
    void *v1, *v3;
    uint64_t v2;

    *(ptr_u *)&g_148fe6a68 = (void *)&g_1465121a0;
    *(ptr_u *)&g_148fe6ac8 = (void *)&g_14671a010;
    v1 = *(ptr_u *)&g_148fe6ad0;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1465121a0;
    } else {
        v2 = VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)&g_148fe6ab8 = (void *)&g_14671a010;
    v3 = *(ptr_u *)&g_148fe6ac0;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 0)(v3, 1);
}

uint64_t sub_14381d690(void)
{
    void *v1;

    *(ptr_u *)&g_148fe6ae0 = (void *)&g_1465121b0;
    *(ptr_u *)&g_148fe6b08 = (void *)&g_14671a010;
    v1 = *(ptr_u *)&g_148fe6b10;
    if (v1 == NULL) {
        return (uint64_t)&g_1465121b0;
    }
    return VCALL(v1, 0)(v1, 1);
}

int8_t class_146511f50__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0xc8ee2603);
}

void *class_146511f50__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc8ee2603;
    return a2;
}

struct class_146511f50 *class_146511f50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146511f50::vf4(struct s_14381d730_1 *a2)
{
    struct class_146511f50 *self = this;
    struct s_14381d730_32 *v1, *v45, *v47, *v77, *v183, *v184, *v186, *v188;
    struct s_14381d730_33 *v2;
    uint32_t v3, v6, v12, v23, v30, v34, v44, v46, v51, v52, v53, v54, v55, v56, v59, v60, v63, v64, v65,
        v66, v69, v72, v79, v83, v85, v86, v87, v88, v89, v94, v95, v98, v99, v100, v101, v104, v110,
        v128, v129, v133, v134, v136, v142, v144, v145, v162, v173, v180, v185;
    struct s_14381d730_34 *v4;
    struct s_14381d730_35 *v5;
    void *v7, *v11, *v19, *v28, *v32, *v57, *v61, *v92, *v96, *v102, *v103, *v138, *v154, *v159;
    uint128_t v8, v13, v15, v16, v24, v35, v36, v37, v58, v62, v74, v75, v78, v80, v81, v82, v91, v93,
        v97, v113, v114, v115, v116, v120, v127, v140, v141, v150, v151, v152, v153, v179, v182, v189,
        v191;
    int32_t v9, v17, v27;
    uint64_t v10, v18, v22, v43, v125, v132, v139, v143, v155, v157, v160, v169, v172, v187, v190, v192;
    struct s_144e409c0_0 *v14;
    struct s_14501bc50_0 *v20;
    uint8_t v21, v25, v33, v68, v70, v71, v164, v165, v168, v170, v174, v175, v176, v177, v178, v181;
    float v26, v31, v38, v39, v40, v48, v49, v50, v73, v76, v84, v90, v105, v106, v107, v108, v109, v112,
        v117, v118, v119, v121, v122, v123, v124, v148;
    bool v29, v131, v137, v149, v156, v161, v163, v171;
    struct s_14381d730_37 *v41;
    struct s_14381d730_38 *v42;
    struct s_14381d730_40 *v67;
    struct s_14381d730_43 *v111;
    struct s_14381d730_44 *v126;
    struct s_14381d730_47 *v130;
    struct s_14381d730_48 *v135;
    struct s_14381d730_49 *v146;
    struct s_14381d730_50 *v147;
    struct s_14381d730_51 *v158;
    struct s_14381d730_53 *v166;
    struct s_14381d730_54 *v167;
    uint8_t local_338[64];
    uint32_t local_2f8;
    uint8_t local_2f4[8];
    uint8_t local_2ec[12];
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint8_t local_2d4[12];
    uint8_t local_2c4[28];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_234[12];
    uint8_t local_228[128];
    uint128_t local_1a8;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14381d730_32 *)self->f0x8_64;
    v2 = (struct s_14381d730_33 *)sub_140830a50(v1->f0x8_64);
    v3 = v2->f0x9c_32;
    v4 = (struct s_14381d730_34 *)sub_144eb3750(v3);
    *(uint64_u *)&local_2c4[12] = ((uint64_u)(sub_144db7a10(v3)));
    *(uint64_u *)&local_2d4[4] = ((uint64_u)(sub_1450572a0(v3)));
    *(uint64_u *)&local_2c4[20] = sub_144eb3780(v3);
    v5 = (struct s_14381d730_35 *)sub_144fe37f0(v3);
    v6 = v4->f0x9c_32;
    *(ptr_u *)&local_2ec[4] = v4;
    v7 = (void *)sub_144da6540(v6);
    v1->f0x14e_8 = 0;
    local_2f8 = 0;
    *(uint32_u *)local_2f4 = 0;
    *(uint32_u *)local_2ec = 0;
    sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_228)), 0xea0151dc00000000);
    v8 = sub_144ec2d90(*(uint32_u *)local_228, *(uint32_u *)&local_228[4]);
    v9 = self->f0x18_32;
    if (v9 != 0) {
        v10 = v9;
    } else {
        v10 = (uint32_t)sub_140bed810(v2->f0xfa_8);
    }
    v11 = ((char *)((void *)a2)) + (v10 << 2);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_2a8, *(uint16_u *)(((char *)(v11)) + 0x2a50), *(uint8_t *)(((char *)(v11)) + 0x2a52));
    if (self->f0x28_8 != 1) {
        v12 = *(uint32_u *)&g_14a9b3f50;
        v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_2a8))))), v12);
    } else {
        v13 = sub_14381ec60(self, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2ec[4])), v7);
    }
    v14 = ((struct class_14653e240 *)(*(ptr_u *)&local_2c4[12]));
    local_2d8 = v13;
    if (v14 == NULL) {
        local_1a8 = 0;
        v15 = 0;
    } else {
        sub_144e409c0(v14, &local_1a8);
        v15 = local_1a8;
    }
    v16 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v2)) + 80));
    v17 = self->f0x8c_32;
    if (v17 != 0) {
        v18 = v17;
    } else {
        v18 = (uint32_t)sub_140bed7f0(v2->f0xfa_8);
    }
    v19 = ((char *)((void *)a2)) + (v18 << 2);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_248, *(uint16_u *)(((char *)(v19)) + 0x2a50), *(uint8_t *)(((char *)(v19)) + 0x2a52));
    v20 = ((struct s_140250010_38 *)(*(ptr_u *)local_248));
    v21 = v2->f0xfa_8;
    v22 = ((uint64_t)0xea0151dc00000000 & 0xffffffffffffff00) | v21;
    v23 = *(uint32_u *)&g_14a9b3f50;
    *(ptr_u *)&local_268[24] = v20;
    v24 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(v20))), v23);
    local_2dc = v24;
    v25 = (uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(self->f0x8_64)), 0x7251070400000000);
    *(uint8_t *)&local_2f4[7] = v25;
    if (v25 == 0) {
        v26 = 0.0f;
    } else {
        v27 = self->f0xa0_32;
        v28 = ((char *)((void *)a2)) + ((int64_t)v27 << 2);
        v29 = v27 == 0;
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_228, *(uint16_u *)(v29 ? (uint64_t)a2 + 0x2e60 : (uint64_t)v28 + 0x2a50), *(uint8_t *)(v29 ? (uint64_t)a2 + 0x2e62 : (uint64_t)v28 + 0x2a52));
        v30 = *(uint32_u *)&g_14a9b3f50;
        v26 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_228))))), v30));
    }
    if ((uint8_t)sub_1404e2740() != 0 && v21 == 8 && (self->f0x28_8 & 1) != 0) {
        v31 = self->f0x94_f32;
        v32 = (void *)sub_144f12500(*(uint32_u *)(*(uint64_u *)&local_2ec[4] + 156));
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = (uint8_t)sub_145214910(v32, 7, 0);
        }
        v34 = *(uint32_u *)&g_14a9b3f50;
        v35 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)&local_268[24]))))), v34);
        *(uint32_u *)local_228 = 0;
        if (v33 != 0) {
            v26 = 0.0f;
        } else if (!(as_f32((uint32_t)v35) > 0.0f)) {
            v26 = 0.0f;
        } else {
            v36 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) >= v31)) {
                v26 = 0.0f;
            } else if ((uint8_t)sub_143857d20(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2ec[4])), local_228, 1.0f) != 0) {
                v26 = 0.0f;
            } else {
                v38 = *(float_u *)local_228;
                if (__builtin_expect(!!(!(v38 > 0.1f)), 1)) {
                    v26 = 0.5f;
                } else {
                    v39 = as_f32((uint32_t)v35) * v38;
                    v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
                }
                v40 = as_f32((uint32_t)v24) - v26;
                local_2dc = ~insert128(v24, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40)), 0, 32);
            }
        }
    }
    v41 = (struct s_14381d730_37 *)sub_144eb3750(v2->f0x9c_32);
    if (v41 != NULL) {
        v42 = (struct s_14381d730_38 *)sub_1451585e0(v41->f0x9c_32);
        if (v42 != NULL) {
            sub_143c969d0(((struct s_140aab060_35 *)(v42->f0x1340_64)), local_248, &local_2dc);
            if (__builtin_expect(!!(v21 != 8), 1)) {
                sub_143c969d0(((struct s_140aab060_35 *)(v42->f0x1340_64)), local_2a8, &local_2d8);
                v13 = local_2d8;
            }
        }
    }
    v43 = sub_14381f300(self, v13);
    *(ptr_u *)&local_2c4[4] = self;
    if ((uint8_t)v43 == 0) {
        sub_14381f390(((struct s_14006d010_1 *)(self->f0x8_64)), ((struct s_140001440_32 *)(*(uint64_u *)&local_2ec[4])), v2, ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2dc)));
    } else {
        sub_144ec2da0(((struct s_14006d010_1 *)(self->f0x8_64)), ((struct s_140005030_32 *)(local_228)), 0xdcc87f8700000000);
        v44 = *(uint32_u *)&local_228[4];
        if ((uint8_t)sub_1407f5c70(v44) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_228, v44) == 80) goto L_b34;
        }
        v45 = (struct s_14381d730_32 *)self->f0x8_64;
        *(uint32_u *)local_160 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_160)), 80);
        self = ((struct class_146511f50 *)(*(ptr_u *)&local_2c4[4]));
        local_e8 = *(uint64_u *)local_160;
        sub_145299a50(v45, 0xdcc87f8700000000, &local_e8, 1024, 0);
    L_b34:
        sub_144ec2da0(((struct s_14006d010_1 *)(self->f0x8_64)), ((struct s_140005030_32 *)(local_228)), 0xa254b4f800000000);
        v46 = *(uint32_u *)&local_228[4];
        if ((uint8_t)sub_1407f5c70(v46) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_228, v46) == 90) goto L_b38;
        }
        v47 = (struct s_14381d730_32 *)self->f0x8_64;
        *(uint32_u *)local_168 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_168)), 90);
        self = ((struct class_146511f50 *)(*(ptr_u *)&local_2c4[4]));
        local_f8 = *(uint64_u *)local_168;
        sub_145299a50(v47, 0xa254b4f800000000, &local_f8, 1024, 0);
    }
L_b38:
    sub_14381f750(self, &local_2d8, &local_2dc);
    v48 = as_f32(local_2d8);
    v49 = as_f32(local_2dc);
    *(uint32_u *)local_2c4 = 0;
    *(uint32_u *)local_2d4 = 0;
    v50 = v48 - v49;
    sub_14381f840(self, v50, v8, local_2d4, ((uint64_t)(local_2c4)));
    v51 = v5->f0x30_32;
    if (__builtin_expect(!!(v51 != 0), 1)) {
        v52 = v51 - 1;
        v53 = *(uint32_u *)(*(uint64_u *)&g_146c3e630 + 104);
        v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
        v56 = (v55 >> 16) ^ v55;
        v57 = (void *)v5->f0x38_64;
        v58 = (uint8_t)v56 & 0x7f;
        v59 = v56 >> 7;
        for (;;) {
            v60 = v59 & v52;
            v61 = ((char *)(v57)) + (uint64_t)v60 * 144;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = (uint16_t)v63;
                do {
                    v65 = ctz32(v64);
                    if (*(uint32_u *)(((char *)(v61)) + ((uint64_t)v65 << 3) + 16) != v53) goto continue_14381dde7;
                    v66 = (v60 << 4) | v65;
                    if (v66 == -1) goto break_b55;
                    if (*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v57)) + (uint64_t)(v66 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3) + 20) << 3)) == 0 || !(0.0f > *(float_u *)local_2d4)) goto break_b55;
                    v67 = ((struct s_14381d730_40 *)(*(ptr_u *)&local_2c4[12]));
                    if (v67 == NULL) {
                        v68 = 1;
                    } else {
                        v68 = v67->f0x4d2_8 ^ 1;
                    }
                    if ((v68 & 1) != 0 && *(uint32_u *)(self->f0x8_64 + 232) == 0) goto break_b55;
                    *(uint32_u *)local_2d4 = 0;
                    goto break_b55;
                continue_14381dde7:
                    v69 = (v64 - 1) & v64;
                    v64 = v69;
                } while (v64 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
            v59 = v60 + 1;
        }
    }
break_b55:
    v70 = v2->f0xfa_8;
    v71 = v70 == 5;
    if ((uint32_t)((uint64_t)v70 - 5) >= 2) {
        if (v70 != 1) {
            if (self->f0x88_8 != 1) {
                v72 = *(uint32_u *)local_2c4;
                *(float_u *)local_2ec = v26;
                *(uint32_u *)local_2f4 = v72;
                v73 = *(float_u *)local_2d4;
                v74 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v26) & (uint128_t)as_u32(v73);
                local_2f8 = v74;
                if (v21 != 8 || !(v73 > 0.0f)) {
                    v75 = 0;
                    goto L_b69;
                }
                v76 = v73 - v26;
                v74 = ~(uint128_t)(uint32_t)-(int32_t)(v76 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v76)), 0, 32);
                local_2f8 = v74;
                v75 = 0;
                goto L_b69;
            }
        } else {
            v71 = (uint8_t)sub_143828140(v2->f0x9c_32);
        }
    }
    local_2f8 = as_u32(v50);
    v77 = (struct s_14381d730_32 *)self->f0x8_64;
    if ((int32_t)sub_14381fc10(v77->f0x8_64) < 0) {
        v74 = (uint128_t)as_u32(v50);
    } else {
        sub_14381fc30(v77, &local_2f8);
        v74 = local_2f8;
        self = ((struct class_146511f50 *)(*(ptr_u *)&local_2c4[4]));
    }
    v78 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = insert128(v78, as_u32(f32_max_x86(as_f32((uint32_t)v78), 0.0f)), 0, 32);
    if (v71 == 0) {
        if (self->f0x88_8 != 1) {
            *(uint32_u *)local_2f4 = *(uint32_u *)local_2c4;
        } else {
            *(uint32_u *)local_2f4 = 0;
        }
    } else {
        *(uint32_u *)local_2f4 = 0x3f800000;
    }
L_b69:
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_228, a2->f0x2dd0_16, a2->f0x2dd2_8);
    v79 = *(uint32_u *)&g_14a9b3f50;
    v80 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_228))))), v79);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_228, a2->f0x2db8_16, a2->f0x2dba_8);
    v81 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_228))))), v79);
    v82 = sub_1438108a0(((struct class_146511430 *)(v2)), v81 ^ u128(0x8000000080000000, 0x8000000080000000));
    v83 = v5->f0x30_32;
    if (v83 != 0) {
        v84 = as_f32((uint32_t)v81) * as_f32((uint32_t)v82);
        v85 = v83 - 1;
        v86 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
        v87 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
        v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
        v89 = (v88 >> 16) ^ v88;
        v90 = f32_min_x86(1.0f, f32_sqrt(f32_fma(v84, v84, as_f32((uint32_t)v80) * as_f32((uint32_t)v80))));
        v91 = insert128(0x3f800000, as_u32(v90), 0, 32);
        v92 = (void *)v5->f0x38_64;
        v93 = (uint8_t)v89 & 0x7f;
        v94 = v89 >> 7;
        for (;;) {
            v95 = v94 & v85;
            v96 = ((char *)(v92)) + (uint64_t)v95 * 144;
            v97 = *(uint128_t *)v96;
            v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v98 != 0) {
                v99 = (uint16_t)v98;
                do {
                    v100 = ctz32(v99);
                    if (*(uint32_u *)(((char *)(v96)) + ((uint64_t)v100 << 3) + 16) != v86) goto continue_14381e0c4;
                    v101 = (v95 << 4) | v100;
                    if (v101 == -1) goto break_b87;
                    v102 = ((char *)(v92)) + (uint64_t)(v101 >> 4) * 144;
                    v103 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v102)) + ((uint64_t)(v100 & 0xf) << 3) + 20) << 3));
                    if (v103 == NULL) goto break_b87;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1, v102, v96)   == 0 || v2->f0xfa_8 != 5) goto break_b87;
                    v104 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(self->f0x8_64 + 8)))) + 156);
                    if ((uint8_t)sub_1402cdea0(v104) == 0) {
                        if (!(0.0f >= as_f32((uint32_t)v80))) goto break_b87;
                        v105 = f32_fma(1.0f - *(float_u *)(((char *)(v103)) + 36), as_f32((uint32_t)v80), 1.0f) * as_f32((uint32_t)v74);
                    } else {
                        v106 = as_f32((uint32_t)(v74 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v107 = f32_max_x86(v106, as_f32((uint32_t)v74)) * *(float_u *)(((char *)(v103)) + ((uint64_t)!(as_f32((uint32_t)v74) >= v106) << 2) + 92);
                        v108 = v90 * (1.0f - v107);
                        v109 = v108 + v107;
                        if (!(v109 > 0.0f)) goto break_b87;
                        v105 = f32_fma(v108 * as_f32((uint32_t)v_select32x4(insert128(0x3f4ccccd, (uint32_t)-(int32_t)(0.8f < v90), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(v90 == 0.0f), 0, 32) & 0x3f800000, v91)), *(float_u *)(((char *)(v103)) + 36), as_f32((uint32_t)v74) * v107) / v109;
                    }
                    local_2f8 = as_u32(v105);
                    goto break_b87;
                continue_14381e0c4:
                    v110 = (v99 - 1) & v99;
                    v99 = v110;
                } while (v99 != 0);
            }
            if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
            v94 = v95 + 1;
        }
    }
break_b87:
    v111 = (struct s_14381d730_43 *)sub_145299740(v2->f0x9c_32);
    if (v111 != NULL && v111->f0x20a_8 == 1) {
        v112 = v111->f0x210_f32;
        v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v112 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v112));
        v114 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v114, v114, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v114);
        v117 = v111->f0x20c_f32 - as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2));
        if (!(v117 > as_f32((uint32_t)v113))) {
            if (!(as_f32((uint32_t)(v113 ^ u128(0x8000000080000000, 0x8000000080000000))) > v117)) {
                v118 = as_f32((uint32_t)((uint128_t)as_u32(v117) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v119 = f32_max_x86(v118, v117);
                v120 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v117 < v118), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v117 == v118) & 0x3f800000);
                if (as_f32((uint32_t)v113) >= 1e-6f) {
                    v121 = v119 / as_f32((uint32_t)v113);
                    v122 = as_f32((uint32_t)~(int32_t)-(int32_t)(v121 < 0.0f) & as_u32(f32_min_x86(1.0f, v121)));
                } else {
                    v122 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v113) <= v119) & 0x3f800000);
                }
                v123 = 1.0f - v122;
                v124 = f32_sqrt(f32_fma(-v123, v123, 1.0f)) * as_f32((uint32_t)v120);
                local_2f8 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v124 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v124)), 0, 32));
            } else {
                local_2f8 = 0xbf800000;
            }
        } else {
            local_2f8 = 0x3f800000;
        }
    }
    v125 = sub_142838210(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2ec[4])));
    if (self->f0x1d_8 != 1 || ((uint8_t)v125 | (self->f0x1e_8 ^ 1)) != 1) {
        v126 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2d4[4]));
        if (v126 == NULL || (v126->f0x10_8 & 8) == 0) {
            v127 = (uint128_t)as_u32(v48);
        } else {
            sub_14381fd20(&local_2f8, &local_2d8);
            v127 = local_2d8;
        }
    } else {
        sub_14381fc70(self, v8, &local_2f8);
        v127 = (uint128_t)as_u32(v48);
    }
    sub_14381fd30(self, ((struct s_141a7b4d0_0 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(*(uint64_u *)&local_2ec[4] + 156)))) + 4256) + 9712)), v127, v49, ((uint64_t)(&local_2f8)), ((uint64_t)(local_2f4)), ((uint64_t)(local_2ec)));
    if (self->f0x90_8 != 1) {
        v128 = 0;
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_228, a2->f0x2cf4_16, a2->f0x2cf6_8);
        v129 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_228))))), 0, 250, 0.5f, v129, 1) == 0) {
            v128 = 0;
        } else {
            v130 = ((struct s_1406d6010_36 *)(*(ptr_u *)&local_2c4[20]));
            v131 = v130->f0xf4c_32 != 4;
            v132 = sub_14196e450(v2, (uint32_t)sub_1450e1d70(v130, ((void *)(*(uint64_u *)&local_2ec[4]))));
            v128 = ((uint64_t)(uint32_t)v132 & 0xffffffffffffff00) | (((uint8_t)v132 ^ 1) & v131);
        }
    }
    v133 = v2->f0x9c_32;
    if ((uint8_t)sub_144fe33d0(v133) == 0) {
        v134 = v128;
    } else {
        v135 = (struct s_14381d730_48 *)sub_144db7a10(v133);
        v136 = v135->f0x4bc_32;
        v137 = v136 == 0;
        if (!v137) {
            v138 = ((char *)((void *)v135)) + 1216;
            v139 = (uint64_t)v136 << 2;
            if (v136 >= 4) {
                *(uint32_u *)&local_248[12] = v136;
            }
            memcpy(local_234, v138, v139);
        }
        *(uint64_u *)&local_228[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_228[56] = 0x3f8000003f800000;
        *(uint128_t *)local_228 = 0;
        sub_142e48e60(((struct class_1461f7650 *)(v2)), ((struct s_14000c980_2 *)(local_228)), 0);
        *(uint64_u *)&local_228[48] = v_fadd32x4((uint128_t)*(uint64_u *)&local_228[48], u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_144f1c300(((struct s_14096bda0_0 *)(local_228)));
        local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_108, local_298);
        if (v137) {
            self = (struct class_146511f50 *)(uint64_t)v128;
            v134 = (uint32_t)(uint64_t)self;
            v22 = v136;
        } else {
            *(uint64_u *)&local_2c4[20] = v136;
            v140 = *(uint32_u *)&local_298[8];
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v142 = v_fcmp_olt32x4(0, v127) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v49));
            *(uint32_u *)&local_2a8[12] = ((uint64_t)v142 & 0xffffffffffffff00) | ((uint8_t)v142 ^ 1);
            v143 = 0;
            v144 = v128;
            do {
                v145 = *(uint32_u *)(local_338 + (v143 << 2) + 260);
                if (__builtin_expect(!!(v145 == 0), 1)) {
                    v134 = v128;
                    self = (struct class_146511f50 *)(uint64_t)v144;
                } else if ((*(uint8_t *)&local_2a8[12] & 1) != 0) {
                    v134 = v128;
                    self = (struct class_146511f50 *)(uint64_t)v144;
                } else {
                    v146 = (struct s_14381d730_49 *)sub_144f1f810(v145);
                    if (v146 == NULL) {
                        v134 = v128;
                        self = (struct class_146511f50 *)(uint64_t)v144;
                    } else {
                        v147 = (struct s_14381d730_50 *)sub_144f93d60(v146->f0x24_32, ((void *)(v146->f0x28_64)), 194);
                        if (v147 == NULL) {
                            v134 = v128;
                            self = (struct class_146511f50 *)(uint64_t)v144;
                        } else {
                            if (!(0.0f >= v147->f0x24_f32)) {
                                v148 = v147->f0x10_f32;
                                v149 = f32_unordered(v148, 0.0f);
                                if (f32_lessgreater(v148, 0.0f)) {
                                    v134 = v128;
                                    self = (struct class_146511f50 *)(uint64_t)v144;
                                    goto continue_b138;
                                }
                                if (v149) {
                                    v134 = v128;
                                    self = (struct class_146511f50 *)(uint64_t)v144;
                                    goto continue_b138;
                                }
                            }
                            v150 = *(uint128_t *)&local_228[80];
                            v151 = *(uint128_t *)&local_228[96];
                            v152 = *(uint128_t *)&local_228[112];
                            *(uint128_t *)local_298 = v_shuffle32x4(v141, *(uint128_u *)&local_228[64], 4, 5, 2, 3);
                            v153 = v_shuffle32x4(v141, v151, 4, 5, 2, 3);
                            local_288 = v_shuffle32x4(v141, v150, 4, 5, 2, 3);
                            local_278 = v153;
                            *(uint128_t *)local_268 = v_shuffle32x4(v141, v152, 4, 5, 2, 3);
                            if (v147->f0x44_32 == 0) {
                                v154 = (void *)v146->f0x18_64;
                                v155 = VCALL(v154, 8)(v154, local_298, v152, v153);
                                self = (struct class_146511f50 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
                                if ((uint8_t)v155 == 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v154, 8))(v154, &local_288)   == 0) {
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v154, 8))(v154, &local_278)   == 0), 0)) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v154, 8))(v154, local_268)   == 0) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v154, 15))(v154, local_298, &local_288, 0)   == 0) {
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v154, 15))(v154, &local_288, &local_278, 0)   == 0) {
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v154, 15))(v154, &local_278, local_268, 0)   != 0) {
                                                            v134 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                            goto continue_b138;
                                                        }
                                                        v156 = ((uint8_t (*)(FD_ANYARGS))VCALL(v154, 15))(v154, local_268, local_298, 0)   != 0;
                                                        v134 = v156 ? 1 : (uint32_t)(uint8_t)v128;
                                                        self = (struct class_146511f50 *)(uint64_t)(v156 ? 1 : (uint32_t)(uint8_t)v144);
                                                        goto continue_b138;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v134 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            } else {
                                v157 = 0;
                                do {
                                    v158 = (struct s_14381d730_51 *)sub_144f1f810(*(uint32_u *)(v147->f0x48_64 + (v157 << 2)));
                                    if (v158 == NULL) {
                                        v134 = v128;
                                        self = (struct class_146511f50 *)(uint64_t)v144;
                                    } else {
                                        v159 = (void *)v158->f0x18_64;
                                        v160 = VCALL(v159, 8)(v159, local_298);
                                        self = (struct class_146511f50 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
                                        if ((uint8_t)v160 == 0) {
                                            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v159, 8))(v159, &local_288)   == 0), 0)) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 8))(v159, &local_278)   == 0) {
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 8))(v159, local_268)   == 0) {
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 15))(v159, local_298, &local_288, 0)   == 0) {
                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 15))(v159, &local_288, &local_278, 0)   != 0) {
                                                                v134 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                goto continue_b129;
                                                            }
                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 15))(v159, &local_278, local_268, 0)   != 0) {
                                                                v134 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                goto continue_b129;
                                                            }
                                                            v161 = ((uint8_t (*)(FD_ANYARGS))VCALL(v159, 15))(v159, local_268, local_298, 0)   != 0;
                                                            v134 = v161 ? 1 : (uint32_t)(uint8_t)v128;
                                                            self = (struct class_146511f50 *)(uint64_t)(v161 ? 1 : (uint32_t)(uint8_t)v144);
                                                            goto continue_b129;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v134 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    }
                                continue_b129:
                                    v157 = v157 + 1;
                                    v144 = (uint32_t)(uint64_t)self;
                                    v128 = v134;
                                } while (v157 < v147->f0x44_32);
                            }
                        }
                    }
                }
            continue_b138:
                v22 = *(uint64_u *)&local_2c4[20];
                v143 = v143 + 1;
                v144 = (uint32_t)(uint64_t)self;
                v128 = v134;
            } while (v143 != v22);
        }
        v128 = (uint32_t)(uint64_t)self;
        self = ((struct class_146511f50 *)(*(ptr_u *)&local_2c4[4]));
    }
    v162 = *(uint32_u *)(*(uint64_u *)&local_2ec[4] + 156);
    v163 = self->f0x119_8 != 0;
    v164 = v163 ? 1 : (uint32_t)(uint8_t)v128;
    v165 = v163 ? 1 : (uint32_t)(uint8_t)v134;
    v166 = (struct s_14381d730_53 *)sub_144dd7540(v162);
    if (__builtin_expect(!!(v166 == NULL), 0)) {
        v167 = ((struct s_140003340_34 *)(*(ptr_u *)&local_2d4[4]));
        v168 = 0;
    } else {
        v169 = sub_1404c2d80(v162, 67);
        if ((uint32_t)v169 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v169) <= 999) {
                v167 = ((struct s_140003340_34 *)(*(ptr_u *)&local_2d4[4]));
                v164 = 1;
                v168 = 0;
                v165 = 1;
                goto L_b162;
            }
        }
        v168 = 1;
        if ((v166->f0x38_32 & 0x18000000) != 0x8000000) {
            v167 = ((struct s_140003340_34 *)(*(ptr_u *)&local_2d4[4]));
            if ((v166->f0x550_8 & 1) == 0) {
                v168 = 0;
            } else {
                local_2f8 = as_u32(f32_min_x86(0.5f, as_f32(local_2f8)));
                v168 = 0;
            }
        } else {
            v167 = ((struct s_140003340_34 *)(*(ptr_u *)&local_2d4[4]));
            v164 = 1;
        }
    }
L_b162:
    if (v167 != NULL) {
        v170 = v167->f0x10_32;
        if ((v170 & 4) == 0) {
            v171 = (*(uint8_t *)(*(uint64_u *)&local_2c4[12] + 546) & 1) != 0;
            v164 = v171 ? 1 : ((v170 & 8) == 0 ? 1 : (uint32_t)v164);
            v168 = v171 ? 1 : (uint32_t)v168;
        }
    }
    v172 = sub_1438201c0(self, ((struct s_140250010_38 *)(*(uint64_u *)local_2a8)), ((struct s_140250010_38 *)(*(uint64_u *)&local_268[24])), ((struct s_1438201c0_3 *)(v167)));
    v173 = *(uint32_u *)(*(uint64_u *)&local_2ec[4] + 156);
    if ((uint8_t)sub_144f68b50(v173) != 0) {
        v168 = 1;
        v174 = 1;
    } else {
        v174 = (uint8_t)v172 == 0 ? (uint32_t)v164 : 1;
        if ((uint8_t)sub_144e3fa30(v173) != 0) {
            v168 = 1;
            v174 = 1;
        }
    }
    v175 = (uint8_t)sub_1438567a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2ec[4])));
    v176 = (uint8_t)(v175 == 0 ? 0 : self->f0xa4_32) | v168;
    v177 = (uint8_t)(v175 != 0 ? self->f0x5c_32 : 0) | v174;
    v178 = v165 & 1;
    if (v178 == 0) {
        if ((v176 & 1) == 0 && self->f0x88_8 != 1) {
            v179 = (uint128_t)as_u32(v49);
            goto L_b174;
        }
        v180 = 0;
        v179 = (uint128_t)as_u32(v49);
        v75 = 0;
    } else {
        v180 = 0x3f800000;
        v179 = 0x3f800000;
        v75 = 0x3f800000;
    }
    *(uint32_u *)local_2f4 = v180;
    *(uint32_u *)local_2ec = v180;
L_b174:
    v181 = v177 & 1;
    if (__builtin_expect(!!(v181 != 0), 1)) {
        v182 = 0;
    } else {
        v182 = local_2f8;
    }
    if ((uint8_t)sub_143d1f3e0(((struct s_141284f30_0 *)(self->f0x8_64)), v127, v179, v181, v176 & 1, v178) == 0) {
        v127 = v182;
        v179 = *(uint32_u *)local_2f4;
    }
    *(uint32_u *)local_170 = 0;
    v183 = (struct s_14381d730_32 *)self->f0x8_64;
    sub_144ec2e30(((struct s_140005030_32 *)(local_170)), v127);
    local_118 = *(uint64_u *)local_170;
    sub_145299a50(v183, 0xea0151dc00000000, &local_118, 1024, 0);
    v184 = (struct s_14381d730_32 *)self->f0x8_64;
    *(uint32_u *)local_178 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_178)), v179);
    local_128 = *(uint64_u *)local_178;
    sub_145299a50(v184, 0xe83633c00000000, &local_128, 1024, 0);
    if (*(uint8_t *)&local_2f4[7] != 0) {
        v185 = *(uint32_u *)local_2ec;
        v186 = (struct s_14381d730_32 *)self->f0x8_64;
        *(uint32_u *)local_180 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_180)), v185);
        local_138 = *(uint64_u *)local_180;
        sub_145299a50(v186, 0x7251070400000000, &local_138, 1024, 0);
    }
    v187 = sub_140564ff0(((struct s_141284f30_0 *)(self->f0x8_64)), 0x3e97d65400000000);
    v188 = (struct s_14381d730_32 *)self->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v187 == 0), 1)) {
        v189 = ((uint128_t (*)(FD_ANYARGS))sub_140603260)(v188,   &v190);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v189), 0.0f) && !f32_unordered(as_f32((uint32_t)v189), 0.0f)), 0)) {
            return v190;
        }
        v188 = (struct s_14381d730_32 *)self->f0x8_64;
        v190 = sub_145048660(v188->f0x1c_32, ((void *)(v188->f0x20_64)), 0x3e97d65400000000);
        if ((uint8_t)v190 != 0) {
            return v190;
        }
        *(uint32_u *)local_190 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_190)), 0.0f);
        v191 = *(uint64_u *)local_190;
        v192 = (uint64_t)local_148;
    } else {
        *(uint32_u *)local_188 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_188)), v75);
        v191 = *(uint64_u *)local_188;
        v192 = (uint64_t)local_158;
    }
    *(uint128_t *)v192 = v191;
    v190 = ((uint64_t)(sub_145299a50(v188, 0x3e97d65400000000, ((void *)(v192)), 1024, 0)));
    return v190;
}

uint128_t sub_14381ec60(struct class_146511f50 *a1, struct s_14381ec60_1 *a2, void *a3)
{
    struct s_14381ec60_33 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v25, v29, v36, v37, v42,
        v45, v46, v47;
    uint128_t v3, v13, v17, v26, v30, v31, v34, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v69, v70;
    struct s_14381ec60_34 *v4;
    struct s_14381ec60_35 *v5;
    void *v12, *v16, *v27;
    uint8_t v23, v44;
    uint64_t v24, v28, v33, v35, v39, v40;
    struct s_14381ec60_32 *v32;
    bool v38;
    float v41, v43, v64, v65, v66, v67, v68, v71, v72;
    uint8_t local_ac[16];
    uint32_t local_9c;

    v1 = (struct s_14381ec60_33 *)sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8));
    v2 = v1->f0x9c_32;
    if (sub_144db7a10(v2) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14381ec60_34 *)sub_144fe37f0(v2);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            if (v6 == 0) {
                v5 = NULL;
            } else {
                v7 = v6 - 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
                v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)v4->f0x38_64;
                v13 = (uint8_t)v11 & 0x7f;
                v14 = v11 >> 7;
                for (;;) {
                    v15 = v14 & v7;
                    v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14381ed5f;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) {
                                v5 = NULL;
                                goto break_b14;
                            }
                            v5 = ((struct s_14381ec60_35 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                            goto break_b14;
                        continue_14381ed5f:
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v5 = NULL;
                        break;
                    }
                    v14 = v15 + 1;
                }
            }
        }
    break_b14:
        v23 = v1->f0xfa_8;
        v24 = sub_1404e2740();
        v25 = a2->f0x9c_32;
        if ((uint8_t)sub_144f68b50(v25) != 0) {
            *(v256_u *)(((char *)(a3)) + 2960) = v256(0, 0, 0, 0);
            v26 = 0;
        } else if ((uint8_t)sub_144e3fa30(v25) != 0) {
            *(v256_u *)(((char *)(a3)) + 2960) = v256(0, 0, 0, 0);
            v26 = 0;
        } else if ((uint8_t)sub_144f474a0(v25, 0) == 0) {
            v27 = ((char *)(a3)) + 160;
            v28 = (uint64_t)((v23 & 0xfe) == 10) * 3 + 1;
            if ((uint8_t)v24 == 0) {
                ((void (*)(FD_ANYARGS))sub_14283cfa0)(v27, v28, a1->f0x29_8 ^ 1,   &v26);
            } else {
                v26 = sub_14283d480(((struct s_14283b9e0_0 *)(v27)), v28);
            }
        } else {
            *(v256_u *)(((char *)(a3)) + 2960) = v256(0, 0, 0, 0);
            v26 = 0;
        }
        local_9c = 0;
        if ((uint8_t)sub_141222be0(a2->f0x9c_32, v1, &local_9c) != 0) {
            v26 = (uint128_t)as_u32(f32_min_x86(as_f32(local_9c), as_f32((uint32_t)v26)));
        }
        v29 = (uint32_t)sub_143546180(v26);
        v30 = ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v26))), 0, 32);
        *(uint32_u *)local_ac = v30;
        *(uint32_u *)&local_ac[8] = 0;
        *(uint32_u *)&local_ac[12] = v29;
        sub_1409c7a60(((struct s_140341340_1 *)(local_ac)), v30);
        *(uint32_u *)&local_ac[4] = 0x3f000000;
        if (v29 == 0) {
            a1->f0x110_32 = 0;
        }
        v31 = sub_144ec2d60(((struct s_14006d010_1 *)(a1->f0x8_64)));
        v32 = (struct s_14381ec60_32 *)a1->f0x8_64;
        v33 = sub_1450486f0(v32->f0x1c_32, ((void *)(v32->f0x20_64)), 0xea0151dc00000000);
        if (as_f32((uint32_t)v31) > 0.0f && (uint8_t)v33 == 0) {
            v34 = ~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(3.0f * f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
            v35 = sub_143546180(v34);
            sub_1409c7a60(((struct s_140341340_1 *)(local_ac)), ~insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v34))), 0, 32));
            sub_140919f40(((struct s_140341340_1 *)(local_ac)), (uint32_t)v35);
        }
        v36 = *(uint32_u *)&local_ac[12];
        v37 = a1->f0xf4_32;
        v38 = v36 > 2;
        if (__builtin_expect(!!((v38 & (v37 < 3)) != 0), 1)) {
            v39 = 68;
        } else if (v38) {
            v39 = 64;
        } else {
            v39 = ((uint64_t)(v37 > 2) << 2) + 64;
        }
        v40 = sub_144dc06c0(a1->f0x10c_32);
        v41 = *(float_u *)local_ac;
        v42 = *(uint32_u *)(((char *)((void *)a1)) + v39);
        v43 = a1->f0xe8_f32;
        if (((v36 == v37) & (!f32_lessgreater(v41, v43) & !f32_unordered(v41, v43))) != 1 || *(uint32_u *)&local_ac[8] != a1->f0xf0_32) {
            v44 = 0;
        } else {
            v44 = a1->f0xec_f32 == *(float_u *)&local_ac[4];
        }
        if ((uint32_t)v40 > v42 && v44 == 0) {
            v45 = *(uint32_u *)&g_14abbef40;
            a1->f0x110_32 = v45;
            a1->f0x10c_32 = v45;
            a1->f0xe8_f32 = v41;
            a1->f0xec_32 = *(uint32_u *)&local_ac[4];
            a1->f0xf0_64 = *(uint64_u *)&local_ac[8];
        }
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v3 = insert128(v26, as_u32(as_f32((uint32_t)v26) * 0.33333334f), 0, 32);
        } else {
            v46 = v32->f0xe8_32;
            v47 = v46 - 1;
            v48 = sub_1451289a0(((struct s_140341340_1 *)(local_ac)), a2, 0);
            if (v47 > 1) {
                v49 = 0;
            } else if (v46 != 1) {
                if (__builtin_expect(!!(as_f32((uint32_t)v48) >= 3.0f), 1)) {
                    v49 = v5->f0x2c_32;
                } else if (as_f32((uint32_t)v48) >= 2.0f) {
                    v49 = v5->f0x28_32;
                } else if (as_f32((uint32_t)v48) >= 1.5f || as_f32((uint32_t)v48) >= 1.25f) {
                    v49 = v5->f0x24_32;
                } else if (as_f32((uint32_t)v48) > 0.0f) {
                    v49 = v5->f0x20_32;
                } else {
                    v49 = 0;
                }
            } else {
                v49 = v5->f0x20_32;
            }
            if (!(as_f32((uint32_t)v49) > 0.0f)) {
                return 0;
            }
            v50 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v51 = v_fmul32x4(v50, v50);
            v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = rsqrtps(v53);
            v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
            v56 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
            v57 = v_select32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55);
            v58 = v1->f0x58_32;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = rcpps(v57);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v59);
            v62 = rcpps(v61);
            v63 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v64 = as_f32((uint32_t)v_select32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v61));
            v65 = v64 * v64;
            v66 = v65 * v65;
            v67 = f32_fma(v66 * v66 * v64, f32_fma(v65, f32_fma(v65, f32_fma(v65, f32_fma(v65, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v65 * v64, f32_fma(v65, f32_fma(v65, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v63 & (((uint32_t)v61 & 0x80000000) | 0x3fc90fdb)) + v64));
            v68 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v59)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v67 + as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v67), 0, 32)))));
            if (v68 > v5->f0x38_f32 * 0.017453292f) {
                v3 = 0;
            } else {
                v69 = v_fmul32x4((uint128_t)v5->f0x30_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v70 = v_shuffle32x4(v69, v69, 1, 1, 3, 3);
                v71 = as_f32((uint32_t)v70) - as_f32((uint32_t)v69);
                if (v71 >= 1e-6f) {
                    v72 = (v68 - as_f32((uint32_t)v69)) / v71;
                    v3 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72))), 1.0f - as_f32((uint32_t)v49), as_f32((uint32_t)v49))), 0, 32);
                } else {
                    v3 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) <= v68), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
                }
            }
        }
    }
    return v3;
}

int32_t sub_14381f300(struct class_146511f50 *a1, float a2)
{
    uint32_t v1, v2, v3;
    bool v4;
    uint8_t v5;

    v1 = a1->f0x108_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0 || !(a2 >= 0.2f)) {
        v3 = v1;
    } else {
        a1->f0x108_32 = v2;
        a1->f0xfc_8 = 0;
        v3 = v2;
    }
    if (__builtin_expect(!!(v2 - v3 > 300), 0)) {
        v4 = f32_unordered(a2, 0.0f);
        if (!f32_lessgreater(a2, 0.0f) && !v4) {
            a1->f0x108_32 = 0;
            a1->f0xfc_8 = 0;
        }
    } else {
        v5 = a1->f0xfc_8;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            if (a2 >= 1.0f) {
                a1->f0xfc_8 = 2;
                return 1;
            }
        } else if (v5 == 0) {
            if (__builtin_expect(!!(0.2f > a2), 0)) {
                a1->f0xfc_8 = 1;
            }
        }
    }
    return 0;
}

void sub_14381f390(struct s_144ec2da0_0 *a1, struct s_14381f390_1 *a2, struct s_14381f390_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v6, v9, v10, v15, v16;
    struct s_14381f390_32 *v2;
    struct s_14381f390_33 *v3;
    uint128_t v4;
    uint64_t v5, v12;
    struct s_144a11ba0_2 *v7;
    struct s_14381f390_34 *v8;
    void *v11;
    struct s_14381f390_35 *v13;
    struct s_14381f390_36 *v14;
    uint8_t local_138[8];
    uint8_t local_130[16];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_138)), 0xdcc87f8700000000);
    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_130)), 0xa254b4f800000000);
    v1 = a2->f0x9c_32;
    v2 = (struct s_14381f390_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_14381f390_33 *)v2->f0x10a0_64;
        if (v3 != NULL && (v3->f0x27f8_8 & 1) != 0) {
            *(uint32_u *)local_e0 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_e0)), 80);
            local_58 = *(uint64_u *)local_e0;
            sub_145299a50(a1, 0xdcc87f8700000000, &local_58, 1024, 0);
            *(uint32_u *)local_e8 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_e8)), 94);
            v4 = *(uint64_u *)local_e8;
            v5 = (uint64_t)local_68;
            goto L_b25;
        }
    }
    v6 = a3->f0x9c_32;
    v7 = (struct s_144a11ba0_2 *)sub_144fe39f0(v6);
    if (v7 != NULL) {
        v8 = (struct s_14381f390_34 *)sub_144a11ba0(v6, a3->f0xfa_8, v7);
        if (v8 != NULL && v8->f0x2d4_8 == 2) {
            v9 = *(uint32_u *)&local_138[4];
            *(ptr_u *)&local_130[8] = v8;
            if ((uint8_t)sub_1407f5c70(v9) != 0) {
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_138, v9) == 83) {
                    v10 = v1;
                    goto L_b9;
                }
            }
            *(uint32_u *)local_f0 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_f0)), 83);
            local_78 = *(uint64_u *)local_f0;
            sub_145299a50(a1, 0xdcc87f8700000000, &local_78, 1024, 0);
            *(uint32_u *)local_f8 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_f8)), 93);
            local_88 = *(uint64_u *)local_f8;
            sub_145299a50(a1, 0xa254b4f800000000, &local_88, 1024, 0);
            v10 = a2->f0x9c_32;
        L_b9:
            v11 = *(ptr_u *)&local_130[8];
            sub_144a11c20(*(uint8_t *)(((char *)(v11)) + 725), *(uint8_t *)(((char *)(v11)) + 736), v10, a3, a4, a5);
            return;
        }
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        v12 = ((uint64_t)(sub_144e761d0()));
        if ((uint8_t)sub_144e6be10(((void *)(v12))) != 0) {
            *(uint32_u *)local_100 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_100)), 80);
            local_c8 = *(uint64_u *)local_100;
            sub_145299a50(a1, 0xdcc87f8700000000, &local_c8, 1024, 0);
            *(uint32_u *)local_108 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_108)), 90);
            v4 = *(uint64_u *)local_108;
            v5 = (uint64_t)local_d8;
            goto L_b25;
        }
    }
    v13 = (struct s_14381f390_35 *)sub_144da6540(v1);
    if (v13 != NULL) {
        v14 = (struct s_14381f390_36 *)v13->f0x10e8_64;
        if (v14 != NULL && v14->f0x50_8 == 1) {
            *(uint32_u *)local_110 = 0;
            sub_144ec3e30(((struct s_140005030_32 *)(local_110)), 95);
            v4 = *(uint64_u *)local_110;
            v5 = (uint64_t)local_98;
            goto L_b25;
        }
    }
    v15 = *(uint32_u *)&local_138[4];
    if ((uint8_t)sub_1407f5c70(v15) != 0) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_138, v15) == 82) {
            if ((uint8_t)sub_144efb370(v1) == 0) {
                return;
            }
        }
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_138, v15) == 80) {
            v16 = *(uint32_u *)&local_130[4];
            if ((uint8_t)sub_1407f5c70(v16) != 0) {
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_130, v16) == 90) {
                    return;
                }
            }
        }
    }
    *(uint32_u *)local_118 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_118)), 80);
    local_a8 = *(uint64_u *)local_118;
    sub_145299a50(a1, 0xdcc87f8700000000, &local_a8, 1024, 0);
    *(uint32_u *)local_120 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_120)), 90);
    v4 = *(uint64_u *)local_120;
    v5 = (uint64_t)local_b8;
L_b25:
    *(uint128_t *)v5 = v4;
    sub_145299a50(a1, 0xa254b4f800000000, ((void *)(v5)), 1024, 0);
    return;
}

void sub_14381f750(struct class_146511f50 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5;
    struct s_14381f750_32 *v3;
    struct s_14381f750_33 *v4;
    uint8_t local_60[8];

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a3;
    v3 = (struct s_14381f750_32 *)a1->f0xb8_64;
    v4 = (struct s_14381f750_33 *)a1->f0xd8_64;
    sub_144ec2da0(((struct s_14006d010_1 *)(a1->f0x8_64)), ((struct s_140005030_32 *)(local_60)), 0xd0d4167a00000000);
    v5 = *(uint32_u *)&local_60[4];
    if ((uint8_t)sub_1407f5c70(v5) != 0) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_60, v5) != 70) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_60, v5) == 71) {
                v3 = (struct s_14381f750_32 *)a1->f0xc8_64;
            }
        } else {
            v3 = (struct s_14381f750_32 *)a1->f0xb8_64;
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v1 = (uint32_t)sub_14519d310(v3->f0x14_32, ((struct s_14519d310_1 *)(v3->f0x18_64)), *(uint32_u *)a2);
    }
    if (v4 != NULL) {
        v2 = (uint32_t)sub_14519d310(v4->f0x14_32, ((struct s_14519d310_1 *)(v4->f0x18_64)), *(uint32_u *)a3);
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return;
}

void sub_14381f840(struct class_146511f50 *a1, uint128_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v16, *v22, *v28;
    struct s_14381f840_33 *v2;
    struct s_144e409c0_0 *v3;
    uint128_t v4, v5, v6, v7, v18, v19, v23, v29, v36;
    struct s_14381f840_34 *v8;
    struct s_14381f840_35 *v9;
    uint32_t v10, v11, v12, v13, v14, v15, v17, v20, v21, v24, v25, v26, v27, v30, v31, v32, v33, v34,
        v39, v40, v41, v42;
    struct s_14381f840_36 *v35;
    float v37, v38;
    uint128_t local_98;

    v1 = (void *)a5;
    v2 = (struct s_14381f840_33 *)sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8));
    v3 = (struct s_144e409c0_0 *)sub_144db7a10(v2->f0x9c_32);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    sub_144e409c0(v3, &local_98);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_98), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(a1->f0x94_f32 > f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)))) {
        v8 = (struct s_14381f840_34 *)sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8));
        v9 = (struct s_14381f840_35 *)sub_144fe37f0(v8->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            if (v10 != 0) {
                v11 = v10 - 1;
                v12 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = (void *)v9->f0x38_64;
                v17 = v15 >> 7;
                v18 = (uint8_t)v15 & 0x7f;
                v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v20 = v17;
                for (;;) {
                    v21 = v20 & v11;
                    v22 = ((char *)(v16)) + (uint64_t)v21 * 144;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v19));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 16) != v12) goto continue_14381fa04;
                            if ((v26 | (v21 << 4)) == -1) goto break_b24;
                            for (;;) {
                                v27 = v17 & v11;
                                v28 = ((char *)(v16)) + (uint64_t)v27 * 144;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_eq8x16(v29, v19));
                                if (v30 != 0) {
                                    v31 = (uint16_t)v30;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) == v12) {
                                            v33 = v32 | (v27 << 4);
                                            goto break_b23;
                                        }
                                        v34 = (v31 - 1) & v31;
                                        v31 = v34;
                                    } while (v31 != 0);
                                }
                                if (__builtin_expect(!!(movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0), 1)) {
                                    v33 = 0xffffffff;
                                    break;
                                }
                                v17 = v27 + 1;
                            }
                        break_b23:
                            v35 = ((struct s_14381f840_36 *)(*(ptr_u *)(v9->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v16)) + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3))));
                            if ((v35->f0x28_8 & 1) == 0) goto break_b24;
                            v36 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v35 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v7))), (uint8_t)(0.0f > as_f32((uint32_t)a2)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v7, a2, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v37 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
                            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v36), v37) || f32_unordered(as_f32((uint32_t)v36), v37)), 1)) {
                                *(uint32_u *)a4 = 0;
                                v38 = as_f32((uint32_t)a2 & 0x7fffffff);
                                goto L_b38;
                            }
                            *(uint32_u *)a4 = a2;
                            v38 = 0.0f;
                            goto L_b38;
                        continue_14381fa04:
                            v39 = (v25 - 1) & v25;
                            v25 = v39;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        }
    break_b24:
        if (!(as_f32((uint32_t)v7) >= 0.0f)) {
            if (__builtin_expect(!!(a1->f0x9c_8 == 1), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 144))(v8, 1)   != 0) goto L_b27;
            }
            if (!(as_f32((uint32_t)a2) >= 0.0f)) {
                *(uint32_u *)a4 = a2;
                v38 = 0.0f;
                goto L_b38;
            }
            if (!(a3 > 0.5f) || !(as_f32((uint32_t)v7) > a1->f0x98_f32)) {
                *(uint32_u *)a4 = 0;
                v38 = as_f32((uint32_t)a2);
                goto L_b38;
            }
            *(uint32_u *)a4 = a2;
            v38 = 0.0f;
            goto L_b38;
        }
    L_b27:
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            *(uint32_u *)a4 = 0;
            v38 = as_f32((uint32_t)a2 ^ 0x80000000);
        } else {
            *(uint32_u *)a4 = a2;
            v38 = 0.0f;
        }
    L_b38:
        *(float_u *)v1 = v38;
        a1->f0x104_32 = 0;
    } else {
        v40 = a1->f0x104_32;
        if (v40 != 0) {
            v41 = v40;
        } else {
            v42 = *(uint32_u *)&g_14abbef40;
            a1->f0x104_32 = v42;
            v41 = v42;
        }
        if (__builtin_expect(!!(as_f32((uint32_t)a2) >= 0.0f || *(uint32_u *)&g_14abbef40 - v41 >= 201), 0)) {
            *(uint32_u *)a4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
            *(uint32_u *)v1 = 0;
        } else {
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
        }
    }
    return;
}

int32_t sub_14381fc10(uint64_t a1)
{
    uint32_t v1;

    v1 = -(int32_t)((uint8_t)(*(uint8_t *)(((char *)(sub_140830a50(a1))) + 250) - 7) < 254);
    return v1;
}

void sub_14381fc30(struct s_14381fc30_0 *a1, void *a2)
{
    if ((uint8_t)sub_1438202c0(a1->f0x8_64) == 0) {
        sub_1438202f0(a1, a2); return;
    }
    return;
}

void sub_14381fc70(struct class_146511f50 *a1, uint128_t a2, void *a3)
{
    int32_t v1, v4, v8;
    bool v2;
    uint128_t v3, v7;
    uint8_t v5;
    float v6;

    v1 = *(uint32_u *)a3;
    v2 = a1->f0x20_f32 > as_f32(v1 & 0x7fffffff);
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1;
    }
    v4 = v_fcmp_olt32x4(a2, 0);
    v5 = v4 & (uint32_t)v_fcmp_oeq32x4(v3, 0);
    if ((v5 & 1) != 0) {
        v3 = 0x3f800000;
    }
    if (((v2 | v5) & 1) != 0) {
        *(uint32_u *)a3 = v3;
    }
    v6 = f32_fma((as_f32((uint32_t)v3) - as_f32((uint32_t)a2)) * *(float_u *)&g_14abbef4c, a1->f0x24_f32, as_f32((uint32_t)a2));
    v7 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v6 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32));
    if (((uint8_t)(v4 & (uint32_t)v_fcmp_olt32x4(0, v7)) & 1) != 0) {
        v8 = 0;
    } else {
        v8 = v7;
    }
    *(uint32_u *)a3 = v8;
    return;
}

int32_t sub_14381fd20(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    return 0;
}

void sub_14381fd30(struct class_146511f50 *a1, struct s_14381fd30_1 *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v6, v7, v17, v18, v23;
    bool v2, v3, v8;
    uint8_t v4, v5, v27;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16;
    void *v19, *v20, *v21;
    float v22, v24, v29, v30, v31, v32;
    struct s_14381fd30_32 *v25;
    struct s_14381fd30_34 *v26;
    struct s_14381fd30_35 *v28;
    uint8_t local_80[8];
    uint8_t local_78[21];

    sub_144ec2da0(((struct s_14006d010_1 *)(a1->f0x8_64)), ((struct s_140005030_32 *)(local_80)), 0xdcc87f8700000000);
    v1 = *(uint32_u *)&local_80[4];
    v2 = (uint8_t)sub_1407f5c70(v1) == 0;
    if (!v2) {
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) == 80) {
            a1->f0x118_8 = 0;
            v3 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v3 || !(a4 > 0.0f)) goto L_1438200e0;
            v4 = 1;
            v5 = 0;
            goto L_b12;
        }
    }
    v6 = a2->f0x204_32;
    v7 = (v6 & 4) >> 2;
    if (v7 != 0) {
        v5 = 0;
    } else {
        v5 = a1->f0x118_32;
    }
    a1->f0x118_8 = v5;
    v8 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v8 || !(a4 > 0.0f)) {
        if (((uint8_t)v6 & 4) != 0 || (v5 & 1) != 0) goto L_1438200e0;
        if (v2) goto L_b24;
        goto L_14381fe3f;
    }
    if (!v2) {
        v4 = v7;
    L_b12:
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) != 83 || v4 != 0 || (v5 & 1) != 0) goto L_1438200e0;
    L_14381fe3f:
        if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) != 81) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) == 84) {
                sub_141a7b4d0(a2, 32, 1);
                sub_141a7b4d0(a2, 8, 1);
                v9 = 2048;
                v10 = 0;
                sub_141a7b4d0(a2, v9, v10);
                goto L_b24;
            }
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) != 82) {
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) == 83) {
                    sub_141a7b4d0(a2, 64, 1);
                    sub_141a7b4d0(a2, 8, 1);
                    sub_141a7b4d0(a2, 16, 1);
                    sub_141a7b4d0(a2, 2048, 1);
                    v11 = 128;
                    v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    sub_141a7b4d0(a2, v11, v12);
                    goto L_b24;
                }
                if ((uint32_t)sub_1450487d0(*(uint32_u *)local_80, v1) != 94) goto L_b24;
                v13 = 2048;
                v14 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_141a7b4d0(a2, v13, v14);
                goto L_b24;
            }
            sub_141a7b4d0(a2, 2048, 1);
            sub_141a7b4d0(a2, 8, 1);
            v15 = 32;
            v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v15 = 32;
            v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        }
        sub_141a7b4d0(a2, v15, v16);
        goto L_b24;
    }
L_1438200e0:
    sub_14576c6c0(a2, 32);
    sub_14576c6c0(a2, 64);
    sub_14576c6c0(a2, 128);
    if ((a2->f0x204_8 & 4) == 0) {
        sub_14576c6c0(a2, 8);
        sub_14576c6c0(a2, 16);
        sub_14576c6c0(a2, 2048);
    }
L_b24:
    v17 = a1->f0x114_32;
    v18 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(((v18 - v17 > 1749) & (v17 != 0)) == 1), 1)) {
        a1->f0x114_32 = 0;
    }
    v19 = (void *)a7;
    v20 = (void *)a6;
    v21 = (void *)a5;
    sub_144fa7490();
    a1->f0x114_32 = v18;
    sub_142e16180(a2);
    if (a2->f0x44_8 == 1) {
        if ((a2->f0x204_32 & 0x20004) == 0) {
            if ((uint8_t)sub_144fe3840(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))), 0) == 0) {
                *(float_u *)v21 = f32_min_x86(*(float_u *)v21, a2->f0x38_f32);
                v22 = f32_max_x86(*(float_u *)v20, a2->f0x3c_f32);
            } else {
                v23 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 156);
                if ((uint8_t)sub_144eb36c0(v23, 0) == 0) {
                    *(uint32_u *)v21 = a2->f0x38_32;
                    v22 = a2->f0x3c_f32;
                } else {
                    *(float_u *)v21 = f32_min_x86(*(float_u *)v21, a2->f0x38_f32);
                    v22 = f32_max_x86(*(float_u *)v20, a2->f0x3c_f32);
                }
            }
        } else {
            *(uint32_u *)v21 = a2->f0x38_32;
            v22 = a2->f0x3c_f32;
        }
        *(float_u *)v20 = v22;
        *(float_u *)v19 = v22;
    }
    v24 = *(float_u *)v21;
    v25 = (struct s_14381fd30_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(0.0f > v24), 1)) {
        v25->f0x14e_8 = 1;
    }
    v26 = (struct s_14381fd30_34 *)sub_140830a50(v25->f0x8_64);
    v27 = v26->f0xfa_8;
    if (v27 > 11 || !(((uint32_t)3997 >> ((uint32_t)v27 & 0x1f)) & 1)) {
        return;
    }
    v28 = (struct s_14381fd30_35 *)sub_144db7a10(v26->f0x9c_32);
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x470_f32;
    if (3.4028235e38f > v29 && v29 >= 0.0f) {
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint8_t *)&local_78[20] = 1;
        sub_1454155c0(v26, local_78, 0.0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f), (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v29)), 0, 1, 1);
        v30 = *(float_u *)v21;
        v31 = *(float_u *)&local_78[12];
        if ((uint8_t)(0.0f > v30 ? (uint32_t)(v30 > v31) : (uint32_t)(v31 > v30)) == 0) {
            v30 = v31;
        }
        *(float_u *)v21 = v30;
        v32 = f32_max_x86(*(float_u *)v20, *(float_u *)&local_78[16]);
        *(float_u *)v20 = v32;
        *(float_u *)v19 = v32;
    }
    return;
}

int8_t sub_1438201c0(struct class_146511f50 *a1, struct s_14501bc50_0 *a2, struct s_14501bc50_0 *a3, struct s_1438201c0_3 *a4)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;

    if (a4 != NULL) {
        if ((a4->f0x10_8 & 4) == 0) {
            a1->f0xf8_32 = 0x3ecccccd;
            return 0;
        }
        if (a4->f0x7c_8 != 1) {
            a1->f0xf8_32 = 0x3ecccccd;
            return 0;
        }
        if ((uint8_t)sub_143d317d0(a4->f0x64_32, 1.0f) == 0) {
            a1->f0xf8_32 = 0x3ecccccd;
            return 0;
        }
        v1 = a1->f0xf8_f32;
        if (0.0f >= v1) {
            return 0;
        }
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(a2))), 0, 0.5f, v2);
        if ((uint8_t)v3 == 0) {
            v3 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(a3))), 0, 0.5f, v2);
            if ((uint8_t)v3 == 0) {
                a1->f0xf8_32 = 0x3ecccccd;
                return 1;
            }
        }
        v4 = 1;
        if (!(v1 > 0.0f)) {
            return v4;
        }
        a1->f0xf8_f32 = v1 - *(float_u *)&g_14abbef4c;
        return v4;
    }
    return 0;
}

int32_t sub_1438202c0(uint64_t a1)
{
    struct s_1438202c0_32 *v1;

    v1 = (struct s_1438202c0_32 *)sub_140830a50(a1);
    if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 5) > 1), 0)) {
        return 0;
    }
    return sub_1402c4c80(v1->f0x9c_32);
}

void sub_1438202f0(struct s_1438202f0_0 *a1, void *a2)
{
    float v1, v5, v6;
    uint32_t v2;
    struct s_1454ba180_0 *v3;
    struct s_144e409c0_0 *v4;
    uint8_t local_28[12];

    v1 = *(float_u *)a2;
    if (!(v1 > 0.01f)) {
        if (!(-0.01f > v1)) {
            v2 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
            v3 = (struct s_1454ba180_0 *)sub_14515d910(v2);
            v4 = (struct s_144e409c0_0 *)sub_144db7a10(v2);
            if (v3 != NULL) {
                if ((uint8_t)sub_1454ba180(v3) != 0) {
                    v5 = 0.0f;
                    *(float_u *)a2 = v5;
                    return;
                }
            }
            sub_144e409c0(v4, local_28);
            v6 = f32_fma(*(float_u *)&local_28[8], -0.2f, 1.0f);
            v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6) * 0.98f), 0, 32)));
        } else {
            v5 = f32_max_x86(-0.1f, v1 + 0.5f);
        }
    } else {
        v5 = v1 + 1.0f;
    }
    *(float_u *)a2 = v5;
    return;
}

void class_146511f50::dtor()
{
    struct s_1438203c0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_1438203c0_33 *v4;
    struct s_1438203c0_34 *v7;
    void *v10, *v11, *v12;

    this->vt = ((struct class_146511f50_vtbl *)((void *)&g_146511f50));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 184)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 200)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 216)));
    v1 = (struct s_1438203c0_32 *)this->f0xe0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_1438203c0_33 *)this->f0xd0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_1438203c0_34 *)this->f0xc0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    this->f0x80_64 = (uint64_t)&g_1465121b0;
    this->f0xa8_64 = (uint64_t)&g_14671a010;
    v10 = (void *)this->f0xb0_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    this->f0x10_64 = (uint64_t)&g_1465121a0;
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v11 = (void *)this->f0x78_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    this->f0x60_64 = (uint64_t)&g_14671a010;
    v12 = (void *)this->f0x68_64;
    if (v12 == NULL) {
        return;
    }
    VCALL(v12, 0)(v12, 1); return;
}
