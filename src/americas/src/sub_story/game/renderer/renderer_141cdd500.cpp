#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/camera/camera_1412ea6a0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dd50.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/weapons/weapons_141b2a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36570.h"
#include "americas/src/sub_story/game/weapons/weapons_141b53690.h"
#include "americas/src/sub_story/game/streaming/streaming_141b54610.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/animation/animation_141d57d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84270.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec340.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec3c0.h"
#include "americas/src/sub_story/game/peds/peds_141fec7b0.h"
#include "americas/src/sub_story/game/task/ai_141fec8f0.h"
#include "americas/src/sub_story/game/task/ai_141fec920.h"
#include "americas/src/sub_story/game/peds/peds_141fec970.h"
#include "americas/src/sub_story/game/peds/peds_141fecab0.h"
#include "americas/src/sub_story/game/peds/peds_141fecdf0.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_14302ec70.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458b8330.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/system/system_145949a80.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfb0.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67090.h"
#include "americas/src/sub_story/game/task/ai_145d24770.h"
#include "americas/src/sub_story/game/task/ai_145d247b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc20.h"

int32_t class_1463b0020::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 12) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_141cdd700(this);
                v1 = 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_141cdd860(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_141cdd6e0(this);
                v1 = 0;
            }
            break;
        case 2:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_141cdeb00(this);
                v1 = 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                sub_141cdd7a0(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_145a3cfc0(this);
                v1 = 0;
            }
            break;
        case 4:
            if (a3 == 1) {
                sub_141cde6d0(this);
                v1 = 0;
            } else if (a3 != 2) {
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_141cde810(this);
                    v1 = 0;
                }
            } else {
                sub_145a3cfb0(this);
                v1 = 0;
            }
            break;
        case 5:
            if (a3 == 1) {
                sub_142f91df0(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f91dc0(this);
                v1 = 0;
            }
            break;
        case 6:
            if (a3 == 2) {
                sub_142f92f30(this);
                v1 = 0;
            } else if (a3 == 1) {
                sub_142f926e0(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f91ec0(this);
                v1 = 0;
            }
            break;
        case 7:
            if (a3 == 1) {
                sub_142f92f60(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f92f40(this);
                v1 = 0;
            }
            break;
        case 8:
            if (a3 == 2) {
                sub_142f93af0(this);
                v1 = 0;
            } else if (a3 == 1) {
                sub_142f939e0(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f93010(this);
                v1 = 0;
            }
            break;
        case 9:
            if (a3 == 1) {
                sub_142f93b00(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f92f40(this);
                v1 = 0;
            }
            break;
        case 10:
            if (a3 == 2) {
                sub_142f93af0(this);
                v1 = 0;
            } else if (a3 == 1) {
                sub_142f93d30(this);
                v1 = 0;
            } else if (a3 != 0) {
                v1 = 0;
            } else {
                sub_142f93b90(this);
                v1 = 0;
            }
            break;
        case 11:
            if (a3 != 1) {
                v1 = 0;
            } else {
                sub_142f93ec0(this);
                v1 = 0;
            }
            break;
        case 12:
            v1 = a3 == 1;
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_141cdd6e0(struct class_1463b0020 *a1)
{
    int32_t v1;

    v1 = a1->f0x9598_32;
    a1->f0x9598_32 = (v1 > -1 ? v1 : -1) + 1;
    return;
}

void sub_141cdd700(struct class_1463b0020 *a1)
{
    uint64_t v1, v4;
    struct s_141cdd700_32 *v2;
    void *v3;

    if (a1->f0x20_64 == 0) {
        v1 = 5;
    } else {
        v2 = (struct s_141cdd700_32 *)a1->f0x78_64;
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 48;
            if (sub_144fa45e0(((struct s_1401013c0_1 *)(v3)), 1) == 0) {
                if ((uint8_t)sub_141b2a6e0(((struct s_1401013c0_1 *)(v3))) != 0 && (v2->f0x100_8 & 0x40) == 0) {
                    v1 = 6;
                    sub_142f94470(a1, v1);
                    v4 = 12;
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
                }
            }
            sub_142f9f330(a1);
            a1->f0x9598_32 = 0xffffffff;
            a1->f0x350_32 = 0xffffffff;
            v4 = 1;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        v1 = 7;
    }
    sub_142f94470(a1, v1);
    v4 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

void sub_141cdd7a0(struct class_1463b0020 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    void *v5;
    uint8_t local_68[80];

    v1 = a1->f0x9598_32;
    if (v1 < 0) {
        v2 = 4;
    } else {
        v3 = a1->f0x9380_32;
        if ((((int32_t)a1->f0x95a0_32 < 32) & (v1 < v3)) != 0) {
            v4 = 4;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        if (((v3 > 0) & (a1->f0x70_8 >> 1)) == 1) {
            v5 = ((char *)((void *)a1)) + 0x7b80;
            sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
            sub_142f97910(a1, v5, ((struct s_1402da0c0_46 *)(local_68)), 1);
            v4 = 12;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        if ((int32_t)a1->f0x9590_32 >= 1) {
            a1->f0x9598_32 = 0xffffffff;
            v4 = 5;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        v2 = 8;
    }
    sub_142f94470(a1, v2);
    v4 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

void sub_141cdd860(struct class_1463b0020 *a1)
{
    uint64_t v1, v3, v9, v12, v13, v14, v16, v18, v21, v22, v27, v30, v31, v32, v34, v36, v39, v40, v50,
        v54, v55, v58, v83, v84, v85, v86, v87;
    int32_t v2, v5, v7, v11, v17, v24, v25, v29, v35, v42, v44, v47, v52, v59, v60, v78, v82;
    struct class_1463b0020 *v4;
    struct s_141fecdf0_0 *v6;
    struct s_141cdd860_32 *v8;
    void *v10, *v19, *v23, *v28, *v37, *v46, *v63, *v65, *v66, *v68, *v70, *v76, *v81;
    uint32_t v15, v20, v33, v38, v48, v51, v56, v61, v69, v72, v73, v74;
    struct s_141cdd860_33 *v26;
    struct s_142f9de20_1 *v41;
    int64_t v43, v53, v62, v64, v67, v77;
    uint8_t v45, v57;
    float v49;
    struct class_1463b0020 *v71;
    struct s_141cdd860_34 *v75;
    v256_t v79, v80;
    uint8_t local_78d8[72];
    uint32_t local_7890;
    uint8_t local_788c[20];
    uint8_t local_7878[240];
    uint8_t local_7788[240];
    uint8_t local_7698[240];
    uint8_t local_75a8[240];
    uint8_t local_74b8[240];
    uint8_t local_73c8[240];
    uint8_t local_72d8[240];
    uint8_t local_71e8[240];
    uint8_t local_70f8[240];
    uint8_t local_7008[240];
    uint8_t local_6f18[240];
    uint8_t local_6e28[240];
    uint8_t local_6d38[240];
    uint8_t local_6c48[240];
    uint8_t local_6b58[240];
    uint8_t local_6a68[240];
    uint8_t local_6978[240];
    uint8_t local_6888[240];
    uint8_t local_6798[240];
    uint8_t local_66a8[240];
    uint8_t local_65b8[240];
    uint8_t local_64c8[240];
    uint8_t local_63d8[240];
    uint8_t local_62e8[240];
    uint8_t local_61f8[240];
    uint8_t local_6108[240];
    uint8_t local_6018[240];
    uint8_t local_5f28[240];
    uint8_t local_5e38[240];
    uint8_t local_5d48[240];
    uint8_t local_5c58[240];
    uint8_t local_5b68[240];
    uint8_t local_5a78[240];
    uint8_t local_5988[240];
    uint8_t local_5898[240];
    uint8_t local_57a8[240];
    uint8_t local_56b8[240];
    uint8_t local_55c8[240];
    uint8_t local_54d8[240];
    uint8_t local_53e8[240];
    uint8_t local_52f8[240];
    uint8_t local_5208[240];
    uint8_t local_5118[240];
    uint8_t local_5028[240];
    uint8_t local_4f38[240];
    uint8_t local_4e48[240];
    uint8_t local_4d58[240];
    uint8_t local_4c68[240];
    uint8_t local_4b78[240];
    uint8_t local_4a88[240];
    uint8_t local_4998[240];
    uint8_t local_48a8[240];
    uint8_t local_47b8[240];
    uint8_t local_46c8[240];
    uint8_t local_45d8[240];
    uint8_t local_44e8[240];
    uint8_t local_43f8[240];
    uint8_t local_4308[240];
    uint8_t local_4218[240];
    uint8_t local_4128[240];
    uint8_t local_4038[240];
    uint8_t local_3f48[240];
    uint8_t local_3e58[240];
    uint8_t local_3d68[244];
    uint8_t local_3c68[240];
    uint8_t local_3b78[240];
    uint8_t local_3a88[240];
    uint8_t local_3998[240];
    uint8_t local_38a8[240];
    uint8_t local_37b8[240];
    uint8_t local_36c8[240];
    uint8_t local_35d8[240];
    uint8_t local_34e8[240];
    uint8_t local_33f8[240];
    uint8_t local_3308[240];
    uint8_t local_3218[240];
    uint8_t local_3128[240];
    uint8_t local_3038[240];
    uint8_t local_2f48[240];
    uint8_t local_2e58[240];
    uint8_t local_2d68[240];
    uint8_t local_2c78[240];
    uint8_t local_2b88[240];
    uint8_t local_2a98[240];
    uint8_t local_29a8[240];
    uint8_t local_28b8[240];
    uint8_t local_27c8[240];
    uint8_t local_26d8[240];
    uint8_t local_25e8[240];
    uint8_t local_24f8[240];
    uint8_t local_2408[240];
    uint8_t local_2318[240];
    uint8_t local_2228[240];
    uint8_t local_2138[240];
    uint8_t local_2048[240];
    uint8_t local_1f58[240];
    uint8_t local_1e68[240];
    uint8_t local_1d78[240];
    uint8_t local_1c88[240];
    uint8_t local_1b98[240];
    uint8_t local_1aa8[240];
    uint8_t local_19b8[240];
    uint8_t local_18c8[240];
    uint8_t local_17d8[240];
    uint8_t local_16e8[240];
    uint8_t local_15f8[240];
    uint8_t local_1508[240];
    uint8_t local_1418[240];
    uint8_t local_1328[240];
    uint8_t local_1238[240];
    uint8_t local_1148[240];
    uint8_t local_1058[240];
    uint8_t local_f68[240];
    uint8_t local_e78[240];
    uint8_t local_d88[240];
    uint8_t local_c98[240];
    uint8_t local_ba8[240];
    uint8_t local_ab8[240];
    uint8_t local_9c8[240];
    uint8_t local_8d8[240];
    uint8_t local_7e8[240];
    uint8_t local_6f8[240];
    uint8_t local_608[240];
    uint8_t local_518[240];
    uint8_t local_428[240];
    uint8_t local_338[240];
    uint8_t local_248[240];
    uint8_t local_158[244];

    __chkstk();
    if (a1->f0x20_64 == 0) {
        v1 = 5;
    } else if (a1->f0x78_64 == 0) {
        v1 = 7;
    } else {
        v2 = a1->f0x9598_32;
        if (v2 >= 0) {
            if (v2 < (int32_t)a1->f0x330_32) {
                v3 = 2;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
            }
            *(ptr_u *)&local_78d8[48] = a1;
            sub_1417b0170(((struct s_1417b0170_0 *)(local_7878)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_7788)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_7698)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_75a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_74b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_73c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_72d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_71e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_70f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_7008)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6f18)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6e28)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6d38)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6c48)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6b58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6a68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6978)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6888)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6798)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_66a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_65b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_64c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_63d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_62e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_61f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6108)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6018)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5f28)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5e38)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5d48)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5c58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5b68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5a78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5988)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5898)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_57a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_56b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_55c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_54d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_53e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_52f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5208)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5118)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_5028)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4f38)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4e48)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4d58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4c68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4b78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4a88)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4998)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_48a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_47b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_46c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_45d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_44e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_43f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4308)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4218)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4128)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_4038)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3f48)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3e58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3d68)));
            *(uint32_u *)&local_3d68[240] = 0;
            v4 = ((struct class_1463b0020 *)(*(ptr_u *)&local_78d8[48]));
            v5 = v4->f0x3f60_32;
            v6 = ((struct s_1417b0170_0 *)(((char *)((void *)v4)) + 864));
            *(ptr_u *)&local_78d8[40] = v6;
            if (v5 < 1) {
                v7 = v5;
            } else {
                v8 = ((struct s_141cdd860_32 *)(((char *)((void *)v4)) + (int64_t)v5 * 240 + 624));
                v9 = v5;
                for (;;) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 == NULL) goto continue_b21;
                    if ((uint8_t)sub_1416a3080(v10, 1) == 0) goto continue_b21;
                    v11 = *(uint32_u *)&local_3d68[240];
                    *(uint32_u *)&local_3d68[240] = v11 + 1;
                    v12 = (uint64_t)local_78d8 + (int64_t)v11 * 240;
                    v13 = v12 + 96;
                    memcpy(((void *)(v13)), v8, 176);
                    if ((uint64_t)v8 != v13) {
                        v14 = v12 + 276;
                        *(uint32_u *)v14 = 0;
                        v15 = v8->f0xb4_32;
                        if (v15 != 0) {
                            v16 = v12 + 272;
                            if (*(uint32_u *)v16 < v15) {
                                *(uint32_u *)v16 = v15;
                            }
                            memcpy(((void *)(v12 + 288)), ((char *)((void *)v8)) + 192, (uint64_t)v15 << 4);
                            *(uint32_u *)v14 = v15;
                        }
                    }
                    *(uint32_u *)(v12 + 320) = v8->f0xe0_32;
                    v17 = v4->f0x3f60_32;
                    v18 = (int64_t)v17 - 1;
                    v19 = (void *)(v18 * 240 + *(uint64_u *)&local_78d8[40]);
                    v4->f0x3f60_32 = v18;
                    memcpy(v8, v19, 176);
                    if (v9 != (uint32_t)v17) {
                        v8->f0xb4_32 = 0;
                        v20 = *(uint32_u *)(((char *)(v19)) + 180);
                        if (v20 != 0) {
                            if (v8->f0xb0_32 < v20) {
                                v8->f0xb0_32 = v20;
                            }
                            memcpy(((char *)((void *)v8)) + 192, ((char *)(v19)) + 192, (uint64_t)v20 << 4);
                            v8->f0xb4_32 = v20;
                        }
                    }
                    v8->f0xe0_32 = *(uint32_u *)(((char *)(v19)) + 224);
                continue_b21:
                    if (v9 > 1) {
                        v8 = ((struct s_141cdd860_32 *)(((char *)((void *)v8)) - 240));
                        v9 = v9 - 1;
                    } else {
                        break;
                    }
                }
                v7 = v4->f0x3f60_32;
                v6 = ((struct s_1417b0170_0 *)(*(ptr_u *)&local_78d8[40]));
            }
            v21 = v7;
            sub_142f9d7d0(v6, ((char *)((void *)v6)) + v21 * 240, v21);
            v22 = *(int32_u *)&local_3d68[240];
            sub_142f9d7d0(((struct s_1417b0170_0 *)(local_7878)), local_78d8 + v22 * 240 + 96, v22);
            sub_141fecdf0(v6, ((struct s_141fecdf0_1 *)(local_7878)));
            *(uint32_u *)&local_3d68[240] = 0;
            v23 = ((char *)((void *)v4)) + 0x3f70;
            v24 = v4->f0x7b70_32;
            if (v24 < 1) {
                v25 = v24;
            } else {
                v26 = ((struct s_141cdd860_33 *)(((char *)((void *)v4)) + (int64_t)v24 * 240 + 0x3e80));
                v27 = v24;
                for (;;) {
                    v28 = (void *)v26->f0x0_64;
                    if (v28 == NULL) goto continue_b38;
                    if ((uint8_t)sub_1416a3080(v28, 1) == 0) goto continue_b38;
                    v29 = *(uint32_u *)&local_3d68[240];
                    *(uint32_u *)&local_3d68[240] = v29 + 1;
                    v30 = (uint64_t)local_78d8 + (int64_t)v29 * 240;
                    v31 = v30 + 96;
                    memcpy(((void *)(v31)), v26, 176);
                    if ((uint64_t)v26 != v31) {
                        v32 = v30 + 276;
                        *(uint32_u *)v32 = 0;
                        v33 = v26->f0xb4_32;
                        if (v33 != 0) {
                            v34 = v30 + 272;
                            if (*(uint32_u *)v34 < v33) {
                                *(uint32_u *)v34 = v33;
                            }
                            memcpy(((void *)(v30 + 288)), ((char *)((void *)v26)) + 192, (uint64_t)v33 << 4);
                            *(uint32_u *)v32 = v33;
                        }
                    }
                    *(uint32_u *)(v30 + 320) = v26->f0xe0_32;
                    v35 = v4->f0x7b70_32;
                    v36 = (int64_t)v35 - 1;
                    v4->f0x7b70_32 = v36;
                    v37 = ((char *)(v23)) + v36 * 240;
                    memcpy(v26, v37, 176);
                    if (v27 != (uint32_t)v35) {
                        v26->f0xb4_32 = 0;
                        v38 = *(uint32_u *)(((char *)(v37)) + 180);
                        if (v38 != 0) {
                            if (v26->f0xb0_32 < v38) {
                                v26->f0xb0_32 = v38;
                            }
                            memcpy(((char *)((void *)v26)) + 192, ((char *)(v37)) + 192, (uint64_t)v38 << 4);
                            v26->f0xb4_32 = v38;
                        }
                    }
                    v26->f0xe0_32 = *(uint32_u *)(((char *)(v37)) + 224);
                continue_b38:
                    if (v27 > 1) {
                        v26 = ((struct s_141cdd860_33 *)(((char *)((void *)v26)) - 240));
                        v27 = v27 - 1;
                    } else {
                        break;
                    }
                }
                v25 = v4->f0x7b70_32;
            }
            v39 = v25;
            sub_142f9d7d0(((struct s_1417b0170_0 *)(v23)), ((char *)(v23)) + v39 * 240, v39);
            v40 = *(int32_u *)&local_3d68[240];
            sub_142f9d7d0(((struct s_1417b0170_0 *)(local_7878)), local_78d8 + v40 * 240 + 96, v40);
            sub_141fecdf0(((struct s_1417b0170_0 *)(v23)), ((struct s_141fecdf0_1 *)(local_7878)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3c68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3b78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3a88)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3998)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_38a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_37b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_36c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_35d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_34e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_33f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3308)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3218)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3128)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_3038)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2f48)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2e58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2d68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2c78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2b88)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2a98)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_29a8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_28b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_27c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_26d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_25e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_24f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2408)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2318)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2228)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2138)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_2048)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1f58)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1e68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1d78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1c88)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1b98)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1aa8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_19b8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_18c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_17d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_16e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_15f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1508)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1418)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1328)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1238)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1148)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_1058)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_f68)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_e78)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_d88)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_c98)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_ba8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_ab8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_9c8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_8d8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_7e8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_6f8)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_608)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_518)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_428)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_338)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_248)));
            sub_1417b0170(((struct s_1417b0170_0 *)(local_158)));
            *(uint32_u *)&local_158[240] = 0;
            v41 = ((struct s_142f9de20_1 *)(*(ptr_u *)&local_78d8[40]));
            v42 = v4->f0x3f60_32;
            if (v42 >= 1) {
                v43 = v42;
                do {
                    sub_142f9de20(((struct s_142cf1350_49 *)(local_3c68)), v41);
                    v41 = ((struct s_142f9de20_1 *)(((char *)((void *)v41)) + 240));
                    v43 = v43 - 1;
                } while (v43 != 0);
                v44 = *(uint32_u *)&local_158[240];
                if (v44 < 1) {
                    v45 = 1;
                    v46 = *(ptr_u *)&local_78d8[40];
                } else {
                    v47 = *(uint32_u *)&g_147f00b40;
                    v48 = *(uint32_u *)&g_147f00b3c;
                    *(uint32_u *)&local_78d8[68] = v47;
                    *(ptr_u *)&local_788c[12] = ((char *)((void *)v4)) + 1088;
                    *(uint32_u *)&local_78d8[64] = 0;
                    v46 = *(ptr_u *)&local_78d8[40];
                    *(uint64_u *)&local_788c[4] = v44;
                    *(uint32_u *)&local_78d8[60] = v48;
                    v49 = 1.0f / (float)v47;
                    v50 = 0;
                    v51 = 0;
                    v52 = v48;
                    v53 = v42;
                    v54 = v44;
                    do {
                        ((int32_t (*)(FD_ANYARGS))sub_14120a580)(local_788c, *(uint64_u *)(local_78d8 + v50 * 240 + 0x3c70),   &v55);
                        v56 = *(uint32_u *)local_788c;
                        v57 = v56 != 0;
                        if (((v56 != v51) & v57) != 1) {
                            v58 = (v55 & 0xffffffffffffff00) | v57;
                            goto continue_b74;
                        }
                        v58 = sub_142f9dee0(((void *)(v4->f0x338_64)), v4->f0x340_32, v56);
                        *(uint32_u *)&local_78d8[32] = v58;
                        if ((uint8_t)v58 == 0) goto continue_b74;
                        v59 = *(uint32_u *)&local_78d8[64] + 1 - (v51 == 0);
                        *(uint32_u *)&local_78d8[64] = v59;
                        v60 = v59 - v52;
                        if (v59 < v52) {
                            v58 = (uint32_t)v60;
                        } else {
                            if (*(int32_u *)&local_78d8[68] < 1) {
                                v58 = (uint32_t)v60;
                            } else if (!(f32_round_ceil((float)(int32_t)v4->f0x330_32 * v49) > (float)v60)) {
                                v58 = (uint32_t)v60;
                            } else {
                                v61 = ((uint32_t)*(uint8_t *)&local_78d8[32] + 1) >> 1;
                                *(uint32_u *)&local_78d8[32] = v61;
                                v58 = v61;
                            }
                            if ((int32_t)v53 >= 1 && *(uint8_t *)&local_78d8[32] != 0) {
                                v62 = (uint32_t)v53;
                                v63 = (void *)(v62 * 240 + *(uint64_u *)&local_788c[12]);
                                *(uint32_u *)&local_78d8[36] = 0;
                                for (;;) {
                                    v64 = v62 - 1;
                                    v65 = ((char *)(v46)) + v64 * 240;
                                    ((int32_t (*)(FD_ANYARGS))sub_14120a580)(&local_7890, *(uint64_u *)v65,   &v58);
                                    if (local_7890 == v56 && *(uint8_t *)(((char *)(v65)) + 80) == 0) {
                                        if (v62 >= (int32_t)v53) {
                                            v53 = (uint32_t)v53 - 1;
                                        } else {
                                            v66 = v63;
                                            v67 = v64;
                                            do {
                                                memcpy(((char *)(v66)) - 464, ((char *)(v66)) - 224, 176);
                                                v68 = ((char *)(v66)) - 284;
                                                *(uint32_u *)v68 = 0;
                                                v69 = *(uint32_u *)(((char *)(v66)) - 44);
                                                if (v69 == 0) goto continue_141cde509;
                                                v70 = ((char *)(v66)) - 288;
                                                if (*(uint32_u *)v70 < v69) {
                                                    *(uint32_u *)v70 = v69;
                                                }
                                                memcpy(((char *)(v66)) - 272, ((char *)(v66)) - 32, (uint64_t)v69 << 4);
                                                *(uint32_u *)v68 = v69;
                                            continue_141cde509:
                                                v71 = ((struct class_1463b0020 *)(*(ptr_u *)&local_78d8[48]));
                                                v67 = v67 + 1;
                                                *(uint32_u *)(((char *)(v66)) - 240) = *(uint32_u *)v66;
                                                v53 = (int64_t)(int32_t)v71->f0x3f60_32 - 1;
                                                v66 = ((char *)(v66)) + 240;
                                            } while (v67 < v53);
                                            v46 = *(ptr_u *)&local_78d8[40];
                                        }
                                        *(uint32_u *)(*(uint64_u *)&local_78d8[48] + 0x3f60) = v53;
                                        v72 = *(uint32_u *)&local_78d8[36];
                                        v58 = ((uint64_t)v72 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v72 + 1);
                                        *(uint32_u *)&local_78d8[36] = v58;
                                    }
                                    if (v62 < 2) break;
                                    v73 = *(uint32_u *)&local_78d8[36];
                                    if ((uint8_t)v73 >= *(uint8_t *)&local_78d8[32]) {
                                        v58 = v73;
                                        break;
                                    }
                                    v62 = v64;
                                    v63 = ((char *)(v63)) - 240;
                                }
                                v54 = *(uint64_u *)&local_788c[4];
                                v4 = ((struct class_1463b0020 *)(*(ptr_u *)&local_78d8[48]));
                                v52 = *(uint32_u *)&local_78d8[60];
                            }
                        }
                        v51 = v56;
                    continue_b74:
                        v50 = v50 + 1;
                    } while (v50 != v54);
                    v45 = (int32_t)v53 > 0;
                }
                v74 = v4->f0xa8_32;
                if ((v74 & 0x2002) == 8192) {
                    if (v45 != 0) {
                        v75 = ((struct s_141cdd860_34 *)(*(ptr_u *)v46));
                        if (v75 != NULL && (v75->f0x158_8 & 0x40) != 0) {
                            v4->f0xa8_32 = v74 | 2;
                            goto L_141cde5d3;
                        }
                    }
                }
                if (v45 == 0) goto L_b86;
            L_141cde5d3:
                v76 = ((char *)((void *)v4)) + 0x7b80;
                v77 = 0;
                do {
                    v78 = v4->f0x9380_32;
                    v77 = v77 + 1;
                    v4->f0x9380_32 = v78 + 1;
                    v79 = *(v256_u *)v46;
                    v80 = *(v256_u *)(((char *)(v46)) + 32);
                    v81 = ((char *)(v76)) + (int64_t)v78 * 96;
                    *(v256_u *)(((char *)(v81)) + 64) = *(v256_u *)(((char *)(v46)) + 64);
                    *(v256_u *)(((char *)(v81)) + 32) = v80;
                    *(v256_u *)v81 = v79;
                    v46 = ((char *)(v46)) + 240;
                } while (v77 < (int32_t)v4->f0x3f60_32);
            }
        L_b86:
            v82 = v4->f0x7b70_32;
            if (v82 >= 1) {
                v83 = ((int64_t)v82 << 5) - ((int64_t)v82 << 1);
                v84 = 0;
                v85 = (int32_t)v4->f0x9590_32;
                do {
                    v86 = v84 + 30;
                    *(uint64_u *)(((char *)((void *)v4)) + (v85 << 3) + 0x9390) = *(uint64_u *)(((char *)((void *)v4)) + (v84 << 3) + 0x3f70);
                    v85 = v85 + 1;
                    v84 = v86;
                } while (v83 != v84);
                v4->f0x9590_32 = v85;
            }
            v4->f0x9598_32 = 0xffffffff;
            if ((v4->f0xa8_8 & 2) == 0) {
                v87 = 3;
            } else if ((int32_t)v4->f0x9590_32 > 0) {
                v87 = 5;
            } else {
                sub_142f94470(v4, 8);
                v87 = 12;
            }
            sub_145309ff0(((struct s_14012eab0_0 *)(v4)), v87);
            return;
        }
        v1 = 4;
    }
    sub_142f94470(a1, v1);
    v3 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_141cde6d0(struct class_1463b0020 *a1)
{
    void *v1, *v5, *v6;
    uint64_t v2, v7, v8;
    int32_t v3;
    struct s_141cde6d0_32 *v4;
    uint8_t local_70[8];
    uint8_t local_68[79];

    if ((a1->f0x9642_8 & 1) != 0) {
        v1 = ((char *)((void *)a1)) + 0x9620;
        if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(v1))) != 1) {
            return;
        }
        if ((a1->f0x9642_8 & 1) != 0) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0x3f80000000000000;
            *(uint128_t *)&local_68[16] = 0;
            *(uint64_u *)&local_68[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_68[40] = 0x3f8000003f800000;
            *(uint128_t *)&local_68[48] = 0;
            *(uint32_u *)&local_68[64] = 0x1ffff;
            *(uint64_u *)&local_68[68] = 0;
            *(uint16_u *)&local_68[76] = 255;
            *(uint8_t *)&local_68[78] = 0;
            if ((uint8_t)sub_145d2bc20(((struct s_145d2bc20_0 *)(v1)), local_70, ((struct s_1402da0c0_46 *)(local_68))) == 0) {
                v2 = 3;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
                return;
            }
            v3 = a1->f0xac78_32;
            if (v3 != 0) {
                v4 = (struct s_141cde6d0_32 *)sub_140ded9c0(a1->f0x74_32);
                if (v4 != NULL) {
                    v5 = ((char *)((void *)a1)) + 0xac58;
                    v6 = ((char *)((void *)v4)) + 144;
                    if (v6 != v5) {
                        v4->f0xb0_32 = v3;
                        v7 = (int64_t)v3 << 2;
                        v8 = 0;
                        do {
                            *(uint32_u *)(((char *)(v6)) + v8) = *(uint32_u *)(((char *)(v5)) + v8);
                            v8 = v8 + 4;
                        } while (v7 != v8);
                    }
                }
            }
        }
    }
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    sub_142f97910(a1, ((char *)((void *)a1)) + (uint64_t)a1->f0x9598_32 * 96 + 0x7b80, ((struct s_1402da0c0_46 *)(local_68)), 0);
    v2 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2);
    return;
}

void sub_141cde810(struct class_1463b0020 *a1)
{
    int32_t v1;
    void *v2, *v5, *v7, *v8, *v9;
    struct s_141cde810_32 *v3;
    struct s_141cde810_33 *v4, *v15;
    struct s_141b53690_0 *v6;
    uint128_t v10, v11, v12, v13, v20;
    uint16_t v14, v18;
    uint32_t v16, v17;
    struct s_141cde810_34 *v19;
    uint8_t local_f9;
    uint8_t local_f8[79];
    uint8_t local_a8[80];

    sub_1417af450(((struct class_1463cbe40 *)(((char *)((void *)a1)) + 0x9620)));
    v1 = a1->f0x9598_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x9380_32) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 0x7b80;
    v3 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v2)) + (int64_t)v1 * 96)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1458b8330(((struct s_1458b8330_0 *)(v3))) == 0) {
        return;
    }
    v4 = (struct s_141cde810_33 *)a1->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)a1->f0x78_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141b53690_0 *)sub_140ded9c0(a1->f0x74_32);
    local_f9 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_f8[16] = 0;
    *(uint64_u *)&local_f8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_f8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 0x1ffff;
    *(uint64_u *)&local_f8[68] = 0;
    *(uint16_u *)&local_f8[76] = 255;
    *(uint8_t *)&local_f8[78] = 0;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)sub_141b53690(v6, ((struct s_1402da0c0_46 *)(local_f8)), v4, ((struct s_1401013c0_1 *)(v7)), *(uint32_u *)(v3->f0x2c_32 != 0 ? (uint64_t)&v3->f0x2c_32 : (uint64_t)v5 + 64), ((uint64_t)(v3)), ((uint64_t)(&local_f9)), 0, 0) == 0) {
        return;
    }
    v8 = ((char *)(v2)) + (uint64_t)a1->f0x9598_32 * 96;
    v9 = ((char *)(v8)) + 16;
    v10 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v11 = *(uint128_t *)(((char *)(v8)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v12 = *(uint128_t *)(((char *)(v8)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v12, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v13 = *(uint128_t *)(((char *)(v8)) + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
        sub_145ace670(((struct s_1446411d0_1 *)(local_f8)), ((struct s_140118050_0 *)(v9)));
    }
    v14 = a1->f0x70_16;
    v15 = (struct s_141cde810_33 *)a1->f0x20_64;
    v16 = (uint32_t)v14 & 1;
    v17 = (uint8_t)sub_145d24770(v15, v14) == 0 ? v16 : v16 + 96;
    if (v4->f0x30_8 != 3) {
        v18 = v17;
    } else {
        v19 = (struct s_141cde810_34 *)sub_144e63d10(v4->f0x9c_32);
        if (v19 == NULL) {
            v18 = v17;
        } else {
            v18 = (uint8_t)sub_14529bf40(v19->f0x688_64) != 0 ? v17 | 2 : v17;
        }
    }
    v20 = sub_145d247b0(v15, v14);
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_141302cd0_1 *)(local_f8)));
    sub_145b66d10(a1, v4, v7, ((uint64_t)(local_a8)), (uint32_t)v20, ((uint64_t)(v3)), v18);
    a1->f0x95a0_32 = a1->f0x95a0_32 + 1;
    return;
}

void sub_141cdeb00(struct s_141cdeb00_0 *a1)
{
    int32_t v1, v164, v258, v444, v684, v742, v758, v799, v819;
    struct s_141cdeb00_33 *v2, *v11, *v58;
    struct s_141cdeb00_34 *v3;
    struct s_141cdeb00_35 *v4;
    uint64_t v5, v12, v14, v15, v20, v21, v22, v25, v26, v28, v30, v33, v34, v38, v39, v43, v54, v57,
        v59, v60, v64, v65, v67, v68, v75, v81, v87, v89, v90, v92, v93, v101, v123, v130, v138, v140,
        v142, v151, v154, v158, v163, v166, v167, v168, v171, v172, v174, v175, v177, v182, v183, v186,
        v195, v200, v202, v208, v210, v212, v213, v225, v230, v242, v244, v252, v256, v257, v259, v260,
        v262, v263, v275, v282, v291, v295, v299, v300, v306, v320, v325, v328, v329, v344, v366, v374,
        v377, v430, v432, v434, v445, v478, v623, v667, v677, v682, v683, v685, v686, v687, v715, v716,
        v738, v739, v743, v744, v745, v780, v781, v785, v786, v792, v793, v800;
    void *v6, *v8, *v37, *v41, *v46, *v136, *v139, *v148, *v153, *v156, *v179, *v207, *v209, *v218, *v219,
        *v250, *v251, *v281, *v290, *v298, *v305, *v307, *v319, *v330, *v371, *v379, *v438, *v470, *v569,
        *v668, *v695, *v721, *v750, *v753, *v755, *v757, *v759, *v760, *v763, *v766, *v768, *v770, *v787,
        *v789, *v790, *v796, *v801, *v802, *v810, *v811, *v812, *v815, *v822, *v823, *v824, *v825, *v827;
    struct s_144efd1d0_0 *v7;
    uint128_t v9, v29, v47, v48, v50, v52, v71, v72, v83, v91, v98, v99, v116, v117, v118, v119, v120,
        v121, v122, v124, v125, v126, v134, v143, v144, v145, v146, v147, v155, v161, v162, v233, v241,
        v273, v274, v277, v278, v279, v280, v283, v292, v303, v308, v314, v322, v323, v324, v326, v331,
        v334, v335, v336, v338, v339, v340, v341, v342, v343, v345, v346, v347, v348, v352, v356, v358,
        v359, v362, v363, v364, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392,
        v393, v394, v395, v397, v398, v399, v401, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v423, v426, v427, v439, v440, v441, v442, v443, v446, v449, v454,
        v457, v458, v462, v464, v467, v468, v471, v472, v473, v474, v475, v476, v477, v480, v483, v487,
        v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v504, v509, v512, v513,
        v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v526, v530, v533, v534, v536, v542,
        v543, v551, v553, v555, v556, v560, v562, v563, v564, v567, v570, v571, v572, v573, v574, v575,
        v576, v577, v578, v579, v580, v581, v584, v594, v595, v596, v597, v598, v599, v600, v601, v602,
        v603, v604, v605, v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618,
        v624, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640,
        v641, v642, v643, v644, v645, v646, v649, v652, v656, v658, v664, v665, v666, v672, v673, v696,
        v697, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709, v722, v723, v724,
        v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v740, v741, v746,
        v771, v773, v774, v775, v777, v782, v788, v797, v804, v805, v806, v807, v808, v809, v818, v820,
        v821, v829;
    uint8_t v10, v53, v63, v76, v150, v176, v185, v187, v189, v198, v199, v222, v223, v227, v228, v236,
        v254, v261, v270, v271, v276, v294, v311, v312, v365, v400, v539, v544, v545, v547, v593, v679,
        v803;
    struct s_141cdeb00_37 *v13;
    struct s_141cdeb00_38 *v16;
    bool v17, v69, v129, v302, v333;
    struct s_144fe47a0_0 *v18;
    struct s_141cdeb00_39 *v19;
    struct s_142f97b10_1 *v23;
    uint32_t v24, v31, v36, v42, v45, v66, v70, v73, v78, v79, v80, v82, v84, v85, v86, v88, v94, v96,
        v97, v102, v103, v104, v112, v128, v131, v132, v152, v157, v165, v169, v173, v184, v192, v193,
        v203, v205, v206, v214, v215, v216, v217, v224, v231, v232, v234, v237, v239, v243, v245, v248,
        v249, v253, v264, v266, v268, v285, v286, v287, v288, v289, v293, v296, v301, v304, v309, v310,
        v332, v361, v367, v369, v373, v378, v380, v428, v433, v436, v437, v463, v465, v535, v537, v548,
        v648, v659, v662, v663, v689, v691, v720, v756, v769, v791, v795, v798, v813, v814, v826;
    struct s_141cdeb00_40 *v27;
    struct s_141cdeb00_41 *v32;
    uint16_t v35, v40, v211, v360, v541, v772;
    struct s_141cdeb00_46 *v44;
    float v49, v51, v111, v114, v115, v190, v191, v194, v197, v220, v221, v267, v269, v317, v350, v351,
        v353, v354, v355, v357, v417, v418, v419, v420, v421, v422, v424, v425, v429, v431, v447, v448,
        v450, v452, v453, v455, v456, v460, v481, v482, v484, v485, v486, v488, v489, v502, v503, v505,
        v506, v507, v508, v510, v511, v524, v525, v527, v528, v529, v531, v532, v540, v557, v558, v559,
        v565, v566, v582, v583, v585, v586, v587, v588, v625, v650, v651, v653, v654, v655, v657;
    struct s_14182ceb0_0 *v55;
    struct s_1412eaae0_0 *v56;
    struct s_141cdeb00_42 *v61;
    struct s_142f97ce0_2 *v62;
    struct s_141cdeb00_43 *v74;
    struct s_141cdeb00_44 *v77;
    struct s_141cdeb00_51 *v95;
    struct s_141cdeb00_55 *v100;
    struct s_141cdeb00_58 *v105;
    struct s_141cdeb00_59 *v106, *v107;
    struct s_141cdeb00_60 *v108;
    struct s_141cdeb00_61 *v109;
    struct s_141cdeb00_63 *v110;
    struct s_141cdeb00_66 *v113;
    struct s_141cdeb00_71 *v127;
    struct s_141cdeb00_73 *v133;
    struct s_141cdeb00_74 *v135;
    struct s_1451d0d80_0 *v137;
    struct s_1401d89d0_1 *v141;
    struct s_1451d0d80_0 *v149;
    struct s_140544020_0 *v159;
    struct s_141cdeb00_130 *v160;
    struct s_141cdeb00_82 *v170;
    struct s_141cdeb00_88 *v178;
    struct s_141cdeb00_108 *v180;
    struct s_141cdeb00_94 *v181;
    struct s_141cdeb00_98 *v188;
    struct s_141cdeb00_105 *v196;
    struct s_141cdeb00_81 *v201, *v226, *v229, *v246, *v255;
    struct s_141cdeb00_107 *v204;
    struct s_141cdeb00_117 *v235;
    struct s_141cdeb00_118 *v238;
    struct s_141cdeb00_119 *v240;
    struct s_141cdeb00_99 *v247;
    struct s_141cdeb00_123 *v265, *v272;
    struct s_141cdeb00_133 *v284;
    struct s_141cdeb00_145 *v297;
    struct s_141cdeb00_141 *v313;
    struct s_141cdeb00_142 *v315;
    v256_t v316, v321, v688, v692, v693, v694, v711, v712, v713, v717, v718, v719;
    struct s_141cdeb00_143 *v318;
    struct s_142f5f870_0 *v327;
    struct s_144e40a00_0 *v337;
    struct s_141cdeb00_155 *v349;
    struct s_141cdeb00_162 *v368;
    struct s_141cdeb00_163 *v370;
    struct s_1400746e0_0 *v372;
    struct s_141cdeb00_164 *v375;
    struct s_142f95740_1 *v376;
    struct s_141cdeb00_166 *v396;
    struct s_141cdeb00_170 *v402;
    struct s_141cdeb00_174 *v435;
    struct s_141cdeb00_175 *v451;
    int16_t v459;
    struct s_141d57d20_1 *v461;
    struct s_141cdeb00_178 *v466;
    struct s_141cdeb00_177 *v469;
    struct s_141fec970_1 *v479;
    struct s_141b36570_2 *v538;
    struct s_140079270_0 *v546;
    struct s_141cdeb00_200 *v549;
    struct s_141cdeb00_201 *v550;
    struct s_144e2d5a0_0 *v552;
    struct s_144e2d5a0_0 *v554;
    struct s_141cdeb00_205 *v561;
    struct s_141cdeb00_207 *v568;
    struct s_141cdeb00_212 *v589;
    struct s_141cdeb00_245 *v590;
    struct s_141acb730_2 *v591;
    struct class_14655f2f0 *v592;
    struct s_141acb730_2 *v619;
    struct s_145acd620_2 *v620;
    struct s_141cdeb00_247 *v621;
    struct s_141cdeb00_248 *v622;
    struct s_141cdeb00_251 *v647;
    struct s_141cdeb00_253 *v660;
    struct s_141cdeb00_213 *v661;
    struct s_141f84270_0 *v669;
    struct s_141f84270_0 *v670;
    struct s_141cdeb00_216 *v671;
    struct s_141cdeb00_244 *v674;
    struct s_141acb730_2 *v675;
    struct class_14655f2f0 *v676;
    struct s_141cdeb00_218 *v678, *v690, *v710, *v714;
    struct s_141cdeb00_250 *v680;
    struct s_145949ac0_2 *v681;
    struct s_141cdeb00_226 *v747;
    int64_t v748, v749, v751, v754, v761, v762, v764, v767;
    struct s_141cdeb00_227 *v752;
    struct s_141cdeb00_231 *v765;
    struct s_141cdeb00_234 *v776;
    struct s_142f9a8d0_0 *v778, *v783;
    struct s_142f9a8d0_1 *v779, *v784;
    struct s_141cdeb00_235 *v794;
    struct s_141cdeb00_238 *v816;
    struct s_141cdeb00_239 *v817;
    struct s_141cdeb00_243 *v828;
    uint8_t local_9d8[120];
    uint8_t local_95c[52];
    uint8_t local_91a;
    uint8_t local_919[193];
    uint8_t local_858[144];
    uint8_t local_7c8[16];
    uint8_t local_7b8[32];
    uint8_t local_798[64];
    uint8_t local_758[16];
    uint8_t local_748[8];
    uint8_t local_72c[36];
    uint8_t local_708[96];
    uint8_t local_6a8[16];
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[258];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[8];
    uint8_t local_2d0[8];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = a1->f0x9598_32;
    if (v1 < 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    if (v1 >= (int32_t)a1->f0x330_32) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    v2 = (struct s_141cdeb00_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    v3 = (struct s_141cdeb00_34 *)a1->f0x78_64;
    if (v3 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_14ab7f650));
    v5 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v3->f0x38_32)));
    *(ptr_u *)&local_9d8[88] = a1;
    v6 = ((char *)((void *)a1)) + 48;
    v7 = (struct s_144efd1d0_0 *)sub_144fa45e0(((struct s_1401013c0_1 *)(v6)), 1);
    v8 = ((char *)((void *)v2)) + 112;
    v9 = *(uint128_t *)v8;
    v10 = v2->f0x30_8;
    *(uint8_t *)&local_9d8[112] = v10;
    v11 = v10 == 3 ? v2 : NULL;
    local_1f8 = v9;
    sub_144dc3790(&local_1f8, local_748);
    *(ptr_u *)&local_919[153] = v6;
    if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(v6))) == 0) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)(sub_144f200a0(*(uint32_u *)(*(uint64_u *)&local_9d8[88] + 88))));
    }
    *(uint64_u *)&local_919[17] = v12;
    v13 = ((struct s_141cdeb00_37 *)(*(ptr_u *)&local_9d8[88]));
    sub_141fec7b0(((struct class_1463b0020 *)(v13)), local_7b8);
    *(ptr_u *)&local_95c[4] = v7;
    v14 = ((uint64_t)(sub_1409ebac0(v7)));
    v15 = ((uint64_t)(sub_1412eaae0(((struct s_14006a130_0 *)(v13->f0xe0_64)))));
    v16 = (struct s_141cdeb00_38 *)sub_140ded9c0(v13->f0x74_32);
    *(ptr_u *)&local_95c[28] = v11;
    v17 = v16 == NULL;
    if (v17) {
        v18 = NULL;
    } else {
        v18 = (struct s_144fe47a0_0 *)VCALL(v16, 10)(v16);
    }
    a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
    v19 = ((struct s_141cdeb00_39 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x9598_32 << 3) + 304)));
    if (v19 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    if ((v19->f0x154_8 & 2) != 0) {
        if (*(uint8_t *)&local_9d8[112] != 3) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
        v20 = sub_144da28f0(v2->f0x9c_32);
        a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
        if ((uint8_t)v20 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
    }
    if (!v17) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   != 2) {
            a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
        } else {
            v21 = VCALL(v19, 5)(v19);
            a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
            if ((uint32_t)v21 != 3 && (int8_t)v19->f0x149_8 > -1) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
            }
        }
    }
    if (*(uint64_u *)&local_95c[4] == 0 && (int8_t)v19->f0x145_8 >= 0 && (v3->f0x100_8 & 0x40) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    if ((a1->f0xad_8 & 8) != 0) {
        v22 = sub_1416a3080(v19, 1);
        a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
        if ((uint8_t)v22 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
    }
    if ((a1->f0x70_8 & 0x40) != 0) {
        if ((uint8_t)sub_141fec3c0(v19) == 0) {
            a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
    }
    *(uint64_u *)&local_919[121] = v15;
    *(uint64_u *)&local_95c[20] = v5;
    v23 = ((struct s_140001440_32 *)(*(ptr_u *)&local_95c[28]));
    *(uint8_t *)&local_9d8[111] = (uint8_t)sub_142f97b10(((struct s_1401906a0_37 *)(v19)), v23);
    *(uint32_u *)&local_919[61] = v19->f0x150_32;
    a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
    v24 = a1->f0xa8_32;
    if (((uint8_t)~v24 & 3) == 0) {
        v25 = sub_142f97b60(((struct s_1401906a0_37 *)(v19)), v23);
        a1 = ((struct class_1463b0020 *)(*(ptr_u *)&local_9d8[88]));
        if ((uint8_t)v25 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
    }
    *(ptr_u *)&local_9d8[96] = v19;
    if ((v24 >> 11) & 1) {
        v26 = *(uint64_u *)&local_9d8[96];
        if ((*(uint8_t *)(v26 + 341) & 1) != 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
    } else {
        if ((*(uint32_u *)&local_919[61] >> 29) & 1) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
        v26 = *(uint64_u *)&local_9d8[96];
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
    }
    v28 = v26 + 312;
    if (*(uint64_u *)v28 == 0) {
        v29 = 0;
    } else {
        *(uint16_u *)local_668 = 0;
        *(uint8_t *)&local_668[2] = 1;
        *(v256_u *)&local_668[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_668[72] = 0;
        *(v256_u *)&local_668[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_668[112] = 0;
        *(v256_u *)&local_668[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_668, 0, v2);
        sub_144ed0120(local_668, 1, v27);
        v30 = sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v28)), ((struct s_1400704c0_1 *)(local_668)));
        v31 = *(uint32_u *)(v26 + 340);
        if ((uint8_t)v30 == 0) {
            if (!((v31 >> 23) & 1)) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            sub_141d57d20(local_858, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 14);
            v29 = *(uint128_t *)local_858;
        } else if ((v31 & 0x4800000) == 0) {
            v29 = 0;
        } else {
            sub_141d57d20(&local_f8, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 14);
            v29 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v33 = v26 + 400;
    if (*(uint64_u *)v33 != 0) {
        *(uint16_u *)local_668 = 0;
        *(uint8_t *)&local_668[2] = 1;
        *(v256_u *)&local_668[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_668[72] = 0;
        *(v256_u *)&local_668[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_668[112] = 0;
        *(v256_u *)&local_668[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_668[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_668, 0, v2);
        sub_144ed0120(local_668, 1, v27);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v33)), ((struct s_1400704c0_1 *)(local_668))) == 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    local_688 = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v26, 5))(v26)   != 4) {
        v34 = __clobbered_r8;
    } else {
        if (v17) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   != 3) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        v35 = *(uint16_u *)(v26 + 904);
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        if (v35 != 0) {
            v36 = v32->f0x94_32;
            if (v36 == 0) {
                if (v18 == NULL) goto L_b60;
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            v37 = *(ptr_u *)(v26 + 896);
            v38 = 0;
            while (*(uint32_u *)(((char *)(v37)) + (v38 << 2)) != v36) {
                v38 = v38 + 1;
                if (v35 == v38) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
        }
        if (v18 != NULL) {
            v39 = v26 + 920;
            if (*(uint16_u *)v39 != 0) {
                sub_143044250(local_668, v18);
                v40 = *(uint16_u *)v39;
                if (v40 != 0) {
                    v41 = *(ptr_u *)(v26 + 912);
                    v42 = *(uint32_u *)local_668;
                    v43 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v41)) + (v43 << 2)) != v42) goto continue_141cdf119;
                        v44 = ((struct s_14006e770_32 *)(*(ptr_u *)&local_9d8[88]));
                        v45 = v44->f0xa8_32;
                        if ((v45 >> 20) & 1) goto L_b60;
                        v44->f0xa8_32 = v45 | 0x100000;
                        v46 = ((char *)((void *)v44)) + 864;
                        *(ptr_u *)&local_95c[36] = v46;
                        sub_142f97bb0(((struct s_142cf1350_49 *)(v46)), v42);
                        sub_142f97bb0(((struct s_142cf1350_49 *)(*(uint64_u *)&local_95c[36])), v42);
                        goto L_b60;
                    continue_141cdf119:
                        v43 = v43 + 1;
                    } while (v40 != v43);
                }
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                if ((v32->f0xaa_8 & 0x10) != 0) {
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
        }
    L_b60:
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 11);
        v47 = *(uint128_t *)local_668;
        if ((v_fcmp_uge32x4(0, v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v34 = 11;
        } else if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(((char *)((void *)v16)) + 0x29d0))) == 0) {
            v34 = __clobbered_r8;
        } else {
            v48 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v16)) + 0x2a10), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v49 = *(float_u *)(v26 + 932);
            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v26 + 928) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (v49 >= 0.0f && v51 >= v49) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            v52 = (uint128_t)as_u32(v51 * 0.5f);
            local_688 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47);
            v34 = __clobbered_r8;
        }
    }
    if (v17) {
        *(uint64_u *)&local_95c[36] = 0;
        *(uint64_u *)&local_919[65] = 0;
        v53 = 1;
    } else {
        v53 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 82))(v16, v26);
        v54 = VCALL(v16, 83)(v16);
        v55 = (struct s_14182ceb0_0 *)v16->f0x28_64;
        v56 = (struct s_1412eaae0_0 *)v16->f0x80_64;
        *(uint64_u *)&local_95c[36] = v54;
        *(uint64_u *)&local_919[65] = sub_14182ceb0(v55, v56);
        v34 = __clobbered_r8;
    }
    if ((*(uint8_t *)(v26 + 306) & 0x20) != 0) {
        if (*(uint64_u *)&local_919[17] == 0) goto L_141cdf2d7;
        v57 = *(uint64_u *)&local_919[65];
        *(ptr_u *)&local_9d8[40] = v18;
        *(uint64_u *)&local_9d8[48] = v57;
        *(uint8_t *)&local_9d8[32] = *(uint64_u *)&local_95c[36];
        v58 = ((struct class_1462e6510 *)(*(ptr_u *)&local_919[17]));
        v59 = 0;
    } else {
        if (*(uint8_t *)&local_9d8[112] != 3) goto L_141cdf2d7;
        v60 = *(uint64_u *)&local_919[65];
        *(ptr_u *)&local_9d8[40] = v18;
        *(uint64_u *)&local_9d8[48] = v60;
        *(uint8_t *)&local_9d8[32] = *(uint64_u *)&local_95c[36];
        v58 = v2;
        v59 = (v34 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1415a2750(v58, ((struct s_1415a2750_1 *)(v26)), v59, v53, *(uint64_u *)&local_9d8[32], *(uint64_u *)&local_9d8[40], *(uint64_u *)&local_9d8[48]) == 0) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
L_141cdf2d7:
    v61 = ((struct s_141cdeb00_42 *)(*(ptr_u *)&g_14ab7f650));
    v62 = (struct s_142f97ce0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v61->f0x118_64)), v61->f0x120_16, *(uint32_u *)(v26 + 320));
    if ((uint8_t)sub_142f97ce0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_919[153])), ((void *)(v14)), v62) == 0) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v63 = 1;
    if (v17) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
    } else {
        v64 = VCALL(v16, 6)(v16);
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        if ((uint32_t)v64 == 3) {
            v63 = (v16->f0x1e_8 & 8) >> 3;
        }
    }
    if (v27 != NULL && v63 != 0 && v27->f0x30_8 == 2) {
        v65 = sub_142f97e30(v27, *(uint32_u *)&g_147f00b44);
        if ((((uint8_t)v65 ^ 1) | *(uint8_t *)&local_9d8[111]) == 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        v66 = (uint32_t)sub_1417785e0(v3, ((struct s_1403c5e10_32 *)(v26)));
        if (v66 <= 11 && ((uint32_t)3486 >> (v66 & 0x1f)) & 1) {
            if (sub_144e4f2a0(v27->f0x9c_32) != 0) {
                sub_140d23130(local_668, v27);
                if (((*(uint32_u *)local_668 == 0x415999f) | *(uint8_t *)&local_9d8[111]) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
        }
        v67 = sub_142f97e60(v27);
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        if ((((uint8_t)v67 ^ 1) | *(uint8_t *)&local_9d8[111]) == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    if ((v32->f0xa9_8 & 1) != 0 && *(int8_t *)(v26 + 340) < 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    if ((v3->f0x100_8 & 4) != 0) {
        if ((uint8_t)sub_1416a3080(((void *)(v26)), 1) == 0) {
            v68 = VCALL(v26, 5)(v26);
            v69 = (((uint32_t)v68 != 1) | *(uint8_t *)&local_9d8[111]) == 0;
        } else {
            v69 = *(uint8_t *)&local_9d8[111] == 0;
        }
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        if (v69) {
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    *(uint8_t *)&local_919[97] = v53;
    v70 = v32->f0xa8_32;
    if ((v70 >> 11) & 1) {
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 10);
        v71 = *(uint128_t *)local_668;
        if ((v_fcmp_uge32x4(0, v71) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v72 = 0;
        } else {
            v73 = *(uint32_u *)(v26 + 340);
            if ((v73 >> 17) & 1) {
                v72 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v72 = 0;
            }
            if (*(uint64_u *)&local_919[121] != 0 && (v73 & 0x40000) != 0) {
                v74 = ((struct s_140100c00_40 *)(*(ptr_u *)&local_919[121]));
                v75 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141778eb0)(v74->f0x158_64, v74->f0x3a4_32, 10)));
                if (v75 == *(uint64_u *)&local_9d8[96]) {
                    v72 = v_fadd32x4(v72, v71);
                }
            }
            v26 = *(uint64_u *)&local_9d8[96];
        }
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
    } else {
        v72 = 0;
    }
    v76 = *(uint8_t *)&local_9d8[112];
    v32->f0xa8_32 = v70 & 0xffff7fff;
    if (v76 == 3) {
        v77 = (struct s_141cdeb00_44 *)sub_144d9f7c0(v2->f0x9c_32);
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        if (v77 != NULL) {
            v78 = v32->f0xad30_32;
            if (v78 != 5) {
                v79 = v78;
            } else {
                v80 = *(uint32_u *)(((char *)((void *)v77)) + ((uint64_t)v77->f0x40_8 << 2) + 20);
                v32->f0xad30_32 = v80;
                v79 = v80;
            }
            *(ptr_u *)&local_919[177] = v77;
            if ((uint8_t)sub_142f97eb0(((void *)(v26)), v79) == 0) {
                if (v79 == 0) {
                    if ((uint8_t)sub_142f97eb0(((void *)(v26)), 1) == 0) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    v81 = sub_140da9700(((struct s_14002fc40_0 *)(*(uint64_u *)&local_919[177])), 0);
                } else {
                    if (v79 != 1) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    if ((uint8_t)sub_142f97eb0(((void *)(v26)), 0) == 0) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    v81 = ((int32_t (*)(FD_ANYARGS))sub_14077d170)(*(uint64_u *)&local_919[177], 0);
                }
                if ((uint8_t)v81 == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
            v82 = *(uint32_u *)(v26 + 368);
            if (v82 == 0) {
                if (*(uint32_u *)(v26 + 372) == 0) {
                    v83 = 0;
                    v26 = *(uint64_u *)&local_9d8[96];
                    goto L_b142;
                }
            } else {
                v84 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0xad30);
                if (!((*(uint32_u *)(v26 + ((uint64_t)(v84 >> 5) << 2) + 368) >> (v84 & 0x1f)) & 1)) {
                    if (((uint8_t)v82 & 8) == 0) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    if ((uint8_t)sub_140dcf180(v2->f0x9c_32) == 0) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                }
            }
            sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 15);
            v83 = *(uint128_t *)local_668;
            if ((v_fcmp_uge32x4(0, v83) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v83 = 0;
            } else {
                v85 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0xad30);
                v86 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 372);
                v87 = v85 >> 5;
                if (v86 == 0) {
                    v88 = (uint32_t)1 << ((uint8_t)v85 & 0x1f);
                    v83 = 0;
                } else {
                    v88 = (uint32_t)1 << ((uint8_t)v85 & 0x1f);
                    if ((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + (v87 << 2) + 372) >> (v85 & 0x1f)) & 1) {
                        v83 = 0;
                    } else if (((uint8_t)v86 & 8) != 0) {
                        if ((uint8_t)sub_140dcf180(v2->f0x9c_32) != 0) {
                            v83 = 0;
                        }
                    }
                }
                v89 = v87 << 2;
                if ((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + v89 + 368) & v88) == 0 && (*(uint32_u *)(*(uint64_u *)&local_9d8[96] + v89 + 372) & v88) == 0) {
                    v26 = *(uint64_u *)&local_9d8[96];
                    goto L_b142;
                }
                v90 = *(uint64_u *)&local_9d8[88] + 169;
                *(uint8_t *)v90 = *(uint8_t *)v90 | 0x80;
            }
            v26 = *(uint64_u *)&local_9d8[96];
            goto L_b142;
        }
    }
    if (*(uint32_u *)(v26 + 368) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v83 = 0;
L_b142:
    if (*(uint8_t *)&local_9d8[112] != 3) {
        v91 = 0;
    } else if (*(uint32_u *)(v26 + 380) == 0) {
        v91 = 0;
    } else {
        v92 = sub_144e6ea40(v2->f0x9c_32);
        if (v92 == 0) {
            v91 = 0;
        } else {
            v93 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v92))))), 0x648cde51);
            v94 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 168);
            if ((*(uint32_u *)(v26 + ((uint64_t)((uint32_t)v93 >> 5) << 2) + 380) >> ((uint32_t)v93 & 0x1f)) & 1) {
                if ((v94 >> 16) & 1) {
                    v91 = 0;
                } else {
                    v95 = ((struct s_14006e770_32 *)(*(ptr_u *)&local_9d8[88]));
                    v95->f0xa8_32 = v94 | 0x10000;
                    sub_142f97f20(((struct s_142cf1350_49 *)(((char *)((void *)v95)) + 864)), (uint32_t)v93);
                    sub_142f97f20(((struct s_142cf1350_49 *)(((char *)((void *)v95)) + 0x3f70)), (uint32_t)v93);
                    v91 = 0;
                }
            } else {
                if ((v94 >> 16) & 1 && (*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 337) & 0x40) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 16);
                v91 = *(uint128_t *)local_668;
                if ((v_fcmp_uge32x4(0, v91) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v91 = 0;
                }
            }
            v26 = *(uint64_u *)&local_9d8[96];
        }
    }
    v96 = *(uint32_u *)(v26 + 336);
    if ((v96 >> 25) & 1 || (*(uint32_u *)(v26 + 340) & 0x82004) != 0) {
        if (*(uint8_t *)&local_9d8[112] == 3) {
            if ((uint8_t)sub_140394fa0(((struct s_1400016d0_33 *)(v2))) == 0) {
                if ((uint8_t)sub_14527f5c0(v2, 1, 0, 1) == 0) goto L_b164;
            }
            v97 = *(uint32_u *)(v26 + 340);
            if (((uint8_t)v97 & 4) != 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 17);
            v98 = *(uint128_t *)local_668;
            if ((v_fcmp_uge32x4(0, v98) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v99 = 0;
                goto L_b167;
            }
            if ((v97 >> 13) & 1) {
                v99 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v99 = 0;
            }
            if (!((v97 >> 19) & 1)) goto L_b167;
            v99 = v98;
            goto L_b167;
        }
    L_b164:
        if ((v96 >> 25) & 1) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        v99 = 0;
    } else {
        v99 = 0;
    }
L_b167:
    if ((v96 >> 26) & 1) {
        v100 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_919[17]));
        if (v100 == NULL) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        if ((uint8_t)sub_140695ec0(v100) == 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        if ((uint8_t)sub_144e23920(v100->f0x9c_32) != 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        v101 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336);
    } else {
        v101 = v96;
    }
    if (!((v101 >> 27) & 1)) {
        v102 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 340);
        if (((uint8_t)v102 & 8) == 0) {
            v103 = v102;
            goto L_b180;
        }
    }
    if (*(uint8_t *)&local_9d8[112] == 3) {
        if ((uint8_t)sub_142f98050(((struct s_1400016d0_33 *)(v2))) != 0) {
            v104 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 340);
            if (((uint8_t)v104 & 8) == 0) {
                v103 = v104;
                goto L_b180;
            }
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    if ((v101 >> 27) & 1) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v103 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 340);
L_b180:
    if (*(uint64_u *)&local_919[17] != 0 && (v103 & 0x10) != 0) {
        v105 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14ab56d88));
        if (sub_140456de0(((void *)(v105->f0x10_64)), v105->f0x18_16, ((void *)(*(uint64_u *)&local_919[17]))) != 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    if (((uint8_t)v103 & 0x20) != 0) {
        v106 = ((struct s_140001440_32 *)(*(ptr_u *)&local_919[17]));
        v107 = (struct s_141cdeb00_59 *)(v106 == NULL ? *(uint64_u *)&local_95c[28] : (uint64_t)v106);
        if (v107 != NULL) {
            v108 = (struct s_141cdeb00_60 *)sub_144e63d10(v107->f0x9c_32);
            if (v108 != NULL) {
                if ((uint8_t)sub_144dd7660(v108->f0x6d8_32, 17) != 0) {
                    v109 = ((struct s_141cdeb00_42 *)(*(ptr_u *)&g_14ab7f650));
                    v110 = (struct s_141cdeb00_63 *)sub_1400ff260(((struct s_1400262f0_0 *)(v109->f0x118_64)), v109->f0x120_16, *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 320));
                    if (v110 == NULL) {
                        v111 = 0.1f;
                    } else {
                        v111 = as_f32(v110->f0x10_32);
                    }
                    if (v108->f0x6cc_f32 > v111) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&local_9d8[112] == 3 && (v103 & 0x800) != 0) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            if ((uint8_t)sub_14522d010(((struct s_1400016d0_33 *)(v2))) != 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            v101 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336);
        }
    }
    if (*(uint64_u *)&local_919[17] != 0) {
        v112 = (uint32_t)v101 & 0x10;
        if (v112 == 0) {
            v101 = v112;
        } else {
            v113 = (struct s_141cdeb00_66 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)&local_919[17] + 156));
            if (v113 == NULL) {
                v101 = v112;
            } else {
                v114 = v113->f0x1404_f32;
                if ((!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v114) ^ u128(0x8000000080000000, 0x8000000080000000))), v114) > *(float_u *)&g_147f00b18 * 0.017453292f) | *(uint8_t *)&local_9d8[111]) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                v101 = v112;
            }
        }
    }
    if (*(uint64_u *)&local_95c[4] != 0) {
        v115 = *(float_u *)(*(uint64_u *)&local_9d8[96] + 96);
        if (v115 > -1.0f) {
            v116 = *(uint128_t *)(*(uint64_u *)&local_95c[4] + 96);
            v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = rsqrtps(v119);
            v121 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v116, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120)), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            if ((((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v115), (uint128_t)as_u32(v115), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | *(uint8_t *)&local_9d8[111]) == 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
        }
    }
    sub_141d57d20(local_678, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 18);
    *(uint64_u *)local_2d0 = 8;
    *(uint64_u *)local_318 = 8;
    if (v17) {
        v123 = 0;
    } else {
        v123 = VCALL(v16, 10)(v16, __noarg, 18);
    }
    sub_14182eba0(((uint64_t)(local_2d0)), ((struct s_140005030_32 *)(local_318)), v3, ((struct s_140deccb0_2 *)(*(uint64_u *)&local_9d8[96])), ((uint64_t)(v2)), *(uint64_u *)&local_95c[4], v123, 1);
    if (*(uint8_t *)&local_9d8[112] != 3) {
        *(uint32_u *)&local_919[33] = 0;
        *(uint32_u *)&local_919[81] = 0;
        v124 = 0;
    } else {
        v101 = *(uint64_u *)&local_95c[20];
        sub_141d57d20(local_858, ((struct s_14026c2d0_33 *)(v101)), 8);
        sub_141d57d20(local_708, ((struct s_14026c2d0_33 *)(v101)), 13);
        v125 = *(uint128_t *)local_858;
        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 169) & 0x10) != 0) {
            v126 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v125) + as_f32((uint32_t)v125), 0.9f * *(float_u *)local_708), 0.9f * *(float_u *)local_678));
            v125 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        }
        if ((v_fcmp_uge32x4(0, v125) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((v_fcmp_uge32x4(0, *(uint128_u *)local_708) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint32_u *)&local_919[33] = 0;
                *(uint32_u *)&local_919[81] = 0;
                v124 = 0;
                goto L_b214;
            }
        }
        v127 = ((struct s_140596da0_39 *)(*(ptr_u *)&local_9d8[96]));
        *(ptr_u *)&local_668[8] = &local_668[16];
        *(uint64_u *)local_668 = 18;
        if ((v127->f0x151_8 & 4) == 0) {
            *(uint32_u *)&local_919[177] = (uint32_t)sub_14182d400(v3, ((struct s_1415a2750_1 *)(*(uint64_u *)&local_9d8[96])), v2, ((struct class_1462e6510 *)(*(uint64_u *)&local_95c[4])), 1, *(uint8_t *)&local_919[97], (uint8_t)*(uint64_u *)&local_95c[36], ((uint64_t)(local_668)), ((uint64_t)(v18)), *(uint64_u *)&local_9d8[88] + 152, *(uint64_u *)&local_919[65]);
            v128 = *(uint32_u *)&local_668[4];
            v129 = v128 == 0;
            if (v129) {
                if (*(uint32_u *)&local_919[177] != 0) {
                    v130 = (uint64_t)local_668;
                    v26 = v128;
                    *(uint32_u *)&local_919[81] = 0;
                    v124 = 0;
                    goto L_b486;
                }
                if ((uint8_t)sub_14182cff0(((struct s_14182cff0_0 *)(*(uint64_u *)&local_9d8[96] + 144)), 1) == 0) {
                    v130 = (uint64_t)local_668;
                    v26 = v128;
                    *(uint32_u *)&local_919[81] = 0;
                    v124 = 0;
                    goto L_b486;
                }
            }
            v131 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 168);
            if ((v131 >> 12) & 1) {
                if (*(uint8_t *)&g_147f00b20 == 1) {
                    v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                    v124 = 0;
                    v26 = v128;
                    goto L_b503;
                }
                if (*(uint8_t *)&g_147f00b21 == 1) {
                    if ((uint8_t)sub_144e52850(v2->f0x9c_32) == 0) {
                        v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                        v124 = 0;
                        v26 = v128;
                        goto L_b503;
                    }
                }
            }
            v133 = ((struct s_14019bd50_35 *)(*(ptr_u *)&local_9d8[96]));
            if ((v133->f0x155_8 & 2) != 0) {
                v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                v124 = 0;
                v26 = v128;
            } else if ((int8_t)v131 < 0) {
                v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                v124 = 0;
                v26 = v128;
            } else {
                if (!((v131 >> 11) & 1)) {
                    if (v129) {
                        v124 = 0;
                        v130 = v131;
                        v26 = v128;
                    } else {
                        v134 = *(uint128_t *)local_708;
                        v26 = (uint64_t)v128 << 3;
                        *(uint64_u *)&local_919[1] = *(uint64_u *)&local_668[8];
                        *(uint32_u *)&local_919[161] = movemask32x4(v_fcmp_uge32x4(v125, v134));
                        v101 = 0;
                        v124 = 0;
                        do {
                            v135 = ((struct s_140c44a50_33 *)(*(ptr_u *)&local_9d8[96]));
                            v130 = *(uint64_u *)(*(uint64_u *)&local_919[1] + v101);
                            *(uint64_u *)local_798 = 0x3f8000003f800000;
                            *(uint64_u *)&local_798[8] = 0x3f8000003f800000;
                            if ((v135->f0x157_8 & 0x20) == 0) {
                                if (*(uint8_t *)&g_147f00b4c != 1) goto L_141cdfff1;
                                v136 = *(ptr_u *)&local_9d8[96];
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v136, 5))(v136)   != 3) goto L_141cdfff1;
                                if (v17) {
                                    v137 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   != 2) {
                                    v137 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                } else if (sub_14134cfa0(v16, 0) == 0) {
                                    v137 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                } else {
                                    v137 = (struct s_1451d0d80_0 *)sub_14134cfa0(v16, 0);
                                }
                                if (sub_1451d0d80(v137, 1) == 0) goto L_141cdfff1;
                            }
                            v138 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)&local_95c[28] + 156))));
                            if (v138 != 0) {
                                v139 = (void *)(v138 + 5136);
                                v140 = ((uint64_t)(sub_1412e8560(((struct s_1400b2bd0_32 *)(v139)), ((void *)(v130 + 32)), 0)));
                                if (v140 != 0) {
                                    v141 = ((struct s_1400016d0_33 *)(*(ptr_u *)v140));
                                    if (v141 != NULL) {
                                        v142 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v140 + 128)), v141)));
                                        if (v142 != 0) {
                                            sub_140dcf0a0(local_7c8, ((void *)(v142)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])));
                                            v133 = (struct s_141cdeb00_73 *)sub_140543f80(*(uint32_u *)local_7c8);
                                            if ((uint8_t)(uint64_t)v133 != 0) goto continue_b258;
                                        }
                                    }
                                }
                            }
                        L_141cdfff1:
                            if ((uint8_t)sub_140543a00(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), ((struct s_140544020_0 *)(v130)), local_798, ((struct s_140001550_33 *)(local_2d0)), 0) == 0) {
                                v133 = ((struct s_14019bd50_35 *)(*(ptr_u *)&local_9d8[96]));
                                if ((v133->f0x155_8 & 4) != 0) {
                                    v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                                    goto L_b503;
                                }
                                v143 = *(uint128_t *)local_798;
                                if (*(uint8_t *)&local_919[161] == 0) {
                                    v144 = v_fmul32x4(v143, v134);
                                    v124 = v_fadd32x4(v124, v144);
                                } else {
                                    v145 = v_fmul32x4(v143, v125);
                                    v124 = v_fadd32x4(v124, v145);
                                }
                            } else {
                                v133 = (struct s_141cdeb00_73 *)sub_140543a00(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), ((struct s_140544020_0 *)(v130)), local_798, ((struct s_140001550_33 *)(local_2d0)), 1);
                                if ((uint8_t)(uint64_t)v133 != 0) {
                                    v146 = v_fmul32x4(v125, *(uint128_u *)local_798);
                                    v124 = v_fadd32x4(v124, v146);
                                } else {
                                    if (*(uint8_t *)&g_147f00b4c != 0) {
                                        v147 = v_fmul32x4(v125, *(uint128_u *)local_798);
                                    } else {
                                        v148 = *(ptr_u *)&local_9d8[96];
                                        v133 = (struct s_141cdeb00_73 *)VCALL(v148, 5)(v148);
                                        if ((uint32_t)(uint64_t)v133 != 3) {
                                            v147 = v_fmul32x4(v125, *(uint128_u *)local_798);
                                        } else {
                                            if (v17) {
                                                v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   != 2) {
                                                v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                            } else if (sub_14134cfa0(v16, 0) == 0) {
                                                v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_95c[4]));
                                            } else {
                                                v149 = (struct s_1451d0d80_0 *)sub_14134cfa0(v16, 0);
                                            }
                                            v133 = (struct s_141cdeb00_73 *)sub_1451d0d80(v149, 1);
                                            if (v133 == NULL) {
                                                v147 = v_fmul32x4(v125, *(uint128_u *)local_798);
                                            } else if (*(uint8_t *)&local_919[161] != 0) {
                                                v147 = v_fmul32x4(v125, *(uint128_u *)local_798);
                                            } else {
                                                v147 = v_fmul32x4(v134, *(uint128_u *)local_798);
                                            }
                                        }
                                    }
                                    v124 = v_fadd32x4(v124, v147);
                                }
                            }
                        continue_b258:
                            v101 = v101 + 8;
                        } while (v26 != v101);
                    }
                    if (*(uint32_u *)&local_919[177] != 0) {
                        v124 = v_fmul32x4(v124, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                    *(uint32_u *)&local_919[81] = ((uint64_t)v133 & 0xffffffffffffff00) | 1;
                    goto L_b486;
                }
                v132 = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                v124 = 0;
                v26 = v128;
            }
        L_b503:
            *(uint32_u *)&local_919[81] = v132;
            *(uint32_u *)&local_919[33] = 0;
            v150 = 0;
            goto L_b569;
        }
        v130 = (uint64_t)local_858;
        *(uint32_u *)&local_919[81] = 0;
        v124 = 0;
    L_b486:
        *(uint32_u *)&local_919[33] = 0;
        v150 = 1;
        if (*(uint64_u *)&local_919[17] != 0) {
            if ((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336) & 0x200) == 0) {
                v151 = sub_14182d400(v3, ((struct s_1415a2750_1 *)(*(uint64_u *)&local_9d8[96])), ((struct class_1462e6510 *)(*(uint64_u *)&local_919[17])), v2, 0, *(uint8_t *)&local_919[97], (uint8_t)*(uint64_u *)&local_95c[36], ((uint64_t)(local_668)), ((uint64_t)(v18)), *(uint64_u *)&local_9d8[88] + 152, *(uint64_u *)&local_919[65]);
                v152 = *(uint32_u *)&local_668[4];
                if (v152 == 0) {
                    if ((uint32_t)v151 != 0) {
                        *(uint32_u *)&local_919[33] = 0;
                        v101 = v152;
                        goto L_b569;
                    }
                    v153 = *(ptr_u *)&local_9d8[96];
                    *(uint32_u *)&local_919[33] = 0;
                    v154 = sub_14182cff0(((struct s_14182cff0_0 *)(((char *)(v153)) + 144)), 0);
                    if ((uint8_t)v154 == 0) {
                        v101 = v152;
                        goto L_b569;
                    }
                    *(uint32_u *)&local_919[33] = (v154 & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 341) & 2) == 0) {
                        v101 = v152;
                        v150 = 1;
                        goto L_b569;
                    }
                    v101 = v152;
                } else if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 341) & 2) != 0) {
                    v101 = v152;
                } else {
                    v155 = *(uint128_t *)local_708;
                    v156 = *(ptr_u *)&local_668[8];
                    v101 = (uint64_t)v152 << 3;
                    v157 = movemask32x4(v_fcmp_uge32x4(v125, v155));
                    v158 = 0;
                    for (;;) {
                        v159 = ((struct s_140544020_0 *)(*(ptr_u *)(((char *)(v156)) + v158)));
                        *(uint64_u *)local_798 = 0x3f8000003f800000;
                        *(uint64_u *)&local_798[8] = 0x3f8000003f800000;
                        v160 = (struct s_141cdeb00_130 *)sub_140543a00(((struct s_1400016d0_33 *)(*(uint64_u *)&local_919[17])), v159, local_798, ((struct s_140001550_33 *)(local_318)), 1);
                        if ((uint8_t)(uint64_t)v160 == 0) {
                            v160 = ((struct s_14019bd50_35 *)(*(ptr_u *)&local_9d8[96]));
                            if ((v160->f0x155_8 & 4) != 0) {
                                v26 = v157;
                                break;
                            }
                            v161 = *(uint128_t *)local_798;
                            if ((uint8_t)v157 == 0) {
                                v162 = v_fmul32x4(v161, v155);
                            } else {
                                v162 = v_fmul32x4(v161, v125);
                            }
                        } else {
                            v162 = v_fmul32x4(v125, *(uint128_u *)local_798);
                        }
                        v124 = v_fadd32x4(v124, v162);
                        v158 = v158 + 8;
                        if (v101 == v158) {
                            *(uint32_u *)&local_919[33] = ((uint64_t)v160 & 0xffffffffffffff00) | 1;
                            v26 = v157;
                            v150 = 1;
                            goto L_b569;
                        }
                    }
                }
                *(uint32_u *)&local_919[33] = (sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1) & 0xffffffffffffff00) | 1;
                v150 = 0;
            }
        }
    L_b569:
        v163 = *(uint64_u *)&local_668[8];
        *(uint32_u *)&local_668[4] = 0;
        if ((uint64_t)&local_668[16] != v163 && v163 != 0) {
            sub_144d9c130(v163);
        }
        if (v150 == 0) {
            return;
        }
    }
L_b214:
    if (*(uint32_u *)(*(uint64_u *)&local_9d8[88] + 144) == 0) {
        *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 144) = 127;
    }
    v164 = *(uint32_u *)&local_2d0[4];
    *(uint32_u *)local_95c = 0;
    *(uint64_u *)&local_919[177] = v164;
    if (v164 >= 1) {
        if (*(uint8_t *)&local_9d8[112] != 3) {
            *(uint64_u *)&local_708[80] = 0;
            *(uint64_u *)&local_919[129] = 0;
            *(uint64_u *)&local_858[96] = 0;
            *(uint64_u *)&local_919[161] = 0;
        } else {
            v165 = v2->f0x9c_32;
            v166 = ((uint64_t)(sub_144f3e9a0(v165, 0, 0xffffffff)));
            *(uint64_u *)&local_919[129] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v166 != 0);
            *(uint64_u *)&local_858[96] = v166;
            *(uint64_u *)&local_708[80] = v166 == 0 ? v166 : v166 + 296;
            *(uint64_u *)&local_919[161] = sub_141fec8f0(v165);
        }
        *(uint8_t *)&local_72c[4] = (uint8_t)sub_142f98060(((struct s_140001550_33 *)(local_318)));
        *(uint32_u *)&local_72c[20] = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 304) & 0x20000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v167 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v167 == 0) {
            *(uint32_u *)local_7c8 = 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 113) & 8) != 0) {
            *(uint32_u *)local_7c8 = 1;
        }
        *(uint32_u *)&local_919[1] = *(uint32_u *)&local_72c[20] >> 17;
        *(uint64_u *)&local_919[97] = v167;
        *(uint64_u *)&local_919[65] = 0;
        *(uint64_u *)&local_858[128] = 0;
        *(uint64_u *)&local_858[112] = 0;
        v168 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_919[97] == 0) {
                *(uint32_u *)local_6a8 = 0;
            }
            v169 = *(uint32_u *)(local_9d8 + (v168 << 3) + 1808);
            *(uint64_u *)&local_95c[36] = v168;
            if (v169 != 0) {
                v170 = ((struct s_141cdeb00_82 *)(*(ptr_u *)&local_9d8[96]));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v170, 5))(v170)   == 3) {
                    if ((v170->f0x3b5_8 & 1) != 0) {
                        v171 = ((uint64_t)(sub_142f980c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), v169, 1)));
                        v172 = *(uint64_u *)&local_95c[4];
                        v101 = v172 == v171 ? 1 : (uint32_t)*(uint8_t *)&local_919[65];
                        v173 = v172 != v171 ? (uint32_t)0 : 12;
                        if (v172 == 0 || *(uint64_u *)&local_95c[4] == v171) goto L_b289;
                    } else if (*(uint64_u *)&local_95c[4] == 0) goto L_b291;
                    if ((uint8_t)sub_1430444d0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])), v169) == 0) goto L_b291;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_919[97] == 0) {
                        *(uint32_u *)local_668 = 0;
                    }
                    sub_142f98180(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])), local_668);
                    if ((*(uint8_t *)local_668 & 2) == 0) {
                        v173 = 0;
                        v101 = (uint32_t)*(uint64_u *)&local_919[65];
                    } else {
                        v174 = sub_142f916d0(((struct s_140deccb0_2 *)(*(uint64_u *)&local_9d8[96])), 0, 0);
                        if ((uint8_t)v174 == 0) {
                            v173 = 0;
                            v101 = (uint32_t)*(uint64_u *)&local_919[65];
                        } else {
                            *(uint64_u *)&local_919[65] = (v174 & 0xffffffffffffff00) | 1;
                            v173 = 12;
                            v101 = (uint32_t)*(uint64_u *)&local_919[65];
                        }
                    }
                L_b289:
                    if (v173 != 0) goto L_b579;
                    *(uint64_u *)&local_919[65] = (uint32_t)v101;
                }
            L_b291:
                v175 = *(uint64_u *)&local_95c[36];
                if ((*(uint8_t *)(local_9d8 + (v175 << 3) + 1812) & 3) == 1) {
                    *(uint64_u *)&local_919[65] = (v175 & 0xffffffffffffff00) | 1;
                    v26 = v169;
                    v176 = 0;
                    break;
                }
                v177 = *(uint64_u *)&local_95c[4];
                if ((uint8_t)sub_141c0c3a0(((struct s_1400016d0_33 *)(v2)), v169, 1, ((uint64_t)(local_6a8)), v177, *(uint32_u *)&local_919[1], ((uint64_t)(local_7c8))) == 0) {
                    v178 = (struct s_141cdeb00_88 *)sub_142f980c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), v169, 1);
                    if (v178 != NULL) {
                        if (((uint32_t)28 >> (v178->f0x30_32 & 0x1f)) & 1) {
                            if ((uint64_t)v178 == *(uint64_u *)&local_95c[4]) {
                                v26 = v169;
                                goto continue_b344;
                            }
                            if ((uint8_t)sub_14302ec70(v178, ((struct s_1400016d0_33 *)(v2))) == 0) {
                                v179 = *(ptr_u *)&local_9d8[96];
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v179, 5))(v179)   == 3) {
                                    if ((uint8_t)sub_142f916d0(((struct s_140deccb0_2 *)(*(uint64_u *)&local_9d8[96])), v169, 0) != 0) {
                                        if ((uint8_t)sub_141f7dbd0(*(uint32_u *)(*(uint64_u *)&local_95c[28] + 156), ((void *)(v178->f0x30_8 != 4 ? 0 : (uint64_t)v178))) == 0) {
                                            v101 = 0;
                                            goto L_b353;
                                        }
                                        v101 = 0;
                                        goto L_b349;
                                    }
                                }
                                if (*(uint8_t *)&local_919[129] != 0) {
                                    v180 = ((struct s_140073030_34 *)(*(ptr_u *)&local_708[80]));
                                    if ((uint8_t)sub_1458e3040(((void *)(v180->f0x10_64)), v180->f0x18_16, v178) != 0) goto L_b349;
                                }
                                v101 = 0;
                                goto L_b353;
                            L_b349:
                                v181 = ((struct s_14050e400_32 *)(*(ptr_u *)&local_858[96]));
                                v182 = sub_1452fec40(v181->f0xd0_32, ((struct class_146628a10 *)(v181->f0x1e0_64)), 0);
                                v101 = (v101 & 0xffffffffffffff00) | 1;
                                if ((uint8_t)v182 != 0) {
                                    v173 = 12;
                                    goto L_b579;
                                }
                            L_b353:
                                v183 = *(uint64_u *)&local_9d8[96] + 324;
                                v184 = *(uint32_u *)v183 & 0x80000;
                                sub_140dcf0a0(local_668, v178, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])));
                                if (((*(uint32_u *)v183 & 0x40000) | v184) != 0 || *(int8_t *)(*(uint64_u *)&local_9d8[88] + 168) < 0) {
                                    v185 = 1;
                                } else {
                                    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 335) & 1) == 0) goto L_b376;
                                    v186 = sub_141347610(*(uint32_u *)local_668);
                                    v185 = (uint8_t)v186 ^ 1;
                                }
                                if (((uint8_t)v101 & v185 & *(uint8_t *)&local_919[129] & (v184 != 0)) != 1) {
                                    if (v185 != 0) {
                                        v187 = 0;
                                        goto L_b379;
                                    }
                                } else {
                                    v188 = ((struct s_141b54610_54 *)(*(ptr_u *)&local_858[96]));
                                    if ((uint32_t)sub_1430596a0(v188->f0x1a8_32, ((void *)(v188->f0x650_64))) != 2) {
                                        v187 = 0;
                                        goto L_b379;
                                    }
                                }
                            L_b376:
                                if ((uint8_t)sub_14530eff0(v178, 3) == 0) {
                                    v187 = 0;
                                } else if ((uint8_t)sub_14530eff0(v178, 59) == 0) {
                                    v187 = 1;
                                } else {
                                    v187 = 0;
                                }
                            L_b379:
                                if (*(int8_t *)(*(uint64_u *)&local_9d8[88] + 168) < 0) {
                                    v189 = 0;
                                } else {
                                    v189 = (uint8_t)sub_141fec340(((void *)(*(uint64_u *)&local_9d8[96])), v178, ((struct s_1400016d0_33 *)(v2)));
                                }
                                if ((v187 | v189) == 1) {
                                    if (((v178->f0xed_8 | (uint8_t)v101) & 1) != 0) {
                                        v190 = *(float_u *)&g_147f00b28;
                                        if ((uint8_t)v101 == 0) {
                                            v191 = v190;
                                        } else {
                                            v191 = v190 - *(float_u *)&g_147f00b2c;
                                        }
                                        sub_140dcf0a0(local_668, v178, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])));
                                        v192 = *(uint32_u *)local_668;
                                        v193 = v192 != 0 ? v192 : v169;
                                        if ((uint8_t)sub_140087aa0(v193) == 0) {
                                            v191 = v191 + *(float_u *)&g_147f00b2c;
                                        }
                                        if ((uint8_t)sub_141bd9110(v178) != 0) {
                                            v191 = v191 + *(float_u *)&g_147f00b2c;
                                        }
                                        v194 = v191 + *(float_u *)local_95c;
                                        v195 = *(uint64_u *)&local_858[128];
                                        *(uint64_u *)&local_858[128] = (v195 & 0xffffffffffffff00) | ((uint8_t)v195 | v189);
                                        v26 = v193;
                                        *(float_u *)local_95c = v194;
                                        goto continue_b344;
                                    }
                                }
                                if (v178->f0x30_8 == 4) {
                                    v196 = (struct s_141cdeb00_105 *)sub_144eaa5a0(v178->f0x9c_32);
                                    if (v196 != NULL) {
                                        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 307) & 8) != 0) {
                                            v101 = (v101 & 0xffffffffffffff00) | 1;
                                            if ((uint8_t)sub_140fd6b60(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), 0, 1) != 0) {
                                                v173 = 12;
                                                goto L_b579;
                                            }
                                        }
                                        *(uint8_t *)local_668 = 0;
                                        if ((uint8_t)sub_1412eb4d0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), local_668, v196->f0x10_32, v178) == 0 || *(uint8_t *)local_668 == 1) goto L_b320;
                                    }
                                }
                                if ((uint8_t)sub_142f98230(v178, ((struct s_1400010f0_32 *)(*(uint64_u *)&local_9d8[96])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), v169, (uint8_t)*(uint32_u *)&local_919[81], ((uint64_t)(local_95c))) != 0) {
                                    v26 = v169;
                                    goto continue_b344;
                                }
                                v173 = 12;
                                v101 = (v101 & 0xffffffffffffff00) | 1;
                                goto L_b579;
                            }
                        L_b320:
                            if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 342) & 0x10) == 0) {
                                v26 = v169;
                                goto continue_b344;
                            }
                            v197 = *(float_u *)local_95c + *(float_u *)&g_147f00b30;
                            v26 = v169;
                            *(float_u *)local_95c = v197;
                            goto continue_b344;
                        }
                    }
                    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_708)), ((struct s_1400016d0_33 *)(v2)));
                    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_708)), ((uint64_t)(local_858)), v169, 1, *(uint32_u *)&local_919[1]);
                    *(uint32_u *)&local_858[28] = 32;
                    *(uint128_t *)local_668 = *(uint128_u *)local_858;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v198 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        if (v198 != 0) {
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                        } else {
                            sub_1455db994();
                            v199 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                            if (v199 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                    }
                    *(uint32_u *)&local_668[28] = 32;
                    v200 = *(uint64_u *)&local_858[32];
                    *(uint32_u *)&local_668[40] = *(uint32_u *)&local_858[40];
                    *(uint64_u *)&local_668[32] = v200;
                    v201 = (struct s_141cdeb00_81 *)sub_144f3f090(((struct s_141e2aca0_0 *)(local_668)));
                    v202 = v201->f0x0_64;
                    if ((*(uint8_t *)&local_919[81] & (v202 != 0)) == 0) {
                        if (v202 != 0) {
                            v203 = v201->f0x8_32;
                            v201 = (struct s_141cdeb00_81 *)((uint64_t)v203 & 0x1ffff);
                            if ((uint64_t)v201 != 0x1ffff) {
                                v204 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v203 >> 17) & 0x1f) << 3))));
                                if (v204 != NULL) {
                                    v205 = *(uint32_u *)(v204->f0x28_64 + ((uint64_t)v201 << 2));
                                    if (((v205 >> 17) & 0x3ff) == v203 >> 22) {
                                        v206 = v204->f0x30_32;
                                        if ((v205 & v206) == v206) {
                                            v207 = (void *)v204->f0x0_64;
                                            if (v207 != NULL) {
                                                v201 = (struct s_141cdeb00_81 *)(uint64_t)((uint32_t)(uint64_t)v201 * v204->f0x8_32);
                                                v208 = (uint64_t)v207 + (uint64_t)v201;
                                                if (*(uint8_t *)(v208 + 48) == 4) {
                                                    v201 = (struct s_141cdeb00_81 *)sub_144eaa5a0(*(uint32_u *)(v208 + 156));
                                                    if (v201 != NULL) {
                                                        v201 = (struct s_141cdeb00_81 *)sub_14182f350(((struct s_1400b2bd0_32 *)(v201->f0x28_64)), ((void *)(*(uint64_u *)&local_95c[28])));
                                                        if ((uint8_t)(uint64_t)v201 != 0) {
                                                            v209 = *(ptr_u *)&local_9d8[96];
                                                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v209, 5))(v209)   != 3) {
                                                                v210 = 0;
                                                            } else {
                                                                sub_14177cf30(local_668, ((struct s_14177a480_36 *)(*(uint64_u *)&local_9d8[96])), local_858, v2, *(uint64_u *)&local_95c[4]);
                                                                v210 = *(uint32_u *)local_668;
                                                            }
                                                            v201 = (struct s_141cdeb00_81 *)sub_14182d1c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])), v210, 0);
                                                            if ((uint8_t)(uint64_t)v201 != 0) {
                                                                v26 = v169;
                                                                goto continue_b344;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (*(uint8_t *)&local_919[129] != 0) {
                            v201 = ((struct s_141cdeb00_81 *)(*(ptr_u *)&local_858[96]));
                            v211 = v201->f0x140_16;
                            if (v211 != 0) {
                                v101 = *(uint64_u *)&g_14ab83d70;
                                v212 = (uint32_t)v211 << 2;
                                *(uint64_u *)&local_7b8[16] = *(uint64_u *)(*(uint64_u *)&local_858[96] + 312);
                                v213 = 0;
                                do {
                                    v201 = ((struct s_141cdeb00_81 *)(*(ptr_u *)&local_7b8[16]));
                                    v214 = *(uint32_u *)(((char *)((void *)v201)) + v213);
                                    if (v214 == 0x1ffff) goto continue_b332;
                                    v215 = v214 & 0x1ffff;
                                    v216 = *(uint32_u *)(*(uint64_u *)(v101 + 40) + ((uint64_t)v215 << 2));
                                    if ((v214 ^ v216) > 0x1ffff) {
                                        v201 = (struct s_141cdeb00_81 *)(uint64_t)v215;
                                        goto continue_b332;
                                    }
                                    v217 = *(uint32_u *)(v101 + 48);
                                    if ((v216 & v217) != v217) {
                                        v201 = (struct s_141cdeb00_81 *)(uint64_t)v215;
                                        goto continue_b332;
                                    }
                                    v218 = *(ptr_u *)v101;
                                    if (v218 == NULL) {
                                        v201 = (struct s_141cdeb00_81 *)(uint64_t)v215;
                                        goto continue_b332;
                                    }
                                    v219 = ((char *)(v218)) + v215 * *(uint32_u *)(v101 + 8);
                                    ((void (*)(FD_ANYARGS))sub_140a96670)(v219, local_668, 255,   &v201);
                                    if (*(uint32_u *)local_668 != v169 || *(int32_u *)(((char *)(v219)) + 520) > -1) goto continue_b332;
                                    v220 = *(float_u *)&g_147f00b28 - *(float_u *)&g_147f00b2c;
                                    *(uint64_u *)&local_858[128] = ((uint64_t)v201 & 0xffffffffffffff00) | 1;
                                    v221 = v220 + *(float_u *)local_95c;
                                    v26 = v169;
                                    *(float_u *)local_95c = v221;
                                    goto continue_b344;
                                continue_b332:
                                    v213 = v213 + 4;
                                } while (v212 != v213);
                            }
                        }
                        *(uint64_u *)&local_858[112] = ((uint64_t)v201 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_708)), ((struct s_1400016d0_33 *)(v2)));
                    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_708)), ((uint64_t)(local_858)), v169, 1, 1);
                    *(uint64_u *)&local_858[32] = v177;
                    *(uint128_t *)local_668 = *(uint128_u *)local_858;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v222 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        if (v222 != 0) {
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                        } else {
                            sub_1455db994();
                            v223 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                            if (v223 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                    }
                    v224 = *(uint32_u *)&local_858[40];
                    *(uint32_u *)&local_668[28] = *(uint32_u *)&local_858[28];
                    v225 = *(uint64_u *)&local_858[32];
                    *(uint32_u *)&local_668[40] = v224;
                    *(uint64_u *)&local_668[32] = v225;
                    v226 = (struct s_141cdeb00_81 *)sub_140c70250(((struct s_141e2aca0_0 *)(local_668)));
                    if ((uint8_t)(uint64_t)v226 != 0) {
                        if (*(uint8_t *)&local_919[81] == 0) {
                            *(uint64_u *)&local_858[112] = ((uint64_t)v226 & 0xffffffffffffff00) | 1;
                        } else {
                            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_708)), ((struct s_1400016d0_33 *)(v2)));
                            sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_708)), ((uint64_t)(local_858)), v169, 1, *(uint32_u *)&local_919[1]);
                            *(uint32_u *)&local_858[28] = 32;
                            *(uint128_t *)local_668 = *(uint128_u *)local_858;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v227 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                                if (v227 != 0) {
                                    *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                                } else {
                                    sub_1455db994();
                                    v228 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                                    if (v228 == 0) {
                                        sub_1455db994();
                                    }
                                }
                            } else {
                                *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                                *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                            }
                            *(uint32_u *)&local_668[28] = 32;
                            *(uint32_u *)&local_668[40] = *(uint32_u *)&local_858[40];
                            *(uint64_u *)&local_668[32] = *(uint64_u *)&local_858[32];
                            v229 = (struct s_141cdeb00_81 *)sub_140c70250(((struct s_141e2aca0_0 *)(local_668)));
                            if ((uint8_t)(uint64_t)v229 == 0) {
                                *(uint64_u *)&local_858[112] = ((uint64_t)v229 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    if (*(uint32_u *)&local_72c[20] != 0) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 341) & 0x10) != 0) {
                            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_708)), ((struct s_1400016d0_33 *)(v2)));
                            sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_708)), ((uint64_t)(local_858)), v169, 1, 2);
                            *(uint64_u *)&local_858[32] = *(uint64_u *)&local_95c[4];
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v230 = *(uint64_u *)&local_858[16];
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v231 = *(uint32_u *)&local_858[24];
                                } else {
                                    sub_1455db994();
                                    v232 = *(uint32_u *)&local_858[24];
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v233 = *(uint128_u *)local_858;
                                        v234 = *(uint32_u *)&local_858[40];
                                        v235 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        *(uint64_u *)local_798 = *(uint64_u *)&local_858[32];
                                        *(uint32_u *)&local_798[8] = v234;
                                        v236 = v235->f0x8_8;
                                        *(uint128_t *)local_668 = v233;
                                        if (v236 != 0) {
                                            v237 = v232;
                                            *(uint64_u *)&local_668[16] = v230;
                                            *(uint32_u *)&local_668[24] = v237;
                                            goto L_b311;
                                        }
                                        sub_1455db994();
                                        v238 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        *(uint64_u *)&local_668[16] = v230;
                                        if (v238->f0x8_8 != 0) {
                                            v239 = v232;
                                            *(uint32_u *)&local_668[24] = v239;
                                            goto L_b311;
                                        }
                                        sub_1455db994();
                                        v240 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        *(uint32_u *)&local_668[24] = v232;
                                        if (v240->f0x8_8 != 0) goto L_b311;
                                        sub_1455db994();
                                        goto L_b311;
                                    }
                                    v231 = v232;
                                }
                            } else {
                                v230 = *(uint64_u *)&local_858[16];
                                v231 = *(uint32_u *)&local_858[24];
                            }
                            v241 = *(uint128_u *)local_858;
                            v242 = *(uint64_u *)&local_858[32];
                            *(uint32_u *)&local_798[8] = *(uint32_u *)&local_858[40];
                            *(uint64_u *)local_798 = v242;
                            *(uint128_t *)local_668 = v241;
                            *(uint64_u *)&local_668[16] = v230;
                            *(uint32_u *)&local_668[24] = v231;
                        L_b311:
                            v243 = *(uint32_u *)&local_798[8];
                            v244 = *(uint64_u *)local_798;
                            *(uint32_u *)&local_668[28] = 2;
                            *(uint32_u *)&local_668[40] = v243;
                            *(uint64_u *)&local_668[32] = v244;
                            v245 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_668))))) + 8);
                            v246 = (struct s_141cdeb00_81 *)((uint64_t)v245 & 0x1ffff);
                            if ((uint64_t)v246 != 0x1ffff) {
                                v247 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v245 >> 17) & 0x1f) << 3))));
                                if (v247 != NULL) {
                                    v248 = *(uint32_u *)(v247->f0x28_64 + ((uint64_t)v246 << 2));
                                    if (((v248 >> 17) & 0x3ff) == v245 >> 22) {
                                        v249 = v247->f0x30_32;
                                        if ((v248 & v249) == v249) {
                                            v250 = (void *)v247->f0x0_64;
                                            if (v250 != NULL) {
                                                v251 = ((char *)(v250)) + (uint32_t)(uint64_t)v246 * v247->f0x8_32;
                                                if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v251)) + 48) & 0x1f)) & 1 && (*(uint8_t *)(((char *)(v251)) + 237) & 1) != 0) {
                                                    v252 = *(uint64_u *)&local_9d8[96] + 324;
                                                    v253 = *(uint32_u *)v252 & 0x80000;
                                                    sub_140dcf0a0(local_668, v251, ((struct s_1400016d0_33 *)(v2)));
                                                    if (((*(uint32_u *)v252 & 0x40000) | v253) != 0) {
                                                        v254 = 0;
                                                    } else if (*(int8_t *)(*(uint64_u *)&local_9d8[88] + 168) < 0) {
                                                        v254 = 0;
                                                    } else {
                                                        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 335) & 1) != 0) {
                                                            if ((uint8_t)sub_141347610(*(uint32_u *)local_668) == 0) {
                                                                v254 = 0;
                                                                goto L_b373;
                                                            }
                                                        }
                                                        if ((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v251)), 3) == 0) {
                                                            v254 = 0;
                                                        } else if ((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v251)), 59) == 0) {
                                                            v254 = 1;
                                                        } else {
                                                            v254 = 0;
                                                        }
                                                    }
                                                L_b373:
                                                    if (*(int8_t *)(*(uint64_u *)&local_9d8[88] + 168) < 0) {
                                                        v255 = NULL;
                                                    } else {
                                                        v255 = (struct s_141cdeb00_81 *)sub_141fec340(((void *)(*(uint64_u *)&local_9d8[96])), ((struct s_1400016d0_33 *)(v251)), ((struct s_1400016d0_33 *)(v2)));
                                                    }
                                                    if ((v254 | (uint8_t)(uint64_t)v255) == 0) {
                                                        sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1);
                                                        v173 = 1;
                                                        v101 = (uint32_t)*(uint64_u *)&local_919[65];
                                                        goto L_b579;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)&local_72c[4] != 0) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 342) & 0x20) != 0) {
                            v256 = sub_140087aa0(v169);
                            if (((uint8_t)v256 & *(uint8_t *)&local_919[129]) == 1) {
                                *(float_u *)local_95c = *(float_u *)local_95c + *(float_u *)&g_147f00b34;
                            }
                        }
                    }
                }
            }
            if ((((*(uint8_t *)&local_9d8[112] != 3) | *(uint8_t *)&local_919[65] | *(uint8_t *)&local_919[161] | (*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 169) >> 3)) & 1) != 0) {
                v26 = v169;
                goto continue_b344;
            }
            if ((uint8_t)sub_142f98340(((struct s_1400016d0_33 *)(v2)), v169) != 0) {
                v26 = v169;
                goto continue_b344;
            }
            v257 = sub_142f984f0(v2, v169);
            if ((uint8_t)v257 != 0) {
                v176 = 1;
                v26 = v169;
                break;
            }
            v26 = v169;
        continue_b344:
            v168 = *(uint64_u *)&local_95c[36] + 1;
            if (v168 == *(uint64_u *)&local_919[177]) {
                v176 = 0;
                break;
            }
        }
    L_b432:
        if (v176 == 0 && (*(uint8_t *)&local_919[65] & 1) == 0) goto L_b434;
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    L_b579:
        if (v173 != 12) {
            return;
        }
        *(uint64_u *)&local_919[65] = (uint32_t)v101;
        v176 = 0;
        v26 = v169;
        goto L_b432;
    }
    *(uint64_u *)&local_858[112] = 0;
    *(uint64_u *)&local_858[128] = 0;
L_b434:
    v258 = *(uint32_u *)&local_318[4];
    if (((v258 < 1) | (*(uint64_u *)&local_95c[4] == 0)) == 0) {
        if (*(uint64_u *)&local_919[17] == 0) {
            v259 = 0;
            v260 = 0;
        } else {
            v259 = (uint32_t)sub_141fec8f0(*(uint32_u *)(*(uint64_u *)&local_919[17] + 156));
            if (*(uint8_t *)&local_9d8[112] != 3) {
                v260 = 0;
            } else {
                v260 = sub_142f98540(((struct s_1400016d0_33 *)(*(uint64_u *)&local_919[17])), v2->f0x9c_32);
            }
        }
        v261 = (uint8_t)v259 | (uint8_t)v260 | (*(uint64_u *)&local_919[17] == 0);
        v26 = (v259 & 0xffffffffffffff00) | v261;
        *(uint64_u *)&local_95c[36] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        *(uint64_u *)&local_919[65] = 0;
        v262 = 0;
        for (;;) {
            v263 = (uint64_t)local_9d8 + (v262 << 3);
            v264 = *(uint32_u *)(v263 + 1736);
            if (v264 == 0) goto continue_b467;
            if ((*(uint8_t *)(v263 + 1740) & 3) == 1) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_95c[36] == 0) {
                *(uint32_u *)local_798 = 0;
            }
            *(uint32_u *)local_668 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_141c0c3a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])), v264, 1, ((uint64_t)(local_798)), 0, 0, ((uint64_t)(local_668))) == 0) {
                v265 = (struct s_141cdeb00_123 *)sub_142f980c0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_919[17])), v264, 0);
                if (v265 != NULL) {
                    v266 = v265->f0x30_32;
                    if (((uint32_t)28 >> (v266 & 0x1f)) & 1) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 334) & 2) != 0) {
                            if ((uint8_t)sub_14530eff0(v265, 3) != 0) {
                                if ((uint8_t)sub_14530eff0(v265, 59) == 0 && (v265->f0xed_8 & 1) != 0) {
                                    v267 = *(float_u *)&g_147f00b28;
                                    sub_140dcf0a0(local_668, v265, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])));
                                    v268 = *(uint32_u *)local_668;
                                    if ((uint8_t)sub_140087aa0(v268 != 0 ? v268 : v264) != 0) {
                                        v269 = v267;
                                    } else {
                                        v269 = v267 + *(float_u *)&g_147f00b2c;
                                    }
                                    if ((uint8_t)sub_141bd9110(v265) != 0) {
                                        v269 = v269 + *(float_u *)&g_147f00b2c;
                                    }
                                    *(float_u *)local_95c = v269 + *(float_u *)local_95c;
                                    goto continue_b467;
                                }
                            }
                        }
                        if ((uint8_t)sub_142f98230(v265, ((struct s_1400010f0_32 *)(*(uint64_u *)&local_9d8[96])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_919[17])), v264, (uint8_t)*(uint32_u *)&local_919[33], ((uint64_t)(local_95c))) != 0) goto continue_b467;
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    v265 = (struct s_141cdeb00_123 *)(uint64_t)v266;
                }
                if (*(uint8_t *)&local_919[33] == 0) {
                    *(uint64_u *)&local_919[65] = ((uint64_t)v265 & 0xffffffffffffff00) | 1;
                } else {
                    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_708)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])));
                    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_708)), ((uint64_t)(local_858)), v264, 1, 0);
                    *(uint32_u *)&local_858[28] = 32;
                    *(uint128_t *)local_668 = *(uint128_u *)local_858;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v270 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        if (v270 != 0) {
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                        } else {
                            sub_1455db994();
                            v271 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                            if (v271 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint64_u *)&local_668[16] = *(uint64_u *)&local_858[16];
                        *(uint32_u *)&local_668[24] = *(uint32_u *)&local_858[24];
                    }
                    *(uint32_u *)&local_668[28] = 32;
                    *(uint32_u *)&local_668[40] = *(uint32_u *)&local_858[40];
                    *(uint64_u *)&local_668[32] = *(uint64_u *)&local_858[32];
                    v272 = (struct s_141cdeb00_123 *)sub_140c70250(((struct s_141e2aca0_0 *)(local_668)));
                    if ((uint8_t)(uint64_t)v272 == 0) {
                        *(uint64_u *)&local_919[65] = ((uint64_t)v272 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            if (v261 != 0) goto continue_b467;
            if ((uint8_t)sub_142f98340(((struct s_1400016d0_33 *)(*(uint64_u *)&local_919[17])), v264) != 0) break;
            if ((uint8_t)sub_142f984f0(((struct class_1462e6510 *)(*(uint64_u *)&local_919[17])), v264) != 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
        continue_b467:
            v262 = v262 + 1;
            if ((uint32_t)v258 == v262) break;
        }
        if ((*(uint8_t *)&local_919[65] & 1) != 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    }
    v273 = *(uint128_t *)local_678;
    *(uint128_t *)&local_919[97] = 0;
    *(uint128_t *)&local_919[17] = 0;
    if ((v_fcmp_uge32x4(0, v273) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v274 = 0;
    } else if ((*(uint8_t *)&local_858[128] & 1) == 0) {
        v275 = *(uint64_u *)&local_858[112];
        v276 = (uint8_t)v275 & *(uint8_t *)&g_147f00b22;
        v26 = (v275 & 0xffffffffffffff00) | v276;
        if (v276 != 1) {
            v277 = *(uint32_u *)local_95c;
            v274 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            v278 = v_fmul32x4(v274, v273);
        } else {
            v278 = v_fmul32x4(v273, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v274 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
        *(uint128_t *)&local_919[17] = v278;
    } else {
        v279 = (uint128_t)as_u32(*(float_u *)local_95c * 0.5f);
        v274 = v_shuffle32x4(v279, v279, 0, 0, 0, 0);
        v280 = v_fmul32x4(v274, v273);
        *(uint128_t *)&local_919[17] = v280;
    }
    v281 = *(ptr_u *)&local_9d8[96];
    v282 = VCALL(v281, 5)(v281, v274, 0.0);
    *(uint128_t *)&local_919[65] = 0;
    *(uint128_t *)&local_95c[36] = 0;
    if ((uint32_t)v282 == 3) {
        if (*(uint32_u *)(*(uint64_u *)&local_9d8[88] + 132) == 0) {
            v283 = 0;
            *(uint128_t *)&local_919[65] = v283;
        } else {
            sub_14177cf30(local_858, ((struct s_14177a480_36 *)(*(uint64_u *)&local_9d8[96])), local_708, v2, *(uint64_u *)&local_95c[4]);
            if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 113) & 2) != 0) {
                v284 = ((struct s_1412eaaa0_0 *)(*(ptr_u *)&local_9d8[96]));
                sub_141b29210(local_668, ((struct s_141b29210_1 *)(v284)), local_798, v284->f0x3b4_8 >> 7);
                v285 = *(uint32_u *)local_668;
                v286 = *(uint32_u *)local_858;
                v287 = v285 == 0 ? v286 : v285;
                if (v287 == 0) {
                    v288 = v286;
                } else {
                    v289 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 132);
                    if (v289 == 0) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                    v290 = *(ptr_u *)(*(uint64_u *)&local_9d8[88] + 136);
                    v291 = 0;
                    while (*(uint32_u *)(((char *)(v290)) + (v291 << 3)) != v287) {
                        v291 = v291 + 1;
                        if (v289 == v291) {
                            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                            return;
                        }
                    }
                    v288 = v286;
                }
            } else {
                v288 = *(uint32_u *)local_858;
            }
            if (v288 == 0) {
                v292 = 0;
                *(uint128_t *)&local_919[65] = v292;
            } else {
                v293 = *(uint32_u *)(*(uint64_u *)&local_95c[28] + 156);
                if ((uint8_t)sub_144da28f0(v293) == 0) {
                    v294 = (uint8_t)sub_1405580e0(v293);
                } else {
                    v294 = *(uint8_t *)&g_1499a8167;
                }
                if (*(uint32_u *)(*(uint64_u *)&local_9d8[88] + 132) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                v295 = 0;
                v296 = 0;
                v297 = NULL;
                do {
                    v298 = *(ptr_u *)(*(uint64_u *)&local_9d8[88] + 136);
                    v299 = v295 << 3;
                    if (*(uint32_u *)(((char *)(v298)) + v299) != v288) goto continue_b551;
                    if (v294 != 0) {
                        v300 = sub_140087aa0(v288);
                        if ((uint8_t)v300 != 0) {
                            v296 = 0;
                            v297 = (struct s_141cdeb00_145 *)((v300 & 0xffffffffffffff00) | 1);
                            goto continue_b551;
                        }
                        v297 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_9d8[88]));
                        v298 = (void *)v297->f0x88_64;
                    }
                    v296 = *(uint32_u *)(((char *)(v298)) + v299 + 4);
                    v297 = (struct s_141cdeb00_145 *)(((uint64_t)v297 & 0xffffffffffffff00) | 1);
                continue_b551:
                    v295 = v295 + 1;
                    v301 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 132);
                } while (v295 < v301);
                if (((uint8_t)(uint64_t)v297 & 1) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                v302 = (*(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336) >> 11) & 1;
                if (!v302 && (*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 173) & 2) != 0 && v288 != *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 180)) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 25);
                v303 = *(uint128_t *)local_668;
                *(uint128_t *)&local_919[65] = 0;
                if ((v_fcmp_uge32x4(0, v303) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (v302) {
                        v304 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 180);
                        if (((v301 == 0) | (v304 == 0)) == 0) {
                            v305 = *(ptr_u *)(*(uint64_u *)&local_9d8[88] + 136);
                            v306 = 0;
                            for (;;) {
                                v307 = ((char *)(v305)) + (v306 << 3);
                                if (*(uint32_u *)v307 == v304) break;
                                v306 = v306 + 1;
                                if (v301 == v306) goto L_b725;
                            }
                            v296 = *(uint32_u *)(((char *)(v307)) + 4);
                        }
                    }
                L_b725:
                    v308 = v_fmul32x4(v_shuffle32x4((uint128_t)v296, (uint128_t)v296, 0, 0, 0, 0), v303);
                    *(uint128_t *)&local_919[65] = v308;
                }
            }
        }
        v309 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 148);
        if (v309 != 0) {
            if (*(int8_t *)(*(uint64_u *)&local_9d8[96] + 948) < 0) {
                v310 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 944);
                if (((v310 == v309) | (v310 == 0)) == 0) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            } else {
                sub_141b29210(local_668, ((struct s_141b29210_1 *)(*(uint64_u *)&local_9d8[96])), local_858, 0);
                if (*(uint32_u *)local_668 != v309) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
        }
        v311 = *(uint64_u *)&local_95c[4] == 0;
        v312 = *(uint8_t *)&local_9d8[112];
        *(uint128_t *)&local_919[97] = 0;
        if (((v312 != 3) | v311) == 0 && *(uint8_t *)(*(uint64_u *)&local_95c[4] + 48) == 4) {
            v313 = (struct s_141cdeb00_141 *)sub_141fec920(((struct s_141fec920_0 *)(*(uint64_u *)&local_9d8[96])));
            if (v313 != NULL) {
                sub_141d57d20(local_858, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 23);
                v314 = *(uint128_t *)local_858;
                *(uint128_t *)&local_919[97] = 0;
                *(uint128_t *)&local_95c[36] = v314;
                if ((v_fcmp_uge32x4(0, v314) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v315 = ((struct s_141cdeb00_142 *)(*(ptr_u *)&local_9d8[88]));
                    v316 = *(v256_u *)(((char *)((void *)v315)) + 0x95b0);
                    *(v256_u *)&local_668[32] = *(v256_u *)(((char *)((void *)v315)) + 0x95d0);
                    *(v256_u *)local_668 = v316;
                    *(uint128_t *)local_708 = *(uint128_t *)(((char *)((void *)v315)) + 0x95f0);
                    v317 = v315->f0x9600_f32;
                    *(uint128_t *)local_798 = *(uint128_t *)(((char *)((void *)v315)) + 0x9610);
                    if ((v315->f0xaa_8 & 4) == 0) {
                        v318 = ((struct s_141cdeb00_142 *)(*(ptr_u *)&local_9d8[88]));
                        v319 = ((char *)((void *)v318)) + 0x95b0;
                        v320 = (uint64_t)v318 + 0x95f0;
                        *(ptr_u *)&local_919[97] = ((char *)((void *)v318)) + 0x9610;
                        v317 = f32_max_x86(0.0f, as_f32((uint32_t)sub_142f5ecd0(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])), ((uint64_t)(local_668)), ((uint64_t)(local_708)), ((uint64_t)(local_798)))));
                        v321 = *(v256_u *)local_668;
                        *(v256_u *)(((char *)((void *)v318)) + 0x95d0) = *(v256_u *)&local_668[32];
                        *(v256_u *)v319 = v321;
                        *(uint128_t *)v320 = *(uint128_t *)local_708;
                        v318->f0x9600_f32 = v317;
                        *(uint128_t *)*(uint64_u *)&local_919[97] = *(uint128_t *)local_798;
                        v318->f0xaa_8 = v318->f0xaa_8 | 4;
                    }
                    v322 = *(uint128_t *)local_798;
                    v323 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                    v324 = *(uint128_t *)&local_668[48];
                    local_218 = *(uint128_t *)v8;
                    local_208 = v323;
                    local_228 = v324;
                    local_238 = v322;
                    v325 = sub_142f985d0(v313, &local_208, &local_218, &local_228, ((uint64_t)(&local_238)));
                    *(uint128_t *)&local_919[97] = *(uint128_t *)&local_95c[36];
                    if ((uint8_t)v325 != 0) {
                        if (v313->f0x18_16 == 0) {
                            v326 = 0;
                            *(uint128_t *)&local_919[97] = v326;
                        } else {
                            v327 = ((struct class_1462e6510 *)(*(ptr_u *)&local_95c[28]));
                            *(uint32_u *)local_758 = 0;
                            v328 = 0;
                            v329 = 0;
                            for (;;) {
                                v330 = (void *)(v313->f0x10_64 + v328);
                                sub_142f5f870(v327, *(uint8_t *)(((char *)(v330)) + 84), local_108, local_7c8, ((uint64_t)(local_6a8)), ((uint64_t)(local_708)), ((uint64_t)(v330)));
                                v331 = *(uint128_t *)local_7c8;
                                v332 = *(uint32_u *)local_6a8;
                                local_328 = v324;
                                local_358 = v331;
                                v333 = (uint8_t)sub_142f5fb30(((struct s_1400016d0_33 *)(v327)), local_108, &local_358, v332, ((uint64_t)(&local_328)), v317, ((uint64_t)(local_758))) != 0;
                                if (v333) {
                                    v334 = (uint128_t)as_u32(f32_min_x86(1.0f, f32_sqrt(*(float_u *)local_758)));
                                    v335 = v_fmul32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), *(uint128_u *)&local_95c[36]);
                                    break;
                                }
                                v329 = v329 + 1;
                                if (v329 >= v313->f0x18_16) {
                                    v335 = 0;
                                    break;
                                }
                                v328 = v328 + 96;
                            }
                            *(uint128_t *)&local_919[97] = v335;
                            if (!v333) {
                                v336 = v_fadd32x4(*(uint128_t *)&local_919[97], *(uint128_u *)&local_95c[36]);
                                *(uint128_t *)&local_919[97] = v336;
                            }
                        }
                    }
                    v337 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)(*(uint64_u *)&local_95c[4] + 156));
                    if (v337 == NULL) {
                        v338 = 0;
                    } else {
                        sub_144e40a00(v337, &local_118);
                        v339 = local_118;
                        v340 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
                        v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                        v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                        v343 = rsqrtps(v342);
                        v338 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v342) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v343, v343), v342), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v343, v343), v339);
                    }
                    v344 = *(uint64_u *)atan2f;
                    v345 = v_shuffle32x4(v_fmul32x4(v338, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                    v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                    *(uint128_t *)&local_919[177] = insert128(v347, as_u32(as_f32((uint32_t)v347) - v313->f0x24_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v348 = ((fn_t)v344)(v338, v_shuffle32x4(v338, v338, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v349 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_95c[28]));
                    v350 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v344))(*(uint128_u *)(((char *)((void *)v349)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v349->f0x54_32)) - as_f32((uint32_t)v348);
                    v351 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v350), 0x40490fdb, 0xc0490fdb));
                    v352 = fmodf(v351 + v350, 6.2831855f);
                    v353 = as_f32((uint32_t)v352) - v351;
                    v354 = as_f32((uint32_t)v_select32x4(insert128(v352, (uint32_t)-(int32_t)(v353 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v352, as_u32(v353), 0, 32))) - v313->f0x34_f32;
                    v355 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v354), 0x40490fdb, 0xc0490fdb));
                    v356 = fmodf(v355 + v354, 6.2831855f);
                    v357 = as_f32((uint32_t)v356) - v355;
                    v358 = insert128(v356, as_u32(v357), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v359 = (uint128_t)as_u32(f32_fma(0.5f, *(float_u *)&local_919[177], as_f32((uint32_t)v_select32x4(insert128(v356, (uint32_t)-(int32_t)(v357 <= -3.1415927f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v358, as_u32(as_f32((uint32_t)v358) * 0.31830987f), 0, 32)))) * 0.5f);
                    *(uint128_t *)&local_919[97] = v_fmuladd32x4(v_shuffle32x4(v359, v359, 0, 0, 0, 0), *(uint128_t *)&local_95c[36], *(uint128_u *)&local_919[97]);
                }
            }
        }
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 24);
        v360 = *(uint16_u *)(*(uint64_u *)&local_9d8[88] + 112);
        v361 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 948);
        if ((int8_t)v360 < 0) {
            *(uint128_t *)&local_95c[36] = 0;
            if ((v361 >> 17) & 1) goto L_b594;
        } else {
            *(uint128_t *)&local_95c[36] = 0;
            if (!((v361 >> 17) & 1)) goto L_b594;
        }
        v362 = *(uint128_t *)local_668;
        *(uint128_t *)&local_95c[36] = v362;
        if ((v_fcmp_uge32x4(0, v362) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)&local_95c[36] = 0;
        }
    L_b594:
        if ((v360 >> 8) & 1) {
            if ((v361 >> 16) & 1) goto L_b601;
        } else if (!((v361 >> 16) & 1)) goto L_b601;
        v363 = *(uint128_t *)local_668;
        if ((v_fcmp_uge32x4(0, v363) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)&local_95c[36] = v363;
        } else {
            v364 = *(uint128_t *)&local_95c[36];
            *(uint128_t *)&local_95c[36] = v364;
        }
    }
L_b601:
    v365 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 344);
    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 169) & 0x20) != 0) {
        if ((v365 & 0x70) == 0 || (((v365 & 0x40) == 0) | *(uint8_t *)&local_9d8[111]) == 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
    } else if ((v365 & 0x20) != 0) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v366 = *(uint64_u *)&local_9d8[96] + 44;
    *(uint64_u *)local_708 = 0;
    *(uint64_u *)&local_708[8] = 0x3f80000000000000;
    *(uint128_t *)&local_708[16] = 0;
    *(uint64_u *)&local_708[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_708[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_708[48] = 0;
    *(uint32_u *)&local_708[64] = 0x1ffff;
    *(uint64_u *)&local_708[68] = 0;
    *(uint16_u *)&local_708[76] = 255;
    *(uint8_t *)&local_708[78] = 0;
    v367 = *(uint32_u *)(*(uint32_u *)v366 == 0 ? (uint64_t)v3 + 64 : v366);
    *(uint8_t *)local_919 = 0;
    *(uint128_t *)local_7c8 = 0;
    *(uint32_u *)&local_919[177] = v367;
    if (v17) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    if ((uint8_t)sub_141b53690(v16, ((struct s_1402da0c0_46 *)(local_708)), ((struct s_1400016d0_33 *)(v2)), ((struct s_1401013c0_1 *)(*(uint64_u *)&local_919[153])), *(uint32_u *)&local_919[177], *(uint64_u *)&local_9d8[96], ((uint64_t)(local_919)), ((uint64_t)(local_7c8)), 0) == 0) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    if (*(uint64_u *)&local_95c[4] != 0 && (*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 338) & 0x40) != 0) {
        v368 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
        v369 = *(uint32_u *)&local_919[177];
        v370 = (struct s_141cdeb00_163 *)sub_1400ff260(((struct s_1400262f0_0 *)(v368->f0x28_64)), v368->f0x30_16, v369);
        if (v370 != NULL) {
            v371 = *(ptr_u *)&local_95c[4];
            v372 = (struct s_1400746e0_0 *)VCALL(v371, 21)(v371, __noarg, v369);
            if (v372 != NULL) {
                v373 = v370->f0x30_32;
                if (v373 == 0) {
                    v374 = v370->f0x10_32;
                } else {
                    local_248 = *(uint128_t *)v8;
                    sub_144dc3790(&local_248, local_128);
                    v375 = ((struct s_140100070_33 *)(*(ptr_u *)&g_14ab7f650));
                    v376 = (struct s_142f95740_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v375->f0x328_64)), v375->f0x330_16, v373);
                    sub_142f95740(local_668, v376, local_128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[4])));
                    v374 = *(uint32_u *)local_668;
                }
                if ((uint32_t)v374 != 0) {
                    *(uint32_u *)local_858 = 0xffffffff;
                    v377 = sub_1400746e0(v372, v374, local_858);
                    v378 = *(uint32_u *)local_858;
                    if (((v378 != -1) & (uint8_t)v377) == 1) {
                        v379 = *(ptr_u *)&local_95c[4];
                        *(v256_u *)local_668 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_668[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_668 = 0x3f800000;
                        *(uint32_u *)&local_668[20] = 0x3f800000;
                        *(uint32_u *)&local_668[40] = 0x3f800000;
                        VCALL(v379, 29)(v379, v378, local_668);
                        *(uint128_t *)local_7b8 = *(uint128_t *)&local_668[48];
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&local_919[121] != 0) {
        v380 = *(uint32_u *)(*(uint64_u *)&local_919[121] + 2808);
        if ((uint8_t)sub_140ad8080(v380) != 0) {
            sub_144fde390(((struct s_140380920_0 *)(local_708)), local_858, 0);
            v381 = *(uint128_t *)local_858;
            v382 = *(uint32_u *)&local_858[12];
            v383 = v_shuffle32x4(v382, v382, 0, 0, 0, 0);
            v384 = *(uint128_t *)&local_858[32];
            v385 = *(uint128_t *)&local_858[16];
            v386 = v_fadd32x4(v381, v381);
            v387 = v_shuffle32x4(v381, v381, 1, 2, 4, 7);
            v388 = v_shuffle32x4(v381, v381, 2, 0, 5, 7);
            v389 = v_shuffle32x4(v386, v386, 1, 2, 4, 7);
            v390 = v_shuffle32x4(v386, v386, 2, 0, 5, 7);
            v391 = v_fmuladd32x4(v388, v386, v_fmul32x4(v389, v383));
            v392 = v_fmuladd32x4(v_fneg32x4(v383), v390, v_fmul32x4(v387, v386));
            v393 = v_fmuladd32x4(v_fneg32x4(v390), v388, v_fneg32x4(v_fmuladd32x4(v387, v389, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_668 = v_fmul32x4(v_shuffle32x4(v392, v_shuffle32x4(v393, v391, 0, 5, 2, 3), 4, 5, 2, 3), v384);
            *(uint128_t *)&local_668[16] = v_fmul32x4(v_shuffle32x4(v391, v_shuffle32x4(v392, v393, 0, 5, 2, 3), 4, 5, 2, 3), v384);
            *(uint128_t *)&local_668[32] = v_fmul32x4(v_shuffle32x4(v393, v_shuffle32x4(v391, v392, 0, 5, 2, 3), 4, 5, 2, 3), v384);
            v394 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v385, v385, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_668[48] = v_fmuladd32x4(v_shuffle64x2(v394, v394, 1, 3), 0x4200000042000000, v385);
            if ((uint8_t)sub_142f989a0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_95c[28])), ((struct s_140001440_32 *)(*(uint64_u *)&local_95c[4])), ((struct s_142f989a0_2 *)(*(uint64_u *)&local_9d8[96])), ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), v380, ((uint64_t)(local_668)), ((uint64_t)(&local_688))) == 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
        }
    }
    sub_141d57d20(local_6a8, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 2);
    v395 = *(uint128_t *)local_6a8;
    *(uint128_t *)&local_72c[20] = 0;
    *(uint128_t *)&local_858[112] = 0;
    if ((v_fcmp_uge32x4(0, v395) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v396 = ((struct s_1400882c0_35 *)(*(ptr_u *)&local_9d8[96]));
        *(uint128_t *)&local_858[112] = 0;
        if ((v396->f0x150_8 & 0x20) == 0) {
            v397 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 60);
            v398 = v_shuffle32x4(v397, v397, 0, 0, 0, 0);
            v399 = *(uint128_t *)local_7c8;
            if ((v_fcmp_olt32x4(v398, v399) & v_fcmp_olt32x4(0, v398)) != 0 && (~*(uint8_t *)&local_9d8[111] & ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 112) & 2) == 0)) != 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            *(uint128_t *)&local_858[112] = v_fmul32x4(v399, v395);
        }
    }
    v400 = *(uint16_u *)(*(uint64_u *)&local_9d8[88] + 172);
    if ((((v400 & 1) == 0) | (*(uint64_u *)&local_95c[4] == 0)) == 0) {
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 7);
        v401 = *(uint128_t *)local_668;
        *(uint128_t *)&local_72c[20] = 0;
        *(uint128_t *)&local_919[1] = v401;
        if ((v_fcmp_uge32x4(0, v401) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v402 = ((struct s_14001cf20_0 *)(*(ptr_u *)&local_95c[4]));
            v403 = *(uint128_t *)(((char *)((void *)v402)) + 64);
            v404 = v_fmul32x4(v403, v403);
            v405 = (uint32_t)v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
            v406 = v_shuffle32x4(v405, v405, 0, 0, 0, 0);
            v407 = rsqrtps(v406);
            v408 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v406) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v407, v407), v406), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v407, v407), v406);
            v409 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v402)) + 96), 0);
            *(uint64_u *)&local_919[161] = 0x8000000080000000;
            *(uint64_u *)&local_919[169] = 0x8000000080000000;
            v410 = v_select32x4(v_shuffle32x4(v409, v409, 2, 2, 6, 6), v408 ^ u128(0x8000000080000000, 0x8000000080000000), v408);
            v411 = v402->f0x48_32;
            v412 = v_shuffle32x4(v411, v411, 0, 0, 0, 0);
            v413 = rcpps(v410);
            v414 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v410, v413, u128(0xbf800000bf800000, 0xbf800000bf800000))), v413, v413), v412);
            v415 = rcpps(v414);
            v416 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v414 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v417 = as_f32((uint32_t)v_select32x4(v416, v_fmuladd32x4(v_fmuladd32x4(v414, v415, u128(0xbf800000bf800000, 0xbf800000bf800000)), v415, v_fneg32x4(v415)), v414));
            v418 = v417 * v417;
            v419 = v418 * v418;
            v420 = f32_fma(v419 * v419 * v417, f32_fma(v418, f32_fma(v418, f32_fma(v418, f32_fma(v418, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v418 * v417, f32_fma(v418, f32_fma(v418, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v416 & (((uint32_t)v414 & 0x80000000) | 0x3fc90fdb)) + v417));
            v421 = as_f32((uint32_t)v_select32x4(insert128(v408, (uint32_t)-(int32_t)(as_f32((uint32_t)v408) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v412)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v410, (uint32_t)-(int32_t)(as_f32((uint32_t)v410) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v420 + as_f32((uint32_t)v_select32x4(insert128(v412, (uint32_t)-(int32_t)(as_f32((uint32_t)v412) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(0x3b3bd74a, as_u32(v420), 0, 32)))) - *(float_u *)(*(uint64_u *)&local_9d8[96] + 100);
            v422 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v421), 0x40490fdb, 0xc0490fdb));
            v423 = fmodf(v422 + v421, 6.2831855f);
            v424 = as_f32((uint32_t)v423) - v422;
            v425 = as_f32((uint32_t)v_select32x4(insert128(v423, (uint32_t)-(int32_t)(v424 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v423, as_u32(v424), 0, 32)));
            v426 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v425) ^ (uint32_t)*(uint128_u *)&local_919[161]), v425) * 0.31830987f);
            *(uint128_t *)&local_72c[20] = v_fmul32x4(v_shuffle32x4(v426, v426, 0, 0, 0, 0), *(uint128_u *)&local_919[1]);
        }
    }
    *(uint128_t *)&local_7b8[16] = 0;
    *(uint128_t *)&local_72c[4] = 0;
    if ((v400 & 0x10) != 0) {
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 4);
        v427 = *(uint128_t *)local_668;
        *(uint128_t *)&local_72c[4] = 0;
        *(uint128_t *)&local_919[1] = v427;
        if ((v_fcmp_uge32x4(0, v427) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v428 = v16->f0x230c_32;
            if (v428 != 0) {
                v429 = (float)(int64_t)(uint64_t)v428;
                v430 = 2244;
                v431 = 0.0f;
                v432 = 0;
                do {
                    v433 = *(uint32_u *)(((char *)((void *)v16)) + (v430 << 2));
                    v434 = (uint64_t)v433 & 0x1ffff;
                    if (v434 == 0x1ffff) goto continue_b648;
                    v435 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v433 >> 17) & 0x1f) << 3))));
                    if (v435 == NULL) goto continue_b648;
                    v436 = *(uint32_u *)(v435->f0x28_64 + (v434 << 2));
                    if (((v436 >> 17) & 0x3ff) != v433 >> 22 || (v437 = v435->f0x30_32, (v436 & v437) != v437)) goto continue_b648;
                    v438 = (void *)v435->f0x0_64;
                    if (v438 != NULL) {
                        v439 = *(uint128_t *)(((char *)(v438)) + (uint32_t)v434 * v435->f0x8_32 + 112);
                        v440 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v439, v439, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v441 = *(uint128_t *)v8;
                        v442 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v441, v441, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v443 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v442, v442, 1, 3), v_fneg32x4(v441)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v440, v440, 1, 3), v439));
                        v431 = v431 + 1.0f;
                        v432 = (uint32_t)(v432 + ((uint64_t)(f32_fma(as_f32((uint32_t)v_shuffle64x2(v443, v443, 1, 2)), v2->f0x48_f32, f32_fma(as_f32((uint32_t)v_shuffle32x4(v443, v443, 1, 1, 3, 3)), v2->f0x44_f32, as_f32((uint32_t)v443) * v2->f0x40_f32)) > 0.0f) << 1) - 1);
                    }
                continue_b648:
                    v444 = v430 - 2243;
                    v430 = v430 + 1;
                } while (v429 > (float)v444);
                *(uint128_t *)&local_72c[4] = 0;
                if (v431 > 0.0f) {
                    v445 = *(uint64_u *)atan2f;
                    v446 = ((fn_t)v445)(0x1ffff, 1297, g_14abbe7c0, (uint32_t)v444);
                    v447 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v445))(*(uint128_u *)(((char *)((void *)v2)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x54_32)) - as_f32((uint32_t)v446);
                    v448 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v447), 0x40490fdb, 0xc0490fdb));
                    v449 = fmodf(v448 + v447, 6.2831855f);
                    v450 = as_f32((uint32_t)v449) - v448;
                    v451 = ((struct s_141cdeb00_175 *)(*(ptr_u *)&local_9d8[96]));
                    v452 = as_f32((uint32_t)v_select32x4(insert128(v449, (uint32_t)-(int32_t)(v450 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v449, as_u32(v450), 0, 32))) - v451->f0x68_f32;
                    v453 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v452), 0x40490fdb, 0xc0490fdb));
                    v454 = fmodf(v453 + v452, 6.2831855f);
                    v455 = as_f32((uint32_t)v454) - v453;
                    v456 = as_f32((uint32_t)v_select32x4(insert128(v454, (uint32_t)-(int32_t)(v455 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v454, as_u32(v455), 0, 32)));
                    v457 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v456) ^ 0x80000000), v456) * 0.31830987f);
                    if ((v451->f0x153_8 & 1) == 0) {
                        v458 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v459 = -(uint16_t)v432;
                        v460 = (float)(int32_t)(int16_t)(v459 < 0 ? (uint16_t)v432 : (uint16_t)v459);
                        if (v460 != v429) {
                            v458 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                        } else {
                            v458 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                    }
                    *(uint128_t *)&local_72c[4] = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v457, v457, 0, 0, 0, 0), *(uint128_u *)&local_919[1]), v458);
                }
            }
        }
    }
    *(uint128_t *)&local_919[81] = 0;
    *(uint128_t *)&local_919[161] = 0;
    if ((v400 & 0xe) != 0) {
        v461 = ((struct s_14026c2d0_33 *)(*(ptr_u *)&local_95c[20]));
        sub_141d57d20(local_858, v461, 4);
        sub_141d57d20(local_798, v461, 5);
        sub_141d57d20(local_758, v461, 6);
        v462 = *(uint128_t *)local_858;
        *(uint128_t *)&local_919[129] = v462;
        v463 = movemask32x4(v_fcmp_uge32x4(0, v462));
        if (v463 != 0) {
            if ((v_fcmp_uge32x4(0, *(uint128_u *)local_798) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)&local_7b8[16] = 0;
                v464 = v_fcmp_uge32x4(0, *(uint128_u *)local_758) & u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_919[81] = 0;
                *(uint128_t *)&local_919[161] = 0;
                if (v464 != 0) goto L_b688;
            }
        }
        v465 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336);
        if ((v465 >> 17) & 1 && (*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 169) & 4) != 0) {
            v466 = ((struct s_141cdeb00_178 *)(*(ptr_u *)&local_9d8[88]));
            v467 = (uint128_t)as_u32(v466->f0x110_f32 - v466->f0x100_f32);
            v468 = (uint128_t)as_u32(v466->f0x104_f32 - v466->f0x114_f32);
        } else if ((v465 >> 19) & 1) {
            if (*(uint64_u *)&local_95c[4] == 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            v469 = (struct s_141cdeb00_177 *)sub_1450da490(*(uint32_u *)(*(uint64_u *)&local_95c[4] + 156));
            if (v469 == NULL || v469->f0x1050_64 == 0) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            v470 = (void *)v469->f0x1098_64;
            if (v470 == NULL) {
                v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                return;
            }
            local_258 = *(uint128_t *)(((char *)(v470)) + 112);
            sub_144dc3790(&local_258, local_668);
            v467 = (uint128_t)as_u32(*(float_u *)local_7b8 - *(float_u *)local_668);
            v468 = (uint128_t)as_u32(*(float_u *)&local_668[4] - *(float_u *)&local_7b8[4]);
        } else {
            if ((v465 >> 18) & 1) {
                sub_144fde390(((struct s_140380920_0 *)(local_708)), local_668, 0);
                v471 = *(uint128_t *)&local_668[16];
                v472 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v471, v471, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v473 = v_fmuladd32x4(v_shuffle64x2(v472, v472, 1, 3), 0x4200000042000000, v471);
            } else {
                v473 = *(uint128_t *)local_7b8;
            }
            v474 = v_shuffle32x4(v473, v473, 1, 1, 3, 3);
            v467 = (uint128_t)as_u32(*(float_u *)local_748 - as_f32((uint32_t)v473));
            v468 = insert128(v474, as_u32(as_f32((uint32_t)v474) - *(float_u *)&local_748[4]), 0, 32);
        }
        *(uint32_u *)&local_919[1] = (uint32_t)as_u128(atan2f(v467, v468));
        *(uint128_t *)&local_919[81] = 0;
        *(uint128_t *)&local_7b8[16] = 0;
        if ((uint8_t)v463 == 0) {
            if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 338) & 8) != 0) {
                v475 = (uint128_t)as_u32(*(float_u *)local_748 - *(float_u *)local_7b8);
                v476 = (uint128_t)as_u32(*(float_u *)&local_7b8[4] - *(float_u *)&local_748[4]);
            } else {
                v477 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                if (*(uint8_t *)&local_9d8[112] == 3) {
                    v478 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
                    if (v478 != 0) {
                        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v478))))), local_668, 1);
                        v477 = *(uint128_t *)local_668;
                        if ((uint8_t)sub_1416a3080(((void *)(*(uint64_u *)&local_9d8[96])), 1) != 0) {
                            v479 = (struct s_141fec970_1 *)sub_14138dd50(((struct s_14138dd50_0 *)(*(uint64_u *)&g_14ab7f650)), v2, ((void *)(*(uint64_u *)&local_95c[4])), *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 308));
                            if (v479 != NULL) {
                                sub_145071840(((struct s_1400ff690_0 *)(local_668)));
                                if ((uint8_t)sub_141fec970(((struct s_1401013c0_1 *)(local_668)), v479, ((struct s_1401013c0_1 *)(*(uint64_u *)&local_919[153])), ((struct s_140380920_0 *)(local_708))) != 0) {
                                    sub_141b8a0e0(((struct s_1400016d0_33 *)(v2)), local_138, 0);
                                    if ((uint8_t)sub_141fecab0(((struct s_1400016d0_33 *)(v2)), v479, local_138, ((struct s_1401013c0_1 *)(local_668))) != 0) goto L_b672;
                                }
                            }
                            sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v478))))), local_668, 1);
                            v477 = *(uint128_t *)local_668;
                        }
                    }
                }
            L_b672:
                v475 = v477 ^ u128(0x8000000080000000, 0x8000000080000000);
                v476 = v_shuffle32x4(v477, v477, 1, 1, 3, 3);
            }
            v480 = atan2f(v475, v476);
            v481 = as_f32((uint32_t)v480) - *(float_u *)&local_919[1];
            v482 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v481), 0x40490fdb, 0xc0490fdb));
            v483 = fmodf(v482 + v481, 6.2831855f);
            v484 = as_f32((uint32_t)v483) - v482;
            v485 = as_f32((uint32_t)v_select32x4(insert128(v483, (uint32_t)-(int32_t)(v484 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v483, as_u32(v484), 0, 32))) - *(float_u *)(*(uint64_u *)&local_9d8[96] + 104);
            v486 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v485), 0x40490fdb, 0xc0490fdb));
            v487 = fmodf(v486 + v485, 6.2831855f);
            v488 = as_f32((uint32_t)v487) - v486;
            v489 = as_f32((uint32_t)v_select32x4(insert128(v487, (uint32_t)-(int32_t)(v488 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v487, as_u32(v488), 0, 32)));
            v490 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v489) ^ 0x80000000), v489) * 0.31830987f);
            *(uint128_t *)&local_7b8[16] = v_fmul32x4(v_shuffle32x4(v490, v490, 0, 0, 0, 0), *(uint128_u *)&local_919[129]);
        }
        if (*(uint64_u *)&local_95c[4] != 0) {
            v491 = *(uint128_t *)local_798;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v491)) == 0) {
                if ((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336) >> 18) & 1) {
                    sub_144fde390(((struct s_140380920_0 *)(local_708)), local_668, 0);
                    v492 = *(uint128_t *)local_668;
                    v493 = *(uint32_u *)&local_668[12];
                    v494 = v_shuffle32x4(v493, v493, 0, 0, 0, 0);
                    v495 = v_fadd32x4(v492, v492);
                    v496 = v_shuffle32x4(v492, v492, 1, 2, 4, 7);
                    v497 = v_shuffle32x4(v492, v492, 2, 0, 5, 7);
                    v498 = v_shuffle32x4(v495, v495, 1, 2, 4, 7);
                    v499 = v_shuffle32x4(v495, v495, 2, 0, 5, 7);
                    v500 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v497, v495, v_fmul32x4(v498, v494)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v494), v499, v_fmul32x4(v496, v495)), v_fmuladd32x4(v_fneg32x4(v499), v497, v_fneg32x4(v_fmuladd32x4(v496, v498, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_668[32]);
                } else {
                    v500 = *(uint128_t *)(*(uint64_u *)&local_95c[4] + 80);
                }
                v501 = atan2f(v500 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v500, v500, 1, 1, 3, 3));
                v502 = as_f32((uint32_t)v501) - *(float_u *)&local_919[1];
                v503 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v502), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v504 = fmodf(v503 + v502, 6.2831855f);
                v505 = as_f32((uint32_t)v504) - v503;
                v506 = as_f32((uint32_t)v_select32x4(insert128(v504, (uint32_t)-(int32_t)(v505 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v504, as_u32(v505), 0, 32)));
                if (f32_max_x86(as_f32(as_u32(v506) ^ 0x80000000), v506) >= *(float_u *)(*(uint64_u *)&local_9d8[96] + 108)) {
                    v507 = v506 - *(float_u *)(*(uint64_u *)&local_9d8[96] + 112);
                    v508 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v507), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v509 = fmodf(v508 + v507, 6.2831855f);
                    v510 = as_f32((uint32_t)v509) - v508;
                    v511 = as_f32((uint32_t)v_select32x4(insert128(v509, (uint32_t)-(int32_t)(v510 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v509, as_u32(v510), 0, 32)));
                    v512 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v511) ^ 0x80000000), v511) * 0.31830987f);
                    *(uint128_t *)&local_919[81] = v_fmul32x4(v_shuffle32x4(v512, v512, 0, 0, 0, 0), v491);
                }
            }
        }
        *(uint128_t *)&local_919[161] = 0;
        if (*(uint64_u *)&local_95c[4] != 0) {
            v513 = *(uint128_t *)local_758;
            *(uint128_t *)&local_919[129] = v513;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v513)) == 0) {
                if ((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336) >> 18) & 1) {
                    sub_144fde390(((struct s_140380920_0 *)(local_708)), local_668, 0);
                    v514 = *(uint128_t *)local_668;
                    v515 = *(uint32_u *)&local_668[12];
                    v516 = v_shuffle32x4(v515, v515, 0, 0, 0, 0);
                    v517 = v_fadd32x4(v514, v514);
                    v518 = v_shuffle32x4(v514, v514, 1, 2, 4, 7);
                    v519 = v_shuffle32x4(v514, v514, 2, 0, 5, 7);
                    v520 = v_shuffle32x4(v517, v517, 1, 2, 4, 7);
                    v521 = v_shuffle32x4(v517, v517, 2, 0, 5, 7);
                    v522 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v521), v519, v_fneg32x4(v_fmuladd32x4(v518, v520, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v519, v517, v_fmul32x4(v520, v516)), v_fmuladd32x4(v_fneg32x4(v516), v521, v_fmul32x4(v518, v517)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_668[32]);
                } else {
                    v522 = *(uint128_t *)(*(uint64_u *)&local_95c[4] + 96);
                }
                v523 = atan2f(v522 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v522, v522, 1, 1, 3, 3));
                v524 = as_f32((uint32_t)v523) - *(float_u *)&local_919[1];
                v525 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v524), 0x40490fdb, 0xc0490fdb));
                v526 = fmodf(v525 + v524, 6.2831855f);
                v527 = as_f32((uint32_t)v526) - v525;
                v528 = as_f32((uint32_t)v_select32x4(insert128(v526, (uint32_t)-(int32_t)(v527 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v526, as_u32(v527), 0, 32))) - *(float_u *)(*(uint64_u *)&local_9d8[96] + 116);
                v529 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v528), 0x40490fdb, 0xc0490fdb));
                v530 = fmodf(v529 + v528, 6.2831855f);
                v531 = as_f32((uint32_t)v530) - v529;
                v532 = as_f32((uint32_t)v_select32x4(insert128(v530, (uint32_t)-(int32_t)(v531 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v530, as_u32(v531), 0, 32)));
                v533 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v532) ^ 0x80000000), v532) * 0.31830987f);
                *(uint128_t *)&local_919[161] = v_fmul32x4(v_shuffle32x4(v533, v533, 0, 0, 0, 0), *(uint128_u *)&local_919[129]);
            }
        }
    }
L_b688:
    sub_141d57d20(local_758, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 9);
    v534 = *(uint128_t *)local_758;
    v535 = movemask32x4(v_fcmp_uge32x4(0, v534));
    if ((v535 != 0 || *(int8_t *)(*(uint64_u *)&local_9d8[88] + 172) >= 0) && !(*(float_u *)(*(uint64_u *)&local_9d8[96] + 124) >= 0.0f)) {
        if (!(*(float_u *)(*(uint64_u *)&local_9d8[96] + 128) >= 0.0f)) {
            v536 = 0;
            v537 = *(uint16_u *)(*(uint64_u *)&local_9d8[88] + 172);
            *(uint128_t *)&local_919[1] = v536;
            goto L_b703;
        }
    }
    v538 = ((struct s_1400cacd0_33 *)(*(ptr_u *)&local_9d8[96]));
    *(uint8_t *)local_798 = 0;
    sub_141b36570(((struct s_140014c20_0 *)(local_668)), ((struct s_1400016d0_33 *)(v2)), v538, local_798);
    v539 = *(uint8_t *)local_798;
    v540 = *(float_u *)&local_7b8[8] - *(float_u *)&local_668[8];
    *(float_u *)local_858 = v540;
    if (v539 == 1) {
        if ((uint8_t)sub_142f8c930(((struct s_141cdeb00_161 *)(*(uint64_u *)&local_9d8[96]))) != 0) {
            sub_142f8c940(local_858, v2, (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_9d8[96] + 336) >> 21) & 1));
            v540 = *(float_u *)local_858;
        }
    }
    if ((*(float_u *)(*(uint64_u *)&local_9d8[96] + 124) > v540 || v540 > *(float_u *)(*(uint64_u *)&local_9d8[96] + 128)) && (*(uint8_t *)&local_9d8[111] == 0 || *(int8_t *)(*(uint64_u *)&local_9d8[96] + 344) > -1)) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v541 = *(uint16_u *)(*(uint64_u *)&local_9d8[88] + 172);
    *(uint128_t *)&local_919[1] = 0;
    if ((((int8_t)v541 > -1) | ((uint8_t)v535 != 0)) != 0) {
        v537 = v541;
    } else {
        v542 = (uint128_t)as_u32(v540 - *(float_u *)(*(uint64_u *)&local_9d8[96] + 120));
        v543 = v_fmul32x4(v534, v_shuffle32x4(v542, v542, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v537 = v541;
        *(uint128_t *)&local_919[1] = v543;
    }
L_b703:
    if (*(uint8_t *)&local_9d8[112] != 3) {
        v544 = 0;
        v545 = 0;
    } else if ((v537 & 0x100) == 0) {
        v544 = 0;
        v545 = 0;
    } else {
        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 337) & 1) != 0) {
            v546 = (struct s_140079270_0 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v546 != NULL) {
                if ((uint8_t)sub_144eea730(v546, 1, 0) != 0) {
                    v544 = 0;
                    v545 = 0;
                    goto L_b711;
                }
            }
        }
        if ((uint8_t)sub_142f990c0(((struct s_142f990c0_0 *)(*(uint64_u *)&local_9d8[96])), ((struct s_140051d40_34 *)(*(uint64_u *)&local_95c[4])), local_748, local_7b8) == 0) {
            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
            return;
        }
        v547 = *(uint8_t *)(*(uint64_u *)&local_9d8[96] + 336);
        v544 = v547 >> 6;
        v545 = v547 >> 7;
    }
L_b711:
    if (*(uint8_t *)&local_9d8[112] != 3 || ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_9d8[88] + 172) & 0x40) == 0) {
        *(uint128_t *)&local_919[129] = 0;
        if (*(uint8_t *)&local_9d8[112] != 3) goto L_b742;
    } else {
        *(uint128_t *)&local_919[129] = 0;
        if ((v544 & 1) == 0) {
            v548 = v2->f0x9c_32;
            v549 = (struct s_141cdeb00_200 *)sub_144d9f7c0(v548);
            if (v549 != NULL) {
                *(uint64_u *)local_668 = v549->f0x1490_64;
                *(uint64_u *)&local_668[8] = v549->f0x1498_64;
                if ((uint8_t)sub_144e238f0(v548) != 0) {
                    v550 = (struct s_141cdeb00_201 *)sub_144da10f0(v548);
                    if (v550 != NULL) {
                        if (sub_144f3ea40(((struct class_146628a10 *)(v550->f0x668_64)), 280) != 0) {
                            *(uint128_u *)local_668 = *(uint128_u *)&g_14aaf3f98;
                        }
                    }
                }
                v551 = sub_144e2d5a0(((struct s_140341340_1 *)(local_668)), ((struct s_1400016d0_33 *)(v2)), local_858, 2, 0);
                v552 = ((struct s_140341340_1 *)(*(ptr_u *)(*(uint64_u *)&local_9d8[96] + 88)));
                if (v552 == NULL) {
                    v553 = 0xbf800000;
                } else {
                    v553 = sub_144e2d5a0(v552, ((struct s_1400016d0_33 *)(v2)), local_858, 2, 0);
                    if (as_f32((uint32_t)v551) > as_f32((uint32_t)v553)) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                }
                v554 = ((struct s_140341340_1 *)(*(ptr_u *)(*(uint64_u *)&local_9d8[96] + 80)));
                if (v554 == NULL) {
                    v555 = 0;
                    *(uint128_t *)&local_919[129] = v555;
                } else {
                    sub_141d57d20(local_858, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 3);
                    v556 = *(uint128_t *)local_858;
                    *(uint128_t *)&local_919[129] = 0;
                    if ((v_fcmp_uge32x4(0, v556) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v557 = as_f32((uint32_t)v551) - as_f32((uint32_t)sub_144e2d5a0(v554, ((struct s_1400016d0_33 *)(v2)), local_798, 2, 0));
                        v558 = f32_max_x86(as_f32(as_u32(v557) ^ 0x80000000), v557);
                        if (as_f32((uint32_t)v553) > 0.0f) {
                            v559 = v558 / as_f32((uint32_t)v553);
                            v558 = as_f32((uint32_t)~(int32_t)-(int32_t)(v559 < 0.0f) & as_u32(f32_min_x86(1.0f, v559)));
                        }
                        v560 = v_fmul32x4(v556, v_shuffle32x4((uint128_t)as_u32(v558), (uint128_t)as_u32(v558), 0, 0, 0, 0));
                        *(uint128_t *)&local_919[129] = v560;
                    }
                }
            }
        }
    }
    v561 = ((struct s_14001b8c0_0 *)(*(ptr_u *)(*(uint64_u *)&local_9d8[96] + 72)));
    if ((v545 | (v561 == NULL)) == 0) {
        v562 = *(uint128_t *)v8;
        local_268 = v562;
        sub_144dc3790(&local_268, &local_148);
        v563 = v_fsub32x4(*(uint128_t *)local_7b8, local_148);
        v564 = v_fmul32x4(v563, v563);
        v565 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v564, v564, 0, 2, 4, 6), v_shuffle32x4(v564, v564, 1, 3, 5, 7)));
        v566 = as_f32(rsqrtss(as_u32(v565)));
        v567 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v565), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v566 * v566 * v565, -0.5f, 0.5f), v566, v566) * v565), 0, 32);
        if (*(uint64_u *)&local_95c[4] != 0) {
            v568 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)&local_9d8[96] + 720)));
            if (v568 != NULL && (v568->f0x14_8 & 3) != 0) {
                local_278 = v562;
                sub_144dc3790(&local_278, &local_158);
                v569 = *(ptr_u *)&local_95c[4];
                v570 = *(uint128_t *)(((char *)(v569)) + 64);
                v571 = *(uint128_t *)(((char *)(v569)) + 112);
                v572 = *(uint128_t *)(((char *)(v569)) + 80);
                v573 = *(uint128_t *)(((char *)(v569)) + 96);
                v574 = v_shuffle32x4(v572, 0, 0, 4, 1, 5);
                v575 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v571, v571, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v576 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v575, v575, 1, 3)), 0x4200000042000000, v_fneg32x4(v571)), local_158);
                v577 = v_shuffle32x4(v570, v573, 0, 4, 1, 5);
                v578 = (uint32_t)v576;
                v579 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v570, v573, 2, 6, 3, 7), v_shuffle32x4(v572, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v576, v576, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v577, v574, 2, 6, 3, 7), v_shuffle32x4(v576, v576, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v578, v578, 0, 0, 0, 0), v_shuffle32x4(v577, v574, 0, 4, 1, 5))));
                v580 = v_shuffle32x4(v579, v579, 1, 1, 3, 3);
                v581 = v580 ^ u128(0x8000000080000000, 0x8000000080000000);
                v567 = insert128(v581, as_u32(f32_max_x86(as_f32((uint32_t)v581), as_f32((uint32_t)v580))), 0, 32);
            }
        }
        v582 = v561->f0x0_f32;
        if (v582 >= 0.0f) {
            v583 = as_f32((uint32_t)v567) - v582;
            v584 = insert128(v567, as_u32(v583), 0, 32);
            v585 = v561->f0x4_f32;
            v586 = v561->f0x8_f32;
            if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 340) & 1) != 0) {
                if (v583 >= 0.0f && v586 > v583) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                v587 = as_f32((uint32_t)(v584 ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (v587 > v583) {
                    if (v585 > v587) {
                        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                        return;
                    }
                }
            } else if (*(int32_u *)(*(uint64_u *)&local_9d8[96] + 336) < 0) {
                if (v583 >= 0.0f && v583 > v586) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
                v588 = as_f32((uint32_t)(v584 ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (v588 > v583 && v588 > v585) {
                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                    return;
                }
            }
        }
    }
L_b742:
    sub_141d57d20(&local_698, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 19);
    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 169) & 0x10) != 0) {
        if ((uint8_t)sub_142f991f0(((struct s_1402cd330_0 *)(v3)), ((struct s_140596da0_50 *)(*(uint64_u *)&local_9d8[96])), 1) != 0) {
            if (*(uint8_t *)&local_9d8[112] == 3) {
                if ((uint8_t)sub_1416a3080(((void *)(*(uint64_u *)&local_9d8[96])), 1) == 0) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 170) & 8) != 0) {
                        if ((v_fcmp_uge32x4(0, v124) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                            return;
                        }
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, *(uint128_u *)&local_919[17])) == 0) {
                            v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                            sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                            return;
                        }
                    }
                    v589 = (struct s_141cdeb00_212 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v589 != NULL) {
                        v590 = ((struct s_141cdeb00_244 *)(*(ptr_u *)&local_9d8[88]));
                        *(uint8_t *)local_798 = 0;
                        v591 = (struct s_141acb730_2 *)sub_145b66e70(((struct s_1403c5e10_32 *)(v590->f0x78_64)));
                        v592 = (struct class_14655f2f0 *)sub_145b66ec0(local_798, v591, ((struct s_140040480_32 *)(*(uint64_u *)&local_9d8[96])), ((struct s_1400016d0_33 *)(v2)), *(uint64_u *)&local_919[153], ((uint64_t)(v16)));
                        if (v592 != NULL) {
                            v593 = *(uint8_t *)local_798;
                            sub_145b67090(local_668, v592, v593);
                            sub_144fde390(((struct s_140380920_0 *)(local_708)), local_858, 0);
                            v594 = *(uint128_t *)local_858;
                            v595 = *(uint32_u *)&local_858[12];
                            v596 = v_shuffle32x4(v595, v595, 0, 0, 0, 0);
                            v597 = *(uint128_t *)&local_858[32];
                            v598 = v_fadd32x4(v594, v594);
                            v599 = v_shuffle32x4(v594, v594, 1, 2, 4, 7);
                            v600 = v_shuffle32x4(v594, v594, 2, 0, 5, 7);
                            v601 = v_shuffle32x4(v598, v598, 1, 2, 4, 7);
                            v602 = v_shuffle32x4(v598, v598, 2, 0, 5, 7);
                            v603 = *(uint32_u *)local_668;
                            v604 = v_fmuladd32x4(v600, v598, v_fmul32x4(v601, v596));
                            v605 = v_fmuladd32x4(v_fneg32x4(v596), v602, v_fmul32x4(v599, v598));
                            v606 = v_fmuladd32x4(v_fneg32x4(v602), v600, v_fneg32x4(v_fmuladd32x4(v599, v601, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v607 = *(uint32_u *)&local_668[32];
                            v608 = *(uint32_u *)&local_668[8];
                            v609 = *(uint32_u *)&local_668[4];
                            v610 = *(uint32_u *)&local_668[16];
                            v611 = v_fmul32x4(v_shuffle32x4(v605, v_shuffle32x4(v606, v604, 0, 5, 2, 3), 4, 5, 2, 3), v597);
                            v612 = v_fmul32x4(v_shuffle32x4(v604, v_shuffle32x4(v605, v606, 0, 5, 2, 3), 4, 5, 2, 3), v597);
                            v613 = v_fmul32x4(v_shuffle32x4(v606, v_shuffle32x4(v604, v605, 0, 5, 2, 3), 4, 5, 2, 3), v597);
                            v614 = *(uint32_u *)&local_668[20];
                            v615 = *(uint32_u *)&local_668[24];
                            v616 = *(uint32_u *)&local_668[36];
                            v617 = v_fmuladd32x4(v613, v_shuffle32x4(v615, v615, 0, 0, 0, 0), v_fmuladd32x4(v612, v_shuffle32x4(v614, v614, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v610, v610, 0, 0, 0, 0), v611)));
                            v618 = *(uint32_u *)&local_668[40];
                            *(uint32_u *)&local_919[33] = *(uint32_u *)&g_147f00b48;
                            v619 = (struct s_141acb730_2 *)sub_145b66e70(((struct s_1403c5e10_32 *)(*(uint64_u *)(*(uint64_u *)&local_9d8[88] + 120))));
                            v620 = (struct s_145acd620_2 *)sub_145b66e90(v619, ((struct s_140040480_32 *)(*(uint64_u *)&local_9d8[96])));
                            v621 = ((struct s_141cdeb00_247 *)(*(ptr_u *)&g_14ab7f650));
                            v622 = (struct s_141cdeb00_248 *)sub_145acd620(((struct s_1400262f0_0 *)(v621->f0xa0_64)), v621->f0xa8_16, v620, ((struct s_1400016d0_33 *)(v2)), *(uint64_u *)&local_95c[4]);
                            if (v622 != NULL) {
                                *(float_u *)&local_919[33] = f32_min_x86(*(float_u *)&local_919[33], v622->f0x1c_f32 * 0.017453292f);
                            }
                            v623 = *(uint64_u *)atan2f;
                            *(uint128_t *)&local_95c[4] = ((fn_t)v623)(v617 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v617, v617, 1, 1, 3, 3));
                            v624 = ((fn_t)v623)(v_fmuladd32x4(v613, v_shuffle32x4(v618, v618, 0, 0, 0, 0), v_fmuladd32x4(v612, v_shuffle32x4(v616, v616, 0, 0, 0, 0), v_fmul32x4(v611, v_shuffle32x4(v607, v607, 0, 0, 0, 0)))), v_fmuladd32x4(v613, v_shuffle32x4(v608, v608, 0, 0, 0, 0), v_fmuladd32x4(v612, v_shuffle32x4(v609, v609, 0, 0, 0, 0), v_fmul32x4(v611, v_shuffle32x4(v603, v603, 0, 0, 0, 0)))));
                            v625 = as_f32((uint32_t)v_shuffle64x2(v617, v617, 1, 2));
                            *(uint128_t *)&local_95c[4] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v625) ^ 0x80000000), v625) + -1.0f), v624, *(uint128_t *)&local_95c[4]);
                            sub_143efb9d0(local_858, v592, __noarg, 0x6686685c);
                            v626 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_858);
                            v627 = v_shuffle32x4(v626, v626, 3, 3, 7, 7);
                            v628 = v_fmul32x4(v626, v626);
                            v629 = v_fmuladd32x4(v626, v627, v_fmul32x4(v_shuffle32x4(v626, v626, 1, 0, 4, 4), v_shuffle32x4(v626, v626, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                            v630 = (uint32_t)v626;
                            v631 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v629, v629)));
                            v632 = rsqrtps(v631);
                            v633 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v629, v629, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v634 = v_shuffle32x4(0, v633, 4, 1, 2, 3);
                            v635 = v_select32x4(v634, v627, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v628, v_shuffle32x4(v628, v628, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v631) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v632, v632), v631), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v632, v632), v631), 0, 5, 2, 3));
                            v636 = v_select32x4(v634, v_shuffle32x4(v630, v630, 0, 0, 0, 0), v629);
                            *(uint128_t *)&local_858[128] = ~v633 & u128(0x3f8000003f800000, 0x3f8000003f800000);
                            *(uint64_u *)&local_858[96] = 0x8000000080000000;
                            *(uint64_u *)&local_858[104] = 0x8000000080000000;
                            v637 = rcpps(v635);
                            *(uint128_t *)&local_708[80] = v635 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v638 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v635, v637, u128(0xbf800000bf800000, 0xbf800000bf800000))), v637, v637), v636);
                            v639 = rcpps(v638);
                            v640 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v638 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v641 = v_select32x4(v640, v_fmuladd32x4(v_fmuladd32x4(v638, v639, u128(0xbf800000bf800000, 0xbf800000bf800000)), v639, v_fneg32x4(v639)), v638);
                            v642 = v_fmul32x4(v641, v641);
                            v643 = v_fmul32x4(v642, v642);
                            v644 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v643, v643), v641), v_fmuladd32x4(v642, v_fmuladd32x4(v642, v_fmuladd32x4(v642, v_fmuladd32x4(v642, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v642, v641), v_fmuladd32x4(v642, v_fmuladd32x4(v642, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v638 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v640, v641)));
                            v645 = *(uint128_t *)&local_708[80];
                            v646 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v635, v645), v_select32x4(v_fcmp_olt32x4(0, v636), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v635, v645), v_fadd32x4(v644, v_select32x4(v_fcmp_olt32x4(v636, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v644)), *(uint128_u *)&local_858[128]);
                            *(uint128_t *)&local_858[128] = v_shuffle64x2(v646, v646, 1, 2);
                            v647 = (struct s_141cdeb00_251 *)sub_144ecfea0(v589);
                            v648 = v647->f0x10_32;
                            local_288 = *(uint128_t *)v647;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_288, v648, 1,   &v649);
                            v650 = as_f32((uint32_t)v649) + v589->f0x1330_f32;
                            v651 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v650), 0x40490fdb, 0xc0490fdb));
                            v652 = fmodf(v651 + v650, 6.2831855f);
                            v653 = as_f32((uint32_t)v652) - v651;
                            v654 = as_f32((uint32_t)*(uint128_t *)&local_95c[4]) - as_f32((uint32_t)v_select32x4(insert128(v652, (uint32_t)-(int32_t)(v653 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v652, as_u32(v653), 0, 32))) + *(float_u *)&local_858[128];
                            v655 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v654), 0x40490fdb, 0xc0490fdb));
                            v656 = fmodf(v655 + v654, 6.2831855f);
                            v657 = as_f32((uint32_t)v656) - v655;
                            v658 = v_select32x4(insert128(v656, (uint32_t)-(int32_t)(v657 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v656, as_u32(v657), 0, 32));
                            if (f32_max_x86(as_f32((uint32_t)(v658 ^ *(uint128_u *)&local_858[96])), as_f32((uint32_t)v658)) > *(float_u *)&local_919[33]) {
                                v659 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 168);
                                if (!((v659 >> 19) & 1)) {
                                    v660 = ((struct s_14006e770_32 *)(*(ptr_u *)&local_9d8[88]));
                                    v660->f0xa8_32 = v659 | 0x80000;
                                    sub_142f99230(((struct s_142cf1350_49 *)(((char *)((void *)v660)) + 864)));
                                }
                                if ((v_fcmp_uge32x4(0, v124) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                                    return;
                                }
                                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, *(uint128_u *)&local_919[17])) == 0) {
                                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                                    return;
                                }
                                if ((uint8_t)sub_142f978f0(((struct s_140250010_38 *)(*(uint64_u *)&local_9d8[96]))) != 0) {
                                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                                    return;
                                }
                                if ((uint8_t)sub_142f96b00(((struct s_1401906a0_37 *)(*(uint64_u *)&local_9d8[96])), v2) == 0) {
                                    v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
                                    sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
            v661 = ((struct s_140120140_32 *)(*(ptr_u *)&local_9d8[96]));
            *(uint128_t *)&local_919[33] = 0;
            v662 = v661->f0x154_32;
            if (!((v662 >> 24) & 1)) {
                v663 = v662;
                goto L_b755;
            }
            v664 = local_698 ^ u128(0x8000000080000000, 0x8000000080000000);
            v663 = v662;
            *(uint128_t *)&local_919[33] = v664;
            goto L_b755;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 339) & 0x40) != 0) {
        v32 = ((struct s_141cdeb00_41 *)(*(ptr_u *)&local_9d8[88]));
        sub_145309ff0(((struct s_14012eab0_0 *)(v32)), 1);
        return;
    }
    v665 = 0;
    v663 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 340);
    *(uint128_t *)&local_919[33] = v665;
L_b755:
    *(uint128_t *)&local_95c[4] = 0;
    if (*(uint8_t *)&local_9d8[112] == 3 && (v663 & 0x2000000) != 0) {
        sub_141d57d20(local_668, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 20);
        v666 = *(uint128_t *)local_668;
        *(uint128_t *)&local_95c[4] = 0;
        if (((v_fcmp_uge32x4(0, v666) | v_fcmp_une32x4(0, *(uint128_u *)&local_919[17])) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v667 = ((uint64_t)(sub_144f3a1d0(v2->f0x9c_32)));
            if (v667 != 0) {
                v668 = (void *)(v667 + 5136);
                v669 = (struct s_141f84270_0 *)((void * (*)(FD_ANYARGS))sub_145097680)(v668, 0, 20);
                if (v669 != NULL) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141f84270)(v669, 0, 20)   == 0) goto L_b764;
                }
                v670 = (struct s_141f84270_0 *)((void * (*)(FD_ANYARGS))sub_145097680)(v668, 1, 20);
                if (v670 == NULL) {
                    *(uint128_t *)&local_95c[4] = v666 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141f84270)(v670, 1, 20)   != 0) {
                    *(uint128_t *)&local_95c[4] = v666 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
    }
L_b764:
    if ((v663 >> 27) & 1) {
        if (*(uint8_t *)&local_9d8[112] != 3) goto L_141ce3bb2;
    } else if (*(uint8_t *)&local_9d8[112] != 3 || (v663 & 0x10000000) == 0) goto L_141ce3bb2;
    v671 = (struct s_141cdeb00_216 *)sub_144eda820(v2->f0x9c_32);
    if (v671 != NULL) {
        if ((v671->f0x10_8 & 0x40) != 0) {
            if ((v663 >> 28) & 1) {
                *(uint128_t *)&local_919[33] = v_fsub32x4(*(uint128_t *)&local_919[33], local_698);
            }
        } else if ((v663 >> 27) & 1) {
            *(uint128_t *)&local_919[33] = v_fsub32x4(*(uint128_t *)&local_919[33], local_698);
        }
    }
L_141ce3bb2:
    sub_141d57d20(&local_168, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 12);
    v672 = local_168;
    *(uint128_t *)&local_858[96] = 0;
    if ((v_fcmp_uge32x4(0, v672) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v673 = *(uint32_u *)(*(uint64_u *)&local_9d8[96] + 352);
        *(uint128_t *)&local_858[96] = v_fmul32x4(v_shuffle32x4(v673, v673, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v672);
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1416a3080)(*(uint64_u *)&local_9d8[96], 1, 12)   == 0) {
        v674 = ((struct s_141cdeb00_244 *)(*(ptr_u *)&local_9d8[88]));
        local_91a = 0;
        v675 = (struct s_141acb730_2 *)sub_145b66e70(((struct s_1403c5e10_32 *)(v674->f0x78_64)));
        v676 = (struct class_14655f2f0 *)sub_145b66ec0(&local_91a, v675, ((struct s_140040480_32 *)(*(uint64_u *)&local_9d8[96])), ((struct s_1400016d0_33 *)(v2)), *(uint64_u *)&local_919[153], ((uint64_t)(v16)));
        if ((*(uint8_t *)&local_919[61] & 2) != 0) {
            *(uint64_u *)&local_9d8[112] = 0;
            v677 = 0;
            v678 = NULL;
        } else {
            *(uint64_u *)&local_9d8[112] = 0;
            if (v676 == NULL) {
                v677 = 0;
                v678 = NULL;
            } else if (local_91a == 0) {
                if (*(uint64_u *)&local_919[121] == 0) {
                    v679 = 0;
                } else {
                    v679 = (*(uint8_t *)(*(uint64_u *)&local_919[121] + 313) & 2) >> 1;
                }
                v680 = ((struct s_141cdeb00_250 *)(*(ptr_u *)&g_14ab7f650));
                v681 = (struct s_145949ac0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v680->f0x28_64)), v680->f0x30_16, *(uint32_u *)&local_919[177]);
                v682 = sub_145949a80(((struct s_1400262f0_0 *)(v680->f0x40_64)), v680->f0x48_16, ((struct s_1400b1370_33 *)(*(uint64_u *)&local_9d8[96])), v681, v679);
                *(uint64_u *)&local_919[121] = v682;
                if (v682 == 0) {
                    *(uint64_u *)&local_9d8[112] = 0;
                    v677 = 0;
                    v678 = NULL;
                } else {
                    *(v256_u *)local_798 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_798[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_798 = 0x3f800000;
                    *(uint32_u *)&local_798[20] = 0x3f800000;
                    *(uint32_u *)&local_798[40] = 0x3f800000;
                    sub_141b93fe0(v676, local_798);
                    v683 = *(uint64_u *)&local_919[121];
                    *(uint64_u *)local_668 = 12;
                    v684 = (uint32_t)sub_142f99370(local_668, ((struct s_140380920_0 *)(local_708)), ((struct s_14029a420_1 *)(local_798)), v2, v683);
                    if (v684 < 1) {
                        *(uint64_u *)&local_9d8[112] = 0;
                        v677 = 0;
                        v678 = NULL;
                    } else {
                        *(uint64_u *)&local_9d8[112] = 0;
                        v685 = (uint64_t)(uint32_t)v684 << 6;
                        v686 = 0;
                        v677 = 0;
                        v678 = NULL;
                        do {
                            *(uint128_t *)&local_858[80] = 0;
                            *(uint8_t *)&local_858[64] = 0;
                            v687 = (uint64_t)&local_668[16] + v686;
                            v688 = *(v256_u *)(v687 + 32);
                            *(v256_u *)local_858 = *(v256_u *)v687;
                            *(v256_u *)&local_858[32] = v688;
                            if ((uint8_t)sub_142f99f30(*(uint64_u *)&local_9d8[88], local_858, ((struct s_140380920_0 *)(local_708)), ((struct s_142f99f30_3 *)(*(uint64_u *)&local_9d8[96])), *(uint64_u *)&local_919[121], *(uint64_u *)&local_95c[20], *(uint64_u *)&local_95c[28], *(uint64_u *)&local_919[153], ((uint64_t)(v676))) == 0) goto continue_b926;
                            v689 = *(uint64_u *)&local_9d8[112];
                            if (v689 != (uint32_t)v677) {
                                v690 = v678;
                            } else {
                                v691 = *(uint64_u *)&local_9d8[112];
                                v677 = (v691 < 2 ? 1 : v691 >> 1) + v691;
                                v690 = (struct s_141cdeb00_218 *)sub_144d9c140(16, (v677 << 5) + (v677 << 6));
                                if (v691 != 0) {
                                    memcpy(v690, v678, ((uint64_t)v689 << 5) + ((uint64_t)v689 << 6));
                                }
                                if (v678 != NULL) {
                                    sub_144d9c130(((uint64_t)(v678)));
                                }
                            }
                            v692 = *(v256_u *)local_858;
                            v693 = *(v256_u *)&local_858[32];
                            v694 = *(v256_u *)&local_858[64];
                            *(uint64_u *)&local_9d8[112] = (uint32_t)*(uint64_u *)&local_9d8[112] + 1;
                            v695 = ((char *)((void *)v690)) + (uint64_t)v689 * 96;
                            *(v256_u *)(((char *)(v695)) + 64) = v694;
                            *(v256_u *)(((char *)(v695)) + 32) = v693;
                            *(v256_u *)v695 = v692;
                            v678 = v690;
                        continue_b926:
                            v686 = v686 + 64;
                        } while (v685 != v686);
                    }
                }
            } else {
                *(uint64_u *)&local_9d8[112] = 0;
                v677 = 0;
                v678 = NULL;
            }
        }
        *(uint128_t *)&local_668[80] = 0;
        sub_144fde390(((struct s_140380920_0 *)(local_708)), local_858, 0);
        v696 = *(uint128_t *)local_858;
        v697 = *(uint32_u *)&local_858[12];
        v698 = v_shuffle32x4(v697, v697, 0, 0, 0, 0);
        v699 = *(uint128_t *)&local_858[32];
        v700 = *(uint128_t *)&local_858[16];
        v701 = v_fadd32x4(v696, v696);
        v702 = v_shuffle32x4(v696, v696, 1, 2, 4, 7);
        v703 = v_shuffle32x4(v696, v696, 2, 0, 5, 7);
        v704 = v_shuffle32x4(v701, v701, 1, 2, 4, 7);
        v705 = v_shuffle32x4(v701, v701, 2, 0, 5, 7);
        v706 = v_fmuladd32x4(v703, v701, v_fmul32x4(v704, v698));
        v707 = v_fmuladd32x4(v_fneg32x4(v698), v705, v_fmul32x4(v702, v701));
        v708 = v_fmuladd32x4(v_fneg32x4(v705), v703, v_fneg32x4(v_fmuladd32x4(v702, v704, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_668 = v_fmul32x4(v_shuffle32x4(v707, v_shuffle32x4(v708, v706, 0, 5, 2, 3), 4, 5, 2, 3), v699);
        *(uint128_t *)&local_668[16] = v_fmul32x4(v_shuffle32x4(v706, v_shuffle32x4(v707, v708, 0, 5, 2, 3), 4, 5, 2, 3), v699);
        *(uint128_t *)&local_668[32] = v_fmul32x4(v_shuffle32x4(v708, v_shuffle32x4(v706, v707, 0, 5, 2, 3), 4, 5, 2, 3), v699);
        v709 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v700, v700, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_668[48] = v_fmuladd32x4(v_shuffle64x2(v709, v709, 1, 3), 0x4200000042000000, v700);
        *(uint8_t *)&local_668[64] = 1;
        if ((uint8_t)sub_142f99f30(*(uint64_u *)&local_9d8[88], local_668, ((struct s_140380920_0 *)(local_708)), ((struct s_142f99f30_3 *)(*(uint64_u *)&local_9d8[96])), 0, *(uint64_u *)&local_95c[20], *(uint64_u *)&local_95c[28], *(uint64_u *)&local_919[153], ((uint64_t)(v676))) == 0) {
            if (*(uint32_u *)&local_9d8[112] == 0) {
                if (*(uint8_t *)&local_9d8[111] == 0) goto L_b825;
                if ((uint32_t)v677 == 0) {
                    v710 = (struct s_141cdeb00_218 *)sub_144d9c140(16, 96);
                    if (v678 == NULL) {
                        v678 = v710;
                    } else {
                        sub_144d9c130(((uint64_t)(v678)));
                        v678 = v710;
                    }
                }
                v711 = *(v256_u *)local_668;
                v712 = *(v256_u *)&local_668[32];
                v713 = *(v256_u *)&local_668[64];
                *(uint64_u *)&local_9d8[112] = 1;
                *(v256_u *)&v678->f0x40_8 = v713;
                *(v256_u *)(((char *)((void *)v678)) + 32) = v712;
                *(v256_u *)v678 = v711;
            }
        } else {
            if (*(uint32_u *)&local_9d8[112] != (uint32_t)v677) {
                v714 = v678;
            } else {
                v715 = ((uint32_t)v677 > 1 ? (uint32_t)v677 >> 1 : 1) + (uint32_t)v677;
                v714 = (struct s_141cdeb00_218 *)sub_144d9c140(16, (v715 << 5) + (v715 << 6));
                if ((uint32_t)v677 != 0) {
                    v716 = (uint32_t)v677;
                    memcpy(v714, v678, (v716 << 5) + (v716 << 6));
                }
                if (v678 != NULL) {
                    sub_144d9c130(((uint64_t)(v678)));
                }
            }
            v717 = *(v256_u *)local_668;
            v718 = *(v256_u *)&local_668[32];
            v719 = *(v256_u *)&local_668[64];
            v720 = *(uint64_u *)&local_9d8[112];
            *(uint64_u *)&local_9d8[112] = v720 + 1;
            v721 = ((char *)((void *)v714)) + (uint64_t)v720 * 96;
            *(v256_u *)(((char *)(v721)) + 64) = v719;
            *(v256_u *)(((char *)(v721)) + 32) = v718;
            *(v256_u *)v721 = v717;
            if (v720 == -1) {
                sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1);
                v678 = v714;
                sub_144d9c130(((uint64_t)(v678)));
                return;
            }
            v678 = v714;
        }
    } else {
        sub_144fde390(((struct s_140380920_0 *)(local_708)), local_668, 0);
        v722 = *(uint128_t *)local_668;
        v723 = *(uint32_u *)&local_668[12];
        v724 = v_shuffle32x4(v723, v723, 0, 0, 0, 0);
        v725 = *(uint128_t *)&local_668[16];
        v726 = *(uint128_t *)&local_668[32];
        v727 = v_fadd32x4(v722, v722);
        v728 = v_shuffle32x4(v722, v722, 1, 2, 4, 7);
        v729 = v_shuffle32x4(v722, v722, 2, 0, 5, 7);
        v730 = v_shuffle32x4(v727, v727, 1, 2, 4, 7);
        v731 = v_shuffle32x4(v727, v727, 2, 0, 5, 7);
        v732 = v_fmuladd32x4(v729, v727, v_fmul32x4(v730, v724));
        v733 = v_fmuladd32x4(v_fneg32x4(v724), v731, v_fmul32x4(v728, v727));
        v734 = v_fmuladd32x4(v_fneg32x4(v731), v729, v_fneg32x4(v_fmuladd32x4(v728, v730, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v735 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v725, v725, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v678 = (struct s_141cdeb00_218 *)sub_144d9c140(16, 96);
        *(uint128_t *)v678 = v_fmul32x4(v_shuffle32x4(v733, v_shuffle32x4(v734, v732, 0, 5, 2, 3), 4, 5, 2, 3), v726);
        *(uint128_t *)(((char *)((void *)v678)) + 16) = v_fmul32x4(v_shuffle32x4(v732, v_shuffle32x4(v733, v734, 0, 5, 2, 3), 4, 5, 2, 3), v726);
        *(uint128_t *)(((char *)((void *)v678)) + 32) = v_fmul32x4(v_shuffle32x4(v734, v_shuffle32x4(v732, v733, 0, 5, 2, 3), 4, 5, 2, 3), v726);
        *(uint128_t *)(((char *)((void *)v678)) + 48) = v_fmuladd32x4(v_shuffle64x2(v735, v735, 1, 3), 0x4200000042000000, v725);
        v678->f0x40_8 = 1;
        *(uint128_t *)(((char *)((void *)v678)) + 80) = 0;
        *(uint64_u *)&local_9d8[112] = 1;
    }
    v736 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v124, v_fadd32x4(v99, v_fadd32x4(v_fadd32x4(v72, v29), v_fadd32x4(v83, v91)))), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_919[97], *(uint128_u *)&local_919[17]), *(uint128_u *)&local_919[65]), *(uint128_u *)&local_95c[36]), *(uint128_u *)&local_858[112])), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_72c[4], *(uint128_u *)&local_72c[20]), *(uint128_u *)&local_7b8[16]), *(uint128_u *)&local_919[81]), *(uint128_u *)&local_919[161]), *(uint128_u *)&local_919[1])), v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_95c[4], *(uint128_u *)&local_919[129]), *(uint128_u *)&local_919[33]), *(uint128_u *)&local_858[96])), local_688);
    if ((*(uint8_t *)(*(uint64_u *)&local_9d8[88] + 173) & 4) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 337) & 0x10) != 0) {
            v737 = *(uint128_t *)(((char *)((void *)v678)) + 80);
            if (*(uint32_u *)&local_9d8[112] >= 2) {
                v738 = (uint64_t)*(uint32_u *)&local_9d8[112] * 96 - 96;
                v739 = 0;
                do {
                    v740 = *(uint128_t *)(((char *)((void *)v678)) + v739 + 176);
                    if ((v_fcmp_uge32x4(v740, v737) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v737 = v740;
                    }
                    v739 = v739 + 96;
                } while (v738 != v739);
            }
            v741 = v_fadd32x4(v737, v736);
            v742 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x3f60);
            if (v742 < 1) {
                if ((v_fcmp_uge32x4(v741, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b825;
            } else {
                v743 = *(uint64_u *)&local_9d8[88] + 864;
                v744 = (int64_t)v742 * 240;
                v745 = 0;
                v746 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                do {
                    v747 = ((struct s_140596da0_39 *)(*(ptr_u *)(*(uint64_u *)&local_9d8[88] + v745 + 864)));
                    if (v747 != NULL && (v747->f0x151_8 & 0x10) != 0) {
                        v746 = v_fmin_x86_32x4(v746, *(uint128_u *)(*(uint64_u *)&local_9d8[88] + v745 + 976));
                    }
                    v745 = v745 + 240;
                } while (v744 != v745);
                if ((v_fcmp_uge32x4(v741, v746) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b825;
                v748 = v742;
                v749 = v742;
                v750 = (void *)(v744 + *(uint64_u *)&local_9d8[88] + 1088);
                for (;;) {
                    v751 = v748 - 1;
                    v752 = ((struct s_140596da0_39 *)(*(ptr_u *)(v743 + v751 * 240)));
                    if (v752 == NULL || (v752->f0x151_8 & 0x10) == 0) goto continue_b822;
                    if (v748 >= (int32_t)v749) {
                        v749 = (uint32_t)v749 - 1;
                    } else {
                        v753 = v750;
                        v754 = v751;
                        do {
                            memcpy(((char *)(v753)) - 464, ((char *)(v753)) - 224, 176);
                            v755 = ((char *)(v753)) - 284;
                            *(uint32_u *)v755 = 0;
                            v756 = *(uint32_u *)(((char *)(v753)) - 44);
                            if (v756 == 0) goto continue_141ce40a2;
                            v757 = ((char *)(v753)) - 288;
                            if (*(uint32_u *)v757 < v756) {
                                *(uint32_u *)v757 = v756;
                            }
                            memcpy(((char *)(v753)) - 272, ((char *)(v753)) - 32, (uint64_t)v756 << 4);
                            *(uint32_u *)v755 = v756;
                        continue_141ce40a2:
                            v754 = v754 + 1;
                            *(uint32_u *)(((char *)(v753)) - 240) = *(uint32_u *)v753;
                            v749 = (int64_t)*(int32_u *)(*(uint64_u *)&local_9d8[88] + 0x3f60) - 1;
                            v753 = ((char *)(v753)) + 240;
                        } while (v754 < v749);
                    }
                    *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x3f60) = v749;
                continue_b822:
                    if (v748 > 1) {
                        v748 = v751;
                        v750 = ((char *)(v750)) - 240;
                    } else {
                        break;
                    }
                }
            }
            v758 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x7b70);
            if (v758 >= 1) {
                v759 = *(ptr_u *)&local_9d8[88];
                v760 = ((char *)(v759)) + 0x3f70;
                v761 = v758;
                v762 = (uint32_t)v758;
                v763 = ((char *)(v759)) + (int64_t)v758 * 240 + 0x4050;
                for (;;) {
                    v764 = v761 - 1;
                    v765 = ((struct s_140596da0_39 *)(*(ptr_u *)(((char *)(v760)) + v764 * 240)));
                    if (v765 == NULL || (v765->f0x151_8 & 0x10) == 0) goto continue_b841;
                    if (v761 >= (int32_t)v762) {
                        v762 = (uint32_t)v762 - 1;
                    } else {
                        v766 = v763;
                        v767 = v764;
                        do {
                            memcpy(((char *)(v766)) - 464, ((char *)(v766)) - 224, 176);
                            v768 = ((char *)(v766)) - 284;
                            *(uint32_u *)v768 = 0;
                            v769 = *(uint32_u *)(((char *)(v766)) - 44);
                            if (v769 == 0) goto continue_141ce41ef;
                            v770 = ((char *)(v766)) - 288;
                            if (*(uint32_u *)v770 < v769) {
                                *(uint32_u *)v770 = v769;
                            }
                            memcpy(((char *)(v766)) - 272, ((char *)(v766)) - 32, (uint64_t)v769 << 4);
                            *(uint32_u *)v768 = v769;
                        continue_141ce41ef:
                            v767 = v767 + 1;
                            *(uint32_u *)(((char *)(v766)) - 240) = *(uint32_u *)v766;
                            v762 = (int64_t)*(int32_u *)(*(uint64_u *)&local_9d8[88] + 0x7b70) - 1;
                            v766 = ((char *)(v766)) + 240;
                        } while (v767 < v762);
                    }
                    *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x7b70) = v762;
                continue_b841:
                    if (v761 > 1) {
                        v761 = v764;
                        v763 = ((char *)(v763)) - 240;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v771 = *(uint128_t *)local_758;
    if ((v_fcmp_uge32x4(0, v771) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v772 = *(uint16_u *)(*(uint64_u *)&local_9d8[88] + 172);
        if ((int8_t)v772 <= -1) {
            v773 = *(uint32_u *)&g_147f00b24;
            v774 = v_fmul32x4(v_shuffle32x4(v773, v773, 0, 0, 0, 0), v771);
            v775 = *(uint128_t *)(*(uint64_u *)&local_9d8[88] + 192);
            if ((v_fcmp_uge32x4(*(uint128_t *)&local_919[1], v775) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v776 = ((struct s_140450eb0_36 *)(*(ptr_u *)&local_9d8[88]));
                *(uint128_t *)(((char *)((void *)v776)) + 192) = *(uint128_t *)&local_919[1];
                if ((int8_t)v776->f0xa9_8 <= -1) {
                    *(uint128_t *)(*(uint64_u *)&local_9d8[88] + 208) = *(uint128_t *)&local_919[1];
                }
                v777 = *(uint128_t *)&local_919[1];
                v778 = ((struct s_142f9a8d0_0 *)(*(ptr_u *)&local_9d8[88]));
                local_188 = v774;
                local_178 = v777;
                sub_142f9a8d0(v778, ((struct s_142cf1350_49 *)(((char *)((void *)v778)) + 864)), &local_188, &local_178, 0, 0);
                local_198 = v777;
                local_1a8 = v774;
                *(uint8_t *)&local_9d8[40] = 0;
                *(uint8_t *)&local_9d8[32] = 1;
                v779 = ((struct s_142cf1350_49 *)(((char *)((void *)v778)) + 0x3f70));
                v780 = (uint64_t)&local_1a8;
                v781 = (uint64_t)&local_198;
                sub_142f9a8d0(v778, v779, ((void *)(v780)), ((void *)(v781)), *(uint64_u *)&local_9d8[32], *(uint64_u *)&local_9d8[40]);
            } else if ((*(uint8_t *)(*(uint64_u *)&local_9d8[96] + 337) & 0x20) == 0) {
                if ((v772 >> 12) & 1 && *(int8_t *)(*(uint64_u *)&local_9d8[88] + 169) <= -1) {
                    v775 = *(uint128_t *)(*(uint64_u *)&local_9d8[88] + 208);
                    if ((v_fcmp_uge32x4(*(uint128_t *)&local_919[1], v775) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v782 = *(uint128_t *)&local_919[1];
                        v783 = ((struct s_142f9a8d0_0 *)(*(ptr_u *)&local_9d8[88]));
                        *(uint128_t *)(((char *)((void *)v783)) + 208) = v782;
                        local_1b8 = v782;
                        local_1c8 = v774;
                        sub_142f9a8d0(v783, ((struct s_142cf1350_49 *)(((char *)((void *)v783)) + 864)), &local_1c8, &local_1b8, 0, 1);
                        local_1d8 = v782;
                        local_1e8 = v774;
                        *(uint8_t *)&local_9d8[40] = 1;
                        *(uint8_t *)&local_9d8[32] = 1;
                        v784 = ((struct s_142cf1350_49 *)(((char *)((void *)v783)) + 0x3f70));
                        v785 = (uint64_t)&local_1e8;
                        v786 = (uint64_t)&local_1d8;
                        sub_142f9a8d0(v783, v784, ((void *)(v785)), ((void *)(v786)), *(uint64_u *)&local_9d8[32], *(uint64_u *)&local_9d8[40]);
                        goto L_b854;
                    }
                }
                if ((*(uint8_t *)&local_919[61] & 2) == 0) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v774, v_fsub32x4(*(uint128_t *)&local_919[1], v775))) == 0) {
                        if (*(int8_t *)(*(uint64_u *)&local_9d8[96] + 341) > -1) goto L_b825;
                    }
                }
            }
        }
    }
L_b854:
    v787 = *(ptr_u *)&local_9d8[88];
    v788 = v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_919[81], *(uint128_u *)&local_7b8[16]), *(uint128_u *)&local_919[161]);
    v789 = ((char *)(v787)) + 864;
    v790 = ((char *)(v787)) + 0x3f70;
    v791 = *(uint64_u *)&local_9d8[112];
    v792 = v791 + (v791 == 0);
    *(uint64_u *)&local_95c[4] = (v792 << 5) + (v792 << 6);
    v793 = 0;
    do {
        if ((*(uint8_t *)&local_919[61] & 2) != 0 && *(uint8_t *)(((char *)((void *)v678)) + v793 + 64) != 1) goto continue_b883;
        v794 = ((struct s_141cdeb00_235 *)(*(ptr_u *)&local_9d8[88]));
        v795 = v794->f0x350_32 + 1;
        v794->f0x350_32 = v795;
        v796 = ((char *)((void *)v678)) + v793;
        v797 = v_fadd32x4(v736, *(uint128_u *)(((char *)(v796)) + 80));
        *(uint64_u *)local_668 = 2;
        sub_1417b0200(local_668);
        v798 = v794->f0xb0_32;
        if (v798 != 0) {
            if (((uint8_t)v798 & 1) != 0) {
                *(uint128_t *)&local_668[16] = *(uint128_t *)&local_919[1];
            } else if (((uint8_t)v798 & 2) != 0) {
                *(uint128_t *)&local_668[32] = v788;
            }
        }
        if ((*(uint8_t *)&local_919[61] & 2) == 0) {
            v799 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x3f60);
            if (v799 <= 63) {
                v800 = *(uint64_u *)&local_9d8[96];
                *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x3f60) = v799 + 1;
                v801 = ((char *)(v789)) + (int64_t)v799 * 240;
                *(uint64_u *)v801 = v800;
                v802 = ((char *)(v796)) + 64;
                v803 = *(uint8_t *)v802;
                *(uint8_t *)(((char *)(v801)) + 80) = v803;
                if (v803 != 0) {
                    v804 = 0x3f800000;
                    v805 = 0x3f80000000000000;
                    v806 = u128(0x3f800000, 0x0);
                    v807 = 0;
                } else {
                    v804 = *(uint128_t *)v796;
                    v805 = *(uint128_t *)(((char *)(v796)) + 16);
                    v806 = *(uint128_t *)(((char *)(v796)) + 32);
                    v807 = *(uint128_t *)(((char *)(v796)) + 48);
                }
                *(uint128_t *)(((char *)(v801)) + 16) = v804;
                *(uint128_t *)(((char *)(v801)) + 32) = v805;
                *(uint128_t *)(((char *)(v801)) + 48) = v806;
                v808 = *(uint128_t *)&local_919[1];
                v809 = *(uint128_t *)&local_919[17];
                *(uint128_t *)(((char *)(v801)) + 64) = v807;
                v810 = ((char *)(v801)) + 96;
                *(uint128_t *)v810 = v736;
                v811 = ((char *)(v801)) + 112;
                *(uint128_t *)v811 = v797;
                *(uint128_t *)(((char *)(v801)) + 128) = v808;
                *(uint128_t *)(((char *)(v801)) + 144) = v124;
                *(uint128_t *)(((char *)(v801)) + 160) = v809;
                v812 = ((char *)(v801)) + 180;
                *(uint32_u *)v812 = 0;
                v813 = *(uint32_u *)&local_668[4];
                if (v813 == 0) {
                    v814 = v795;
                } else {
                    v815 = ((char *)(v801)) + 176;
                    if (*(uint32_u *)v815 < v813) {
                        *(uint32_u *)v815 = v813;
                    }
                    memcpy(((char *)(v801)) + 192, &local_668[16], (uint64_t)v813 << 4);
                    v816 = ((struct s_14008eee0_41 *)(*(ptr_u *)&local_9d8[88]));
                    *(uint32_u *)v812 = v813;
                    v814 = v816->f0x350_32;
                }
                v817 = ((struct s_14002d130_34 *)(*(ptr_u *)&local_9d8[96]));
                *(uint32_u *)(((char *)(v801)) + 224) = v814;
                if ((v817->f0x156_8 & 1) != 0) {
                    sub_141d57d20(&local_338, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 21);
                    v818 = local_338;
                    *(uint128_t *)v810 = v_fsub32x4(v736, v818);
                    *(uint128_t *)v811 = v_fsub32x4(v797, v818);
                }
                if (*(uint8_t *)v802 == 0) {
                    sub_14120a580(local_72c, ((struct s_1403c5e10_32 *)(*(uint64_u *)&local_9d8[96])));
                    sub_142f9aa30(((struct s_142f9aa30_0 *)(*(uint64_u *)&local_9d8[88])), *(uint32_u *)local_72c);
                }
            }
        }
        if (*(uint8_t *)&local_9d8[111] == 0 || *(uint8_t *)(((char *)(v796)) + 64) != 1) goto continue_b883;
        v819 = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x7b70);
        if (v819 > 63) goto continue_b883;
        v820 = *(uint128_t *)&local_919[1];
        v821 = *(uint128_t *)&local_919[17];
        *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 0x7b70) = v819 + 1;
        v822 = ((char *)(v790)) + (int64_t)v819 * 240;
        *(uint64_u *)v822 = *(uint64_u *)&local_9d8[96];
        v823 = ((char *)(v822)) + 96;
        *(uint128_t *)v823 = v736;
        v824 = ((char *)(v822)) + 112;
        *(uint128_t *)v824 = v797;
        *(uint128_t *)(((char *)(v822)) + 128) = v820;
        *(uint128_t *)(((char *)(v822)) + 144) = v124;
        *(uint128_t *)(((char *)(v822)) + 160) = v821;
        v825 = ((char *)(v822)) + 180;
        *(uint32_u *)v825 = 0;
        v826 = *(uint32_u *)&local_668[4];
        if (v826 != 0) {
            v827 = ((char *)(v822)) + 176;
            if (*(uint32_u *)v827 < v826) {
                *(uint32_u *)v827 = v826;
            }
            memcpy(((char *)(v822)) + 192, &local_668[16], (uint64_t)v826 << 4);
            *(uint32_u *)v825 = v826;
        }
        v828 = ((struct s_14019bd50_35 *)(*(ptr_u *)&local_9d8[96]));
        *(uint32_u *)(((char *)(v822)) + 224) = *(uint32_u *)(*(uint64_u *)&local_9d8[88] + 848);
        if ((int8_t)v828->f0x155_8 <= -1) {
            sub_141d57d20(&local_348, ((struct s_14026c2d0_33 *)(*(uint64_u *)&local_95c[20])), 22);
            v829 = local_348;
            *(uint128_t *)v823 = v_fsub32x4(v736, v829);
            *(uint128_t *)v824 = v_fsub32x4(v797, v829);
        }
    continue_b883:
        v793 = v793 + 96;
    } while (*(uint64_u *)&local_95c[4] != v793);
    sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1);
    sub_144d9c130(((uint64_t)(v678)));
    return;
L_b825:
    sub_145309ff0(((struct s_14012eab0_0 *)(*(uint64_u *)&local_9d8[88])), 1);
    if (v678 != NULL) {
        sub_144d9c130(((uint64_t)(v678)));
        return;
    }
    return;
}
