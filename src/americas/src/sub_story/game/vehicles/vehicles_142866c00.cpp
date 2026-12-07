#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/physics/physics_14012b320.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/network/network_1407dd260.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/audio/audio_140a2f140.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/audio/audio_140addeb0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/task/ai_140dbcbb0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140f14050.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/control/control_14172bfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/network/network_1420a8b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142708f70.h"
#include "americas/src/sub_story/game/peds/peds_142840b90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286bd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49000.h"
#include "americas/src/sub_story/game/peds/peds_142fd9770.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/scene/scene_1436cab30.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/camera/camera_144a5f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e50f80.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/peds/peds_145ee0580.h"

int8_t sub_142866c00(uint32_t a1)
{
    struct s_142866c00_32 *rax;
    uint32_t v1, v2, v3;
    struct s_1407c33d0_0 *v4;
    struct s_142866c00_33 *v5;
    struct s_142866c00_34 *v6;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 1;
    }
    rax = ((struct s_142866c00_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (rax == NULL) {
        return 1;
    }
    v2 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v2 >> 17) & 0x3ff) != a1 >> 22 || (v3 = rax->f0x30_32, (v2 & v3) != v3) || rax->f0x0_64 == 0) {
        return 1;
    }
    v4 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    rax = (struct s_142866c00_32 *)sub_1407c33d0(v4, 0xbd00aea7);
    if (__builtin_expect(!!(rax == NULL), 0)) {
        rax = (struct s_142866c00_32 *)sub_1407c33d0(v4, 0xa4f6f7fe);
        if (rax == NULL) {
            return 1;
        }
    }
    v5 = (struct s_142866c00_33 *)rax->f0x1f0_64;
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_142866c00_34 *)v5->f0xc40_64;
    if (v6 != NULL) {
        rax = (struct s_142866c00_32 *)VCALL(v6, 0)(v6, 0xd4472091);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_142866c00_32 *)sub_14042d540(((struct class_1461a5260 *)(v5->f0xc40_64)));
            if ((uint8_t)(uint64_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void class_14669c1d0::vf75(uint8_t a2)
{
    this->f0x27_8 = a2;
    return;
}

void sub_142866cf0(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 91) = a2;
    if (a2 != 0) {
        *(uint8_t *)(((char *)(a1)) + 90) = 1;
    }
    return;
}

void sub_142866d00(void *a1)
{
    struct s_142866d00_32 *v1;

    v1 = ((struct s_142866d00_32 *)(*(ptr_u *)a1));
    sub_14541a710(*(uint32_u *)(v1->f0x8_64 + 156), ((char *)((void *)v1)) + 116, 0); return;
}

void sub_142866d20(struct s_142866d20_0 *a1, struct s_142866d80_1 *a2, uint8_t a3)
{
    uint16_t local_16;
    uint8_t local_14[4];

    sub_142866d80(((struct s_140a2f140_36 *)(a1)), a2, a3);
    local_16 = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_14)), 0, 0xbf0250a2, 2, ((uint64_t)(&local_16)));
    a1->f0x30_8 = *(uint8_t *)local_14;
    a1->f0x31_8 = *(uint8_t *)&local_14[1];
    a1->f0x32_16 = *(uint16_u *)&local_14[2];
    sub_140addeb0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32); return;
}

void sub_142866d80(struct s_142866d80_0 *a1, struct s_142866d80_1 *a2, uint8_t a3)
{
    if (a2 != NULL) {
        if (((*(int8_t *)(a2->f0x10_64 + 849) > -1) & (a3 ^ 1)) != 0) {
            a1->f0x3c_64 = 0x100000001;
            return;
        }
    }
    a1->f0x3c_64 = 0;
    return;
}

void sub_142866dc0(struct s_142866dc0_0 *a1, struct s_142866dc0_1 *a2)
{
    uint64_t r13;
    struct s_142866dc0_32 *v1, *v47;
    uint32_t v2, v10, v14, v19, v41, v42, v44, v45, v48, v50, v52, v53, v55, v56, v58, v65, v66, v67,
        v68;
    struct s_142866dc0_33 *v3;
    struct s_142866dc0_34 *v4;
    struct s_142866dc0_35 *v5;
    uint64_t v6, v8, v15, v16, v18, v21, v23, v26, v27, v29, v30, v31, v39, v46, v57, v71, v72, v73, v75,
        v76, v77, v79;
    struct s_142866dc0_36 *v7;
    bool v9, v25, v37, v64;
    struct s_142866dc0_37 *v11;
    void *v12;
    uint128_t v13, v61, v62, v63;
    uint8_t v17, v20, v22, v24, v28, v33, v36, v38;
    struct s_142866dc0_39 *v32;
    struct s_142866dc0_40 *v34;
    struct s_140a51600_1 *v35;
    struct s_142866dc0_41 *v40;
    struct s_142866dc0_42 *v43;
    struct s_142866dc0_44 *v49;
    struct s_142866dc0_45 *v51;
    struct s_142866dc0_46 *v54;
    struct s_144f01450_0 *v59;
    struct s_1410daae0_0 *v60;
    struct s_142866dc0_47 *v69;
    struct s_14361f040_1 *v70;
    struct s_1452e2b10_0 *v74;
    struct s_1452e2b10_0 *v78;
    struct s_1452e2b10_0 *v80;
    uint8_t local_376;
    uint8_t local_375;
    uint8_t local_374[4];
    uint8_t local_370[8];
    uint32_t local_364;
    uint64_t local_360;
    uint8_t local_358[8];
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint8_t local_338[21];
    uint8_t local_320[32];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[44];
    uint8_t local_278[221];
    uint8_t local_188[269];

    v1 = (struct s_142866dc0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142866dc0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142866dc0_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142866dc0_35 *)v4->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_1407dd260(((void *)(v5->f0x0_64)), v5->f0x8_16);
    v7 = (struct s_142866dc0_36 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return;
    }
    v8 = v7->f0x10c8_64;
    local_350 = v8;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return;
    }
    local_340 = (uint64_t)a2;
    local_375 = v6;
    v9 = a2 == NULL;
    v10 = (r13 & 0xffffffffffffff00) | (uint8_t)v9;
    if (v9) {
        if ((uint8_t)sub_14050e400(v2) != 0) {
            v11 = (struct s_142866dc0_37 *)local_350;
            if ((uint8_t)sub_14501bbd0(v11->f0x14f0_32, v11->f0x1540_8) != 0 && *(uint32_u *)(local_350 + 5488) != 0) {
                local_364 = v10;
                v12 = (void *)local_350;
                local_360 = 0;
                sub_14351aad0(((struct s_1400028d0_0 *)(((char *)(v12)) + 5264)), ((struct s_140005a50_0 *)(local_188)), 0);
                v13 = *(uint128_t *)local_188;
                v1 = (struct s_142866dc0_32 *)a1->f0x8_64;
                v14 = v1->f0x9c_32;
                v15 = sub_14501be10(v14);
                v16 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v17 = 1;
                v18 = (r13 & 0xffffffffffffff00) | 1;
                *(uint64_u *)local_370 = v16;
                local_376 = 1;
                *(uint32_u *)local_374 = v16;
                *(uint64_u *)local_358 = v16;
                if ((uint8_t)v15 != 0) goto L_b17;
                v19 = v14;
                v20 = 0;
                goto L_b23;
            }
        }
        v21 = sub_14501be10(v2);
        *(uint32_u *)local_374 = (v21 & 0xffffffffffffff00) | 1;
        *(uint64_u *)local_370 = 0;
        local_376 = 1;
        *(uint64_u *)local_358 = 0;
        local_360 = 0;
        v19 = v2;
        v17 = 0;
        v20 = 0;
        v18 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
        v13 = 0;
        goto L_b23;
    }
    local_364 = v10;
    local_348 = (uint64_t)v5;
    v22 = a2->f0x30_8;
    v23 = sub_14050e400(v2);
    v24 = (v22 == 2) & (uint8_t)v23;
    v18 = (r13 & 0xffffffffffffff00) | v24;
    *(uint64_u *)local_370 = (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != 3);
    v25 = v22 == 3;
    if (v25) {
        v26 = sub_142840b90(v1, ((struct s_1400016d0_33 *)(a2)));
        v1 = (struct s_142866dc0_32 *)a1->f0x8_64;
        v19 = v1->f0x9c_32;
        v17 = (uint8_t)v26 | v24;
    } else {
        v19 = v2;
        a2 = NULL;
        v17 = v18;
    }
    local_360 = (uint64_t)a2;
    local_376 = v24 ^ 1;
    v27 = sub_14501be10(v19);
    if (__builtin_expect(!!(((uint8_t)v27 & v24) == 0), 0)) {
        v28 = (uint8_t)v27 ^ 1;
        v18 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | v28;
        *(uint64_u *)local_358 = (r13 & 0xffffffffffffff00) | (v24 & v28);
        local_364 = 0;
        *(uint32_u *)local_374 = (v27 & 0xffffffffffffff00) | 1;
        *(uint64_u *)local_370 = 0;
        v5 = (struct s_142866dc0_35 *)local_348;
        if (__builtin_expect(!!(v25), 1)) {
            v13 = 0;
            goto L_b22;
        }
        v20 = 0;
        v13 = 0;
        goto L_b23;
    }
    v5 = (struct s_142866dc0_35 *)local_348;
    v13 = 0;
L_b17:
    *(uint32_u *)local_188 = 0xffffffff;
    v29 = ((uint64_t)(sub_14012b420(((struct s_14012b420_0 *)(v4)), local_188)));
    v19 = v1->f0x9c_32;
    v18 = (v18 & 0xffffffffffffff00) | ((*(uint32_u *)local_188 == 5) & (v29 != 0));
    v30 = (v29 & 0xffffffffffffff00) | 1;
    *(uint32_u *)local_374 = v30;
    if (*(uint8_t *)local_370 != 0) {
        v31 = local_364;
        *(uint64_u *)local_370 = v31;
        *(uint64_u *)local_358 = (v31 & 0xffffffffffffff00) | 1;
        v20 = 0;
        goto L_b23;
    }
    *(uint64_u *)local_358 = v30;
L_b22:
    v20 = (uint8_t)sub_140e69830(v19, ((struct s_1400016d0_33 *)(local_360)));
    *(uint32_u *)local_374 = 0;
    *(uint64_u *)local_370 = local_364;
L_b23:
    v32 = (struct s_142866dc0_39 *)sub_144da6540(v19);
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = (struct s_142866dc0_40 *)v32->f0x10c0_64;
        if (v34 == NULL) {
            v33 = 0;
        } else if (*(uint8_t *)local_374 != 0) {
            v33 = 0;
        } else if (v34->f0x2c_8 != 1) {
            v33 = 0;
        } else {
            v33 = v34->f0x20_64 == local_360;
        }
    }
    v35 = (struct s_140a51600_1 *)local_340;
    v36 = ((v20 | v33) ^ 1) & (v17 & a1->f0x29_8) & (uint8_t)v18;
    v37 = v35 == NULL;
    if (v37) {
        v36 = *(uint8_t *)local_370 & v36;
        v38 = local_375;
    } else {
        v39 = ((uint64_t)(sub_141549ce0(((struct s_140001140_16 *)(v5->f0x18_64)))));
        v38 = local_375;
        if (((v36 ^ 1) | (v39 == (uint64_t)v35)) == 0) {
            sub_140932000(v5, 0xd592283e);
        }
    }
    if (v36 != 0) {
        if (v38 == 0) {
            if ((uint8_t)sub_142fd9770(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_360) != 0) goto L_b40;
        } else if (a1->f0x5d_8 == 1) {
            a1->f0x5d_8 = 0;
            sub_140932000(v5, 0xd592283e); return;
        }
        v40 = (struct s_142866dc0_41 *)local_350;
        v41 = v40->f0x14f0_32;
        if ((uint8_t)sub_14501bbd0(v41, v40->f0x1540_8) != 0) {
            v42 = v41 & 0x1ffff;
            if (v42 != 0x1ffff) {
                v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                if (v43 != NULL) {
                    v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v42 << 2));
                    if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                        v45 = v43->f0x30_32;
                        if ((v44 & v45) == v45) {
                            v46 = v43->f0x0_64;
                            if (v46 != 0) {
                                if (v46 + v42 * v43->f0x8_32 == (uint64_t)v35) {
                                    if ((*(uint8_t *)(local_350 + 5533) & 8) == 0) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v47 = (struct s_142866dc0_32 *)a1->f0x8_64;
        v48 = v47->f0x9c_32;
        if ((uint8_t)sub_140e69890(v48) != 0) {
            return;
        }
        if ((uint8_t)sub_1404b7040(v48) != 0) {
            return;
        }
        if (*(uint8_t *)local_374 == 0) {
            v49 = (struct s_142866dc0_44 *)local_360;
            v50 = (uint8_t)sub_140d383a0(v47, v49, 0, 0) != 0 ? (uint32_t)0xc44a908a : 0x6a616172;
            v51 = (struct s_142866dc0_45 *)sub_1405e2f30(v49);
            if (v51 == NULL) {
                v52 = v50;
            } else {
                v53 = v51->f0x24_32;
                v52 = v53 != 0 ? v53 : v50;
            }
            v54 = (struct s_142866dc0_46 *)sub_145324240(v49);
            if (v54 != NULL) {
                v55 = v54->f0x24_32;
                v52 = v55 != 0 ? v55 : v52;
            }
            v56 = v49->f0x9c_32;
            v57 = sub_144ef6280(v56);
            if (__builtin_expect(!!(v57 != 0), 1)) {
                if ((*(uint8_t *)(v57 + 123) & 1) != 0 || (*(uint8_t *)(v57 + 263) & 1) != 0) {
                    v58 = 0xdf258583;
                    goto L_b71;
                }
            }
            v59 = (struct s_144f01450_0 *)sub_144f013e0(v56);
            if (v59 == NULL) {
                v58 = v52;
            } else if (sub_144f01450(v59) == 0) {
                v58 = v52;
            } else {
                v60 = (struct s_1410daae0_0 *)local_360;
                if ((uint8_t)sub_1410daae0(v60, ((void *)(a1->f0x8_64))) == 0) {
                    v58 = v52;
                } else {
                    local_2e8 = *(uint128_t *)(a1->f0x8_64 + 112);
                    sub_144dc3790(&local_2e8, local_188);
                    local_2f8 = *(uint128_t *)(((char *)((void *)v60)) + 112);
                    sub_144dc3790(&local_2f8, &local_2b8);
                    v61 = v_fsub32x4(*(uint128_t *)local_188, local_2b8);
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) {
                        v58 = v52;
                    } else {
                        v58 = 0xdf258583;
                    }
                }
            }
        } else if (local_376 == 0) {
            v64 = *(uint8_t *)local_358 == 0;
            v65 = 0x6a616172;
            v66 = 0xdf258583;
            v58 = v64 ? v65 : v66;
        } else {
            v67 = *(uint8_t *)local_370 == 0 ? 0x6a616172 : (*(uint8_t *)local_358 == 0 ? (uint32_t)0x6a616172 : 0xdf258583);
            v68 = 0x6a616172;
            v58 = v37 ? v67 : v68;
        }
    L_b71:
        v69 = (struct s_142866dc0_47 *)sub_145069ef0(((struct s_140001140_16 *)(v5->f0x18_64)));
        if (v69 != NULL && v69->f0xd8_8 == 1 && a1->f0x60_32 == v58) {
            return;
        }
        if (__builtin_expect(!!(v38 != 0), 1)) {
            sub_145ee0580(v5, 1, 0);
            return;
        }
        a1->f0x60_32 = v58;
        a1->f0x5d_8 = 1;
        v70 = (struct s_14361f040_1 *)sub_143622f00(v58);
        if (v70 == NULL) {
            sub_145ee0580(v5, 1, 0);
            return;
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_338)));
        *(uint32_u *)&local_188[40] = 0;
        *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_188 = (void *)&g_1466e4b68;
        *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[96] = 0x1ffff;
        *(uint128_u *)&local_188[100] = 0;
        *(uint128_u *)&local_188[112] = 0;
        *(uint32_u *)&local_188[128] = 0xffffff;
        *(uint8_t *)&local_188[268] = 0;
        *(uint128_u *)&local_188[136] = 0;
        *(uint32_u *)&local_188[152] = 0;
        *(uint128_t *)&local_188[160] = 0;
        *(uint8_t *)&local_188[176] = 0;
        *(uint128_u *)&local_188[184] = 0;
        *(uint8_t *)&local_188[200] = 0;
        *(uint32_u *)&local_188[224] = 0;
        *(uint128_t *)&local_188[208] = 0;
        *(uint128_t *)&local_188[240] = 0;
        *(uint64_u *)&local_188[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_188)));
        if (v35 != NULL) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_2a8)), v35);
            v71 = *(uint64_u *)&local_2a8[13];
            *(uint128_t *)local_338 = *(uint128_t *)local_2a8;
            *(uint64_u *)&local_338[13] = v71;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_320)), ((struct s_1400028d0_0 *)(&local_2a8[24])));
            v72 = *(uint64_u *)local_278;
            *(uint32_u *)&local_2a8[40] = 0;
            *(v256_u *)&local_2a8[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_2a8 = (void *)&g_1466e4b68;
            *(v256_u *)local_278 = v256(0, 0, 0, 0);
            *(v256_u *)&local_278[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_278[48] = 0x1ffff;
            *(uint128_u *)&local_278[52] = 0;
            *(uint128_u *)&local_278[64] = 0;
            *(uint32_u *)&local_278[80] = 0xffffff;
            *(uint8_t *)&local_278[220] = 0;
            *(uint128_u *)&local_278[88] = 0;
            *(uint32_u *)&local_278[104] = 0;
            *(uint128_t *)&local_278[112] = 0;
            *(uint8_t *)&local_278[128] = 0;
            *(uint128_u *)&local_278[136] = 0;
            *(uint8_t *)&local_278[152] = 0;
            *(uint32_u *)&local_278[176] = 0;
            *(uint128_t *)&local_278[160] = 0;
            *(uint128_t *)&local_278[192] = 0;
            *(uint64_u *)&local_278[208] = 0;
            *(uint64_u *)&local_320[24] = v72;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_2a8)));
            sub_140a51600(((struct class_1466e4b68 *)(local_2a8)), v35);
            sub_14286b3a0(((struct s_1400028d0_0 *)(local_188)), ((struct s_1400028d0_0 *)(local_2a8)));
            *(ptr_u *)local_2a8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_278[204] = 0;
            v73 = *(uint64_u *)&local_278[208];
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)&local_278[200] = 0;
            *(uint64_u *)&local_278[208] = 0;
            v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_278[192]));
            if (v74 != NULL) {
                sub_1452e2b10(v74, *(uint16_u *)&local_278[184]);
            }
        } else if (*(uint8_t *)local_370 != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
            local_2c8 = v13;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_2a8)), &local_2c8);
            v75 = *(uint64_u *)&local_2a8[13];
            *(uint128_t *)local_338 = *(uint128_t *)local_2a8;
            *(uint64_u *)&local_338[13] = v75;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_320)), ((struct s_1400028d0_0 *)(&local_2a8[24])));
            v76 = *(uint64_u *)local_278;
            *(v256_u *)&local_2a8[8] = v256(0, 0, 0, 0);
            local_2d8 = v13;
            *(uint64_u *)&local_320[24] = v76;
            *(uint32_u *)&local_2a8[40] = 0;
            *(ptr_u *)local_2a8 = (void *)&g_1466e4b68;
            *(v256_u *)local_278 = v256(0, 0, 0, 0);
            *(v256_u *)&local_278[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_278[48] = 0x1ffff;
            *(uint128_u *)&local_278[52] = 0;
            *(uint128_u *)&local_278[64] = 0;
            *(uint32_u *)&local_278[80] = 0xffffff;
            *(uint8_t *)&local_278[220] = 0;
            *(uint128_u *)&local_278[88] = 0;
            *(uint32_u *)&local_278[104] = 0;
            *(uint128_t *)&local_278[112] = 0;
            *(uint8_t *)&local_278[128] = 0;
            *(uint128_u *)&local_278[136] = 0;
            *(uint8_t *)&local_278[152] = 0;
            *(uint32_u *)&local_278[176] = 0;
            *(uint128_t *)&local_278[160] = 0;
            *(uint128_t *)&local_278[192] = 0;
            *(uint64_u *)&local_278[208] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_2a8)));
            sub_1451b9ca0(local_278, &local_2d8);
            if (*(uint8_t *)&local_278[128] != 2) {
                *(uint8_t *)&local_278[128] = 2;
            }
            sub_14286b3a0(((struct s_1400028d0_0 *)(local_188)), ((struct s_1400028d0_0 *)(local_2a8)));
            *(ptr_u *)local_2a8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_278[204] = 0;
            v77 = *(uint64_u *)&local_278[208];
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
            *(uint32_u *)&local_278[200] = 0;
            *(uint64_u *)&local_278[208] = 0;
            v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_278[192]));
            if (v78 != NULL) {
                sub_1452e2b10(v78, *(uint16_u *)&local_278[184]);
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_338))) != 0) {
            sub_143622cf0(v5, v70, ((struct s_1401013c0_1 *)(local_338)), local_188, ((uint64_t)(&g_146669158)), 0);
        }
        *(ptr_u *)local_188 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_188[252] = 0;
        v79 = *(uint64_u *)&local_188[256];
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
        *(uint32_u *)&local_188[248] = 0;
        *(uint64_u *)&local_188[256] = 0;
        v80 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[240]));
        if (v80 != NULL) {
            sub_1452e2b10(v80, *(uint16_u *)&local_188[232]);
        }
        sub_145ee0580(v5, 1, 0);
        return;
    }
    if (v5->f0x194_8 == 1) {
        sub_145ee0580(v5, 0, 0);
    }
L_b40:
    if (a1->f0x5d_8 == 1) {
        a1->f0x5d_8 = 0;
        sub_140932000(v5, 0xd592283e); return;
    }
    return;
}

void sub_1428678a0(struct s_1428678a0_0 *a1)
{
    uint32_t v1, v4, v5, v15, v17;
    uint64_t v2, v11, v12;
    struct s_1428678a0_35 *v3;
    void *v6, *v7, *v13;
    uint8_t v8;
    struct s_1428678a0_32 *v9, *v20;
    struct s_140d24360_0 *v10;
    struct s_140d24360_0 *v14;
    struct s_1428678a0_36 *v16;
    struct s_145224ba0_1 *v18;
    struct s_1428678a0_37 *v19;
    struct s_1428678a0_33 *v21;
    struct s_1428678a0_34 *v22;
    struct s_145224ba0_1 *v23;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22), 0)) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        v8 = *(uint8_t *)(((char *)(v7)) + 48);
                        if (v8 == 2) {
                            sub_142868c60(a1, ((struct s_1400016d0_33 *)(v7))); return;
                        }
                        if (v8 != 3) {
                            if (v8 != 4) {
                                return;
                            }
                            v9 = (struct s_1428678a0_32 *)a1->f0x8_64;
                            if (v9 == NULL) {
                                return;
                            }
                            if ((uint8_t)sub_140dbcbb0(v9, *(uint32_u *)(((char *)(v7)) + 156)) == 0) {
                                return;
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(v7)));
                            v10 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                            v11 = 0xbd00aea7;
                            v12 = (uint64_t)local_68;
                            sub_140417e80(v10, v11, ((struct s_1404e9720_34 *)(v12)));
                            return;
                        }
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(v7)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xac0ea196, ((struct s_1404e9720_34 *)(local_68)));
                        if (sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3770d4d9, v7) == 0) {
                            a1->f0x20_32 = *(uint32_u *)&g_14abbef44;
                        }
                        v13 = ((char *)(v7)) + 156;
                        if ((uint8_t)sub_144e72530(*(uint32_u *)v13) == 0) {
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3770d4d9, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8eb3e4bd, ((struct s_1404e9720_34 *)(local_68)));
                        }
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7f2bad4, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4a03c1b7, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc37d2f36, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x18acc7d2, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x19d9669c, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8dfb354, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x113c7ecd, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xedffb99d, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb60931bc, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xdb7c11da, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf3f291bd, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xffbfcd0e, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd00aea7, ((struct s_1404e9720_34 *)(local_68)));
                        v14 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                        sub_1413d09d0(&local_6c);
                        sub_140417e80(v14, local_6c, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd92edb2b, ((struct s_1404e9720_34 *)(local_68)));
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x20eeccd, ((struct s_1404e9720_34 *)(local_68)));
                        if ((uint32_t)sub_140d2dc60() != 0) {
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xdefdc6c3, ((struct s_1404e9720_34 *)(local_68)));
                        }
                        v15 = *(uint32_u *)v13;
                        v16 = (struct s_1428678a0_36 *)sub_144dd7540(v15);
                        if (v16 == NULL) {
                            v17 = v15;
                        } else {
                            v18 = (struct s_145224ba0_1 *)v16->f0x898_64;
                            if (((v18 == NULL) | ((v16->f0x10_8 & 0x20) == 0)) != 0) {
                                v17 = v15;
                            } else {
                                sub_142868c60(a1, v18);
                                v17 = *(uint32_u *)v13;
                            }
                        }
                        if ((uint8_t)sub_144ed25e0(v17) == 0) {
                            if ((uint8_t)sub_144e72540(v17) != 0) {
                                sub_142868cc0(a1, ((struct s_1400016d0_33 *)(v7)));
                            }
                        } else {
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6d8d6545, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3973a1fe, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa78264c3, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x9c2a464a, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd7583039, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x98747d9, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x80b6eb57, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1ed8e374, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb2ef5386, ((struct s_1404e9720_34 *)(local_68)));
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xeeef2e41, ((struct s_1404e9720_34 *)(local_68)));
                        }
                        v19 = (struct s_1428678a0_37 *)sub_145226dc0(*(uint32_u *)v13);
                        if (v19 == NULL) {
                            return;
                        }
                        if ((uint8_t)sub_1439a4d80(v19->f0x8_64, v19->f0x680_32, ((struct s_1400016d0_33 *)(a1->f0x8_64))) == 0) {
                            return;
                        }
                        if ((uint8_t)sub_140e8d610(((struct s_1400016d0_33 *)(v7))) == 0) {
                            return;
                        }
                        sub_142869e00(a1, ((struct s_1400016d0_33 *)(v7)));
                        return;
                    }
                }
            }
        }
    }
    v20 = (struct s_1428678a0_32 *)a1->f0x8_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1428678a0_33 *)sub_144da6540(v20->f0x9c_32);
    if (v21 == NULL) {
        return;
    }
    v22 = (struct s_1428678a0_34 *)v21->f0x10c0_64;
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_145224ba0_1 *)v22->f0x1290_64;
    if (v23 == NULL) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v23);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7f2bad4, ((struct s_1404e9720_34 *)(local_68)));
    v10 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v11 = 0x4a03c1b7;
    v12 = (uint64_t)local_68;
    sub_140417e80(v10, v11, ((struct s_1404e9720_34 *)(v12)));
    return;
}

void sub_142867d80(struct s_142867d80_0 *a1)
{
    uint32_t v1, v4, v5, v38, v47;
    uint64_t v2;
    struct s_142867d80_32 *v3;
    struct s_142867d80_33 *v6;
    struct s_142867d80_34 *v7;
    struct s_142867d80_35 *v8;
    struct s_142867d80_36 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v32, v33, v34,
        v35, v42, v43, v44;
    struct s_144e40a00_0 *v21;
    float v26, v27, v36, v37, v45, v46;
    struct s_142867d80_37 *v28;
    uint16_t v29;
    struct s_142867d80_38 *v30;
    struct s_144e40a00_0 *v31;
    struct s_142867d80_39 *v39;
    struct s_142867d80_40 *v40;
    struct s_144e40a00_0 *v41;
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    v6 = (struct s_142867d80_33 *)a1->f0x8_64;
                    v7 = (struct s_142867d80_34 *)sub_144dd7540(v6->f0x9c_32);
                    if (v7 == NULL) {
                        return;
                    }
                    v8 = (struct s_142867d80_35 *)v7->f0x898_64;
                    if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_14501bf10(v7) == 0) {
                        return;
                    }
                    v9 = (struct s_142867d80_36 *)sub_1405e46f0(v1);
                    if (v9 == NULL) {
                        return;
                    }
                    v10 = *(uint128_t *)(((char *)((void *)v8)) + 64);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    local_78 = *(uint128_t *)(((char *)((void *)v9)) + 112);
                    sub_144dc3790(&local_78, &local_c8);
                    local_88 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    sub_144dc3790(&local_88, &local_68);
                    v15 = v_fsub32x4(local_c8, local_68);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v_fcmp_olt32x4(0, v18) & v_fmul32x4(rsqrtps(v18), v15))), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                        return;
                    }
                    v21 = (struct s_144e40a00_0 *)sub_1450bb780(v8->f0x9c_32);
                    if (v21 == NULL) {
                        v22 = 0;
                    } else {
                        sub_144e40a00(v21, &local_c8);
                        v23 = local_c8;
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                        v27 = as_f32(rsqrtss(as_u32(v26)));
                        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32);
                    }
                    if (!(20.0f >= as_f32((uint32_t)sub_14127b340(v22)))) {
                        return;
                    }
                    v28 = (struct s_142867d80_37 *)sub_144dd7540(v9->f0x9c_32);
                    if (v28 != NULL) {
                        v29 = v28->f0x10_32;
                        v30 = (struct s_142867d80_38 *)v28->f0x898_64;
                        if (((v30 == NULL) | (((uint8_t)v29 & 0x20) == 0)) == 0) {
                            if ((void *)v30 == v8) {
                                return;
                            }
                            v31 = (struct s_144e40a00_0 *)sub_1450bb780(v30->f0x9c_32);
                            if (__builtin_expect(!!(v31 == NULL), 0)) {
                                v32 = 0;
                            } else {
                                sub_144e40a00(v31, &local_c8);
                                v33 = local_c8;
                                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                                v37 = as_f32(rsqrtss(as_u32(v36)));
                                v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
                            }
                            if (!(20.0f >= as_f32((uint32_t)sub_14127b340(v32)))) {
                                return;
                            }
                        } else {
                            if (!((v29 >> 11) & 1)) {
                                return;
                            }
                            if (v28->f0x8e8_64 == 0) {
                                return;
                            }
                        }
                    }
                    *(uint32_u *)local_b0 = 0;
                    sub_144ec2e30(((struct s_140005030_32 *)(local_b0)), 1.0f);
                    v38 = v8->f0x9c_32;
                    local_98 = *(uint64_u *)local_b0;
                    sub_141631990(v38, 0xd7e01a31ff523403, &local_98, 0);
                    a1->f0x25_8 = 1;
                    return;
                }
            }
        }
    }
    if (a1->f0x25_8 != 1) {
        return;
    }
    v39 = (struct s_142867d80_39 *)sub_144dd7540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v39 == NULL) {
        a1->f0x25_8 = 0;
        return;
    }
    v40 = (struct s_142867d80_40 *)v39->f0x898_64;
    if (((v40 == NULL) | ((v39->f0x10_8 & 0x20) == 0)) == 0) {
        v41 = (struct s_144e40a00_0 *)sub_1450bb780(v40->f0x9c_32);
        if (v41 == NULL) {
            return;
        }
        sub_144e40a00(v41, &local_c8);
        v42 = local_c8;
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32))) > 2.0f)) {
            return;
        }
        *(uint32_u *)local_b8 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_b8)), 0.0f);
        v47 = v40->f0x9c_32;
        local_a8 = *(uint64_u *)local_b8;
        sub_141631990(v47, 0xd7e01a31ff523403, &local_a8, 0);
    }
    a1->f0x25_8 = 0;
    return;
}

void sub_142868230(struct s_142868230_0 *a1, struct s_142868a10_1 *a2, struct s_142868230_2 *a3, uint32_t a4, uint8_t a5)
{
    int8_t v1, v9, v11, v14, v20, v22;
    struct s_142868230_32 *v2, *v17;
    int32_t v3, v13, v18, v23;
    struct s_142868230_33 *v4;
    struct s_142868230_34 *v5;
    uint64_t v6, v7, v12, v15, v16, v25;
    bool v8;
    void *v10;
    struct s_142868230_35 *v19;
    struct s_142868230_36 *v21;
    struct s_142868230_38 *v24;
    uint8_t local_45;
    uint32_t local_44;

    v1 = a5;
    v2 = (struct s_142868230_32 *)a1->f0x8_64;
    local_44 = a4;
    v3 = v2->f0x9c_32;
    v4 = (struct s_142868230_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_142868230_34 *)v4->f0x10a8_64;
    }
    v6 = sub_1451540e0(v3, 1);
    v7 = sub_140bc4e40(v2);
    v8 = a3 == NULL;
    if (v8) {
        v9 = 0;
    } else {
        v10 = (void *)a3->f0x10_64;
        if (*(int8_t *)(((char *)(v10)) + 849) < 0) {
            v11 = 0;
        } else {
            v11 = (*(uint8_t *)(((char *)(v10)) + 847) & 0x20) == 0;
        }
        v9 = (((uint8_t)v6 | v1) ^ 1) & v11;
    }
    v12 = sub_1411bc390(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v13 = a1->f0x3c_32;
    if (v13 - 2 >= 2) {
        v14 = (uint8_t)v7 | ((uint8_t)v6 ^ 1);
        if (v13 == 1) {
            if (v5 != NULL) {
                v5->f0xcb1_8 = v5->f0xcb1_8 & 0xdf;
            }
            if ((v8 | (uint8_t)v6) == 0 && *(int8_t *)(a3->f0x10_64 + 849) <= -1) {
                a1->f0x3c_32 = 0;
            }
            if ((uint8_t)sub_142868a60(a1, a2, a3, a4, (uint8_t)v12, v14) == 0) goto L_b45;
        } else {
            if (v13 != 0) {
                return;
            }
            if (v5 != NULL) {
                v5->f0xcb1_8 = v5->f0xcb1_8 & 0xdf;
            }
            v15 = sub_142868a10(((struct s_1400016d0_33 *)(a1->f0x8_64)), a2, __noarg, __noarg);
            v16 = sub_142868a60(a1, a2, a3, a4, (uint8_t)v12, v14);
            if ((uint8_t)v15 == 0) {
                if ((v9 | (uint8_t)v16) != 1) goto L_b45;
                a1->f0x3c_32 = 1;
                return;
            }
            if ((uint8_t)v16 == 0) {
                if (v9 != 0) {
                    a1->f0x3c_32 = 1;
                    return;
                }
                goto L_b45;
            }
        }
        a1->f0x3c_32 = 2;
        goto L_b46;
    }
    if (v5 != NULL) {
        v5->f0xcb1_8 = v5->f0xcb1_8 & 0xdf;
    }
    v17 = (struct s_142868230_32 *)a1->f0x8_64;
    v18 = v17->f0x9c_32;
    v19 = (struct s_142868230_35 *)sub_144da10f0(v18);
    local_45 = v7;
    if (v8) {
        v20 = 0;
    } else if (a3->f0x118_16 == 0) {
        v20 = 0;
    } else {
        v21 = ((struct s_142868230_36 *)(*(ptr_u *)a3->f0x110_64));
        if (v21 == NULL) {
            v20 = 0;
        } else if (v19 == NULL || (*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) != 2) {
            v20 = 0;
        } else {
            v20 = sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 137) != 0;
        }
    }
    v22 = (uint8_t)sub_145268800(v17) | v20;
    if (v22 != 1) {
        v23 = v18;
    } else {
        a1->f0x3c_32 = 3;
        v23 = v17->f0x9c_32;
    }
    v24 = (struct s_142868230_38 *)sub_144fa1860(v23);
    if (v24 == NULL || (int8_t)v24->f0xe4a_8 >= 0) {
        if (__builtin_expect(!!(((uint8_t)v6 | ((v1 ^ 1) | (uint8_t)v7)) == 0), 1)) {
            if (v8) {
                a1->f0x3c_32 = 0;
                return;
            }
            if (*(int8_t *)(a3->f0x10_64 + 849) < 0) {
                a1->f0x3c_32 = 0;
                return;
            }
            if (v22 == 0) {
                a1->f0x3c_32 = 1;
                return;
            }
        }
    }
L_b45:
    if (a1->f0x3c_32 != 2) {
        return;
    }
L_b46:
    v25 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (v25 == 0) {
        return;
    }
    sub_1420a8b90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1440))), v25); return;
}

void sub_142868500(struct s_142868500_0 *a1, void *a2)
{
    struct s_142868500_32 *v1;
    uint32_t v2, v5, v6, v8, v9;
    struct s_142868500_33 *v3;
    struct s_142868500_34 *v4;
    struct s_142868500_38 *v7;
    void *v10, *v11, *v17;
    uint64_t v12, v15, v16, v18, v19;
    struct s_142868500_35 *v13;
    struct s_142868500_36 *v14;
    uint128_t v20, v21;
    uint8_t local_88[24];
    uint8_t local_68[32];

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        return;
    }
    v1 = (struct s_142868500_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142868500_33 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_142868500_34 *)v3->f0x10c8_64;
        if (v4 != NULL) {
            v5 = v4->f0x14f0_32;
            if ((uint8_t)sub_14501bbd0(v5, v4->f0x1540_8) != 0) {
                v6 = v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = ((char *)(v10)) + v6 * v7->f0x8_32;
                                    if (v11 == a2 && (v4->f0x159d_8 & 8) == 0) {
                                        return;
                                    }
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v11, 0)   == 0) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = sub_144ef6280(v2);
    if (v12 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v12 + 57) & 0x40) != 0 || (*(uint8_t *)(v12 + 197) & 0x40) != 0), 0)) {
            v13 = (struct s_142868500_35 *)sub_1406dd590(v2);
            if (v13 != NULL) {
                v14 = (struct s_142868500_36 *)v13->f0x300_64;
                if (v14 != NULL && (v14->f0x8_8 & 8) != 0) {
                    a1->f0x78_8 = 0;
                    if ((uint8_t)sub_145010020(v1->f0x9c_32) == 0) {
                        return;
                    }
                    *(ptr_u *)local_88 = local_68;
                    *(ptr_u *)local_68 = a1;
                    *(ptr_u *)&local_88[8] = (void *)sub_142866d00;
                    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                    v15 = (uint64_t)sub_140004380;
                    v16 = (uint64_t)local_88;
                    goto L_b17;
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v17 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 30))(v17)   == 0) {
            if ((uint8_t)sub_1404f6190() == 0) {
                v18 = sub_144ef6280(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v18 != 0) {
                    if ((*(uint8_t *)(v18 + 83) & 8) != 0 || (*(uint8_t *)(v18 + 223) & 8) != 0) {
                        *(ptr_u *)local_88 = local_68;
                        *(ptr_u *)local_68 = a1;
                        *(ptr_u *)&local_88[8] = (void *)sub_142866d00;
                        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                        v15 = (uint64_t)sub_140004380;
                        v16 = (uint64_t)local_88;
                        goto L_b17;
                    }
                }
                v19 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
                if (v19 == 0) {
                    return;
                }
                if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != v19) {
                    return;
                }
                v20 = *(uint128_t *)VCALL(v19, 6)(v19);
                sub_145225c60(((void *)(sub_144fa1020(*(uint32_u *)(a1->f0x8_64 + 156)))), local_88, 0);
                v21 = v_fmuladd32x4(v20, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)local_88);
                goto L_b13;
            }
        }
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)local_68 = a1;
        *(ptr_u *)&local_88[8] = (void *)sub_142866d00;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        v15 = (uint64_t)sub_140004380;
        v16 = (uint64_t)local_88;
        goto L_b17;
    }
    v21 = 0;
L_b13:
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = a2;
    *(ptr_u *)local_88 = local_68;
    *(uint128_t *)&local_68[16] = v21;
    *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_88[8] = (void *)sub_1428688c0;
    v15 = (uint64_t)sub_140004380;
    v16 = (uint64_t)local_88;
L_b17:
    *(uint64_u *)(v16 + 24) = v15;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v16)));
    return;
}

void sub_142868810(struct s_142868810_0 *a1, struct s_142868810_1 *a2)
{
    uint64_t v1;
    struct s_142868810_32 *v2;

    v1 = ((uint64_t)(sub_144da6540(a1->f0x9c_32)));
    if (((a2 == NULL) | (v1 == 0)) == 0 && a2->f0x30_8 == 3) {
        v2 = (struct s_142868810_32 *)sub_145226dc0(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1439a4d80(v2->f0x8_64, v2->f0x680_32, a1) != 0) {
                sub_142842e40(((struct s_142842e40_0 *)(v1 + 0x2e50)), a1, a2, 0); return;
            }
        }
    }
    return;
}

void *sub_142868890(void *a1)
{
    void *v1;

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_14004f4b0(v1)));
}

uint64_t sub_1428688c0(struct s_1428688c0_0 *a1)
{
    struct s_1428688c0_32 *v1;
    struct s_1428688c0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;
    uint8_t v7;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1428688c0_32 *)a1->f0x0_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    v2 = (struct s_1428688c0_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        local_438 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_145338810(((struct s_1401013c0_1 *)(local_428)), &local_438);
        v3 = 0xf4c75980;
    } else {
        if (v1->f0x78_8 == 0 && v2->f0x30_8 == 3) {
            v4 = *(uint32_u *)(v1->f0x8_64 + 156);
            if (sub_144dd30d0(v4) == 0) {
                v5 = v2->f0x9c_32;
            } else {
                v5 = v4;
            }
            v6 = sub_145009180(v5);
            if (v6 != 0) {
                v7 = 1;
                if ((uint8_t)sub_145009150(((void *)(v6)), 2, 1) == 0) {
                    v7 = (uint8_t)sub_145009150(((void *)(v6)), 1, 1);
                }
                v1->f0x78_8 = v7;
            }
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
        v3 = v1->f0x78_8 != 0 ? (uint32_t)0xcdb37ad : 0xf4c75980;
    }
    *(uint32_u *)&local_428[144] = v3;
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 136, 0xffffffff, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(v1->f0x8_64)), ((char *)((void *)v1)) + 116, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    return sub_1452a2430(local_2a0);
}

int8_t sub_142868a10(struct s_144fe0120_1 *a1, struct s_142868a10_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1 == NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 == NULL) | v1) == 0 && a2->f0x30_8 == 3) {
        v2 = sub_144fe0120(((struct s_1400016d0_33 *)(a2)), a1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_142868a60(struct s_142868a60_0 *a1, struct s_142868a10_1 *a2, struct s_142868a60_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    struct s_142868a60_32 *rdi;
    int8_t v1, v2, v5, v7;
    struct s_142868a60_33 *v3, *v17;
    struct s_142868a60_34 *v4;
    uint64_t v6, v8, v10, v11, v21;
    uint32_t v9, v14, v16, v20, v23, v24;
    bool v12;
    struct s_142868a60_35 *v13;
    struct s_142868a60_36 *v15;
    struct s_142868a60_38 *v18;
    struct s_142868a60_39 *v19;
    struct s_142868a60_40 *v22;
    void *v25, *v26;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_142868a60_33 *)a1->f0x8_64;
    v4 = (struct s_142868a60_34 *)sub_144da6540(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = (uint8_t)sub_1404f6220(v3);
        v6 = 0;
        v7 = 0;
    } else {
        rdi = (struct s_142868a60_32 *)v4->f0x10a8_64;
        v8 = sub_1404f6220(v3);
        v5 = v8;
        if (rdi == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            v6 = sub_14089e730(rdi, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, (uint8_t)v8, 1);
            v7 = (rdi->f0xcb2_8 & 4) >> 2;
        }
    }
    v9 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (((((((uint8_t)v6 & v5) | v7) & v2) ^ 1) | v1) != 1) {
        return v9;
    }
    v10 = sub_142868a10(((struct s_1400016d0_33 *)(a1->f0x8_64)), a2, __noarg, __noarg);
    v11 = sub_1404f63b0(a1, 0);
    v12 = a3 == NULL;
    if ((v5 | (uint8_t)v11 | ((uint8_t)v10 ^ 1) | v12) == 0) {
        v13 = (struct s_142868a60_35 *)a3->f0x10_64;
        if ((v13->f0x348_8 & 0x10) == 0 && (v13->f0x34c_8 & 0x20) == 0) {
            if (a4 == -1) {
                v14 = v13->f0x28_32;
            } else if (a3->f0x118_16 <= a4) {
                v14 = v13->f0x28_32;
            } else {
                v15 = ((struct s_142868a60_36 *)(*(ptr_u *)(a3->f0x110_64 + ((uint64_t)a4 << 3))));
                if (v15 == NULL) {
                    v14 = v13->f0x28_32;
                } else {
                    v16 = *(uint32_u *)(v15->f0x10_64 + 224);
                    if (v16 != 0) {
                        v14 = v16;
                    } else {
                        v14 = v13->f0x28_32;
                    }
                }
            }
            if (v14 != 3) {
                if ((*(uint8_t *)(a3->f0x10_64 + 865) & 1) != 0) {
                    return v9;
                }
                return 0;
            }
        }
        v17 = (struct s_142868a60_33 *)a1->f0x8_64;
        v18 = (struct s_142868a60_38 *)sub_144da6540(v17->f0x9c_32);
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            return v9;
        }
        v19 = (struct s_142868a60_39 *)v18->f0x10c8_64;
        if (v19 == NULL) {
            return v9;
        }
        v20 = v19->f0x14f0_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            return v9;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            return v9;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
            return v9;
        }
        v24 = v22->f0x30_32;
        if ((v23 & v24) != v24) {
            return v9;
        }
        v25 = (void *)v22->f0x0_64;
        if (v25 == NULL) {
            return v9;
        }
        v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
        if (*(uint8_t *)(((char *)(v26)) + 48) != 3) {
            return v9;
        }
        if ((uint8_t)sub_14203ab70(v17, ((struct s_1400519f0_0 *)(v26))) == 0) {
            return v9;
        }
    } else if (v12) {
        return 0;
    }
    if ((*(uint8_t *)(a3->f0x10_64 + 865) & 1) == 0) {
        v9 = 0;
    }
    return v9;
}

void sub_142868c60(struct s_142868c60_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_140074070_0 *v1;
    uint8_t local_58[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe4052024, ((struct s_1404e9720_34 *)(local_58)));
    v1 = (struct s_140074070_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144edcc30(v1, 0);
    }
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa4f6f7fe, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_142868cc0(struct s_142868cc0_0 *a1, struct s_142868cc0_1 *a2)
{
    uint64_t r14;
    struct s_142868cc0_1 *v1;
    uint32_t v2, v4, v12, v15, v18, v29, v32, v35, v38, v54, v60, v61, v74, v77, v80, v94, v97, v100,
        v114, v117, v120, v136, v139, v142, v152, v155, v158, v161, v177;
    struct s_142868cc0_32 *v3;
    uint8_t v5, v14, v17, v22, v28, v33, v37, v43, v58, v63, v76, v78, v84, v96, v98, v104, v116, v118,
        v124, v138, v141, v146, v156, v160, v166, v181, v182;
    struct s_142868cc0_34 *v6;
    struct s_1436d11a0_0 *v7;
    uint64_t v8, v13, v16, v24, v26, v34, v36, v45, v49, v50, v51, v52, v55, v59, v62, v64, v67, v70,
        v75, v79, v86, v90, v95, v99, v106, v110, v115, v119, v126, v129, v132, v137, v140, v148, v157,
        v159, v168, v172, v173, v174, v175, v178;
    v256_t v9, v10, v11, v19, v20, v21, v23, v25, v30, v31, v39, v40, v41, v42, v44, v46, v71, v72, v73,
        v81, v82, v83, v85, v87, v91, v92, v93, v101, v102, v103, v105, v107, v111, v112, v113, v121,
        v122, v123, v125, v127, v133, v134, v135, v143, v144, v145, v147, v149, v153, v154, v162, v163,
        v164, v165, v167, v169;
    struct class_14648da50 *v27, *v57;
    struct s_145072400_1 *v47;
    struct s_142868cc0_35 *v48;
    bool v53, v176;
    void *v56, *v150, *v179;
    struct s_142868cc0_36 *v65;
    struct s_142868cc0_37 *v66;
    struct s_142868cc0_38 *v68;
    struct s_140d24360_0 *v69;
    struct s_142868cc0_39 *v88;
    struct s_140d24360_0 *v89;
    struct s_142868cc0_40 *v108;
    struct s_140d24360_0 *v109;
    struct s_142868cc0_33 *v128;
    struct s_142868cc0_41 *v130;
    struct s_140d24360_0 *v131;
    struct class_14648ead0 *v151, *v180;
    struct s_141a289f0_2 *v170;
    struct s_142868cc0_42 *v171;
    uint8_t local_109a;
    uint8_t local_1099[17];
    uint8_t local_1088[64];
    uint8_t local_1048[21];
    uint8_t local_1030[32];
    uint8_t local_1008[12];
    uint8_t local_ff8[68];
    uint8_t local_fa8[396];
    uint8_t local_e18[68];
    uint8_t local_dc8[12];
    uint8_t local_db8[21];
    uint8_t local_da0[44];
    uint8_t local_d68[396];
    uint8_t local_bd8[92];
    uint8_t local_b78[68];
    uint8_t local_b28[396];
    uint8_t local_998[92];
    uint8_t local_938[68];
    uint8_t local_8e8[396];
    uint8_t local_758[68];
    uint8_t local_708[12];
    uint8_t local_6f8[68];
    uint8_t local_6a8[396];
    uint8_t local_518[68];
    uint8_t local_4c8[12];
    uint8_t local_4b8[68];
    uint8_t local_468[396];
    uint8_t local_2d8[68];
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    __chkstk();
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_1088)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_1088)), a2);
    if (__builtin_expect(!!((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xae066193) == 0), 1)) {
        v1 = a2->f0x30_8 == 3 ? a2 : NULL;
        if ((uint32_t)sub_1436e0e30(((struct s_1400016d0_33 *)(a1->f0x8_64)), v1) != 1) {
            v2 = a2->f0x9c_32;
            v3 = (struct s_142868cc0_32 *)sub_144fab120(v2);
            if (v3 == NULL) goto L_b36;
            v4 = v2;
            v5 = 0;
        } else {
            sub_140d23550(((struct s_140d23550_0 *)(local_dc8)));
            sub_142869e90(((struct s_142869e90_0 *)(local_dc8)), ((struct s_14048a690_39 *)(local_1088)));
            v6 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
            *(uint64_u *)&local_d68[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x238_64)), v6->f0x240_16, 0x8488463f)));
            v7 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
            v8 = *(uint64_u *)local_dc8;
            *(uint32_u *)&local_bd8[88] = *(uint32_u *)&local_dc8[8];
            *(uint64_u *)&local_bd8[80] = v8;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_b78, local_db8, 63);
            *(uint32_u *)&local_b78[64] = *(uint32_u *)&local_da0[40];
            sub_145072400(((struct s_1400ff690_0 *)(local_b28)), ((struct s_1404e9720_34 *)(local_d68)));
            v9 = *(v256_u *)&local_d68[96];
            v10 = *(v256_u *)&local_d68[116];
            v11 = *(v256_u *)&local_d68[152];
            v12 = *(uint32_u *)&local_d68[184];
            v14 = *(uint8_t *)&local_d68[200];
            v13 = *(uint64_u *)&local_d68[192];
            v15 = *(uint32_u *)&local_d68[240];
            v17 = *(uint8_t *)&local_d68[256];
            v16 = *(uint64_u *)&local_d68[248];
            v18 = *(uint32_u *)&local_d68[296];
            v19 = *(v256_u *)&local_d68[208];
            *(v256_u *)&local_b28[64] = *(v256_u *)&local_d68[64];
            *(v256_u *)&local_b28[96] = v9;
            *(v256_u *)&local_b28[116] = v10;
            *(v256_u *)&local_b28[152] = v11;
            *(uint32_u *)&local_b28[184] = v12;
            *(uint8_t *)&local_b28[200] = v14;
            *(uint64_u *)&local_b28[192] = v13;
            v20 = *(v256_u *)&local_d68[352];
            v21 = *(v256_u *)&local_d68[364];
            v22 = *(uint8_t *)&local_d68[312];
            *(v256_u *)&local_b28[208] = v19;
            v23 = *(v256_u *)&local_d68[264];
            *(uint32_u *)&local_b28[240] = v15;
            *(uint64_u *)&local_b28[248] = v16;
            *(uint8_t *)&local_b28[256] = v17;
            v24 = *(uint64_u *)&local_d68[304];
            *(v256_u *)&local_b28[264] = v23;
            v25 = *(v256_u *)&local_d68[320];
            *(uint32_u *)&local_b28[296] = v18;
            *(uint64_u *)&local_b28[304] = v24;
            *(uint8_t *)&local_b28[312] = v22;
            *(v256_u *)&local_b28[352] = v20;
            *(v256_u *)&local_b28[364] = v21;
            *(ptr_u *)&local_1099[9] = local_998;
            *(v256_u *)&local_b28[320] = v25;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_998, local_bd8, (uint8_t)v18);
            v26 = (uint64_t)v7 + 0x40188;
            *(uint32_u *)&local_998[64] = *(uint32_u *)&local_bd8[64];
            sub_140004b40(((struct s_140004b40_0 *)(v26)));
            *(ptr_u *)&local_1099[1] = v7;
            *(uint8_t *)local_1048 = 0;
            local_109a = 0;
            v27 = (struct class_14648da50 *)sub_140d22bb0(v7, 0xae066193, ((struct s_1404e9720_34 *)(local_1088)), local_1048, ((uint64_t)(&local_109a)));
            if (local_109a != 1) {
                if (v27 == NULL) {
                    r14 = (uint64_t)&local_109a;
                } else {
                    v28 = 0;
                    r14 = (uint64_t)&local_109a;
                    sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_1099[1])), ((struct class_1464de9c0 *)(v27)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_1048, v28 & 1);
                }
            } else {
                v29 = *(uint32_u *)&local_bd8[88];
                *(uint64_u *)local_1008 = *(uint64_u *)&local_bd8[80];
                *(uint32_u *)&local_1008[8] = v29;
                sub_145072400(((struct s_1400ff690_0 *)(local_ff8)), ((struct s_1404e9720_34 *)(local_b78)));
                *(uint32_u *)&local_ff8[64] = *(uint32_u *)&local_b78[64];
                sub_145072400(((struct s_1400ff690_0 *)(local_fa8)), ((struct s_1404e9720_34 *)(local_b28)));
                v30 = *(v256_u *)&local_b28[116];
                v31 = *(v256_u *)&local_b28[96];
                v32 = *(uint32_u *)&local_b28[184];
                v33 = *(uint8_t *)&local_b28[200];
                v34 = *(uint64_u *)&local_b28[192];
                v35 = *(uint32_u *)&local_b28[240];
                v36 = *(uint64_u *)&local_b28[248];
                v37 = *(uint8_t *)&local_b28[256];
                v38 = *(uint32_u *)&local_b28[296];
                *(v256_u *)&local_fa8[64] = *(v256_u *)&local_b28[64];
                v39 = *(v256_u *)&local_b28[152];
                *(v256_u *)&local_fa8[116] = v30;
                *(v256_u *)&local_fa8[96] = v31;
                v40 = *(v256_u *)&local_b28[352];
                v41 = *(v256_u *)&local_b28[364];
                *(v256_u *)&local_fa8[152] = v39;
                v42 = *(v256_u *)&local_b28[208];
                *(uint32_u *)&local_fa8[184] = v32;
                *(uint8_t *)&local_fa8[200] = v33;
                *(uint64_u *)&local_fa8[192] = v34;
                v43 = *(uint8_t *)&local_b28[312];
                *(v256_u *)&local_fa8[208] = v42;
                v44 = *(v256_u *)&local_b28[264];
                *(uint32_u *)&local_fa8[240] = v35;
                *(uint8_t *)&local_fa8[256] = v37;
                *(uint64_u *)&local_fa8[248] = v36;
                v45 = *(uint64_u *)&local_b28[304];
                *(v256_u *)&local_fa8[264] = v44;
                v46 = *(v256_u *)&local_b28[320];
                *(uint32_u *)&local_fa8[296] = v38;
                *(uint8_t *)&local_fa8[312] = v43;
                v47 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_1099[9]));
                *(uint64_u *)&local_fa8[304] = v45;
                *(v256_u *)&local_fa8[364] = v41;
                *(v256_u *)&local_fa8[352] = v40;
                *(v256_u *)&local_fa8[320] = v46;
                ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_e18, v47, (uint8_t)v38);
                *(uint32_u *)&local_e18[64] = *(uint32_u *)&local_998[64];
                r14 = ((uint64_t)(sub_140417e10(0xae066193)));
                if (r14 == 0) {
                    r14 = v26;
                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(147)   == 0) {
                    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v49 = v48->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v49 == 0x1fffe) break;
                        v50 = (uint64_t)(uint32_t)v49 << 2;
                        v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
                        v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
                        v53 = v49 == v52;
                        if (v49 == v52) {
                            v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
                            v55 = v48->f0x28_64 + v50;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
                            v56 = (void *)v48->f0x0_64;
                            if (v56 == NULL) break;
                            v57 = ((struct class_14648da50 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
                            if (v48->f0x18_64 != 0) {
                                sub_14004c030(v48, v57);
                            }
                            ((struct class_14648da50 *)(v57))->ctor(((struct s_1400beae0_2 *)(r14)), ((struct s_1404e9720_34 *)(local_1088)), ((uint64_t)(local_1008)));
                            *(uint8_t *)(((char *)((void *)v57)) + 577) = 1;
                            v58 = local_109a;
                            sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_1099[1])), ((struct class_1464de9c0 *)(v57)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_1048, v58 & 1);
                            goto L_b22;
                        }
                        v49 = v53 ? v49 : v52;
                    }
                    __trap("bp");
                }
            }
        L_b22:
            sub_144d9dab0(((struct s_140004b40_0 *)(v26)));
            v59 = sub_142869ee0(a1, ((void *)(a1->f0x8_64)), v1);
            v60 = a2->f0x9c_32;
            v3 = (struct s_142868cc0_32 *)sub_144fab120(v60);
            if (v3 == NULL) {
                if ((uint8_t)v59 != 0) goto L_b32;
                goto L_b36;
            }
            v4 = v60;
            v5 = v59;
        }
    } else {
        a1->f0xa1_8 = a1->f0xa1_8 & 0xfe;
        v61 = a2->f0x9c_32;
        v3 = (struct s_142868cc0_32 *)sub_144fab120(v61);
        if (v3 == NULL) goto L_b32;
        v4 = v61;
        v5 = 1;
    }
    v62 = sub_144da10f0(v4);
    v63 = 1;
    if (v62 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v62 + 288)), 403) != -1) {
            v64 = ((int8_t (*)(FD_ANYARGS))sub_14062de20)(*(uint32_u *)v3->f0x1a0_64, 147);
            v63 = (uint8_t)v64 ^ 1;
        }
    }
    v65 = (struct s_142868cc0_36 *)sub_144fc0920(v4);
    if (v65 != NULL) {
        v66 = (struct s_142868cc0_37 *)sub_140113b30(v65->f0x14_32, ((void *)(v65->f0x18_64)));
        if (v66 != NULL) {
            v67 = sub_144da10f0(v66->f0x9c_32);
            if (v67 != 0) {
                v63 = v63 & ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v67 + 288)), 402) == -1);
            }
        }
    }
    if (v5 == 0) {
        if (v63 != 0) goto L_b36;
        return;
    }
L_b32:
    sub_140d23550(((struct s_140d23550_0 *)(local_1008)));
    sub_142869e90(((struct s_142869e90_0 *)(local_1008)), ((struct s_14048a690_39 *)(local_1088)));
    v68 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_fa8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v68->f0x238_64)), v68->f0x240_16, 0x5e423c78)));
    v69 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_288[8] = *(uint32_u *)&local_1008[8];
    v70 = *(uint64_u *)local_1008;
    *(uint64_u *)local_288 = v70;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_278, local_ff8, 120);
    *(uint32_u *)&local_278[64] = *(uint32_u *)&local_ff8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(local_fa8)));
    v71 = *(v256_u *)&local_fa8[96];
    v72 = *(v256_u *)&local_fa8[116];
    v73 = *(v256_u *)&local_fa8[152];
    v74 = *(uint32_u *)&local_fa8[184];
    v75 = *(uint64_u *)&local_fa8[192];
    v76 = *(uint8_t *)&local_fa8[200];
    v77 = *(uint32_u *)&local_fa8[240];
    v78 = *(uint8_t *)&local_fa8[256];
    v79 = *(uint64_u *)&local_fa8[248];
    v80 = *(uint32_u *)&local_fa8[296];
    *(v256_u *)&local_228[64] = *(v256_u *)&local_fa8[64];
    v81 = *(v256_u *)&local_fa8[208];
    *(v256_u *)&local_228[96] = v71;
    *(v256_u *)&local_228[116] = v72;
    *(v256_u *)&local_228[152] = v73;
    *(uint32_u *)&local_228[184] = v74;
    *(uint8_t *)&local_228[200] = v76;
    *(uint64_u *)&local_228[192] = v75;
    v82 = *(v256_u *)&local_fa8[352];
    v83 = *(v256_u *)&local_fa8[320];
    v84 = *(uint8_t *)&local_fa8[312];
    *(v256_u *)&local_228[208] = v81;
    v85 = *(v256_u *)&local_fa8[264];
    *(uint32_u *)&local_228[240] = v77;
    *(uint8_t *)&local_228[256] = v78;
    *(uint64_u *)&local_228[248] = v79;
    v86 = *(uint64_u *)&local_fa8[304];
    *(v256_u *)&local_228[264] = v85;
    v87 = *(v256_u *)&local_fa8[364];
    *(uint32_u *)&local_228[296] = v80;
    *(uint8_t *)&local_228[312] = v84;
    *(uint64_u *)&local_228[304] = v86;
    *(v256_u *)&local_228[320] = v83;
    *(v256_u *)&local_228[364] = v87;
    *(v256_u *)&local_228[352] = v82;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_98, local_e18, (uint8_t)v80);
    *(uint32_u *)&local_98[64] = *(uint32_u *)&local_e18[64];
    sub_14286a180(v69, 0xbb4fb459, ((struct s_1404e9720_34 *)(local_1088)), ((struct s_14286a180_3 *)(local_288)));
    v88 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_fa8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v88->f0x238_64)), v88->f0x240_16, 0xb8e70d70)));
    v89 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_4c8[8] = *(uint32_u *)&local_1008[8];
    v90 = *(uint64_u *)local_1008;
    *(uint64_u *)local_4c8 = v90;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_4b8, local_ff8, 112);
    *(uint32_u *)&local_4b8[64] = *(uint32_u *)&local_ff8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_468)), ((struct s_1404e9720_34 *)(local_fa8)));
    v91 = *(v256_u *)&local_fa8[96];
    v92 = *(v256_u *)&local_fa8[116];
    v93 = *(v256_u *)&local_fa8[152];
    v94 = *(uint32_u *)&local_fa8[184];
    v95 = *(uint64_u *)&local_fa8[192];
    v96 = *(uint8_t *)&local_fa8[200];
    v97 = *(uint32_u *)&local_fa8[240];
    v98 = *(uint8_t *)&local_fa8[256];
    v99 = *(uint64_u *)&local_fa8[248];
    v100 = *(uint32_u *)&local_fa8[296];
    *(v256_u *)&local_468[64] = *(v256_u *)&local_fa8[64];
    v101 = *(v256_u *)&local_fa8[208];
    *(v256_u *)&local_468[96] = v91;
    *(v256_u *)&local_468[116] = v92;
    *(v256_u *)&local_468[152] = v93;
    *(uint32_u *)&local_468[184] = v94;
    *(uint8_t *)&local_468[200] = v96;
    *(uint64_u *)&local_468[192] = v95;
    v102 = *(v256_u *)&local_fa8[352];
    v103 = *(v256_u *)&local_fa8[320];
    v104 = *(uint8_t *)&local_fa8[312];
    *(v256_u *)&local_468[208] = v101;
    v105 = *(v256_u *)&local_fa8[264];
    *(uint32_u *)&local_468[240] = v97;
    *(uint8_t *)&local_468[256] = v98;
    *(uint64_u *)&local_468[248] = v99;
    v106 = *(uint64_u *)&local_fa8[304];
    *(v256_u *)&local_468[264] = v105;
    v107 = *(v256_u *)&local_fa8[364];
    *(uint32_u *)&local_468[296] = v100;
    *(uint8_t *)&local_468[312] = v104;
    *(uint64_u *)&local_468[304] = v106;
    *(v256_u *)&local_468[320] = v103;
    *(v256_u *)&local_468[364] = v107;
    *(v256_u *)&local_468[352] = v102;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_2d8, local_e18, (uint8_t)v100);
    *(uint32_u *)&local_2d8[64] = *(uint32_u *)&local_e18[64];
    sub_14286a180(v89, 0xf9dbf938, ((struct s_1404e9720_34 *)(local_1088)), ((struct s_14286a180_3 *)(local_4c8)));
    v108 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_fa8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v108->f0x238_64)), v108->f0x240_16, 0x7c7f7b17)));
    v109 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v110 = *(uint64_u *)local_1008;
    *(uint32_u *)&local_708[8] = *(uint32_u *)&local_1008[8];
    *(uint64_u *)local_708 = v110;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_6f8, local_ff8, 23);
    *(uint32_u *)&local_6f8[64] = *(uint32_u *)&local_ff8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_6a8)), ((struct s_1404e9720_34 *)(local_fa8)));
    v111 = *(v256_u *)&local_fa8[96];
    v112 = *(v256_u *)&local_fa8[116];
    v113 = *(v256_u *)&local_fa8[152];
    v114 = *(uint32_u *)&local_fa8[184];
    v115 = *(uint64_u *)&local_fa8[192];
    v116 = *(uint8_t *)&local_fa8[200];
    v118 = *(uint8_t *)&local_fa8[256];
    v117 = *(uint32_u *)&local_fa8[240];
    v119 = *(uint64_u *)&local_fa8[248];
    v120 = *(uint32_u *)&local_fa8[296];
    v121 = *(v256_u *)&local_fa8[208];
    *(v256_u *)&local_6a8[64] = *(v256_u *)&local_fa8[64];
    *(v256_u *)&local_6a8[96] = v111;
    *(v256_u *)&local_6a8[116] = v112;
    *(v256_u *)&local_6a8[152] = v113;
    *(uint32_u *)&local_6a8[184] = v114;
    *(uint8_t *)&local_6a8[200] = v116;
    *(uint64_u *)&local_6a8[192] = v115;
    v122 = *(v256_u *)&local_fa8[352];
    v123 = *(v256_u *)&local_fa8[320];
    v124 = *(uint8_t *)&local_fa8[312];
    *(v256_u *)&local_6a8[208] = v121;
    v125 = *(v256_u *)&local_fa8[264];
    *(uint32_u *)&local_6a8[240] = v117;
    *(uint8_t *)&local_6a8[256] = v118;
    *(uint64_u *)&local_6a8[248] = v119;
    v126 = *(uint64_u *)&local_fa8[304];
    *(v256_u *)&local_6a8[264] = v125;
    v127 = *(v256_u *)&local_fa8[364];
    *(uint32_u *)&local_6a8[296] = v120;
    *(uint8_t *)&local_6a8[312] = v124;
    *(uint64_u *)&local_6a8[304] = v126;
    *(v256_u *)&local_6a8[320] = v123;
    *(v256_u *)&local_6a8[364] = v127;
    *(v256_u *)&local_6a8[352] = v122;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_518, local_e18, (uint8_t)v120);
    *(uint32_u *)&local_518[64] = *(uint32_u *)&local_e18[64];
    sub_14286a180(v109, 0xa7cc1e8b, ((struct s_1404e9720_34 *)(local_1088)), ((struct s_14286a180_3 *)(local_708)));
    return;
L_b36:
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3770d4d9, ((struct s_1404e9720_34 *)(local_1088)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8eb3e4bd, ((struct s_1404e9720_34 *)(local_1088)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xae0cd1d0, ((struct s_1404e9720_34 *)(local_1088)));
    if (*(uint8_t *)&g_1499f74b4 != 1) {
        return;
    }
    v128 = (struct s_142868cc0_33 *)a1->f0x8_64;
    if ((uint8_t)sub_1436e3a00(v128->f0x9c_32) != 0) {
        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5fd7154b, ((struct s_1404e9720_34 *)(local_1088)));
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_1048)));
    sub_1436cae40(v128, a2, ((struct s_1400ff690_0 *)(local_1048)), 1);
    sub_140d23550(((struct s_140d23550_0 *)(local_dc8)));
    *(uint128_t *)local_db8 = *(uint128_t *)local_1048;
    v129 = *(uint64_u *)&local_1048[13];
    *(uint64_u *)&local_db8[13] = v129;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_da0)), ((struct s_1400028d0_0 *)(local_1030)));
    v130 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_dc8[4] = 0x200000002;
    *(uint64_u *)&local_da0[24] = *(uint64_u *)&local_1030[24];
    *(uint32_u *)&local_d68[80] = 0x95571fd0;
    *(uint64_u *)&local_d68[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v130->f0x238_64)), v130->f0x240_16, 0x7ae47af7)));
    v131 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_998[88] = *(uint32_u *)&local_dc8[8];
    v132 = *(uint64_u *)local_dc8;
    *(uint64_u *)&local_998[80] = v132;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_938, local_db8, 247);
    *(uint32_u *)&local_938[64] = *(uint32_u *)&local_da0[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_8e8)), ((struct s_1404e9720_34 *)(local_d68)));
    v133 = *(v256_u *)&local_d68[96];
    v134 = *(v256_u *)&local_d68[116];
    v135 = *(v256_u *)&local_d68[152];
    v136 = *(uint32_u *)&local_d68[184];
    v137 = *(uint64_u *)&local_d68[192];
    v138 = *(uint8_t *)&local_d68[200];
    v139 = *(uint32_u *)&local_d68[240];
    v140 = *(uint64_u *)&local_d68[248];
    v141 = *(uint8_t *)&local_d68[256];
    v142 = *(uint32_u *)&local_d68[296];
    *(v256_u *)&local_8e8[64] = *(v256_u *)&local_d68[64];
    v143 = *(v256_u *)&local_d68[208];
    *(v256_u *)&local_8e8[96] = v133;
    *(v256_u *)&local_8e8[116] = v134;
    *(v256_u *)&local_8e8[152] = v135;
    *(uint32_u *)&local_8e8[184] = v136;
    *(uint8_t *)&local_8e8[200] = v138;
    *(uint64_u *)&local_8e8[192] = v137;
    v144 = *(v256_u *)&local_d68[352];
    v145 = *(v256_u *)&local_d68[364];
    v146 = *(uint8_t *)&local_d68[312];
    *(v256_u *)&local_8e8[208] = v143;
    v147 = *(v256_u *)&local_d68[264];
    *(uint32_u *)&local_8e8[240] = v139;
    *(uint64_u *)&local_8e8[248] = v140;
    *(uint8_t *)&local_8e8[256] = v141;
    v148 = *(uint64_u *)&local_d68[304];
    *(v256_u *)&local_8e8[264] = v147;
    v149 = *(v256_u *)&local_d68[320];
    *(uint32_u *)&local_8e8[296] = v142;
    *(uint64_u *)&local_8e8[304] = v148;
    *(uint8_t *)&local_8e8[312] = v146;
    *(v256_u *)&local_8e8[352] = v144;
    *(v256_u *)&local_8e8[364] = v145;
    *(v256_u *)&local_8e8[320] = v149;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_758, local_bd8, (uint8_t)v142);
    v150 = ((char *)((void *)v131)) + 0x40188;
    *(uint32_u *)&local_758[64] = *(uint32_u *)&local_bd8[64];
    sub_140004b40(((struct s_140004b40_0 *)(v150)));
    local_109a = 0;
    *(uint8_t *)local_1099 = 0;
    v151 = (struct class_14648ead0 *)sub_140d22bb0(((struct s_140040480_0 *)(v131)), 0x21aa259e, ((struct s_1404e9720_34 *)(local_1088)), &local_109a, ((uint64_t)(local_1099)));
    if (*(uint8_t *)local_1099 == 1) {
        v152 = *(uint32_u *)&local_998[88];
        *(uint64_u *)local_1008 = *(uint64_u *)&local_998[80];
        *(uint32_u *)&local_1008[8] = v152;
        sub_145072400(((struct s_1400ff690_0 *)(local_ff8)), ((struct s_1404e9720_34 *)(local_938)));
        *(uint32_u *)&local_ff8[64] = *(uint32_u *)&local_938[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_fa8)), ((struct s_1404e9720_34 *)(local_8e8)));
        v153 = *(v256_u *)&local_8e8[116];
        v154 = *(v256_u *)&local_8e8[96];
        v155 = *(uint32_u *)&local_8e8[184];
        v156 = *(uint8_t *)&local_8e8[200];
        v157 = *(uint64_u *)&local_8e8[192];
        v159 = *(uint64_u *)&local_8e8[248];
        v158 = *(uint32_u *)&local_8e8[240];
        v160 = *(uint8_t *)&local_8e8[256];
        v161 = *(uint32_u *)&local_8e8[296];
        *(v256_u *)&local_fa8[64] = *(v256_u *)&local_8e8[64];
        v162 = *(v256_u *)&local_8e8[152];
        *(v256_u *)&local_fa8[116] = v153;
        *(v256_u *)&local_fa8[96] = v154;
        v164 = *(v256_u *)&local_8e8[364];
        v163 = *(v256_u *)&local_8e8[352];
        *(v256_u *)&local_fa8[152] = v162;
        v165 = *(v256_u *)&local_8e8[208];
        *(uint32_u *)&local_fa8[184] = v155;
        *(uint8_t *)&local_fa8[200] = v156;
        *(uint64_u *)&local_fa8[192] = v157;
        v166 = *(uint8_t *)&local_8e8[312];
        *(v256_u *)&local_fa8[208] = v165;
        v167 = *(v256_u *)&local_8e8[264];
        *(uint32_u *)&local_fa8[240] = v158;
        *(uint8_t *)&local_fa8[256] = v160;
        *(uint64_u *)&local_fa8[248] = v159;
        v168 = *(uint64_u *)&local_8e8[304];
        *(v256_u *)&local_fa8[264] = v167;
        v169 = *(v256_u *)&local_8e8[320];
        *(uint32_u *)&local_fa8[296] = v161;
        *(uint8_t *)&local_fa8[312] = v166;
        *(uint64_u *)&local_fa8[304] = v168;
        *(v256_u *)&local_fa8[364] = v164;
        *(v256_u *)&local_fa8[352] = v163;
        *(v256_u *)&local_fa8[320] = v169;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_e18, local_758, (uint8_t)v161);
        *(uint32_u *)&local_e18[64] = *(uint32_u *)&local_758[64];
        v170 = (struct s_141a289f0_2 *)sub_140417e10(0x21aa259e);
        if (v170 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v150)));
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(158)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v150)));
            return;
        }
        v171 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v172 = v171->f0x20_64;
        for (;;) {
            if ((uint32_t)v172 == 0x1fffe) break;
            v173 = (uint64_t)(uint32_t)v172 << 2;
            v174 = (*(uint32_u *)(v171->f0x28_64 + v173) & 0x1ffff) | (v172 & 0xffffffff00000000);
            v175 = atomic_cas64((uint64_t)&v171->f0x20_64, v172, v174);
            v176 = v172 == v175;
            if (v172 == v175) {
                v177 = atomic_add32((uint64_t)&v171->f0x10_32, 1);
                v178 = v171->f0x28_64 + v173;
                *(uint32_u *)v178 = *(uint32_u *)v178 | v171->f0x30_32;
                v179 = (void *)v171->f0x0_64;
                if (v179 == NULL) break;
                v180 = ((struct class_14648ead0 *)(((char *)(v179)) + v171->f0x8_32 * (uint32_t)v172));
                if (v171->f0x18_64 != 0) {
                    sub_14004c030(v171, v180);
                }
                ((struct class_14648ead0 *)(v180))->ctor(v170, ((struct s_1404e9720_34 *)(local_1088)), ((uint64_t)(local_1008)));
                *(uint8_t *)(((char *)((void *)v180)) + 577) = 1;
                v181 = *(uint8_t *)local_1099;
                sub_1454ba4b0(v131, ((struct class_1464de9c0 *)(v180)), (__clobbered_r8 & 0xffffffffffffff00) | local_109a, v181 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v150)));
                return;
            }
            v172 = v176 ? v172 : v175;
        }
        __trap("bp");
    }
    if (v151 != NULL) {
        v182 = 0;
        sub_1454ba4b0(v131, ((struct class_1464de9c0 *)(v151)), (__clobbered_r8 & 0xffffffffffffff00) | local_109a, v182 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v150)));
    return;
}

void sub_142869e00(struct s_142869e00_0 *a1, struct s_145224ba0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_58[64];

    v1 = sub_1406ceb60(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = sub_144ef6280(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 120) & 0x20) != 0 || (*(uint8_t *)(v2 + 260) & 0x20) != 0) {
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf12d252d, ((struct s_1404e9720_34 *)(local_58)));
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbaab6161, ((struct s_1404e9720_34 *)(local_58)));
        }
    }
    return;
}

void sub_142869e90(struct s_142869e90_0 *a1, struct s_142869e90_1 *a2)
{
    a1->f0x1d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x40_64 = a2->f0x30_64;
    a1->f0x4_64 = 0;
    a1->f0xb0_32 = 0xc4f2465c;
    a1->f0x0_8 = a1->f0x0_8 | 0x80;
    return;
}

int32_t sub_142869ee0(struct s_142869ee0_0 *a1, void *a2, struct s_142869ee0_2 *a3)
{
    uint32_t v1, v3, v22;
    struct s_140079270_0 *v2;
    struct s_142869ee0_32 *v4;
    struct s_142869ee0_33 *v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v21;
    struct s_142869ee0_34 *v23;
    int32_t v24;
    uint64_t v25, v28;
    struct s_142869ee0_35 *v26;
    struct s_142869ee0_36 *v27;
    struct s_142869ee0_37 *v29;
    struct s_142869ee0_38 *v30;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x9c_32;
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_144eea730(v2, 1, 0) == 0) {
            return 0;
        }
        v3 = a3->f0x9c_32;
    }
    v4 = (struct s_142869ee0_32 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_142869ee0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x660_64)), 255);
        if (__builtin_expect(!!(v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x40000), 0)) {
            return 0;
        }
    }
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v6 = *(float_u *)&g_1499f74c4;
    v7 = v_fsub32x4(local_48, local_58);
    v8 = v_fmul32x4(v7, v7);
    if (!(v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
        a1->f0xa1_8 = a1->f0xa1_8 & 0xfe;
        return 0;
    }
    v9 = *(uint128_t *)(((char *)(a2)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9));
    v20 = acosf(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (!(as_f32((uint32_t)v20) * 57.295776f > *(float_u *)&g_1499f74c8)) {
        a1->f0xa1_8 = a1->f0xa1_8 & 0xfe;
        return 0;
    }
    v21 = a1->f0xa1_8;
    v22 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    if ((v21 & 1) != 0) {
        return v22;
    }
    v23 = (struct s_142869ee0_34 *)sub_144da10f0(v3);
    if (v23 != NULL && (v23->f0x3c3_8 & 0x40) != 0) {
        v24 = v23->f0x3b8_32;
        if (v24 >= 1) {
            v25 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v23)) + (v25 << 2) + 850) << 16 == 0x15e0000) break;
                v25 = v25 + 1;
                if ((uint64_t)v24 == v25) goto L_b22;
            }
            v26 = (struct s_142869ee0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v23->f0x650_64)), 350);
            if (v26 != NULL && (v26->f0xd0_32 & 0x1fc0000) == 0x80000) {
                a1->f0xa1_8 = v21 | 1;
                return v22;
            }
        }
    }
L_b22:
    v27 = (struct s_142869ee0_36 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xae066193);
    if (v27 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f9fed0(v27) != 0) {
        return v22;
    }
    if (v27->f0x70_32 != 737) {
        return 0;
    }
    v28 = ((uint64_t)(sub_144fdf400(a3->f0x9c_32)));
    if (v28 == 0) {
        return v22;
    }
    v29 = (struct s_142869ee0_37 *)sub_140c60ea0(((struct s_140be7c60_0 *)(v28 + 880)));
    if (v29 == NULL) {
        return 0;
    }
    if (v29->f0x10_32 != 45) {
        return v22;
    }
    v30 = (struct s_142869ee0_38 *)v29->f0xb0_64;
    if (v30 == NULL) {
        return v22;
    }
    return ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)((v30->f0xd0_32 & 0x7ff) == 350);
}

void sub_14286a180(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_14286a180_3 *a4)
{
    void *v1, *v16;
    struct class_14648e000 *v2, *v17;
    v256_t v3, v4, v5, v6;
    struct s_141a289f0_2 *v7;
    struct s_14286a180_32 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint32_t v14;
    uint8_t v18, v19;
    uint8_t local_27a;
    uint8_t local_279;
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_279 = 0;
    local_27a = 0;
    v2 = (struct class_14648e000 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_279, ((uint64_t)(&local_27a)));
    if (local_27a == 1) {
        *(uint32_u *)&local_278[8] = a4->f0x8_32;
        *(uint64_u *)local_278 = a4->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 16)));
        *(uint32_u *)&local_268[64] = a4->f0x50_32;
        sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 96)));
        v3 = *(v256_u *)(((char *)((void *)a4)) + 160);
        v4 = *(v256_u *)(((char *)((void *)a4)) + 192);
        *(v256_u *)&local_218[116] = *(v256_u *)(((char *)((void *)a4)) + 212);
        *(v256_u *)&local_218[96] = v4;
        *(v256_u *)&local_218[64] = v3;
        *(v256_u *)&local_218[152] = *(v256_u *)(((char *)((void *)a4)) + 248);
        *(uint32_u *)&local_218[184] = a4->f0x118_32;
        *(uint8_t *)&local_218[200] = a4->f0x128_8;
        *(uint64_u *)&local_218[192] = a4->f0x120_64;
        *(v256_u *)&local_218[208] = *(v256_u *)(((char *)((void *)a4)) + 304);
        *(uint32_u *)&local_218[240] = a4->f0x150_32;
        *(uint8_t *)&local_218[256] = a4->f0x160_8;
        *(uint64_u *)&local_218[248] = a4->f0x158_64;
        *(v256_u *)&local_218[264] = *(v256_u *)(((char *)((void *)a4)) + 360);
        *(uint32_u *)&local_218[296] = a4->f0x188_32;
        *(uint8_t *)&local_218[312] = a4->f0x198_8;
        *(uint64_u *)&local_218[304] = a4->f0x190_64;
        v5 = *(v256_u *)(((char *)((void *)a4)) + 416);
        v6 = *(v256_u *)(((char *)((void *)a4)) + 460);
        *(v256_u *)&local_218[352] = *(v256_u *)(((char *)((void *)a4)) + 448);
        *(v256_u *)&local_218[320] = v5;
        *(v256_u *)&local_218[364] = v6;
        sub_145072400(((struct s_1400ff690_0 *)(local_88)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 496)));
        *(uint32_u *)&local_88[64] = a4->f0x230_32;
        v7 = (struct s_141a289f0_2 *)sub_140417e10(a2);
        if (v7 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((struct class_14648e000 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_14648e000 *)(v17))->ctor(a2, v7, a3, ((uint64_t)(local_278)));
                *(uint8_t *)(((char *)((void *)v17)) + 577) = 1;
                v18 = local_27a;
                sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v17)), (__clobbered_r8 & 0xffffffffffffff00) | local_279, v18 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    if (v2 != NULL) {
        v19 = 0;
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_279, v19 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

int32_t sub_14286a460(struct s_14286a460_0 *a1, struct s_14286a460_1 *a2, struct s_14286a460_2 *a3)
{
    struct s_14286a460_32 *v1;
    uint8_t v2;
    struct s_14286a460_33 *v3;
    uint32_t v4, v5, v17;
    struct s_14286a460_35 *v6;
    bool v7;
    struct s_14286a460_36 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v14, v15;
    struct s_14286a460_34 *v12;
    struct s_144e40a00_0 *v13;
    struct s_14286a460_37 *v16;
    uint8_t local_4c[4];
    uint128_t local_48;

    v1 = (struct s_14286a460_32 *)sub_14014da20(a1, 0, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 2) {
        if (v2 != 3) {
            return 0;
        }
        v3 = (struct s_14286a460_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_14286a460_32 *)v3->f0x898_64;
        if (((v1 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
            return 0;
        }
    }
    if ((uint64_t)v1 == a3->f0x8_64) {
        v4 = 0;
    } else {
        v5 = v1->f0x9c_32;
        v6 = (struct s_14286a460_35 *)sub_144eb3780(v5);
        v7 = v6 == NULL;
        if (!v7) {
            if (sub_144eb37f0(((char *)((void *)v6)) + 64) == 0) {
                if ((uint32_t)sub_145270d90(((struct s_1402d18b0_33 *)(v6)), 0) == 0) {
                    return 0;
                }
            }
        }
        v8 = (struct s_14286a460_36 *)sub_144eb34d0(v5);
        if (v8 == NULL || (v8->f0x10_8 & 2) == 0) {
            if (!v7) {
                if ((uint8_t)sub_144dd0a90(v6->f0xf74_32) != 0) {
                    return 0;
                }
            }
            if (__builtin_expect(!!(a2->f0x20a_8 == 0), 1)) {
                if ((uint8_t)sub_142e19fe0(a2->f0x0_32, a2->f0x200_32, local_4c) == 0) {
                    v9 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
                    if (v9 == NULL) {
                        return 0;
                    }
                    sub_144e40a00(v9, &local_48);
                    v10 = local_48;
                    v11 = v_fmul32x4(v10, v10);
                    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 0)) {
                        return 0;
                    }
                }
            }
            v12 = (struct s_14286a460_34 *)a3->f0x8_64;
            if (v12 != NULL && a1->f0x50_8 == 0) {
                v13 = (struct s_144e40a00_0 *)sub_1450bb780(v12->f0x9c_32);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    return 0;
                }
                sub_144e40a00(v13, &local_48);
                v14 = local_48;
                v15 = v_fmul32x4(v14, v14);
                if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
            a3->f0x0_64 = (uint64_t)v1;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v17 = (uint32_t)(((uint64_t)v1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a2->f0x0_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    return v4;
}

void sub_14286a630(struct s_14286a630_0 *a1, struct s_14286a630_1 *a2)
{
    uint32_t v1;
    struct s_14286a630_33 *v2;
    void *v3, *v5;
    uint128_t v4, v6, v13, v15, v16, v17, v18, v19, v20, v23, v26;
    struct s_14286a630_35 *v7;
    struct s_14286a630_36 *v8;
    struct s_14286a630_37 *v9;
    struct s_14286a630_38 *v10;
    uint64_t v11;
    struct s_14286a630_34 *v12;
    struct s_14286a630_32 *v14;
    float v21, v22, v24, v25;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = (struct s_14286a630_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(a2->f0x8_64 + 250)) << 2);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_d8, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v1);
        v5 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(a2->f0x8_64 + 250)) << 2);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_d8, *(uint16_u *)(((char *)(v5)) + 0x2a50), *(uint8_t *)(((char *)(v5)) + 0x2a52));
        v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v1);
        if (as_f32((uint32_t)v4) > 1e-6f || as_f32((uint32_t)v6) > 1e-6f) {
            return;
        }
    }
    v7 = (struct s_14286a630_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v7 != NULL) {
        v8 = (struct s_14286a630_36 *)v7->f0x898_64;
        if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
            v9 = (struct s_14286a630_37 *)sub_144ec2d10(v8->f0x9c_32);
            if (v9 != NULL && v9->f0xe8_32 != 0) {
                return;
            }
        }
    }
    v10 = (struct s_14286a630_38 *)sub_14014da20(a1, 0, 0, 0);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x30_8 != 3) {
        v11 = 0;
    } else {
        v11 = sub_144e58980(v10->f0x9c_32);
    }
    v12 = (struct s_14286a630_34 *)a2->f0x8_64;
    if (v12 == NULL || (uint64_t)v12 == v11) {
        return;
    }
    VCALL(v12, 142)(v12, local_d8, 0);
    v13 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    local_88 = v13;
    sub_144dc3790(&local_88, &local_c8);
    v14 = (struct s_14286a630_32 *)a1->f0x8_64;
    v15 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    local_98 = v15;
    sub_144dc3790(&local_98, &local_68);
    v16 = v_fmul32x4(v_fsub32x4(local_c8, local_68), *(uint128_u *)local_d8);
    local_a8 = v13;
    v17 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    sub_144dc3790(&local_a8, &local_c8);
    local_b8 = v15;
    sub_144dc3790(&local_b8, &local_78);
    v19 = v_fsub32x4(local_c8, local_78);
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f)) {
        if (!(10.0f > as_f32((uint32_t)v23))) {
            return;
        }
    }
    v24 = as_f32((uint32_t)v23) + -10.0f;
    if (v24 != 0.0f) {
        v25 = v24 * 0.05f;
        v26 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x420a0000, as_u32(f32_fma(f32_min_x86(1.0f, v25), 34.5f, 0.5f)), 0, 32));
    } else {
        v26 = 0x3f000000;
    }
    sub_144a5f450(v14->f0x9c_32, v26, 1);
    a1->f0x58_8 = 1;
    return;
}

void sub_14286a970(void *a1, struct s_14286a970_1 *a2)
{
    struct s_14286a970_32 *v1, *v4, *v5;
    struct s_14286a970_33 *v2, *v3, *v7;
    uint128_t v6, v8, v9;
    float v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14286a970_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    VCALL(v1, 138)(v1, &local_68, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_68;
    sub_142e1a2a0(*(uint32_u *)a1, &local_68);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = local_68;
    v2 = (struct s_14286a970_33 *)a2->f0x8_64;
    VCALL(v2, 138)(v2, &local_68, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 80) = local_68;
    v3 = (struct s_14286a970_33 *)a2->f0x8_64;
    VCALL(v3, 142)(v3, &local_68, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 96) = local_68;
    v4 = (struct s_14286a970_32 *)a2->f0x0_64;
    VCALL(v4, 142)(v4, &local_68, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = local_68;
    v5 = (struct s_14286a970_32 *)a2->f0x0_64;
    VCALL(v5, 143)(v5, &local_68, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 64) = local_68;
    v6 = sub_142e1a160(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    a2->f0x78_32 = v6;
    v7 = (struct s_14286a970_33 *)a2->f0x8_64;
    v8 = *(uint128_t *)(a2->f0x0_64 + 112);
    v9 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    local_48 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    local_38 = v8;
    local_58 = v9;
    if (__builtin_expect(!!((uint8_t)sub_142e49000(&local_38, &local_48, &local_58) != 0), 0)) {
        v10 = -1.7f - as_f32((uint32_t)v6);
    } else {
        v10 = as_f32((uint32_t)v6) + 1.7f;
    }
    a2->f0x70_32 = as_u32(v10);
    return;
}

void sub_14286aad0(struct s_14286aad0_0 *a1, struct s_14286aad0_1 *a2)
{
    a1->f0x50_8 = 1;
    sub_14576c6c0(((struct s_141a7b4d0_0 *)(a2)), 256);
    sub_14576c6c0(((struct s_141a7b4d0_0 *)(a2)), 512);
    sub_142e1a270(((struct s_141a7b4d0_0 *)(a2)), 0x8000);
    a2->f0x40_32 = 0x3e19999a;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = 0;
    return;
}

void sub_14286ab20(struct s_1450718c0_0 *a1, struct s_14286ab20_1 *a2, struct s_14286ab20_2 *a3)
{
    struct s_14286ab20_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v9, v10;
    uint16_t v5;
    float v7, v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_14286ab20_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        if ((a2->f0x205_8 & 0x40) != 0) {
            return;
        }
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v2), v3, 0, 4, 2, 3);
        v5 = a2->f0x204_32;
        v6 = v_fmul32x4(v4, v4);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) > 1e-6f), 0)) {
            if ((v5 >> 14) & 1) {
                sub_14576c6c0(a2, 0x4000); return;
            }
            return;
        }
        if ((v5 >> 14) & 1) {
            return;
        }
    }
    sub_142e1a270(a2, 0x4000);
    v9 = a3->f0x70_32;
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    *(uint128_t *)(((char *)((void *)a2)) + 80) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a3)) + 64), *(uint128_u *)(((char *)((void *)a3)) + 16));
    *(uint128_t *)(((char *)((void *)a2)) + 96) = v10;
    a2->f0x70_64 = 0x406000003fc00000;
    a2->f0x91_8 = 1;
    a2->f0x84_32 = 2000;
    return;
}

void sub_14286acd0(struct s_14286acd0_0 *a1, struct s_14286acd0_1 *a2, struct s_14286acd0_2 *a3)
{
    float v1, v7, v8, v9, v17, v19, v20, v22;
    uint8_t v2, v3;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v18, v21, v24, v25, v26;
    uint32_t v23;

    v1 = a2->f0x24_f32;
    a3->f0x74_f32 = v1;
    v2 = a1->f0x53_8;
    if (a1->f0x28_8 == 0) {
        sub_14286ae70(v2, a3, 0);
    } else {
        v3 = a1->f0x54_8;
        if (v2 == 0) {
            if (v3 != 0) {
                v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), *(uint128_u *)(((char *)((void *)a3)) + 32));
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                v8 = as_f32(rsqrtss(as_u32(v7)));
                v9 = v1 - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
                a3->f0x74_f32 = v9;
            }
        } else if (v3 == 0) {
            v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)a3)) + 80));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 48)), v15), 0, 0, 1, 2, 7);
            v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32)));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v17 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) ^ 0x80000000);
            a3->f0x74_f32 = v19;
        }
    }
    sub_14286b060(a1, ((struct s_140014c20_0 *)(a2)), a3);
    v20 = a3->f0x74_f32;
    if (a1->f0x53_8 != 1) {
        v21 = (uint128_t)as_u32(v20);
    } else {
        v22 = f32_min_x86(0.0f, v20);
        a3->f0x74_f32 = v22;
        v21 = (uint128_t)as_u32(v22);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v21, v21, -1, 4, -1, -1);
    v23 = a3->f0x74_32;
    v24 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    if (a1->f0x53_8 != 1) {
        v25 = a3->f0x70_32;
        v26 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a3)) + 64), v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 16));
    } else {
        v26 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 80) = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), v26);
    *(uint128_t *)(((char *)((void *)a2)) + 96) = v24;
    return;
}

void sub_14286ae70(uint8_t a1, struct s_14286ae70_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    uint32_t v4;
    struct s_144e40a00_0 *v5;
    float v6, v9, v10, v21, v22;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (a3 == 0) {
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a2->f0x8_64 + 156));
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            sub_144e40a00(v5, &local_68);
            v7 = local_68;
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
        }
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v12 = (uint128_t)as_u32(v6 * *(float_u *)&g_14abbef4c);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fmuladd32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80));
    } else {
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    }
    if ((a1 & 1) == 0) {
        v16 = v4;
        v2 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3, v1);
    }
    v17 = v_fsub32x4(v2, v15);
    v18 = v_fsub32x4(v15, v2);
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = insert128(v24, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23)) <= 0.35f), 0, 32) & v23;
    v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v18), v11), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    a2->f0x74_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
    return;
}

void sub_14286b060(struct s_14286b060_0 *a1, struct s_14286b060_1 *a2, struct s_14286b060_2 *a3)
{
    uint64_t v1, v11, v12, v14, v28, v29, v30;
    uint8_t v2;
    uint32_t v3, v9, v10, v13;
    struct s_14286b060_32 *v4;
    void *v5, *v7;
    uint128_t v6, v8, v17, v18, v19, v20, v21, v23, v24, v27;
    struct s_144e40a00_0 *v15;
    struct s_144e40a00_0 *v16;
    float v22, v25, v26;
    uint8_t local_58[16];

    v1 = sub_142e1a280(((struct s_142e1a280_0 *)(a2)));
    if ((uint32_t)v1 == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_144dc06c0((uint32_t)v1) > 1499;
    }
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = (struct s_14286b060_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    if (v4 != NULL) {
        v5 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed810(*(uint8_t *)(a3->f0x8_64 + 250)) << 2);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_58, *(uint16_u *)(((char *)(v5)) + 0x2a50), *(uint8_t *)(((char *)(v5)) + 0x2a52));
        v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), v3);
        v7 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(a3->f0x8_64 + 250)) << 2);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_58, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), v3);
        if (__builtin_expect(!!((v2 & (uint8_t)(v_fcmp_olt32x4(0x358637bd, v6) | v_fcmp_olt32x4(0x358637bd, v8))) != 0), 0)) {
            a1->f0x51_8 = 1;
            if (!(as_f32((uint32_t)v8) > 1e-6f)) {
                if (!(as_f32((uint32_t)v6) > 1e-6f)) goto L_14286b377;
                v9 = *(uint32_u *)&g_14abbef40;
            } else {
                v10 = *(uint32_u *)&g_14abbef40;
                a1->f0x48_32 = v10;
                a1->f0x52_8 = 1;
                if (!(as_f32((uint32_t)v6) > 1e-6f)) goto L_14286b377;
                v9 = v10;
            }
            a1->f0x4c_32 = v9;
            a1->f0x52_8 = 0;
        L_14286b377:
            sub_14576c6c0(((struct s_141a7b4d0_0 *)(a2)), 8192);
            sub_14576c6c0(((struct s_141a7b4d0_0 *)(a2)), 8);
            a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
            return;
        }
    }
    sub_142e1a270(((struct s_141a7b4d0_0 *)(a2)), 8192);
    sub_142e1a270(((struct s_141a7b4d0_0 *)(a2)), 8);
    a2->f0x8_32 = 0x41200000;
    v11 = sub_144dc06c0(a1->f0x48_32);
    v12 = sub_144dc06c0(a1->f0x4c_32);
    if ((uint32_t)v11 != 0) {
        v13 = *(uint32_u *)&g_14abbef50 << 1;
        if ((((uint32_t)v12 <= v13) | ((uint32_t)v11 <= v13)) != 0) {
            v14 = 0;
            sub_14286ae70(a1->f0x53_8, a3, v14);
            a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
            return;
        }
    }
    v15 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a3->f0x8_64 + 156));
    if (v15 == NULL) {
        a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
        return;
    }
    v16 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a3->f0x0_64 + 156));
    if (v16 == NULL) {
        a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
        return;
    }
    sub_144e40a00(v15, local_58);
    v17 = *(uint128_t *)local_58;
    sub_144e40a00(v16, local_58);
    v18 = v_fmul32x4(v17, v17);
    v19 = *(uint128_t *)local_58;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fmul32x4(v19, v19);
    v22 = as_f32(rsqrtss((uint32_t)v20));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v20), 0.5f), v22, v22) * as_f32((uint32_t)v20)), 0, 32);
    v25 = as_f32(rsqrtss((uint32_t)v23));
    v26 = as_f32((uint32_t)v24) - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v23), 0.5f), v25, v25) * as_f32((uint32_t)v23)), 0, 32)));
    v27 = insert128(v24, as_u32(v26), 0, 32);
    if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
        if (-3.5f > v26) {
            v28 = 0;
            sub_14286ae70(a1->f0x53_8, a3, v28);
            a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
            return;
        }
    }
    if ((uint32_t)v12 <= 1500 && v26 > 3.5f) {
        v29 = 0;
        sub_14286ae70(a1->f0x53_8, a3, v29);
        a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
        return;
    }
    if (a1->f0x52_8 != 1) {
        a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
        return;
    }
    if (!(0.1f > f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) {
        a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
        return;
    }
    a1->f0x52_8 = 0;
    v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_14286ae70(a1->f0x53_8, a3, v30);
    a3->f0x74_f32 = f32_min_x86(3.0f, a3->f0x74_f32);
    return;
}

struct s_14286b3a0_0 *sub_14286b3a0(struct s_14286b3a0_0 *a1, struct s_14286b3a0_1 *a2)
{
    void *v1, *v2, *v10, *v13, *v16;
    uint32_t v3, v6, v8, v9, v11, v12;
    uint8_t v4, v5;
    uint64_t v7, v14, v15;

    v1 = ((char *)((void *)a1)) + 64;
    v2 = ((char *)((void *)a2)) + 64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 0), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 80)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 80)));
    if (a2->f0x78_64 != a1->f0x78_64 || a2->f0x80_16 != a1->f0x80_16 || a2->f0x82_8 != a1->f0x82_8 || a2->f0x83_8 != a1->f0x83_8) {
        *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)&a2->f0x78_64;
    }
    v3 = a2->f0x98_32;
    if (v3 != a1->f0x98_32) {
        a1->f0x98_32 = v3;
    }
    v4 = a2->f0xb0_8;
    if (v4 != a1->f0xb0_8) {
        a1->f0xb0_8 = v4;
    }
    v5 = a2->f0xc8_8;
    if (a1->f0xc8_8 != v5) {
        a1->f0xc8_8 = v5;
    }
    v6 = a2->f0xe0_32;
    if (v6 != a1->f0xe0_32) {
        a1->f0xe0_32 = v6;
    }
    if ((void *)a1 != a2) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 232)), ((struct s_1400016d0_33 *)(a2->f0xf0_64)));
        a1->f0xfc_32 = 0;
        v7 = a1->f0x100_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x100_64 = 0;
        a1->f0xf8_32 = 0;
        v8 = a2->f0xfc_32;
        v9 = a2->f0xf8_32;
        if (__builtin_expect(!!(((v9 != 0) | (v8 == 0)) != 1), 0)) {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            a1->f0x100_64 = (uint64_t)v10;
            if (v10 == NULL) {
                __trap("bp");
            }
            a1->f0xf8_32 = v8;
            v11 = a2->f0xfc_32;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = (void *)a2->f0x100_64;
                v14 = (uint64_t)v11 << 2;
                v15 = 0;
                do {
                    v16 = ((char *)(v10)) + v15;
                    if (v16 != NULL) {
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v13)) + v15);
                    }
                    v15 = v15 + 4;
                } while (v14 != v15);
                v12 = a2->f0xfc_32;
                v10 = (void *)a1->f0x100_64;
            }
            a1->f0xf8_32 = a2->f0xf8_32;
            a2->f0xf8_32 = 0;
            a1->f0xfc_32 = v12;
            a2->f0xfc_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        } else {
            a1->f0xf8_32 = v9;
            a1->f0xfc_32 = v8;
            a2->f0xfc_32 = 0;
        }
        a1->f0x100_64 = 0;
        a1->f0x100_64 = a2->f0x100_64;
        a2->f0x100_64 = 0;
        a2->f0xf8_32 = 0;
    }
    a1->f0x110_8 = a2->f0x110_8;
    a1->f0x108_64 = a2->f0x108_64;
    return a1;
}

float sub_14286b600(struct s_14286b600_0 *a1, struct s_144e50f80_0 *a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144e50f80(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (a1->f0xa0_8 != 0) {
        v2 = 1.75f;
    } else {
        v2 = 1.5f;
    }
    return f32_min_x86(as_f32((uint32_t)v1), v2);
}

int8_t sub_14286b640(struct s_14286b640_0 *a1, struct s_1400ff2c0_3 *a2)
{
    uint128_t v1, v8, v9, v10;
    struct s_144fa46c0_1 *v2;
    struct s_144fa46c0_0 *v3;
    struct s_142feecc0_0 *v4;
    struct s_140100070_1 *v5;
    uint32_t v6;
    uint8_t v7;
    uint128_t local_f8;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[44];

    v1 = sub_14286b600(a1, a2);
    local_c8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_a8)), a2);
    v2 = (struct s_144fa46c0_1 *)sub_140d0dc50(((struct s_140d0dc50_0 *)(*(uint64_u *)&g_14ab7f650)), a2, 2, 0);
    if (v2 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
        v3 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        v4 = (struct s_142feecc0_0 *)a1->f0x8_64;
        local_f8 = 0;
        v5 = (struct s_140100070_1 *)sub_144fa46c0(v3, v2, v4, a2, __unset(stack_28), __unset(stack_30));
        if (v5 != NULL) {
            sub_140100070(&local_dc, v5, *(uint32_u *)&local_68[40], ((void *)(a1->f0x8_64)));
            v6 = local_dc;
            if (v6 != 0) {
                sub_145118560(((struct s_1401013c0_1 *)(local_a8)));
                local_b8 = 0;
                sub_141029040(((struct s_1400ff690_0 *)(local_a8)), a2, v6, &local_b8);
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_a8))) == 0) {
        v7 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), local_68);
        v8 = v_fsub32x4(*(uint128_t *)local_68, local_d8);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    return v7;
}

void sub_14286b7a0(struct s_14286b7a0_0 *a1, void *a2, uint8_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v3, v4, v5;
    float v2;
    int32_t v6;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return;
    }
    if (a3 != 0) {
        v1 = *(uint128_t *)a4;
        v2 = as_f32(a5);
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v3 = v_fsub32x4(v1, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v2) {
            return;
        }
    }
    v6 = a1->f0x8000_32;
    if (v6 != 4096) {
        a1->f0x8000_32 = v6 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v6 << 3)) = a2;
    }
    return;
}

void sub_14286b850(struct s_14286b850_0 *a1)
{
    uint32_t v1, v5, v8, v12, v13;
    struct s_14286b850_33 *v2;
    struct s_14286b850_34 *v3;
    struct s_145270d90_0 *v4;
    struct s_14286b850_35 *v6;
    struct s_14286b850_36 *v7;
    uint64_t v9;
    struct s_14286b850_38 *v10;
    struct s_1439a4d80_2 *v11, *v15;
    void *v14;
    struct s_14286b850_37 *v16;

    a1->f0x38_8 = 1;
    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_14286b850_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_14286b850_34 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if (a1->f0x34_32 > 1) {
                a1->f0x34_32 = 0;
                return;
            }
            v4 = (struct s_145270d90_0 *)sub_144eb3780(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
            if ((uint32_t)sub_145270d90(v4, 0) == 0) {
                return;
            }
            a1->f0x34_32 = 2;
            return;
        }
    }
    v5 = a1->f0x34_32;
    if (v5 != 1) {
        if (v5 != 0) {
            return;
        }
        sub_14286b9f0(a1); return;
    }
    v6 = (struct s_14286b850_35 *)sub_144da6540(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14286b850_36 *)v6->f0x10c8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x14f0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                v11 = NULL;
            } else {
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) {
                    v11 = NULL;
                } else {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 == NULL) {
                        v11 = NULL;
                    } else {
                        v15 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v9 * v10->f0x8_32));
                        v11 = *(uint8_t *)(((char *)((void *)v15)) + 48) == 3 ? v15 : NULL;
                    }
                }
            }
        }
    } else {
        v11 = NULL;
    }
    v16 = (struct s_14286b850_37 *)sub_145226dc0(v1);
    if (v11 != NULL && v16 != NULL) {
        if ((uint8_t)sub_1439a4d80(v16->f0x8_64, v16->f0x680_32, v11) != 0) {
            return;
        }
    }
    a1->f0x34_32 = 0;
    sub_14012b320(((struct class_14669c1d0 *)(a1)));
    sub_140d78840(v7);
    v7->f0x1830_8 = 1;
    return;
}

void sub_14286b9f0(struct s_14286b9f0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v13, v15, v16;
    uint64_t v2, v4, v17;
    struct s_14286b9f0_35 *v3;
    struct s_14286b9f0_32 *v8;
    struct s_14286b9f0_33 *v10;
    struct s_14286b9f0_34 *v11;
    struct s_14286bb50_1 *v12;
    struct s_14286b9f0_36 *v14;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a1->f0x34_32;
    a1->f0x34_32 = 1;
    v8 = (struct s_14286b9f0_32 *)a1->f0x8_64;
    if (v8 == NULL) {
        v9 = v1;
    } else {
        v10 = (struct s_14286b9f0_33 *)sub_144da6540(v8->f0x9c_32);
        if (v10 == NULL) {
            v9 = v1;
        } else {
            v11 = (struct s_14286b9f0_34 *)v10->f0x1080_64;
            if (v11 == NULL) {
                v9 = v1;
            } else {
                v12 = (struct s_14286bb50_1 *)v11->f0xe0_64;
                if (v12 == NULL) {
                    v9 = v1;
                } else {
                    sub_14286bb50(((struct class_14669c1d0 *)(a1)), v12);
                    v13 = a1->f0x10_32;
                    v2 = v13 & 0x1ffff;
                    v9 = v13;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v2 == 0x1ffff), 1)) {
        a1->f0x34_32 = 0;
        return;
    }
    v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        a1->f0x34_32 = 0;
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
    if (((v15 >> 17) & 0x3ff) != v9 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) {
        a1->f0x34_32 = 0;
        return;
    }
    v17 = v14->f0x0_64;
    if (v17 != 0) {
        if (v7 == 1) {
            return;
        }
        if (v4 != v17 + (uint32_t)v2 * v14->f0x8_32) {
            return;
        }
    }
    a1->f0x34_32 = 0;
    return;
}

void sub_14286bb50(struct class_14669c1d0 *a1, struct s_14286bb50_1 *a2)
{
    uint8_t v1, v8, v25;
    struct s_14286bb50_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v16, v27;
    struct s_14286bb50_33 *v9;
    void *v12, *v13, *v21;
    struct s_14286bb50_34 *v14;
    uint16_t v15, v18, v23;
    struct s_14286bb50_35 *v17, *v22;
    struct s_14286bb50_37 *v19;
    uint64_t v20;
    struct class_1462b03e0 *v24;
    struct s_14286bb50_36 *v26;
    uint8_t local_e0[184];

    if ((uint8_t)sub_142866c00(a1->f0x10_32) == 0) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = a1->f0x10_32;
    if (v5 == v4) {
        v6 = v4;
    } else {
        v7 = v5 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = v1;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = v1;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v7 << 2));
                if (((v10 >> 17) & 0x3ff) != v5 >> 22) {
                    v8 = v1;
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v8 = v1;
                    } else {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 == NULL) {
                            v8 = v1;
                        } else {
                            v13 = ((char *)(v12)) + v7 * v9->f0x8_32;
                            if (*(uint8_t *)(((char *)(v13)) + 48) != 3) {
                                v8 = v1;
                            } else {
                                v14 = (struct s_14286bb50_34 *)sub_144fdf400(*(uint32_u *)(((char *)(v13)) + 156));
                                if (v14 == NULL) {
                                    v8 = v1;
                                } else {
                                    v15 = atomic_and16((uint64_t)&v14->f0x14_16, 0xfffb);
                                    v8 = a2->f0x30_8;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v8 == 3) {
            v16 = a2->f0x9c_32;
            v17 = (struct s_14286bb50_35 *)sub_144fdf400(v16);
            if (v17 != NULL) {
                v18 = atomic_or16((uint64_t)&v17->f0x14_16, 4);
            } else if ((uint8_t)sub_14506d5a0(v16) == 0) {
                v19 = (struct s_14286bb50_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2001a, 0, 1, 1);
                if (v19 != NULL) {
                    v20 = v19->f0x70_64;
                    v21 = (void *)(((uint64_t)v19 + 31) & 0xfffffffffffffff0);
                    if (v20 != 0) {
                        ((fn_t)v20)(v21);
                    }
                    if (v21 != NULL) {
                        *(ptr_u *)(((char *)(v21)) + 8) = a2;
                    }
                    v19->f0x60_64 = (uint64_t)sub_14286bd70;
                    v19->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v19->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v22 = (struct s_14286bb50_35 *)sub_144fdf400(v16);
                v23 = atomic_or16((uint64_t)&v22->f0x14_16, 4);
            }
        }
        v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146251bd0 *)((struct class_146251bd0 *)local_e0))->ctor(a2, *(uint32_u *)&g_14abbef40);
        v24->vt->vf1(v24, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        v25 = a2->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v6 = ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v25 & 0x1f) << 17) | v27);
    }
    a1->f0x10_32 = v6;
    a1->f0x14_32 = v6;
    ((struct class_14669c1d0 *)(a1))->vf75(0);
    return;
}
