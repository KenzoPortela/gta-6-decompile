#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140d25bb0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/stats/stats_142639be0.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/text/text_1426fa6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711dc0.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/audio/audio_142a20df0.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_1430a9d60.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145304d90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/streaming/streaming_14583db80.h"
#include "americas/src/sub_story/game/stats/stats_145ecf6d0.h"

struct class_1464a7620 *class_1464a7620::ctor(void *a2, struct s_1404e9720_34 *a3, struct class_1463b0070 *a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    struct s_1436e7880_32 *v3;

    v1 = a5;
    ((struct class_14648d780 *)((struct class_14648d780 *)this))->ctor(0xc51e826, a2, a3);
    this->vt = ((struct class_1464a7620_vtbl *)((void *)&g_1464a7620));
    this->f0x180_32 = 0x1ffff;
    if (a4 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x180_32 = v2;
    this->f0x184_32 = v1;
    sub_1436e7910(v1, 1);
    return this;
}

void sub_1436e7910(uint32_t a1, uint8_t a2)
{
    uint32_t local_10;
    uint32_t local_c;

    if ((a1 & 0xfffffffe) != 2) {
        return;
    }
    sub_1441cb830(((struct class_1465b4a10 *)(&g_14ab77b90)), &local_c, 2);
    sub_1441cb890(&local_10);
    if (a2 == 0) {
        if (local_c == 0x836f4ab0 || local_10 == 0x836f4ab0) {
            sub_142233900();
        }
    } else if (local_10 != 0x836f4ab0) {
        sub_1422338f0(0x836f4ab0);
    }
    return;
}

struct class_1464a7620 *class_1464a7620::deleting_dtor(uint32_t a2)
{
    struct s_1436e7980_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1464a7620::vf5(void *a2)
{
    struct s_1436e7a50_32 *v1;
    uint32_t v2, v3, v4, v8, v9, v10, v11;
    void *v5, *v12;
    struct s_1436e7a50_33 *v6;
    uint64_t v7;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if ((uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        v2 = 73;
    } else {
        v2 = (uint8_t)sub_145304d90(v1->f0x9c_32) != 0 ? (uint32_t)428 : 1;
    }
    v3 = this->f0xfc_32;
    if (v3 == 0) {
        v4 = 686;
        sub_1436e7910(this->f0x184_32, v4 == 1);
        return v4;
    }
    v5 = (void *)this->f0x100_64;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2));
        if (v8 == 0x1ffff) goto continue_1436e7af3;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v8 ^ v10) > 0x1ffff || (v11 = v6->f0x30_32, (v10 & v11) != v11)) goto continue_1436e7af3;
        v12 = (void *)v6->f0x0_64;
        if (v12 != NULL && *(uint32_u *)(((char *)(v12)) + v9 * v6->f0x8_32 + 36) == 0x387cafaa) {
            v4 = v2;
            break;
        }
    continue_1436e7af3:
        v7 = v7 + 1;
        if (__builtin_expect(!!(v3 == v7), 1)) {
            v4 = 686;
            break;
        }
    }
    sub_1436e7910(this->f0x184_32, v4 == 1);
    return v4;
}

void class_1464a7620::vf9()
{
    uint64_t v1, v9, v12, v13, v14, v15, v18, v21, v28, v29, v30, v31, v34, v37, v49, v50, v51, v52, v55,
        v58, v62, v63, v64, v65, v68, v71;
    int32_t v2, v17, v33, v54, v67;
    struct s_140d24360_0 *v3;
    struct s_140d22bb0_2 *v4;
    struct s_140004b40_0 *v5, *v43;
    struct s_1436e7b20_32 *v6, *v44;
    uint8_t v7, v8, v25, v41, v45, v46, v59, v75;
    struct s_141a289f0_2 *v10;
    struct s_1436e7b20_33 *v11;
    bool v16, v32, v53, v66;
    void *v19, *v23, *v35, *v39, *v56, *v69, *v73;
    struct class_1464a7690 *v20;
    struct s_140d24360_0 *v22;
    struct s_140d245e0_1 *v24;
    struct s_141a289f0_2 *v26;
    struct s_1436e7b20_35 *v27;
    struct class_1464a80d0 *v36;
    struct s_140d24360_0 *v38;
    struct s_1436e7b20_37 *v40;
    struct s_140d24360_0 *v42;
    struct s_141a289f0_2 *v47;
    struct s_1436e7b20_34 *v48;
    struct class_1464a9670 *v57;
    struct s_141a289f0_2 *v60;
    struct s_1436e7b20_36 *v61;
    struct class_1464a9b90 *v70;
    struct s_140d24360_0 *v72;
    struct s_140d245e0_1 *v74;
    uint8_t local_4a;
    uint8_t local_49[9];

    v1 = ((uint64_t)(sub_1436e8210(this->f0x180_32)));
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x184_32 - 2;
    if (v2 > 4) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 32));
        v5 = ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 0x40188));
        sub_140004b40(v5);
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v6 = (struct s_1436e7b20_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0x471f50e4, v4, &local_4a, ((uint64_t)(local_49)));
        v7 = *(uint8_t *)local_49;
        v8 = v7;
        if (v7 != 1) {
            v9 = (uint64_t)local_49;
        } else {
            v10 = (struct s_141a289f0_2 *)sub_140417e10(0x471f50e4);
            if (v10 == NULL) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(228)   != 0) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v12 = v11->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v12 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) {
                __trap("bp");
            }
            v20 = ((struct class_1464a7690 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
            v21 = v11->f0x18_64;
            *(ptr_u *)&local_49[1] = v20;
            if (v21 != 0) {
                sub_14004c030(v11, v20);
                v20 = ((struct class_1464a7690 *)(*(ptr_u *)&local_49[1]));
            }
            ((struct class_1464a7690 *)(v20))->ctor(v10, v4, v1);
            v9 = (uint64_t)local_49;
            v6 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_49[1]));
        }
        break;
    case 1:
        v22 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 32));
        v23 = ((char *)((void *)v22)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v23)));
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v24 = (struct s_140d245e0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v22)), 0x956842a4, v4, &local_4a, ((uint64_t)(local_49)));
        v25 = *(uint8_t *)local_49;
        if (__builtin_expect(!!(v25 == 1), 0)) {
            v26 = (struct s_141a289f0_2 *)sub_140417e10(0x956842a4);
            if (__builtin_expect(!!(v26 == NULL), 1)) {
                v24 = NULL;
            } else {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(164)   == 0) {
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 == 0x1fffe) break;
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                        v32 = v28 == v31;
                        if (v28 == v31) {
                            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                            v34 = v27->f0x28_64 + v29;
                            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                            v35 = (void *)v27->f0x0_64;
                            if (v35 == NULL) break;
                            v36 = ((struct class_1464a80d0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
                            v37 = v27->f0x18_64;
                            *(ptr_u *)&local_49[1] = v36;
                            if (v37 != 0) {
                                sub_14004c030(v27, v36);
                                v36 = ((struct class_1464a80d0 *)(*(ptr_u *)&local_49[1]));
                            }
                            ((struct class_1464a80d0 *)(v36))->ctor(v26, v4, v1);
                            v24 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_49[1]));
                            goto L_b34;
                        }
                        v28 = v32 ? v28 : v31;
                    }
                    __trap("bp");
                }
                v24 = NULL;
            }
        }
    L_b34:
        if (v24 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
        } else {
            sub_1454ba4b0(v22, v24, (__clobbered_r8 & 0xffffffffffffff00) | local_4a, v25);
            sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
            sub_140d245e0(((struct class_14648d780 *)(this)), v24);
        }
        v38 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v39 = ((char *)((void *)v38)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v39)));
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v40 = (struct s_1436e7b20_37 *)sub_140d22bb0(((struct s_140040480_0 *)(v38)), 0x57aed6a0, v4, &local_4a, ((uint64_t)(local_49)));
        v41 = *(uint8_t *)local_49;
        if (v41 == 1) {
            v40 = (struct s_1436e7b20_37 *)sub_1436e8330(0x57aed6a0, v4);
        }
        if (v40 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
        } else {
            sub_1454ba4b0(v38, v40, (__clobbered_r8 & 0xffffffffffffff00) | local_4a, v41);
            sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 1))(v40, 0x7ed788f4)   != 0) {
                v40->f0x980_32 = 0xc33ac5e1;
                sub_140d245e0(((struct class_14648d780 *)(this)), v40);
            }
        }
        v42 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v43 = ((struct s_140004b40_0 *)(((char *)((void *)v42)) + 0x40188));
        sub_140004b40(v43);
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v44 = (struct s_1436e7b20_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v42)), 0x92f0908e, v4, &local_4a, ((uint64_t)(local_49)));
        v45 = *(uint8_t *)local_49;
        if (v45 == 1) {
            v44 = (struct s_1436e7b20_32 *)sub_1436e8330(0x92f0908e, v4);
        }
        if (v44 == NULL) {
            v9 = (uint64_t)local_49;
            sub_144d9dab0(v43);
            goto L_b65;
        }
        sub_1454ba4b0(v42, v44, (__clobbered_r8 & 0xffffffffffffff00) | local_4a, v45);
        sub_144d9dab0(v43);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44, 0x7ed788f4)   == 0) {
            v9 = (uint64_t)local_49;
            goto L_b65;
        }
        v44->f0x980_32 = 0xe37bbd98;
        v9 = (uint64_t)local_49;
        sub_140d245e0(((struct class_14648d780 *)(this)), v44);
        goto L_b65;
    case 2:
        return;
    case 3:
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 32));
        v5 = ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 0x40188));
        sub_140004b40(v5);
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v6 = (struct s_1436e7b20_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0x86e1231d, v4, &local_4a, ((uint64_t)(local_49)));
        v46 = *(uint8_t *)local_49;
        v8 = v46;
        if (v46 != 1) {
            v9 = (uint64_t)local_49;
        } else {
            v47 = (struct s_141a289f0_2 *)sub_140417e10(0x86e1231d);
            if (v47 == NULL) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(29)   != 0) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v49 = v48->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v49 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v50 = (uint64_t)(uint32_t)v49 << 2;
                v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
                v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
                v53 = v49 == v52;
                if (v49 != v52) {
                    v49 = v53 ? v49 : v52;
                } else {
                    break;
                }
            }
            v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
            v55 = v48->f0x28_64 + v50;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
            v56 = (void *)v48->f0x0_64;
            if (v56 == NULL) {
                __trap("bp");
            }
            v57 = ((struct class_1464a9670 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
            v58 = v48->f0x18_64;
            *(ptr_u *)&local_49[1] = v57;
            if (v58 != 0) {
                sub_14004c030(v48, v57);
                v57 = ((struct class_1464a9670 *)(*(ptr_u *)&local_49[1]));
            }
            ((struct class_1464a9670 *)(v57))->ctor(v47, v4, v1);
            v9 = (uint64_t)local_49;
            v6 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_49[1]));
        }
        break;
    case 4:
        v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 32));
        v5 = ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 0x40188));
        sub_140004b40(v5);
        local_4a = 0;
        *(uint8_t *)local_49 = 0;
        v6 = (struct s_1436e7b20_32 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0xd225ebf6, v4, &local_4a, ((uint64_t)(local_49)));
        v59 = *(uint8_t *)local_49;
        v8 = v59;
        if (v59 != 1) {
            v9 = (uint64_t)local_49;
        } else {
            v60 = (struct s_141a289f0_2 *)sub_140417e10(0xd225ebf6);
            if (v60 == NULL) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(246)   != 0) {
                v9 = (uint64_t)local_49;
                sub_144d9dab0(v5);
                goto L_b65;
            }
            v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v62 = v61->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v62 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v63 = (uint64_t)(uint32_t)v62 << 2;
                v64 = (*(uint32_u *)(v61->f0x28_64 + v63) & 0x1ffff) | (v62 & 0xffffffff00000000);
                v65 = atomic_cas64((uint64_t)&v61->f0x20_64, v62, v64);
                v66 = v62 == v65;
                if (v62 != v65) {
                    v62 = v66 ? v62 : v65;
                } else {
                    break;
                }
            }
            v67 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
            v68 = v61->f0x28_64 + v63;
            *(uint32_u *)v68 = *(uint32_u *)v68 | v61->f0x30_32;
            v69 = (void *)v61->f0x0_64;
            if (v69 == NULL) {
                __trap("bp");
            }
            v70 = ((struct class_1464a9b90 *)(((char *)(v69)) + v61->f0x8_32 * (uint32_t)v62));
            v71 = v61->f0x18_64;
            *(ptr_u *)&local_49[1] = v70;
            if (v71 != 0) {
                sub_14004c030(v61, v70);
                v70 = ((struct class_1464a9b90 *)(*(ptr_u *)&local_49[1]));
            }
            ((struct class_1464a9b90 *)(v70))->ctor(v60, v4, v1);
            v9 = (uint64_t)local_49;
            v6 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_49[1]));
        }
        break;
    default:
        __unreachable();
    }
    if (v6 == NULL) {
        sub_144d9dab0(v5);
    } else {
        sub_1454ba4b0(v3, v6, (__clobbered_r8 & 0xffffffffffffff00) | local_4a, v8);
        sub_144d9dab0(v5);
        sub_140d245e0(((struct class_14648d780 *)(this)), v6);
    }
L_b65:
    v72 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v73 = ((char *)((void *)v72)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v73)));
    local_4a = 0;
    *(uint8_t *)local_49 = 0;
    v74 = (struct s_140d245e0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v72)), 0x387cafaa, v4, &local_4a, v9);
    v75 = *(uint8_t *)local_49;
    if (v75 == 1) {
        v74 = (struct s_140d245e0_1 *)sub_1436e8260(v4, v1);
    }
    if (v74 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v73))); return;
    }
    sub_1454ba4b0(v72, v74, (__clobbered_r8 & 0xffffffffffffff00) | local_4a, v75);
    sub_144d9dab0(((struct s_140004b40_0 *)(v73)));
    sub_140d245e0(((struct class_14648d780 *)(this)), v74); return;
}

void *sub_1436e8210(uint32_t a1)
{
    struct s_1436e8210_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void *sub_1436e8260(struct s_145072400_1 *a1, uint64_t a2)
{
    struct s_141a289f0_2 *v1;
    struct s_1436e8260_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0x387cafaa);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(170)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464a7bb0 *)((struct class_1464a7bb0 *)v11))->ctor(v1, a1, a2);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_1436e8330(uint32_t a1, struct s_145072400_1 *a2)
{
    struct s_141a289f0_2 *v1;
    struct s_1436e8330_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140d229d0() != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464a85f0 *)((struct class_1464a85f0 *)v11))->ctor(a1, v1, a2);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1464a9b90 *class_1464a9b90::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    struct s_1436e8400_32 *v1;
    uint32_t v2;
    uint64_t v3;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xd225ebf6, a2, a3);
    this->vt = ((struct class_1464a9b90_vtbl *)((void *)&g_1464a9b90));
    *(uint128_t *)(((char *)((void *)this)) + 2432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2442) = 0;
    this->f0x99c_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x99c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x9a0_64 = 0;
    this->f0x9a8_32 = 0;
    this->f0x9b0_8 = this->f0x9b0_8 & 0xf0;
    sub_1436e84d0(this, 1);
    v3 = sub_1454ba580(this->f0x2e8_16, this->f0x2ea_8);
    sub_1422721f0((uint32_t)v3);
    this->f0x9ac_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

void sub_1436e84d0(struct class_1464a9b90 *a1, uint8_t a2)
{
    uint8_t v1, v3, v4, v5;
    uint16_t v2;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint16_t local_12;

    if (a2 == 0) {
        if ((uint8_t)sub_142a20df0(0xbf676d8c) != 0) {
            sub_140ade020(0xbf676d8c, 0);
        }
        v1 = a1->f0x9a0_8;
        if (v1 != 0) {
            v2 = a1->f0x9a2_16;
            v3 = a1->f0x9a1_8;
            *(uint8_t *)local_18 = v1;
            *(uint8_t *)&local_18[1] = v3;
            *(uint16_u *)&local_18[2] = v2;
            ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_18, v3, (uint8_t)v2);
            a1->f0x9a0_32 = 0;
        }
    } else {
        v4 = a1->f0x9a0_8;
        if (v4 != 0) {
            v5 = a1->f0x9a1_8;
            *(uint8_t *)local_1c = v4;
            *(uint8_t *)&local_1c[1] = v5;
            sub_1405e4c60(local_18, local_1c);
            if (*(uint32_u *)local_18 == 0x53b1383e) {
                return;
            }
            local_12 = a1->f0x9a0_16;
            sub_140001690(local_1c, &local_12);
            if (*(uint32_u *)local_1c == 0x53b1383e) {
                return;
            }
        }
        *(uint16_u *)local_1c = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_18)), 0, 0x53b1383e, 2, ((uint64_t)(local_1c)));
        a1->f0x9a0_8 = *(uint8_t *)local_18;
        a1->f0x9a1_8 = *(uint8_t *)&local_18[1];
        a1->f0x9a2_16 = *(uint16_u *)&local_18[2];
    }
    return;
}

struct class_1464a9b90 *class_1464a9b90::deleting_dtor(uint32_t a2)
{
    struct s_1436e85e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1464a9b90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x685b30fa) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464a9b90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x685b30fa;
    return a2;
}

uint64_t class_1464a9b90::vf58(void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint128_t v3, v9, v12, v13, v16, v23, v25;
    float v5, v6, v7, v8, v10, v14, v15, v17, v18, v20, v22, v24;
    uint8_t v11;
    struct class_146194cc0 *v19;
    struct s_1436e86e0_32 *v21;
    uint64_t local_80;
    uint128_t local_78;

    v1 = sub_1436e89e0();
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_80, this->f0x2e8_16, this->f0x2ea_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v2);
    v4 = *(uint32_u *)&g_14abbef50;
    if ((int32_t)v4 < 1) {
        v5 = 0.0f;
    } else if (v4 > 999) {
        v5 = 5.0f;
    } else {
        v5 = (float)(int32_t)v4 * 0.0050000004f;
    }
    v6 = this->f0x9a4_f32;
    v7 = this->f0x9a8_f32;
    v8 = f32_fma(v7, 0.635f, 0.25f);
    v9 = insert128(0x3f228f5c, as_u32(v8), 0, 32);
    v10 = f32_fma(v5, as_f32((uint32_t)v3) - v6, v6);
    this->f0x9a4_f32 = v10;
    v11 = this->f0x9b0_8;
    if (!(as_f32((uint32_t)v3) > 0.025f)) {
        this->f0x9b0_8 = v11 & 0xfe;
        this->f0x998_8 = 0;
        v12 = (uint128_t)as_u32(v7);
        v13 = 0;
    } else {
        v14 = v10 - v8;
        this->f0x9b0_8 = v11 | 1;
        if ((uint8_t)v1 != 0) {
            v14 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v14 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_min_x86(0.0f, v14))));
        }
        v15 = f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14);
        v16 = ~insert128(0x3e99999a, (uint32_t)-(int32_t)(0.3f < v15), 0, 32) & insert128(0xc0555555, as_u32(f32_fma(v15, -3.3333333f, 1.0f)), 0, 32);
        v17 = f32_max_x86(as_f32((uint32_t)v16), 0.0f);
        v13 = insert128(v16, as_u32(v17), 0, 32);
        v18 = f32_max_x86(v17, as_f32((uint32_t)v_select32x4(insert128(0x3f228f5c, (uint32_t)-(int32_t)(v8 < v10), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
        v19 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v20 = (float)(int64_t)(uint64_t)v4 * 0.00035000002f * v18;
        v21 = (struct s_1436e86e0_32 *)v19->vt->vf9(v19, insert128(v16, as_u32(v18), 0, 32), 0.0, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v22 = f32_fma(v20, 1.0f + (float)(int64_t)(uint64_t)v21->f0x26c_32, this->f0x9a8_f32);
        this->f0x9a8_f32 = v22;
        this->f0x998_8 = 1;
        this->f0x984_32 = 0x3e99999a;
        v12 = insert128(0x3f800000, as_u32(v22), 0, 32);
    }
    v23 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v12)), 0, 32), (uint128_t)this->f0x9a4_32, v12);
    local_78 = 0;
    sub_142272390(1, v23, v13, &local_78);
    v24 = v8 * 180.0f;
    if ((uint8_t)v1 != 0) {
        v25 = insert128(0x43480000, as_u32(200.0f - v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        v25 = 0x42200000;
    }
    sub_142272490(1, 1, v25, v24 + -110.0f, 0);
    sub_1436e8a00(this, ((struct s_140001440_32 *)(*(uint64_u *)a2)));
    if (this->f0x9a8_f32 >= 1.0f) {
        sub_1436e8aa0(this, ((struct s_140001440_32 *)(*(uint64_u *)a2)));
    }
    sub_1436e8b60(this, a2, v9);
    return sub_1436e8db0(this->f0x9b0_8 & 1);
}

void class_1464a9b90::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint8_t local_4[4];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    sub_142a20210(local_4, 0xbf676d8c, 0);
    return;
}

int8_t sub_1436e89e0(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 676);
    return v2;
}

void sub_1436e8a00(struct class_1464a9b90 *a1, struct s_1436e8a00_1 *a2)
{
    uint64_t rdi;
    uint8_t v1;
    uint64_t v2;
    struct s_142f89bf0_0 *v3;
    uint32_t v4, v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x9b0_8;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    if ((((v1 >> 1) ^ v1) & 1) == 0) {
        a1->f0x9b0_8 = ((uint8_t)v2 & 0xfd) | ((uint8_t)(v2 << 1) & 2);
        return;
    }
    v3 = (struct s_142f89bf0_0 *)sub_1436e8210(a1->f0x99c_32);
    if (v3 == NULL) {
        a1->f0x9b0_8 = ((uint8_t)v2 & 0xfd) | ((uint8_t)(v2 << 1) & 2);
        return;
    }
    sub_1436e8e40(&local_2c, a2->f0x9c_32);
    v4 = local_2c;
    sub_1436e8e70(v1, &local_30, v4);
    v5 = local_30;
    if (v4 != v5) {
        sub_142fca200(v3, v5);
    } else {
        sub_142f89bf0(v3);
    }
    v2 = (rdi & 0xffffffffffffff00) | a1->f0x9b0_8;
    a1->f0x9b0_8 = ((uint8_t)v2 & 0xfd) | ((uint8_t)(v2 << 1) & 2);
    return;
}

void sub_1436e8aa0(struct class_1464a9b90 *a1, struct s_1436e8aa0_1 *a2)
{
    struct s_1436e8aa0_32 *v1;
    struct s_1436e8aa0_33 *v2;
    uint64_t v3;
    struct s_1436e8aa0_34 *v4;
    struct s_1436e8aa0_35 *v5;

    a1->f0x9b0_8 = a1->f0x9b0_8 | 4;
    v1 = (struct s_1436e8aa0_32 *)sub_1436e8210(a1->f0x99c_32);
    if (v1 != NULL) {
        sub_142fecad0(v1->f0x158_64, v1->f0x3a4_32, 1);
        v2 = (struct s_1436e8aa0_33 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 | 0x40;
        }
        sub_142fca200(v1, 0x50a4e0a7);
        v3 = v1->f0x150_64;
        if (!((v3 >> 20) & 1)) {
            v1->f0x150_64 = v3 | 0x100000;
        }
    }
    v4 = (struct s_1436e8aa0_34 *)sub_144da6540(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1436e8aa0_35 *)v4->f0x10a8_64;
        if (v5 != NULL) {
            v5->f0xc9c_32 = 0;
            v5->f0xcb2_8 = v5->f0xcb2_8 | 1;
        }
    }
    return;
}

void sub_1436e8b60(struct class_1464a9b90 *a1, void *a2, uint128_t a3)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    float v8, v9, v10, v14, v15;
    uint128_t v11, v12, v13, v16, v17, v18;
    uint32_t local_144;
    uint8_t local_140[20];
    uint8_t local_128[176];

    *(uint64_u *)local_140 = 0;
    *(uint64_u *)&local_140[8] = 0xffffffff00000000;
    *(uint32_u *)&local_140[16] = 0;
    sub_141b83610(((struct s_140b4ce50_0 *)(local_140)), 0x2b927dc0);
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)local_140));
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_128)));
    *(uint64_u *)&local_128[168] = *(uint64_u *)a2;
    *(uint32_u *)&local_128[88] = 0;
    v2 = (uint32_t)sub_145352f90(v1);
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < 0xba63e751) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0xba63e751) {
                    sub_1451e3fc0(&local_144, v1, v6);
                    v3 = local_144;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    *(uint32_u *)&local_128[72] = 1;
    *(uint32_u *)&local_128[76] = v3;
    *(uint32_u *)&local_128[92] = 0xbf800000;
    v8 = a1->f0x9a4_f32;
    v9 = v8 - as_f32((uint32_t)a3);
    v10 = as_f32(as_u32(v9) ^ 0x80000000);
    if (v9 >= v10) {
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)a3)), a3, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32));
        v12 = insert128(v11, as_u32((as_f32((uint32_t)v11) - as_f32((uint32_t)a3)) / (1.0f - as_f32((uint32_t)a3))), 0, 32);
    } else {
        v13 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v8)), 0, 32);
        v12 = insert128(v13, as_u32(as_f32((uint32_t)v13) / as_f32((uint32_t)a3) + -1.0f), 0, 32);
    }
    if (__builtin_expect(!!(a1->f0x998_8 != 0), 0)) {
        v14 = a1->f0x984_f32;
        v15 = f32_max_x86(v10, v9);
        v16 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(v14, v15))) / v14), 0, 32);
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v12 = 0xbf800000;
        v17 = 0xbf800000;
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0x67fe49ea, v12);
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0xdf8e2223, v17);
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0xdad686f4, a1->f0x9a8_32);
    if ((a1->f0x9b0_8 & 4) != 0) {
        v18 = 0x3f800000;
    } else {
        v18 = 0;
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_128)), 0x7976324e, v18);
    sub_140952e10(((struct s_140952e10_0 *)(local_128)), 0);
    return;
}

uint64_t sub_1436e8db0(uint8_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    struct s_1436e8db0_32 *v5;
    uint32_t v6;
    uint8_t local_28[3];
    uint8_t local_24[4];
    uint8_t local_20[16];

    v1 = sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_28)), 0x73aac7fd);
    v2 = *(uint8_t *)&local_28[2];
    v3 = *(uint16_u *)local_28;
    if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) != 1), 0)) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    *(uint16_u *)local_24 = v3;
    *(uint8_t *)&local_24[2] = v2;
    *(uint8_t *)&local_24[3] = 0;
    v4 = (void *)sub_140d1b010(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140045f20_0 *)(local_20)), ((struct s_140143bb0_42 *)(local_24)));
    v5 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_20[8]));
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    if (a1 == 0) {
        v5->f0x18_8 = 0;
    } else {
        VCALL(v5, 10)(v5, 0x8a98f816);
    }
    v4 = *(ptr_u *)local_20;
    v6 = atomic_add32((uint64_t)v4, 0xffffffff);
    return (uint64_t)v4;
}

void sub_1436e8e40(void *a1, uint32_t a2)
{
    struct s_1436e8e40_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436e8e40_32 *)sub_1450da490(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x560_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1436e8e70(uint8_t a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;

    if (!(a3 == 0x118b55da || a3 == 0x9c4bdf65)) {
        v1 = (a1 & 1) == 0;
        v2 = 0xdc54a818;
        v3 = 0x549c1962;
    } else {
        v1 = (a1 & 1) == 0;
        v2 = 0x118b55da;
        v3 = 0x9c4bdf65;
    }
    *(uint32_u *)a2 = v1 ? v2 : v3;
    return;
}

void class_1464a9b90::dtor()
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v9;
    struct s_1436e8eb0_32 *v4;
    void *v7, *v8;

    this->vt = ((struct class_1464a9b90_vtbl *)((void *)&g_1464a9b90));
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
                            v3 = 0;
                        } else {
                            v3 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v8)) + 32))), *(uint32_u *)(((char *)(v8)) + 156));
                        }
                    }
                }
            }
        }
    }
    v9 = sub_144dc06c0(this->f0x9ac_32);
    sub_142639be0(0xd1d3505d, 0, (this->f0x9b0_8 & 4) == 0 ? (uint32_t)0xfe8fc437 : 0xe34fc555, (uint32_t)v9, v3);
    sub_1436e84d0(this, 0);
    sub_142272330((this->f0x9b0_8 & 4) >> 2);
    sub_1436e8db0(0);
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

struct class_1464a9670 *class_1464a9670::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    uint64_t rbx;
    struct s_1436e8fb0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x86e1231d, a2, a3);
    this->vt = ((struct class_1464a9670_vtbl *)((void *)&g_1464a9670));
    *(uint128_t *)(((char *)((void *)this)) + 2432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2442) = 0;
    this->f0x99c_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x99c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x9a0_32 = 0;
    this->f0x9a8_64 = 0;
    this->f0x9b4_8 = this->f0x9b4_8 & 0xe0;
    sub_1436e90b0(this, 1);
    sub_1436e91c0(this);
    sub_1436e9220(this, 1);
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) == 2);
    v4 = sub_1454ba580(this->f0x2e8_16, this->f0x2ea_8);
    sub_1422720e0((uint32_t)v4, v3);
    sub_1436e93c0(1, 2);
    this->f0x9b0_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

uint64_t sub_1436e90b0(struct class_1464a9670 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2, v5, v6, v7;
    uint16_t v4, v8;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint16_t local_12;

    if (a2 == 0) {
        v1 = sub_142a20df0(0xbf676d8c);
        if ((uint8_t)v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_140ade020)(0xbf676d8c, 0,   &v1);
        }
        v2 = a1->f0x9a0_8;
        if (v2 == 0) {
            v3 = (v1 & 0xffffffffffffff00) | v2;
        } else {
            v4 = a1->f0x9a2_16;
            v5 = a1->f0x9a1_8;
            *(uint8_t *)local_18 = v2;
            *(uint8_t *)&local_18[1] = v5;
            *(uint16_u *)&local_18[2] = v4;
            v3 = ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_18, v5, (uint8_t)v4);
            a1->f0x9a0_32 = 0;
        }
    } else {
        v6 = a1->f0x9a0_8;
        if (v6 != 0) {
            v7 = a1->f0x9a1_8;
            *(uint8_t *)local_1c = v6;
            *(uint8_t *)&local_1c[1] = v7;
            v3 = sub_1405e4c60(local_18, local_1c);
            if (*(uint32_u *)local_18 == 0xe6d44067) {
                return v3;
            }
            local_12 = a1->f0x9a0_16;
            v3 = sub_140001690(local_1c, &local_12);
            if (*(uint32_u *)local_1c == 0xe6d44067) {
                return v3;
            }
        }
        *(uint16_u *)local_1c = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_18)), 0, 0xe6d44067, 2, ((uint64_t)(local_1c)));
        a1->f0x9a0_8 = *(uint8_t *)local_18;
        a1->f0x9a1_8 = *(uint8_t *)&local_18[1];
        v8 = *(uint16_u *)&local_18[2];
        a1->f0x9a2_16 = v8;
        v3 = v8;
    }
    return v3;
}

uint64_t sub_1436e91c0(struct class_1464a9670 *a1)
{
    uint64_t v1, v2, v3;

    sub_144e52400(&g_146df5b88, *(uint32_u *)&g_14abbef40);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x9a4_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 9.587673e-5f;
    return v2;
}

uint64_t sub_1436e9220(struct class_1464a9670 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v5, v10, v15, v18;
    struct s_1436e9220_32 *v2;
    struct s_1436e9220_33 *v3;
    uint32_t v4, v7, v9, v12, v14, v17;
    struct s_1436e9220_34 *v6;
    struct s_1436e9220_35 *v8;
    struct s_1436e9220_36 *v11;
    struct s_1436e9220_37 *v13;
    struct s_1436e9220_38 *v16;
    uint8_t local_58[14];
    uint8_t local_48[32];

    if (a2 == 0) {
        v1 = a1->f0x9b4_8;
        if ((v1 & 4) != 0) {
            return (rax & 0xffffffffffffff00) | v1;
        }
        a1->f0x9b4_8 = v1 | 4;
    }
    v2 = (struct s_1436e9220_32 *)sub_1436e8210(a1->f0x99c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1436e9220_33 *)v2->f0x10_64;
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v8 = (struct s_1436e9220_35 *)sub_1416a4a50(v2);
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v8->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    v13 = (struct s_1436e9220_37 *)sub_1412f15d0(v2->f0x158_64, v2->f0x3a4_32);
    if (v13 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = v13->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v18 = a1->f0x9b4_8;
    *(uint32_u *)&local_58[4] = v9;
    *(uint32_u *)local_58 = v4;
    *(uint8_t *)&local_58[12] = a2;
    *(uint32_u *)&local_58[8] = v14;
    *(ptr_u *)local_48 = local_58;
    *(uint8_t *)&local_58[13] = (v18 >> 1) & 1;
    *(ptr_u *)&local_48[8] = (void *)sub_1436e9480;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v2 = (struct s_1436e9220_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return (uint64_t)v2;
}

void sub_1436e93c0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;
    uint16_t v2;
    struct s_1436e93c0_32 *v3;
    uint64_t v4, v5;
    void *v6;
    uint32_t v7;
    uint8_t local_30[3];
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_30)), 0x53b76db0);
    v1 = *(uint8_t *)&local_30[2];
    v2 = *(uint16_u *)local_30;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        return;
    }
    *(uint16_u *)local_2c = v2;
    *(uint8_t *)&local_2c[2] = v1;
    *(uint8_t *)&local_2c[3] = 0;
    sub_140d1b010(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v3 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_28[8]));
    if (v3 == NULL) {
        return;
    }
    if (a1 == 0) {
        v3->f0x18_8 = 0;
    } else {
        v4 = *(uint64_u *)(v3->f0x0_64 + 80);
        if (a2 == 1) {
            v5 = 0xc8ac8d53;
        } else if (a2 != 0) {
            v5 = 0x8ed699a8;
        } else {
            v5 = 0xf6c36980;
        }
        ((fn_t)v4)(v3, v5);
    }
    v6 = *(ptr_u *)local_28;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    return;
}

void sub_1436e9480(struct s_1436e9480_0 *a1)
{
    uint32_t v1, v4, v5, v8, v12, v13, v14, v19, v20;
    uint64_t v2, v7, v9, v16;
    struct s_1436e9480_32 *v3;
    void *v6, *v15;
    struct s_1426fa6f0_2 *v10;
    struct s_1436e9480_33 *v11;
    struct s_1426fa6f0_3 *v17;
    struct s_1436e9480_34 *v18;
    struct class_1462b03e0 *v21;
    uint8_t local_118[240];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_1426fa6f0_2 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = a1->f0x8_32;
    v15 = ((char *)(v6)) + v7;
    v16 = (uint64_t)v14 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_1426fa6f0_3 *)((((v14 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230eb0 *)((struct class_146230eb0 *)local_118))->ctor(((struct s_14003d350_38 *)(v15)), v10, v17, (uint32_t)a1->f0xc_8 ^ 1, a1->f0xd_8);
    v21->vt->vf1(v21, local_118, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    return;
}

struct class_1464a9670 *class_1464a9670::deleting_dtor(uint32_t a2)
{
    struct s_1436e9620_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1464a9670__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2945398d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464a9670__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2945398d;
    return a2;
}

void class_1464a9670::vf58(void *a2)
{
    uint64_t v1, v30;
    uint32_t v2, v4, v39, v40;
    uint128_t v3, v5, v7, v10, v12, v13, v20, v21, v22, v23, v25, v33, v34;
    float v6, v8, v9, v11, v15, v16, v18, v19, v24, v28, v29, v31, v32, v36, v38;
    bool v14, v17, v27;
    uint8_t v26;
    struct class_146194cc0 *v35;
    struct s_1436e9720_32 *v37;
    uint8_t local_fc[3];
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = sub_1436e89e0();
    sub_142232c40(&local_ec, 357);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_fc)), local_ec);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, *(uint16_u *)local_fc, *(uint8_t *)&local_fc[2]);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v2);
    sub_142232c40(&local_f0, 358);
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_fc)), local_f0);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_f8, *(uint16_u *)local_fc, *(uint8_t *)&local_fc[2]);
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f8))))), v4);
    v6 = f32_sqrt(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v3) * as_f32((uint32_t)v3)));
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    this->f0x998_8 = v6 > 0.1f;
    v8 = as_f32((uint32_t)as_u128(atan2f(v3, v7)));
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v12)), 0, 32));
    v14 = !(0.55f > v6);
    if (v14) {
        v15 = 1.0f - v6;
        v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) * 2.2222223f;
    } else {
        v16 = 1.0f;
    }
    v17 = (uint8_t)v1 != 0;
    if (v17) {
        v18 = 1.8f;
    } else {
        v18 = 0.9f;
    }
    v19 = as_f32((uint32_t)v13) - this->f0x9a4_f32;
    v20 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), insert128(v13, as_u32(v19), 0, 32), insert128(v13, as_u32(v19 + -6.2831855f), 0, 32));
    v21 = (uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v20));
    v22 = v_select32x4(v21, v20, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v20)), 0, 32));
    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v22));
    if (v17) {
        v25 = 0x3ecccccd;
    } else {
        v25 = 0;
    }
    v26 = this->f0x9b4_8;
    v27 = !(v24 > v18);
    if (v27) {
        v28 = 1.0f - v24 / v18;
    } else {
        v28 = 0.0f;
    }
    this->f0x9b4_8 = (v26 & 0xef) | ((v14 & v27) << 4);
    v29 = f32_max_x86(v28 - v16, 0.0f);
    v30 = sub_144dc06c0(this->f0x9ac_32);
    v31 = f32_max_x86(v29, 0.2f);
    v32 = f32_fma((float)(int64_t)(uint64_t)(uint32_t)v30, -0.002f, 1.0f);
    v33 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
    v34 = v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v32 < as_f32((uint32_t)v25)), 0, 32), v25, v33);
    v35 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v36 = as_f32((uint32_t)v34) * ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50 * 0.0005f);
    v37 = (struct s_1436e9720_32 *)v35->vt->vf9(v35, v33, v23, v21);
    v38 = f32_fma(v31, v36 * (1.0f + (float)(int64_t)(uint64_t)v37->f0x268_32), this->f0x9a8_f32);
    this->f0x9a8_f32 = v38;
    this->f0x980_f32 = v24;
    this->f0x984_f32 = v18;
    this->f0x990_f32 = v38;
    sub_1436e9d50(this, a2);
    sub_1436e93c0(1, (uint8_t)((this->f0x9b4_8 & 0x10) != 0 ? (uint32_t)(0.6 > (double)v29) : 2));
    v39 = this->f0x9a8_32;
    local_d8 = v_shuffle32x4(v3, v7, 0, 4, 2, 3);
    sub_142272390(0, v39, v29, &local_d8);
    v40 = this->f0x9a8_32;
    local_e8 = 0;
    sub_142272390(1, v40, v34, &local_e8);
    sub_1436ea040(this, ((struct s_140001440_32 *)(*(uint64_u *)a2)));
    if (__builtin_expect(!!(this->f0x9a8_f32 >= 1.0f), 0)) {
        sub_1436ea0e0(this, *(uint64_u *)a2); return;
    }
    return;
}

void class_1464a9670__vf59(void)
{
    if ((uint8_t)sub_142a20df0(0xbf676d8c) == 0) {
        return;
    }
    sub_140ade020(0xbf676d8c, 0); return;
}

void class_1464a9670::vf63(struct s_1400016d0_33 *a2)
{
    struct s_142fca5e0_0 *v1;
    uint8_t v2;
    struct s_1436e9be0_32 *v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_190[56];
    uint64_t local_158;
    uint8_t local_58[49];

    this->f0x9ac_32 = *(uint32_u *)&g_14abbef40;
    this->f0x999_8 = 1;
    v1 = (struct s_142fca5e0_0 *)sub_1436e8210(this->f0x99c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_142fca5e0(v1);
        v3 = (struct s_1436e9be0_32 *)sub_1416a4a50(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x30_8 != 4) {
            v2 = 0;
        } else if (v3->f0xc0_16 == 12 || v3->f0xc2_16 == 12) {
            v2 = (uint8_t)sub_142de7b30(v3);
        } else {
            v2 = 0;
        }
    }
    ((struct class_1462a1660 *)((struct class_1462a1660 *)&local_158))->ctor_2(a2);
    *(uint8_t *)&local_58[48] = v2;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_58));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_58);
    }
    *(uint64_u *)local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}

void class_1464a9670::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint8_t local_14[4];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1b7_8 = a2->f0x1b7_8 | 2;
    if (a2->f0xb0_8 == 1) {
        a2->f0x168_8 = 1;
        a2->f0x16c_8 = 1;
        a2->f0xaf_8 = 0;
        a2->f0xf0_8 = 0;
        a2->f0x1c0_32 = 15;
        a2->f0x114_32 = this->f0x9a8_32;
    }
    sub_142a20210(local_14, 0xbf676d8c, 0);
    return;
}

void sub_1436e9d50(struct class_1464a9670 *a1, void *a2)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2, v17;
    uint32_t v3, v6, v7, v18, v21, v22;
    uint64_t v4, v5, v19, v20;
    uint128_t v8, v11;
    float v9, v10, v12, v13, v14, v15, v16;
    uint32_t local_144;
    uint8_t local_140[176];
    uint8_t local_80[20];

    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff00000000;
    *(uint32_u *)&local_80[16] = 0;
    sub_141b83610(((struct s_140b4ce50_0 *)(local_80)), 0x2b927dc0);
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)local_80));
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_140)));
    *(uint64_u *)&local_140[168] = *(uint64_u *)a2;
    *(uint32_u *)&local_140[88] = 0;
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < 0xa7c80dba) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0xa7c80dba) {
                    sub_1451e3fc0(&local_144, v1, v6);
                    v3 = local_144;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    *(uint32_u *)&local_140[72] = 1;
    *(uint32_u *)&local_140[76] = v3;
    *(uint32_u *)&local_140[92] = 0xbf800000;
    if (a1->f0x998_8 != 1) {
        sub_140952dd0(((struct s_140005030_32 *)(local_140)), 0x67fe49ea, 0.0f);
        v8 = 0;
    } else {
        v9 = a1->f0x980_f32;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        sub_140952dd0(((struct s_140005030_32 *)(local_140)), 0x67fe49ea, ~insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v13), 0, 32) & insert128(0xbea2f983, as_u32(f32_fma(v13, -0.31830987f, 1.0f)), 0, 32));
        v14 = a1->f0x980_f32;
        v15 = f32_max_x86(a1->f0x984_f32, 0.01f);
        v8 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(v15, v14))) / v15), 0, 32);
    }
    sub_140952dd0(((struct s_140005030_32 *)(local_140)), 0xdf8e2223, v8);
    v16 = a1->f0x990_f32;
    sub_140952dd0(((struct s_140005030_32 *)(local_140)), 0xdad686f4, v16);
    sub_140952dd0(((struct s_140005030_32 *)(local_140)), 0x7976324e, insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v16), 0, 32) & 0x3f800000);
    sub_140952e10(((struct s_140952e10_0 *)(local_140)), 0);
    if (a1->f0x999_8 != 1) {
        return;
    }
    v17 = (uint32_t)sub_145352f90(v1);
    if (v17 < 1) {
        v18 = 0xffffffff;
    } else {
        v19 = 0;
        v20 = (uint32_t)(v17 - 1);
        do {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = (uint32_t)sub_145352f70(v1, v21);
            if (v22 < 0x5de306f9) {
                v19 = v21 + 1;
            } else {
                if (v22 == 0x5de306f9) {
                    sub_1451e3fc0(&local_144, v1, v21);
                    v18 = local_144;
                    goto L_b23;
                }
                v20 = v21 - 1;
            }
        } while ((int32_t)v19 <= (int32_t)v20);
        v18 = 0xffffffff;
    }
L_b23:
    *(uint32_u *)&local_140[72] = 1;
    *(uint32_u *)&local_140[76] = v18;
    *(uint32_u *)&local_140[92] = 0;
    sub_140952e10(((struct s_140952e10_0 *)(local_140)), 0);
    a1->f0x999_8 = 0;
    return;
}

void sub_1436ea040(struct class_1464a9670 *a1, struct s_1436ea040_1 *a2)
{
    uint8_t v1, v2;
    struct s_142f89bf0_0 *v3;
    uint32_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x9b4_8;
    v2 = v1;
    if ((((v1 >> 4) ^ (v1 >> 3)) & 1) == 0) {
        a1->f0x9b4_8 = (v2 & 0xf7) | ((v2 >> 1) & 8);
        return;
    }
    v3 = (struct s_142f89bf0_0 *)sub_1436e8210(a1->f0x99c_32);
    if (v3 == NULL) {
        a1->f0x9b4_8 = (v2 & 0xf7) | ((v2 >> 1) & 8);
        return;
    }
    sub_1436ea200(v1, &local_2c);
    sub_1436e8e40(&local_30, a2->f0x9c_32);
    v4 = local_2c;
    if (local_30 != v4) {
        sub_142fca200(v3, v4);
    } else {
        sub_142f89bf0(v3);
    }
    v2 = a1->f0x9b4_8;
    a1->f0x9b4_8 = (v2 & 0xf7) | ((v2 >> 1) & 8);
    return;
}

void sub_1436ea0e0(struct class_1464a9670 *a1, uint64_t a2)
{
    struct s_1436ea0e0_32 *v1;
    struct s_1436ea0e0_33 *v2;
    struct s_1436ea0e0_34 *v3;
    uint32_t v4, v6;
    struct s_1436ea0e0_35 *v5;
    struct s_1430a9d60_1 *v7;
    uint64_t v8;

    if (__builtin_expect(!!((a1->f0x9b4_8 & 1) != 0), 0)) {
        return;
    }
    v1 = (struct s_1436ea0e0_32 *)sub_1436e8210(a1->f0x99c_32);
    if (v1 == NULL) {
        a1->f0x9b4_8 = a1->f0x9b4_8 | 3;
        sub_1436e9220(a1, 0); return;
    }
    sub_142fecad0(v1->f0x158_64, v1->f0x3a4_32, 1);
    v2 = (struct s_1436ea0e0_33 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 | 0x40;
    }
    v3 = (struct s_1436ea0e0_34 *)sub_1416a4a50(v1);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        if (v3->f0xc0_16 == 12 || v3->f0xc2_16 == 12) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_1436ea0e0_35 *)sub_144fbbe70(v4);
            if (!(v5 == NULL)) {
                v7 = (struct s_1430a9d60_1 *)sub_140c82270(*(uint64_u *)(v5->f0x40_64 + 24));
                v6 = v3->f0x9c_32;
            } else {
                v6 = v4;
                v7 = NULL;
            }
            sub_1430a9d60(v6, v7, ((void *)(a2)), 0xde83e501);
        }
    }
    sub_142fca200(v1, 0x50a4e0a7);
    v8 = v1->f0x150_64;
    if (!((v8 >> 20) & 1)) {
        v1->f0x150_64 = v8 | 0x100000;
    }
    a1->f0x9b4_8 = a1->f0x9b4_8 | 3;
    sub_1436e9220(a1, 0); return;
}

void sub_1436ea200(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = (a1 & 0x10) == 0 ? (uint32_t)0xdc54a818 : 0x549c1962;
    return;
}

void class_1464a9670::dtor()
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v9;
    struct s_1436ea220_32 *v4;
    void *v7, *v8;

    this->vt = ((struct class_1464a9670_vtbl *)((void *)&g_1464a9670));
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
                            v3 = 0;
                        } else {
                            v3 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v8)) + 32))), *(uint32_u *)(((char *)(v8)) + 156));
                        }
                    }
                }
            }
        }
    }
    v9 = sub_144dc06c0(this->f0x9b0_32);
    sub_142639be0(0xf43e52f6, 0, (this->f0x9b4_8 & 2) == 0 ? (uint32_t)0xfe8fc437 : 0xe34fc555, (uint32_t)v9, v3);
    sub_1436e90b0(this, 0);
    sub_1436e9220(this, 0);
    sub_142272330((this->f0x9b4_8 & 2) >> 1);
    sub_1436e93c0(0, 2);
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

struct class_1464a85f0 *class_1464a85f0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464a85f0_vtbl *)((void *)&g_1464a85f0));
    this->f0x980_32 = 0;
    return this;
}

int8_t class_1464a85f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7ed788f4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464a85f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7ed788f4;
    return a2;
}

void class_1464a85f0::vf63()
{
    struct s_1438043f0_0 *v1;

    if (this->f0x980_32 != 0) {
        v1 = (struct s_1438043f0_0 *)sub_1436ea3e0(this->f0x58_32);
        if (v1 != NULL) {
            sub_1438043f0(v1, ((char *)((void *)this)) + 2432, 6, 0); return;
        }
    }
    return;
}

void *sub_1436ea3e0(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)sub_14139c7b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 15)(v1, &local_18);
        local_28 = local_18;
        sub_145335670(&local_28, &local_30);
        v2 = ((uint64_t)(sub_145ecf6d0(*(uint32_u *)&g_14a951678, ((void *)(*(uint64_u *)&g_14a951680)), local_30)));
        if (v2 != 0) {
            v3 = (void *)sub_1415169d0(((void *)(v2)));
            return v3;
        }
    }
    return NULL;
}

struct class_1464a80d0 *class_1464a80d0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    struct s_1436ea450_32 *v1;
    uint32_t v2;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x956842a4, a2, a3);
    this->vt = ((struct class_1464a80d0_vtbl *)((void *)&g_1464a80d0));
    this->f0x980_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x980_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x984_16 = 0;
    return this;
}

uint64_t class_1464a80d0::vf58(void *a2)
{
    uint64_t v1, v2, v7, v8, v11, v12, v20, v22, v26, v28, v32, v34;
    struct s_1438043f0_0 *v3;
    uint32_t v4, v6, v18, v24, v30, v37;
    uint8_t v5, v9, v36;
    void *v10, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    struct s_1436ea4d0_33 *v13;
    uint128_t v14;
    uint16_t v15;
    struct s_1436ea4d0_34 *v16;
    bool v17;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((uint64_t)(sub_14139c7b0(this->f0x58_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    VCALL(v1, 15)(v1, local_88);
    local_68 = *(uint128_t *)local_88;
    sub_145335670(&local_68, &local_70);
    v2 = local_70;
    v1 = ((uint64_t)(sub_145ecf6d0(*(uint32_u *)&g_14a951678, ((void *)(*(uint64_u *)&g_14a951680)), v2)));
    if (v1 == 0) {
        return v1;
    }
    v3 = (struct s_1438043f0_0 *)sub_1415169d0(((void *)(v1)));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)(v1 + 96);
    v5 = v4 == 0;
    if (((v2 == 0) | v5) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    }
    v6 = v4 - 1;
    v1 = *(uint64_u *)(v1 + 104);
    v7 = v6 & (uint32_t)v2;
    v8 = *(uint64_u *)(v1 + (v7 << 4));
    if (((v8 == v2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v1 + 16);
        do {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v1) >> 4) & v6;
            v11 = v7 << 4;
            v12 = *(uint64_u *)(v1 + v11);
            v9 = v12 != 0;
        } while (v12 != 0 && v12 != v2);
    }
    if (v9 == 0) {
        return v1;
    }
    v13 = ((struct s_1436ea4d0_33 *)(*(ptr_u *)(v1 + (v7 << 4) + 8)));
    if (v13 == NULL) {
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_1436ea870)(  &v14);
    v15 = v13->f0x10_16;
    if (v15 == 0) {
        v1 = v15;
    } else {
        v16 = (struct s_1436ea4d0_34 *)v13->f0x8_64;
        v1 = (uint64_t)v15 * 56 + (uint64_t)v16;
        local_98 = v1;
        if (!(as_f32((uint32_t)v14) > 0.0f)) {
            if (!(0.0f > as_f32((uint32_t)v14))) {
                v17 = f32_unordered(as_f32((uint32_t)v14), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v14), 0.0f) && !v17) {
                    do {
                        if (v16->f0x24_32 != 0) {
                            v1 = sub_1438043f0(v3, ((char *)((void *)v16)) + 36, 6, 0);
                        }
                        v18 = v16->f0x2c_32;
                        if (v18 == 0) goto continue_b44;
                        v19 = (void *)v16->f0x30_64;
                        v20 = (uint64_t)v18 << 5;
                        v21 = ((char *)(v19)) + 8;
                        v22 = 0;
                        do {
                            v23 = ((char *)(v19)) + v22;
                            if (*(uint32_u *)(((char *)(v23)) + 20) == 0) goto continue_b43;
                            v1 = sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)(((char *)(v23)) + 24));
                            if (v1 != 0) {
                                v1 = sub_1438043f0(((struct s_141bf2130_0 *)(v1)), ((char *)(v21)) + v22, 6, 0);
                            }
                        continue_b43:
                            v22 = v22 + 32;
                        } while (v20 != v22);
                    continue_b44:
                        v16 = ((struct s_1436ea4d0_34 *)(((char *)((void *)v16)) + 56));
                    } while ((uint64_t)v16 != local_98);
                }
            } else {
                do {
                    if (v16->f0x20_32 != 0) {
                        v1 = sub_1438043f0(v3, ((char *)((void *)v16)) + 32, 6, 0);
                    }
                    v24 = v16->f0x2c_32;
                    if (v24 == 0) goto continue_b32;
                    v25 = (void *)v16->f0x30_64;
                    v26 = (uint64_t)v24 << 5;
                    v27 = ((char *)(v25)) + 8;
                    v28 = 0;
                    do {
                        v29 = ((char *)(v25)) + v28;
                        if (*(uint32_u *)(((char *)(v29)) + 16) == 0) goto continue_b31;
                        v1 = sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)(((char *)(v29)) + 24));
                        if (v1 != 0) {
                            v1 = sub_1438043f0(((struct s_141bf2130_0 *)(v1)), ((char *)(v27)) + v28, 6, 0);
                        }
                    continue_b31:
                        v28 = v28 + 32;
                    } while (v26 != v28);
                continue_b32:
                    v16 = ((struct s_1436ea4d0_34 *)(((char *)((void *)v16)) + 56));
                } while ((uint64_t)v16 != local_98);
            }
        } else {
            do {
                if (v16->f0x1c_32 != 0) {
                    v1 = sub_1438043f0(v3, ((char *)((void *)v16)) + 28, 6, 0);
                }
                v30 = v16->f0x2c_32;
                if (v30 == 0) goto continue_b21;
                v31 = (void *)v16->f0x30_64;
                v32 = (uint64_t)v30 << 5;
                v33 = ((char *)(v31)) + 8;
                v34 = 0;
                do {
                    v35 = ((char *)(v31)) + v34;
                    if (*(uint32_u *)(((char *)(v35)) + 12) == 0) goto continue_b20;
                    v1 = sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)(((char *)(v35)) + 24));
                    if (v1 != 0) {
                        v1 = sub_1438043f0(((struct s_141bf2130_0 *)(v1)), ((char *)(v33)) + v34, 6, 0);
                    }
                continue_b20:
                    v34 = v34 + 32;
                } while (v32 != v34);
            continue_b21:
                v16 = ((struct s_1436ea4d0_34 *)(((char *)((void *)v16)) + 56));
            } while ((uint64_t)v16 != local_98);
        }
    }
    if (as_f32((uint32_t)v14) > 0.0f) {
        v36 = 1;
    } else if (!(0.0f > as_f32((uint32_t)v14))) {
        v36 = 0;
    } else {
        v36 = 2;
    }
    if (this->f0x985_8 == v36) {
        return v1;
    }
    v1 = ((uint64_t)(sub_1436e8210(this->f0x980_32)));
    if (v1 != 0) {
        sub_1436ea990(local_88, v36);
        sub_1436e8e40(&local_8c, *(uint32_u *)(*(uint64_u *)a2 + 156));
        v37 = *(uint32_u *)local_88;
        if (local_8c != v37) {
            v1 = sub_142fca200(((struct s_1404f4ef0_43 *)(v1)), v37);
        } else {
            v1 = sub_142f89bf0(((struct s_1404f4ef0_43 *)(v1)));
        }
    }
    this->f0x985_8 = v36;
    return v1;
}

void sub_1436ea870(void)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;

    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_48, *(uint16_u *)&g_14ab7a58c, *(uint8_t *)&g_14ab7a58e);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_48))))), v1);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_40, *(uint16_u *)&g_14ab7a588, *(uint8_t *)&g_14ab7a58a);
    v3 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))))), v1), v2, 0, 4, 2, 3);
    *(uint32_u *)local_48 = 0;
    *(uint32_u *)local_40 = 0;
    local_38 = v_fmul32x4(v3, u128(0xc3000000c3000000, 0xc3000000c3000000));
    sub_143626890(&local_38, local_48, local_40);
    v4 = as_f32(*(uint32_u *)local_40 & 0x7fffffff);
    return;
}

void sub_1436ea990(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1464ec834 + ((uint64_t)a2 << 2));
    return;
}

struct class_1464a7bb0 *class_1464a7bb0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    struct s_1436ea9b0_32 *v1;
    uint32_t v2;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x387cafaa, a2, a3);
    this->vt = ((struct class_1464a7bb0_vtbl *)((void *)&g_1464a7bb0));
    this->f0x980_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x980_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return this;
}

int32_t class_1464a7bb0::vf56()
{
    struct s_1436eaa20_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6;
    struct s_1436eaa20_33 *v4;
    struct s_1436eaa20_34 *v7;

    v1 = (struct s_1436eaa20_32 *)sub_1436e8210(this->f0x980_32);
    if (v1 == NULL) {
        return 693;
    }
    v2 = v1->f0x158_64;
    v3 = v1->f0x3a4_32;
    v4 = (struct s_1436eaa20_33 *)sub_141778eb0(v2, v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 1;
    } else if ((uint8_t)sub_140a60470(v4->f0x2bc_32) != 0) {
        v5 = v3;
        v6 = 1;
    } else {
        v7 = (struct s_1436eaa20_34 *)sub_141778ed0(v2, v3);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v7->f0x11_8 = v7->f0x11_8 | 4;
            sub_14583db80(v7);
            v2 = v1->f0x158_64;
            v5 = v1->f0x3a4_32;
            v6 = 2;
        } else {
            v5 = v3;
            v6 = 2;
        }
    }
    sub_142fecad0(v2, v5, v6);
    v8 = v1->f0x150_64;
    if (!((v8 >> 20) & 1)) {
        v1->f0x150_64 = v8 | 0x100000;
    }
    return 693;
}

struct class_1464a7690 *class_1464a7690::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4)
{
    struct s_1436eaad0_32 *v1;
    uint32_t v2;
    struct s_1436eaad0_33 *v3;
    uint64_t v4, v5, v15;
    void *v6, *v14;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x471f50e4, a2, a3);
    this->vt = ((struct class_1464a7690_vtbl *)((void *)&g_1464a7690));
    this->f0x980_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x980_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x984_16 = 0;
    v3 = (struct s_1436eaad0_33 *)((void * (*)(FD_ANYARGS))sub_14139c7b0)(this->f0x58_32, __noarg);
    if (v3 == NULL) {
        return this;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v6 = (void *)(v4 + v5);
        v7 = *(uint8_t *)(((char *)(v6)) + 24);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v6)) + 25);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v6)) + 27);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v6)) + 28);
                        if (v12 != 30) {
                            v8 = v12;
                        } else {
                            v13 = *(uint8_t *)(((char *)(v6)) + 29);
                            if (v13 == 30) goto L_b10;
                            v8 = v13;
                        }
                    }
                }
            }
        }
        v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
        if (v14 != NULL) {
            sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), 0x2deefadd41a508e6, 1, 2);
        }
    }
L_b10:
    v15 = VCALL(v3, 31)(v3);
    if (v15 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1436eac30;
        local_38 = v15;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return this;
}

uint64_t sub_1436eac30(void *a1)
{
    return sub_1454355a0(((struct s_14002cd70_0 *)(*(uint64_u *)a1)), 1);
}

struct class_1464a7690 *class_1464a7690::deleting_dtor(uint32_t a2)
{
    struct s_1436eac40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1464a7690::vf50(void *a2)
{
    struct s_1436ead10_32 *v1;
    int64_t v2, v3, v22, v25, v27, v28, v31, v41, v42, v46, v47, v48, v51, v52, v58;
    void *v4, *v12, *v34, *v57;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v18, v59;
    uint32_t v13, v38, v40, v43, v44, v49, v50, v54, v61;
    uint128_t v14, v15, v19, v20, v56;
    float v16, v35;
    bool v17;
    struct s_1436ead10_33 *v21, *v37;
    struct s_1436ead10_35 *v23;
    uint16_t v24;
    struct s_1400ff260_0 *v26;
    struct s_1436ead10_36 *v29;
    struct s_1436eba00_2 *v30;
    struct s_1436ead10_34 *v32;
    struct s_1436eb3c0_2 *v33;
    struct s_1451e3ff0_1 *v36;
    int32_t v39, v45;
    struct s_140651480_0 *v53;
    struct s_1436ead10_38 *v55;
    struct s_142f89bf0_0 *v60;
    uint32_t local_104;
    uint8_t local_100[8];
    uint32_t local_f4;
    uint8_t local_f0[20];
    uint8_t local_d8[40];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[20];
    uint128_t local_88;

    v1 = (struct s_1436ead10_32 *)sub_14139c7b0(this->f0x58_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return 1;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return 1;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return 1;
    }
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_d8, *(uint16_u *)&g_14ab7a58c, *(uint8_t *)&g_14ab7a58e);
    v13 = *(uint32_u *)&g_14a9b3f50;
    v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v13);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_a0, *(uint16_u *)&g_14ab7a588, *(uint8_t *)&g_14ab7a58a);
    v15 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a0))))), v13), v14, 0, 4, 2, 3);
    local_104 = 0;
    local_a4 = 0;
    local_88 = v_fmul32x4(v15, u128(0xc3000000c3000000, 0xc3000000c3000000));
    sub_143626890(&local_88, &local_104, &local_a4);
    this->f0x984_8 = 1;
    v16 = as_f32((uint32_t)((uint128_t)local_a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v17 = !(0.34906584f >= v16);
    v18 = v17;
    if (__builtin_expect(!!(v17), 0)) {
        v19 = 0;
    } else {
        v19 = local_104;
        this->f0x984_8 = 0;
    }
    if (v16 >= 2.7925267f) {
        v20 = local_104;
        this->f0x984_8 = 0;
        v18 = 0;
        v19 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v18 == 0) {
        if (as_f32((uint32_t)(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
            v21 = (struct s_1436ead10_33 *)v1->f0x20_64;
            if (v21 != NULL) {
                v22 = v21->f0x60_64;
                if (!(v22 == 0x59bceed8e3408f55)) {
                    if (v22 != 0x341509e5a0d6cacd) goto L_b27;
                    if (!(as_f32((uint32_t)v19) > 0.0f)) goto L_b27;
                    v32 = ((struct s_14191feb0_41 *)(*(ptr_u *)&g_14ab7f650));
                    v33 = (struct s_1436eb3c0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v32->f0x280_64)), v32->f0x288_16, 0xc51ace40);
                    v31 = sub_1436eb3c0(*(uint64_u *)a2, v1, v33, __noarg);
                } else {
                    v23 = ((struct s_14191feb0_41 *)(*(ptr_u *)&g_14ab7f650));
                    v24 = v23->f0x288_16;
                    v25 = *(uint64_u *)a2;
                    v26 = (struct s_1400ff260_0 *)v23->f0x280_64;
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v19) > 0.0f)), 0)) {
                        v27 = sub_1436eb3c0(v25, v1, ((struct s_1436eb3c0_2 *)(sub_1400ff260(v26, v24, 0x946e1f91))), __noarg);
                        v28 = 0x368e45c;
                    } else {
                        v27 = sub_1436eb3c0(v25, v1, ((struct s_1436eb3c0_2 *)(sub_1400ff260(v26, v24, 0xe7d28a49))), __noarg);
                        v28 = 0x32b3fd49;
                    }
                    if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
                        v19 = 0;
                        goto L_b27;
                    }
                    v29 = ((struct s_14191feb0_41 *)(*(ptr_u *)&g_14ab7f650));
                    v30 = (struct s_1436eba00_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v29->f0x280_64)), v29->f0x288_16, v28);
                    v31 = sub_1436eba00(*(uint64_u *)a2, v1, v30);
                }
                if (__builtin_expect(!!((uint8_t)v31 != 0), 0)) {
                    v19 = 0;
                }
            }
        }
    }
L_b27:
    v34 = ((char *)(v12)) + 168;
    sub_144f82240(((struct s_1400716e0_0 *)(v34)), 0x2deefadd4d6643ba, insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.15f), 0, 32), 2);
    local_f4 = 0;
    sub_144efd710(((struct s_1400716e0_0 *)(v34)), 0x2deefaddfdf14e55, &local_f4);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || f32_unordered(as_f32((uint32_t)v19), 0.0f)), 1)) {
        v35 = as_f32(local_f4);
        if (v35 > 0.0f) {
            if (1.0f > v35) {
                *(uint64_u *)local_a0 = 0;
                *(uint64_u *)&local_a0[8] = 0xffffffff00000000;
                *(uint32_u *)&local_a0[16] = 0;
                sub_141b83610(((struct s_140b4ce50_0 *)(local_a0)), 0xc12fa4e6);
                v36 = ((struct s_140001550_33 *)(*(ptr_u *)local_a0));
                if (v36 != NULL) {
                    v37 = (struct s_1436ead10_33 *)v1->f0x20_64;
                    *(ptr_u *)&local_d8[32] = a2;
                    if (v37 == NULL) {
                        v38 = 0;
                    } else {
                        v38 = v37->f0x68_32;
                    }
                    v39 = (uint32_t)sub_145352f90(v36);
                    if (__builtin_expect(!!(v39 < 1), 0)) {
                        v40 = 0xffffffff;
                    } else {
                        v41 = 0;
                        v42 = (uint32_t)(v39 - 1);
                        do {
                            v43 = (uint32_t)(v41 + v42) >> 1;
                            v44 = (uint32_t)sub_145352f70(v36, v43);
                            if (__builtin_expect(!!(v44 < v38), 1)) {
                                v41 = v43 + 1;
                            } else {
                                if (v44 <= v38) {
                                    sub_1451e3fc0(&local_a8, v36, v43);
                                    v40 = local_a8;
                                    goto L_b44;
                                }
                                v42 = v43 - 1;
                            }
                        } while ((int32_t)v41 <= (int32_t)v42);
                        v40 = 0xffffffff;
                    }
                L_b44:
                    *(uint32_u *)local_100 = v40;
                    *(uint32_u *)&local_100[4] = 0xffffffff;
                    sub_145213ee0(((struct s_140196350_32 *)(local_100)), ((struct s_140196350_32 *)(local_d8)));
                    if (*(uint32_u *)local_d8 - 1 >= 0xfffffffd) {
                        v45 = (uint32_t)sub_145352f90(v36);
                        if (v45 < 1) {
                            v46 = 0xffffffffffffffff;
                            *(uint64_u *)local_100 = v46;
                        } else {
                            v47 = 0;
                            v48 = (uint32_t)(v45 - 1);
                            do {
                                v49 = (uint32_t)(v47 + v48) >> 1;
                                v50 = (uint32_t)sub_145352f70(v36, v49);
                                if (v50 < 0x6bc3f7dc) {
                                    v47 = v49 + 1;
                                } else {
                                    if (v50 == 0x6bc3f7dc) {
                                        sub_1451e3fc0(&local_ac, v36, v49);
                                        v51 = (uint64_t)local_ac | 0xffffffff00000000;
                                        *(uint64_u *)local_100 = v51;
                                        goto L_b55;
                                    }
                                    v48 = v49 - 1;
                                }
                            } while ((int32_t)v47 <= (int32_t)v48);
                            v52 = 0xffffffffffffffff;
                            *(uint64_u *)local_100 = v52;
                        }
                    }
                L_b55:
                    sub_145213ee0(((struct s_140196350_32 *)(local_100)), ((struct s_140196350_32 *)(local_d8)));
                    a2 = *(ptr_u *)&local_d8[32];
                    if (*(uint32_u *)local_d8 - 1 <= 0xfffffffc) {
                        v53 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
                        *(uint64_u *)local_f0 = *(uint64_u *)local_100;
                        *(float_u *)&local_f0[8] = v35;
                        *(uint32_u *)&local_f0[12] = v19;
                        *(uint32_u *)&local_f0[16] = 8;
                        v54 = v1->f0x9c_32;
                        if ((uint8_t)sub_1451a37d0(v54) == 0) {
                            v55 = (struct s_1436ead10_38 *)sub_140651480(v53, v1, 0x10002, 0, 1, 5);
                            if (v55 != NULL) {
                                v56 = *(uint128_u *)local_f0;
                                v57 = (void *)(((uint64_t)v55 + 31) & 0xfffffffffffffff0);
                                *(uint32_u *)&local_d8[16] = *(uint32_u *)&local_f0[16];
                                *(uint128_t *)local_d8 = v56;
                                v58 = v55->f0x70_64;
                                if (v58 != 0) {
                                    ((fn_t)v58)(v57);
                                }
                                if (v57 != NULL) {
                                    *(uint64_u *)(((char *)(v57)) + 16) = *(uint64_u *)&local_d8[16];
                                    *(uint128_u *)v57 = *(uint128_t *)local_d8;
                                    *(ptr_u *)(((char *)(v57)) + 24) = v1;
                                }
                                v55->f0x60_64 = (uint64_t)sub_1436ec220;
                                v55->f0x68_64 = (uint64_t)sub_1403a85f0;
                                v55->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        } else {
                            sub_1436ec050(((struct s_14020bbd0_32 *)(local_f0)), *(uint64_u *)(((char *)(sub_140fdb9a0(v54))) + 8));
                        }
                    }
                }
            }
        }
    }
    if (as_f32((uint32_t)v19) > 0.0f) {
        v59 = 1;
    } else if (!(0.0f > as_f32((uint32_t)v19))) {
        v59 = 0;
    } else {
        v59 = 2;
    }
    if (this->f0x985_8 == v59) {
        return 1;
    }
    v60 = (struct s_142f89bf0_0 *)sub_1436e8210(this->f0x980_32);
    if (v60 != NULL) {
        sub_1436ec260(local_d8, v59);
        sub_1436e8e40(local_a0, *(uint32_u *)(*(uint64_u *)a2 + 156));
        v61 = *(uint32_u *)local_d8;
        if (*(uint32_u *)local_a0 != v61) {
            sub_142fca200(v60, v61);
        } else {
            sub_142f89bf0(v60);
        }
    }
    this->f0x985_8 = v59;
    return 1;
}

int32_t class_1464a7690::vf74()
{
    return this->f0x984_8 != 0 ? (uint32_t)31 : 1;
}

int32_t sub_1436eb3c0(uint64_t a1, struct s_1436eb3c0_1 *a2, struct s_1436eb3c0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1436eb3c0_32 *v2;
    struct s_1400746e0_0 *v3;
    uint64_t v4, v49, v60, v64, v66;
    uint32_t v5, v48;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v56;
    v256_t v50, v51, v52, v53, v54, v55;
    void *v57, *v62;
    struct s_1436eb3c0_34 *v58;
    uint16_t v59, v65;
    struct s_1436eb3c0_35 *v61, *v63;
    bool v67;
    uint8_t local_ec8[37];
    uint32_t local_e9c;
    uint8_t local_e98[16];
    uint8_t local_e88[64];
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[40];
    uint8_t local_df0[1272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (a3 == NULL) | (a1 == 0);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return 0;
    }
    if (a3->f0x18_16 == 0) {
        return 0;
    }
    v2 = (struct s_1436eb3c0_32 *)a3->f0x10_64;
    v3 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2, a2, a3, v1);
    if (v3 == NULL) {
        return 0;
    }
    local_e9c = 0xffffffff;
    v4 = sub_1400746e0(v3, v2->f0x20_32, &local_e9c);
    v5 = local_e9c;
    if (((v5 != -1) & (uint8_t)v4) != 1) {
        return 0;
    }
    sub_144fb4f10(v3, &local_e28, v5);
    v6 = *(uint128_t *)&a2->f0x40_32;
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v9 = a2->f0x68_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_shuffle32x4(v19, v20, 1, 0, 4, 6);
    v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v24 = (uint32_t)v21;
    v25 = a2->f0x40_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a2->f0x54_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v10) & v_fcmp_olt32x4(v28, v10), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v22, v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v22, 0, 2, 4, 6), v14, 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
    v31 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v34 = v_fneg32x4(v33);
    v35 = v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v38 = v_fadd32x4(v30, v30);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v32)), v_fmuladd32x4(v37, v36, v_fadd32x4(v31, local_e28)));
    v41 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v33, v38, v_fmul32x4(v37, v39));
    v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v32, v38));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v33, v_fneg32x4(v_fmuladd32x4(v32, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e88 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e88[16] = v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e88[32] = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e88[48] = v40;
    v45 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint128_t *)local_ec8 = 0;
    *(uint64_u *)&local_ec8[16] = 0;
    *(uint64_u *)&local_ec8[24] = 0x1ffffffff;
    *(uint32_u *)&local_ec8[32] = 0;
    *(uint32_u *)&local_2c8[568] = 0;
    *(uint64_u *)local_e98 = a1;
    *(ptr_u *)&local_e98[8] = a2;
    *(uint8_t *)&local_ec8[36] = 0;
    v46 = v_shuffle32x4(v45, v_fmul32x4(v45, u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    v47 = v_shuffle32x4(v46, v46, 0, 1, 6, 4);
    sub_14010a590(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_8f8, local_e18, 1312);
    } else {
        v48 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e18;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v48 != 0) {
            v49 = (uint64_t)v48 << 2;
            if (v48 >= 257) {
                *(uint32_u *)&local_8f8[32] = v48;
            }
            memcpy(local_8d0, local_df0, v49);
            *(uint32_u *)&local_8f8[36] = v48;
        }
        v50 = *(v256_u *)&local_df0[1056];
        v51 = *(v256_u *)&local_df0[1088];
        v52 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8d0[1088] = v51;
        *(v256_u *)&local_8d0[1056] = v50;
        v53 = *(v256_u *)&local_df0[1144];
        v54 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8d0[1024] = v52;
        *(v256_u *)local_458 = v53;
        *(v256_u *)&local_458[32] = v54;
        v55 = *(v256_u *)&local_df0[1240];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_458[96] = v55;
    }
    *(ptr_u *)local_8f8 = local_458;
    v56 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = (void *)sub_144febb80(local_8f8);
    local_e48 = v47;
    local_e38 = v56;
    sub_14010a690(v57, local_e88, &local_e38, &local_e48);
    *(uint64_u *)&local_8d0[1096] = 0x68020c4;
    sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_e98, 2, 0);
    *(uint32_u *)&local_2c8[568] = 128;
    v58 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8f8));
    v58->f0x1f_8 = (v58->f0x1f_8 & 0xf8) | 4;
    v58->f0x8_64 = sub_1452b3730(128);
    *(ptr_u *)&local_458[376] = local_ec8;
    sub_144ec6720();
    v59 = *(uint16_u *)&local_ec8[28];
    v60 = (uint32_t)v59 << 6;
    v61 = (struct s_1436eb3c0_35 *)sub_144f97130(v60);
    if (__builtin_expect(!!(v59 != 0 && v61 != NULL), 1)) {
        v62 = ((char *)((void *)v61)) + v60;
        v63 = v61;
        do {
            *(v256_u *)(((char *)((void *)v63)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v63 = v256(0, 0, 0, 0);
            v63->f0x20_64 = 0xffffffff00000000;
            v63->f0x28_16 = 0xffff;
            v63 = ((struct s_1400dd220_37 *)(((char *)((void *)v63)) + 64));
        } while (v63 != v62);
    }
    *(ptr_u *)local_ec8 = v61;
    sub_144ec6670();
    *(uint8_t *)&local_ec8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_ec8)), *(uint16_u *)&local_ec8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_ec8;
    v64 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v65 = *(uint16_u *)&local_ec8[30];
    v66 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v66 && v66 != 0), 0)) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&local_458[384] = 6;
    v67 = v65 != 0;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_ec8)));
    return ((uint64_t)(uint32_t)v64 & 0xffffffffffffff00) | ((uint8_t)v64 & v67);
}

int32_t sub_1436eba00(uint64_t a1, struct s_1436eba00_1 *a2, struct s_1436eba00_2 *a3)
{
    uint8_t v1;
    struct s_1436eba00_32 *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v5, v42;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v50;
    uint64_t v43, v54, v58, v60;
    v256_t v44, v45, v46, v47, v48, v49;
    void *v51, *v56;
    struct s_1436eba00_34 *v52;
    uint16_t v53, v59;
    struct s_1436eba00_35 *v55, *v57;
    bool v61;
    uint8_t local_e98[37];
    uint32_t local_e70;
    uint32_t local_e6c;
    uint8_t local_e68[16];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1240];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (a3 == NULL) | (a1 == 0);
    if (__builtin_expect(!!(v1 != 0 || a3->f0x18_16 < 2), 0)) {
        return 0;
    }
    v2 = (struct s_1436eba00_32 *)a3->f0x10_64;
    v3 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2, v1);
    if (v3 == NULL) {
        return 0;
    }
    local_e6c = 0xffffffff;
    local_e70 = 0xffffffff;
    sub_1400746e0(v3, v2->f0x20_32, &local_e6c);
    sub_1400746e0(v3, v2->f0x80_32, &local_e70);
    v4 = local_e6c;
    v5 = local_e70;
    if (((v5 != -1) & (v4 != -1)) != 1) {
        return 0;
    }
    v6 = *(uint128_t *)&a2->f0x40_32;
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v10 = *(uint128_t *)(((char *)((void *)v2)) + 144);
    v11 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = a2->f0x68_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v26 = (uint32_t)v21;
    v27 = a2->f0x40_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = a2->f0x54_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
    v35 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v37 = v_fadd32x4(v36, v36);
    v38 = v_fmuladd32x4(v35, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v39 = v_fadd32x4(v38, v38);
    sub_144fb4f10(v3, &local_e48, v4);
    v40 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v33)), v_fmuladd32x4(v34, v37, v_fadd32x4(v9, local_e48)));
    sub_144fb4f10(v3, &local_e58, v5);
    v41 = v_fadd32x4(v10, local_e58);
    *(uint128_t *)local_e98 = 0;
    *(uint64_u *)local_e68 = a1;
    *(uint64_u *)&local_e98[16] = 0;
    *(ptr_u *)&local_e68[8] = a2;
    *(uint64_u *)&local_e98[24] = 0x1ffffffff;
    *(uint32_u *)&local_e98[32] = 0;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    *(uint8_t *)&local_e98[36] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_928, local_e28, 1280);
    } else {
        v42 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_928 = *(v256_u *)local_e28;
        *(uint64_u *)&local_928[32] = 256;
        if (v42 != 0) {
            v43 = (uint64_t)v42 << 2;
            if (v42 >= 257) {
                *(uint32_u *)&local_928[32] = v42;
            }
            memcpy(local_900, local_e00, v43);
            *(uint32_u *)&local_928[36] = v42;
        }
        v44 = *(v256_u *)&local_e00[1024];
        v45 = *(v256_u *)&local_e00[1101];
        v46 = *(v256_u *)&local_e00[1088];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_e00[1056];
        v47 = *(v256_u *)&local_e00[1144];
        *(v256_u *)&local_900[1101] = v45;
        *(v256_u *)&local_900[1088] = v46;
        *(v256_u *)&local_900[1024] = v44;
        v48 = *(v256_u *)&local_e00[1176];
        *(v256_u *)local_488 = v47;
        v49 = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_488[32] = v48;
        *(v256_u *)&local_488[64] = v49;
    }
    *(ptr_u *)local_928 = local_488;
    v50 = v2->f0x50_32;
    v51 = (void *)sub_144febb80(local_928);
    *(uint128_t *)local_e28 = v40;
    local_e38 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    *(uint128_t *)&local_e28[16] = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v33)), v_fmuladd32x4(v39, v34, v41));
    sub_1453159b0(v51, local_e28, &local_e38);
    *(uint64_u *)&local_900[1096] = 0x68020c4;
    sub_1451ae770(((struct s_140095710_0 *)(local_928)), local_e68, 2, 0);
    *(uint32_u *)&local_2f8[568] = 128;
    v52 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_928));
    v52->f0x1f_8 = (v52->f0x1f_8 & 0xf8) | 4;
    v52->f0x8_64 = sub_1452b3730(128);
    *(ptr_u *)&local_488[376] = local_e98;
    sub_144ec6720();
    v53 = *(uint16_u *)&local_e98[28];
    v54 = (uint32_t)v53 << 6;
    v55 = (struct s_1436eba00_35 *)sub_144f97130(v54);
    if (__builtin_expect(!!(v53 != 0 && v55 != NULL), 1)) {
        v56 = ((char *)((void *)v55)) + v54;
        v57 = v55;
        do {
            *(v256_u *)(((char *)((void *)v57)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v57 = v256(0, 0, 0, 0);
            v57->f0x20_64 = 0xffffffff00000000;
            v57->f0x28_16 = 0xffff;
            v57 = ((struct s_1400dd220_37 *)(((char *)((void *)v57)) + 64));
        } while (v57 != v56);
    }
    *(ptr_u *)local_e98 = v55;
    sub_144ec6670();
    *(uint8_t *)&local_e98[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(*(uint64_u *)local_e98)), *(uint16_u *)&local_e98[28], 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_e98;
    v58 = sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v59 = *(uint16_u *)&local_e98[30];
    v60 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v60 && v60 != 0), 0)) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_488[384] = 6;
    v61 = v59 != 0;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
    return ((uint64_t)(uint32_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 & v61);
}

uint64_t sub_1436ec050(struct s_1436ec050_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v13, v14;
    void *v4, *v5, *v9;
    uint8_t v6, v7;
    struct s_1407e3090_0 *v8;
    struct s_1452cda60_0 *v10;
    struct s_1452cda60_1 *v11;
    struct s_1436ec050_32 *v12;
    uint8_t local_110[24];
    uint8_t local_f8[176];

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_32;
    v3 = a1->f0x0_64;
    v4 = (void *)(a2 & 0xfffffffffffffff0);
    v5 = ((char *)(v4)) + 48;
    v6 = *(uint8_t *)v5;
    v7 = v6;
    v8 = (struct s_1407e3090_0 *)sub_1453df200(v6);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return (uint64_t)v8;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        v9 = (void *)VCALL(v4, 44)(v4);
        if (v9 != NULL) {
            v9 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9))), 0x461e92af);
            if (v9 != NULL) {
                v10 = ((struct s_1400b2010_0 *)(*(ptr_u *)(((char *)(v9)) + 72)));
                v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(*(uint64_u *)(((char *)(v9)) + 64))));
                sub_1452cda60(v10, v11, 1, 1);
                sub_14542ba00(((struct s_14542ba00_0 *)(local_f8)));
                *(uint64_u *)&local_f8[168] = ((uint64_u)(sub_144dd26c0(((struct class_1465fb480 *)(*(uint64_u *)(((char *)(v9)) + 64))))));
                *(uint64_u *)&local_f8[88] = 0xbf80000000000000;
                *(uint32_u *)&local_f8[72] = 0;
                *(uint64_u *)&local_f8[76] = v3;
                *(uint8_t *)&local_f8[87] = *(uint8_t *)&local_f8[87] | 1;
                sub_140952dd0(((struct s_140005030_32 *)(local_f8)), 0x52fdf336, (uint32_t)v1);
                sub_140952dd0(((struct s_140005030_32 *)(local_f8)), 0xfd1761dc, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
                v8 = (struct s_1407e3090_0 *)sub_140952e10(((struct s_140952e10_0 *)(local_f8)), 0);
                return (uint64_t)v8;
            }
        }
        if (((uint8_t)v2 & 2) != 0) {
            return (uint64_t)v9;
        }
        v7 = *(uint8_t *)v5;
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    *(uint64_u *)local_110 = v3;
    *(uint64_u *)&local_110[8] = v1;
    *(ptr_u *)local_f8 = local_110;
    *(uint32_u *)&local_110[16] = (((uint32_t)v7 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
    *(uint32_u *)&local_110[20] = v2;
    *(ptr_u *)&local_f8[8] = (void *)sub_1436ec280;
    *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    v8 = (struct s_1407e3090_0 *)sub_1407e3090(v8, ((struct s_1400016d0_33 *)(v4)), 0x461e92af, local_f8);
    return (uint64_t)v8;
}

struct s_1436ec220_16 *sub_1436ec220(struct s_1436ec220_0 *a1)
{
    struct s_1436ec220_16 *v1;

    v1 = (struct s_1436ec220_16 *)sub_140fdb9a0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140007210_32 *)(sub_1436ec050(((struct s_14020bbd0_32 *)(a1)), v1->f0x8_64)));
}

void sub_1436ec260(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1464ec828 + ((uint64_t)a2 << 2));
    return;
}

uint64_t sub_1436ec280(struct s_1436ec280_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1436ec280_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    struct s_1452cda60_0 *v13;
    struct s_1452cda60_1 *v14;
    uint8_t local_d8[176];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x14_32;
    if (__builtin_expect(!!((v11 & 6) == 0), 0)) {
        v2 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v2 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) == 0) {
        v2 = ((uint64_t)(sub_1452cd000(v12, 0x461e92af)));
    } else {
        v2 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v12)), 0x461e92af)));
    }
    if (v2 != 0) {
        v13 = ((struct s_1400b2010_0 *)(*(ptr_u *)(v2 + 72)));
        v14 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(*(uint64_u *)(v2 + 64))));
        sub_1452cda60(v13, v14, 1, 1);
        sub_14542ba00(((struct s_14542ba00_0 *)(local_d8)));
        *(uint64_u *)&local_d8[168] = ((uint64_u)(sub_144dd26c0(((struct class_1465fb480 *)(*(uint64_u *)(v2 + 64))))));
        *(uint32_u *)&local_d8[88] = 0;
        *(uint32_u *)&local_d8[72] = 0;
        *(uint64_u *)&local_d8[76] = a1->f0x0_64;
        *(uint32_u *)&local_d8[92] = 0xbf800000;
        *(uint8_t *)&local_d8[87] = *(uint8_t *)&local_d8[87] | 1;
        sub_140952dd0(((struct s_140005030_32 *)(local_d8)), 0x52fdf336, a1->f0x8_32);
        sub_140952dd0(((struct s_140005030_32 *)(local_d8)), 0xfd1761dc, a1->f0xc_32);
        v2 = sub_140952e10(((struct s_140952e10_0 *)(local_d8)), 0);
    }
    return v2;
}

void class_1464a7690::dtor()
{
    struct s_1436ec400_32 *v1;
    uint64_t v2, v3, v14;
    void *v4, *v12, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_48;
    uint8_t local_40[32];

    this->vt = ((struct class_1464a7690_vtbl *)((void *)&g_1464a7690));
    v1 = (struct s_1436ec400_32 *)sub_14139c7b0(this->f0x58_32);
    if (v1 == NULL) {
        ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b10;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v12 != NULL) {
            v13 = ((char *)(v12)) + 168;
            sub_144f7bd40(((struct s_1400716e0_0 *)(v13)), 0x2deefadd41a508e6, 0, 2);
            sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x2deefadd4d6643ba, 0.0, 2);
        }
    }
L_b10:
    v14 = VCALL(v1, 31)(v1);
    if (v14 != 0) {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_1436ec540;
        local_48 = v14;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    return;
}

uint64_t sub_1436ec540(void *a1)
{
    return sub_1454355a0(((struct s_14002cd70_0 *)(*(uint64_u *)a1)), 0);
}

void class_1464a7620::dtor()
{
    this->vt = ((struct class_1464a7620_vtbl *)((void *)&g_1464a7620));
    sub_1436e7910(this->f0x184_32, 0);
    ((struct class_14648d780 *)((struct class_14648d780 *)this))->dtor(); return;
}
