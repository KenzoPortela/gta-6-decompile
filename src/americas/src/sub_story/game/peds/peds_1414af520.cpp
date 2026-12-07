#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/system/system_140ac0a20.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/audio/audio_1411c2cc0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/peds/peds_1414b0aa0.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/scene/scene_1415999c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/control/control_141a21280.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437745a0.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/scene/scene_143d1c4f0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/physics/physics_144456180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc3e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/audio/audio_14509fda0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/network/network_1455c1450.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145eb86f0.h"

void sub_1414af520(struct s_1414af520_0 *a1)
{
    uint32_t v1, v3;
    struct s_1414af520_32 *v2;
    struct s_14509fda0_0 *v4;
    struct s_1405ecbb0_0 *v5;
    struct s_1414af820_0 *v6;
    struct s_141599bb0_0 *v7;
    struct s_14154a660_0 *v8;
    struct s_1414af870_0 *v9;
    struct s_1414af520_33 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1414af520_32 *)sub_144ec8c40(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140c938b0(v2->f0x8_64);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14509fda0_0 *)sub_144db7a10(v3);
    if (v4 != NULL) {
        sub_14509fda0(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1405ecbb0_0 *)sub_14515d910(v3);
    if (v5 != NULL) {
        sub_1405ecbb0(v5);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_1414af820_0 *)sub_14518cf60(v3);
    if (v6 != NULL) {
        sub_1414af820(v6);
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_141599bb0_0 *)sub_144ebbf10(v3);
    if (v7 != NULL) {
        sub_141599bb0(v7);
        v3 = a1->f0x9c_32;
    }
    v8 = (struct s_14154a660_0 *)sub_14528a760(v3);
    if (v8 != NULL) {
        sub_14154a660(v8);
        v3 = a1->f0x9c_32;
    }
    v9 = (struct s_1414af870_0 *)sub_144f1bf10(v3);
    if (v9 != NULL) {
        sub_1414af870(v9);
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        sub_141a212c0(a1);
    }
    v10 = (struct s_1414af520_33 *)sub_144e25990(a1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    sub_1414b0290(v10->f0x8_64, v10->f0x18_64); return;
}

uint64_t sub_1414af630(struct class_1461f7650 *a1)
{
    uint32_t v1, v7, v10, v11, v13, v15;
    uint64_t v2, v8, v17;
    struct s_1414af630_32 *v3;
    uint8_t v4;
    void *v5, *v6, *v12, *v14;
    struct s_1414af630_33 *v9;
    struct s_1414af630_35 *v16;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = a1->f0x9c_32;
    local_80 = (uint64_t)a1;
    v2 = ((uint64_t)(sub_144da0df0(v1)));
    v3 = (struct s_1414af630_32 *)sub_145406060(v1);
    *(uint64_u *)&local_68[32] = v2;
    v4 = v2 == 0;
    v5 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    if (((v3 == NULL) | v4) != 0) {
        return (uint64_t)v5;
    }
    if (v3->f0x94c_32 == 0) {
        return (uint64_t)v5;
    }
    v6 = (void *)v3->f0x950_64;
    do {
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b14;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_b14;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b14;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b14;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b14;
        v13 = *(uint32_u *)(((char *)(v6)) + 4);
        v14 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        v15 = *(uint32_u *)(((char *)(v14)) + 156);
        if ((uint8_t)sub_1452efd70(v15) != 0 || (v13 & 0xfffffffd) != 1) goto continue_b14;
        if ((*(uint8_t *)(*(uint64_u *)&local_68[32] + 40) & 6) == 0) {
            v16 = (struct s_1414af630_35 *)sub_1450ed6c0(v15);
            if (v16 != NULL && v16->f0x10_64 == local_80) {
                *(ptr_u *)local_78 = v14;
                *(ptr_u *)local_68 = local_78;
                *(ptr_u *)&local_68[8] = (void *)sub_1424ff560;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            }
        } else {
            if ((uint8_t)sub_144fc3e60(v15) == 0) {
                v17 = local_80;
                *(ptr_u *)local_78 = v14;
                *(ptr_u *)local_68 = local_78;
                *(ptr_u *)&local_68[8] = (void *)sub_143872040;
                *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                *(uint64_u *)&local_78[8] = v17;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            }
            sub_143d1c5e0(((struct s_14386c750_35 *)(v3)));
        }
    continue_b14:
        v6 = ((char *)(v6)) + 12;
        v5 = (void *)((uint64_t)v3->f0x94c_32 * 12 + v3->f0x950_64);
    } while (v6 != v5);
    return (uint64_t)v5;
}

void sub_1414af820(struct s_1414af820_0 *a1)
{
    uint32_t v1;
    struct s_1414af820_32 *v2;
    int32_t v3;

    if ((int32_t)a1->f0x24_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_1414af820_32 *)sub_144f2e340(((void *)(a1->f0x28_64)), v1);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, v1)   == 0) {
            sub_1417489c0(((struct class_1461f7d50 *)(v2)));
        }
        v3 = v1 + 1;
        v1 = v3;
    } while ((int32_t)v1 < (int32_t)a1->f0x24_32);
    return;
}

void sub_1414af870(struct s_1414af870_0 *a1)
{
    int32_t v1, v18;
    void *v2, *v8, *v9, *v14;
    uint32_t v3, v10;
    struct s_1414af870_32 *v4;
    uint64_t v5, v6, v7, v15, v16, v17, v19, v20, v21;
    struct s_1414af870_33 *v11;
    uint8_t v12;
    float v13;

    v1 = a1->f0x24_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = (struct s_1414af870_32 *)sub_144e25990(v3);
    v5 = sub_144e2a3b0(v3);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 125))(v2, (uint32_t)v5)   == 0 || (v4->f0x10_8 & 1) == 0) {
        if (v1 >= 1) {
            v6 = ((uint64_t)(uint32_t)v1 << 6) + ((uint64_t)(uint32_t)v1 << 7);
            v7 = 0;
            do {
                v8 = (void *)(a1->f0x30_64 + v7);
                v9 = ((char *)(v8)) + 88;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 & 0xff7fffff;
                v11 = ((struct s_140564150_39 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                v12 = v11->f0x18_8;
                if ((v12 & 1) != 0) goto continue_b15;
                if ((v10 & 0x40000) != 0) goto continue_b15;
                if ((v12 & 2) != 0 && !((v10 >> 22) & 1)) {
                    if ((v12 & 4) == 0) {
                        sub_1414afa90(((struct s_140047ce0_0 *)(v8)));
                        goto continue_b15;
                    }
                }
                v13 = v11->f0x8_f32;
                if (0.0f > v13) {
                    sub_1414afa90(((struct s_140047ce0_0 *)(v8)));
                } else if (0.01f > f32_min_x86(1.0f, v13)) {
                    sub_1414afa90(((struct s_140047ce0_0 *)(v8)));
                } else {
                    sub_1405d57c0(((struct s_140047ce0_0 *)(v8)));
                }
            continue_b15:
                v7 = v7 + 192;
            } while (v6 != v7);
        }
    } else if (v1 >= 1) {
        v14 = (void *)a1->f0x30_64;
        v15 = ((uint64_t)(uint32_t)v1 << 6) + ((uint64_t)(uint32_t)v1 << 7);
        v16 = 0;
        do {
            v17 = (uint64_t)v14 + v16 + 90;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
            v16 = v16 + 192;
        } while (v15 != v16);
    }
    if (*(uint8_t *)(((char *)(v2)) + 250) != 1) {
        sub_1414afa00(a1, ((struct s_1414afa00_1 *)(v2))); return;
    }
    v18 = a1->f0x24_32;
    if (v18 >= 1) {
        v19 = ((int64_t)v18 << 6) + ((int64_t)v18 << 7);
        v20 = 0;
        do {
            v21 = sub_144ec0390(*(uint32_u *)(a1->f0x30_64 + v20 + 96));
            sub_1414b0aa0(a1->f0x8_64, (uint32_t)v21);
            v20 = v20 + 192;
        } while (v19 != v20);
    }
    sub_1414afa00(a1, ((struct s_1414afa00_1 *)(v2))); return;
}

void sub_1414afa00(struct s_1414afa00_0 *a1, struct s_1414afa00_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v7;
    int64_t v3;
    void *v5;
    uint32_t v6;
    uint8_t local_60[56];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_84();
    if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_60))) == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 96;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x30_64;
        if (v5 == NULL) goto continue_b8;
        v6 = *(uint32_u *)(((char *)(v5)) + v2);
        if (v6 == -1) goto continue_b8;
        v7 = sub_144ec0390(v6);
        if ((uint32_t)v7 != -1) {
            sub_143d20cd0(a2, (uint32_t)v7);
            v4 = a1->f0x24_32;
        }
    continue_b8:
        v3 = v3 + 1;
        v2 = v2 + 192;
    } while (v3 < v4);
    return;
}

void sub_1414afa90(struct s_1414afa90_0 *a1)
{
    struct s_1414afa90_36 *v1;
    uint32_t v2, v16, v20, v31, v34, v46, v68, v78, v83, v85;
    struct s_1414afa90_33 *v3;
    struct s_1414afa90_39 *v4;
    uint8_t v5, v17;
    uint64_t v6, v7, v9, v11, v12, v15, v18, v19, v21, v22, v27, v28, v29, v30, v32, v37, v38, v41, v42,
        v43, v45, v49, v53, v54, v59, v63, v64, v67, v69, v71, v74, v76, v79, v80, v81, v82, v84, v92,
        v94, v97;
    struct s_1414afa90_40 *v8;
    struct s_140a61320_0 *v10;
    uint16_t v13, v14, v25, v26, v47, v51, v61, v62, v65, v66, v88, v91;
    struct s_1414afa90_43 *v23;
    struct s_1414afa90_45 *v24;
    struct s_1414afa90_46 *v33;
    int16_t v35, v39, v40, v48, v55, v56, v57, v87;
    struct s_1414afa90_48 *v36;
    int32_t v44;
    void *v50, *v52, *v75, *v86, *v90;
    struct s_1414afa90_49 *v58;
    struct s_1414afa90_50 *v60;
    struct s_1414afa90_53 *v70, *v73;
    bool v72;
    struct s_1414afa90_55 *v77;
    struct s_1414afa90_56 *v89;
    struct s_1414afa90_57 *v93;
    struct s_1414afa90_34 *v95;
    struct s_1414afa90_58 *v96;
    uint16_t local_8a;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[25];
    uint32_t local_44;

    if ((uint8_t)sub_144fd0040(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        return;
    }
    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)))) + 24)));
    if (*(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + 32) + 136) == 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if ((v2 >> 23) & 1 || (v2 >> 18) & 1) {
        return;
    }
    v3 = (struct s_1414afa90_33 *)a1->f0x8_64;
    if ((v3->f0x18_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_1414afa90_39 *)sub_144e98ae0(((struct s_140007c20_0 *)(v1->f0x170_64)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = sub_145318170(((struct s_140238170_36 *)(v4->f0x78_64)), v3->f0x30_32);
        if ((uint32_t)v6 != 0xffff) {
            v5 = (uint8_t)sub_14048f6d0(v4->f0x12c_32, ((void *)(v4->f0x130_64)), (uint32_t)v6);
        } else {
            v5 = 0;
        }
    }
    v7 = sub_1411c2cc0(a1);
    v8 = (struct s_1414afa90_40 *)sub_144e25a70(v1, *(uint32_u *)(a1->f0x8_64 + 48));
    v9 = sub_144e25cf0(v8, *(uint32_u *)(a1->f0x8_64 + 48));
    local_44 = 0;
    v10 = (struct s_140a61320_0 *)VCALL(v1, 194)(v1);
    sub_140a61320(v10, *(uint32_u *)(a1->f0x8_64 + 48), &local_44);
    v11 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v8->f0x170_64)), (uint16_t)v9) << 2;
    v12 = (int64_t)(int16_t)v9 * 112 + *(uint64_u *)(v8->f0x1a8_64 + 32);
    v13 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1466c7130 + v11) << 1) + 26);
    v14 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_146161460 + v11) << 1) + 26);
    if (v13 >= v14) {
        v15 = v13;
    } else {
        v15 = v13;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v8, 129))(v8, (uint32_t)v15)   != 0xffff) break;
            v16 = (uint32_t)v15 + 1;
            if (v14 == (uint16_t)v16) goto L_b31;
            v15 = v16;
        }
    }
    if ((uint16_t)v15 < v14) {
        v17 = v5 | (uint8_t)v7;
        for (;;) {
            v18 = (uint32_t)v15;
            v19 = VCALL(v8, 129)(v8, v18);
            if ((uint8_t)sub_1455c1450(sub_144456180(((struct s_140038650_32 *)(v8->f0x8_64)), (uint16_t)v19)) != 0) {
                local_80 = 0;
                local_88 = 0;
                if (v17 == 0) {
                    sub_1437745a0(&local_80, &local_88);
                } else {
                    local_80 = 192;
                    local_88 = 0x1002017ff3fe0;
                }
                sub_14032bdc0(v8->f0x10_32, ((struct s_1402c5990_0 *)(local_78)), (uint16_t)v15);
                v20 = *(uint32_u *)local_78;
                v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                    v22 = 0;
                } else {
                    v23 = ((struct s_1414afa90_43 *)(*(ptr_u *)v21));
                    if (v23 == NULL) {
                        v22 = 0;
                    } else {
                        v22 = v23->f0xf8_64;
                        v24 = ((struct s_14012c050_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                        if (v24->f0x10_8 == 6) {
                            v25 = *(uint16_u *)&local_78[4];
                            if (v25 != 0xfffe) {
                                if (v24->f0x88_64 != 0) {
                                    v26 = (uint16_t)sub_1403dc2f0(v23, v25);
                                    if (v26 == 0xffff) {
                                        v22 = 0;
                                    } else {
                                        v22 = v22 & *(uint64_u *)(v24->f0x88_64 + ((uint32_t)v26 << 4));
                                    }
                                }
                            }
                        }
                    }
                }
                v27 = local_88;
                v28 = (v22 & 0x100000000000) | local_80;
                v29 = VCALL(v8, 129)(v8, v18);
                sub_1454b6460(((struct s_140038650_32 *)(v8->f0x8_64)), (uint16_t)v29, v27);
                v30 = VCALL(v8, 129)(v8, v18, v27);
                sub_1455cea70(((struct s_140038650_32 *)(v8->f0x8_64)), (uint16_t)v30, v28);
            }
            do {
                v31 = v15 + 1;
                if ((uint16_t)v31 >= v14) goto L_b31;
                v32 = VCALL(v8, 129)(v8, v31);
                v15 = (uint32_t)v15 + 1;
            } while ((uint16_t)v32 == 0xffff);
        }
    }
L_b31:
    v33 = (struct s_1414afa90_46 *)sub_144e25a70(v1, a1->f0x68_32);
    v34 = a1->f0x68_32;
    if (v34 != -1) {
        v35 = (uint16_t)sub_144e25cf0(v33, v34);
        if (v35 != -1) {
            *(ptr_u *)local_78 = v33;
            v36 = (struct s_1414afa90_48 *)v33->f0x170_64;
            v37 = (int64_t)v35 * 112;
            v38 = *(uint64_u *)(v33->f0x1a8_64 + 32) + v37;
            v39 = *(uint16_u *)(v38 + 20);
            v40 = *(uint16_u *)(v38 + 24) + v39;
            if (v36 == NULL) {
                *(uint16_u *)&local_78[8] = v39;
                *(uint16_u *)&local_78[10] = v40;
            } else {
                if (v39 == -1) {
                    v41 = (v37 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v41 = *(uint16_u *)(v36->f0x180_64 + ((uint64_t)(uint32_t)v39 << 1));
                }
                v42 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v41 == 0xffff);
                if ((uint16_t)v41 != 0xffff) {
                    v43 = (uint16_t)v39;
                } else {
                    v44 = (int32_t)v40 - 1;
                    if (v44 > v39) {
                        v45 = (uint32_t)(uint16_t)v39 + 1;
                        v43 = v45;
                        for (;;) {
                            v46 = (v45 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v45 + 1);
                            if ((uint16_t)v45 == 0xffff) {
                                v41 = (v41 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v42 = v36->f0x180_64;
                                v41 = *(uint16_u *)(v42 + ((uint64_t)(uint32_t)(int16_t)v43 << 1));
                            }
                            v42 = (v42 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v41 == 0xffff);
                            if ((uint16_t)v41 != 0xffff) break;
                            v47 = v46;
                            if (v44 <= (int16_t)v43) {
                                v43 = v47;
                                break;
                            }
                            v45 = v46;
                            v43 = v47;
                        }
                    } else {
                        v43 = (uint16_t)v39;
                    }
                }
                *(uint16_u *)&local_78[8] = v41;
                if ((uint8_t)v42 == 0) {
                    v48 = v36->f0x154_16;
                    if (v48 <= (int16_t)v41) {
                        v49 = (uint32_t)v41;
                    } else {
                        v50 = (void *)v36->f0x158_64;
                        v49 = (int16_t)v41;
                        v51 = (uint16_t)v48 - (uint32_t)v41;
                        while (*(int16_u *)(((char *)(v50)) + (uint64_t)(uint32_t)v49 * 24 + 8) < v40) {
                            if (v51 == 1) {
                                v49 = (uint16_t)v48;
                                break;
                            }
                            v49 = v49 + 1;
                            v51 = v51 - 1;
                        }
                    }
                } else {
                    v49 = (v43 & 0xffffffffffff0000) | 0xffff;
                }
                *(uint16_u *)&local_78[10] = v49;
                if ((int16_t)v41 < (int16_t)v49) {
                    v52 = (void *)v36->f0x158_64;
                    v53 = (int16_t)v41;
                    for (;;) {
                        v54 = (uint32_t)v53;
                        v55 = *(uint16_u *)(((char *)(v52)) + v54 * 24 + 8);
                        if (v55 == -1) goto continue_b43;
                        if (*(uint16_u *)(v36->f0x180_64 + ((uint64_t)(uint32_t)v55 << 1)) != 0xffff) {
                            v49 = v54;
                            break;
                        }
                    continue_b43:
                        v53 = v53 + 1;
                        if ((uint16_t)v49 == (uint16_t)v53) break;
                    }
                    *(uint16_u *)&local_78[8] = v49;
                }
            }
            *(uint128_u *)&local_68[9] = 0;
            *(uint128_u *)local_68 = 0;
            sub_145eb86f0(((struct s_145eb86f0_0 *)(local_78)));
            v56 = *(uint16_u *)&local_78[8];
            v57 = *(uint16_u *)&local_78[10];
            if (v56 < v57) {
                v58 = ((struct s_1414afa90_49 *)(*(ptr_u *)local_78));
                local_8a = v35;
                v59 = (uint16_t)v56;
                v60 = (struct s_1414afa90_50 *)v58->f0x170_64;
                do {
                    if ((void *)v58 == v33) {
                        if (v60 == NULL) {
                            v61 = v59;
                        } else {
                            v61 = *(uint16_u *)(v60->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v59 * 24 + 8);
                        }
                        if (v61 == local_8a) goto L_b69;
                    }
                    if (v60 == NULL) {
                        v62 = v59;
                    } else {
                        v62 = *(uint16_u *)(v60->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v59 * 24 + 8);
                    }
                    v63 = (uint32_t)sub_1454e3ba0(v60, v62) << 2;
                    v64 = (int64_t)(int16_t)v62 * 112 + *(uint64_u *)(v58->f0x1a8_64 + 32);
                    v65 = *(uint16_u *)(v64 + ((int64_t)*(int32_u *)(g_1466c7130 + v63) << 1) + 26);
                    v66 = *(uint16_u *)(v64 + ((int64_t)*(int32_u *)(g_146161460 + v63) << 1) + 26);
                    if (v65 >= v66) {
                        v67 = v65;
                    } else {
                        v67 = v65;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v58, 129))(v58, (uint32_t)v67)   != 0xffff) break;
                            v68 = (uint32_t)v67 + 1;
                            if (v66 == (uint16_t)v68) goto L_b69;
                            v67 = v68;
                        }
                    }
                    if ((uint16_t)v67 < v66) {
                        for (;;) {
                            v69 = (uint32_t)v67;
                            v70 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v58->f0x8_64 + 32)));
                            v71 = VCALL(v58, 129)(v58, v69);
                            v72 = (*(uint8_t *)(*(uint64_u *)(v70->f0x70_64 + ((uint64_t)(uint16_t)v71 << 3)) + 16) & 0xfe) != 4;
                            if (!v72) {
                                v73 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v58->f0x8_64 + 32)));
                                v74 = VCALL(v58, 129)(v58, v69);
                                v75 = *(ptr_u *)(v73->f0x70_64 + ((uint64_t)(uint16_t)v74 << 3));
                                v76 = VCALL(v75, 10)(v75, 0);
                                v77 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
                                v78 = v77->f0x10_16 & (uint32_t)v76;
                                if (v78 >= v77->f0x18_32) {
                                    v79 = 0;
                                } else {
                                    v79 = v78;
                                }
                                if ((uint8_t)sub_144dd7660(*(uint32_u *)(v77->f0x20_64 + v77->f0x1c_32 * v79 + 64), 3) != 0) goto L_b65;
                            }
                            v80 = VCALL(v58, 129)(v58, v69);
                            if ((uint8_t)sub_1455c1450(sub_144456180(((struct s_140038650_32 *)(v58->f0x8_64)), (uint16_t)v80)) != 0) {
                                v81 = VCALL(v58, 129)(v58, v69);
                                sub_1454b6460(((struct s_140038650_32 *)(v58->f0x8_64)), (uint16_t)v81, 0x1002017ff3fe0);
                                v82 = VCALL(v58, 129)(v58, v69, 0x1002017ff3fe0);
                                sub_1455cea70(((struct s_140038650_32 *)(v58->f0x8_64)), (uint16_t)v82, 64);
                            }
                            do {
                            L_b65:
                                v83 = v67 + 1;
                                if ((uint16_t)v83 >= v66) goto L_b69;
                                v84 = VCALL(v58, 129)(v58, v83);
                                v67 = (uint32_t)v67 + 1;
                            } while ((uint16_t)v84 == 0xffff);
                        }
                    }
                L_b69:
                    v60 = (struct s_1414afa90_50 *)v58->f0x170_64;
                    v85 = (uint32_t)v59 + 1;
                    if (v60 == NULL) {
                        v59 = v85;
                        continue;
                    }
                    if ((int16_t)v85 >= v57) {
                        v59 = v85;
                        continue;
                    }
                    v86 = (void *)v60->f0x158_64;
                    v59 = (int16_t)v85;
                    for (;;) {
                        v87 = *(uint16_u *)(((char *)(v86)) + (uint64_t)(uint32_t)v59 * 24 + 8);
                        if (v87 != -1) {
                            if (*(uint16_u *)(v60->f0x180_64 + ((uint64_t)(uint32_t)v87 << 1)) != 0xffff) break;
                        }
                        v59 = v59 + 1;
                        if ((uint16_t)v57 == (uint16_t)v59) {
                            v88 = v57;
                            *(uint16_u *)&local_78[8] = v88;
                            goto L_b79;
                        }
                    }
                } while ((int16_t)v59 < v57);
                *(uint16_u *)&local_78[8] = v59;
            }
        L_b79:
            v89 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_68[8]));
            if (v89 != NULL) {
                v90 = *(ptr_u *)&local_68[16];
                v91 = *(uint16_u *)v90;
                *(uint16_u *)v90 = v91 - 1;
                if (v91 == 1) {
                    v92 = v89->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v93 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v93->f0x1440_8 = 1;
                        v94 = sub_1400063f0();
                        v93->f0x1438_64 = v94;
                    } else {
                        v94 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v94 != v92) {
                        sub_1402c59f0(v89);
                    }
                }
                *(uint128_u *)&local_68[8] = 0;
            }
            if (*(uint64_u *)local_68 != 0) {
                sub_14098cf70(local_68);
            }
        }
    }
    v95 = (struct s_1414afa90_34 *)a1->f0x10_64;
    if (v95->f0xfa_8 == 1) {
        v96 = (struct s_1414afa90_58 *)sub_144f1bf10(v95->f0x9c_32);
        v97 = sub_144ec0390(a1->f0x60_32);
        sub_1414b0aa0(v96->f0x8_64, (uint32_t)v97);
    }
    return;
}

void sub_1414b0290(uint64_t a1, uint64_t a2)
{
    void *v1, *v4, *v12, *v18, *v22, *v26, *v27, *v36, *v46, *v70, *v74;
    uint64_t v2, v6, v15, v21, v23, v28, v33, v39, v45, v47, v53, v58, v59, v62, v64, v65, v66, v68, v76,
        v78, v79;
    struct s_1414b0290_33 *v3;
    uint32_t v5, v7, v9, v13, v19, v20, v34, v37, v44, v63, v67, v69;
    uint8_t v8, v11, v16;
    struct s_1414b0290_34 *v10;
    int32_t v14;
    struct s_1414b0290_36 *v17;
    struct s_1414b0290_37 *v24, *v25;
    struct s_1414b0290_38 *v29;
    struct s_1414b0290_39 *v30;
    struct s_1414b0290_41 *v31;
    struct s_1400746e0_0 *v32;
    struct s_1414b0290_43 *v35;
    struct s_1414b0290_44 *v38;
    v256_t v40, v41, v42;
    struct s_1414b0290_47 *v43;
    int16_t v48, v50, v51, v71;
    uint16_t v49, v55, v57, v60, v61, v72, v75;
    struct s_1414b0290_48 *v52;
    struct s_1414b0290_49 *v54;
    bool v56;
    struct s_1414b0290_51 *v73;
    struct s_1414b0290_42 *v77;
    struct s_1414b0290_52 *v80, *v81;
    uint8_t local_208[36];
    uint8_t local_1e4[12];
    uint8_t local_1d8[144];
    uint8_t local_148[256];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 21)(v1);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_1d8 = 0;
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    *(uint64_u *)&local_1e4[4] = v2;
    sub_140034820(((struct s_140001440_32 *)(v1)), local_1d8);
    v3 = (struct s_1414b0290_33 *)sub_144e68150(*(uint32_u *)(((char *)(v1)) + 156));
    *(uint64_u *)&local_1d8[8] = a2;
    if (v3 == NULL) {
        a2 = 0;
        v4 = NULL;
    } else {
        v5 = v3->f0x304_32;
        if (v5 == 0) {
            a2 = 0;
            v4 = NULL;
        } else {
            v6 = v3->f0x308_64;
            *(uint64_u *)&local_1d8[48] = v6 + ((uint64_t)v5 << 3);
            v7 = 0;
            v4 = NULL;
            v8 = 0;
            v9 = 0;
            do {
                v10 = ((struct s_14021f5d0_33 *)(*(ptr_u *)v6));
                *(uint64_u *)&local_1d8[80] = v6;
                v11 = v10->f0x70_8;
                if (v11 == 0) {
                    a2 = v7;
                } else {
                    v12 = (void *)v10->f0x30_64;
                    *(ptr_u *)&local_1d8[112] = ((char *)(v12)) + ((uint64_t)v11 << 3);
                    do {
                        v13 = *(uint32_u *)sub_1404248f0(((void *)(*(uint64_u *)(*(uint64_u *)v12 + 16))));
                        if (v7 == 0) {
                            v14 = (uint32_t)sub_1400f6200(10);
                            v15 = (uint64_t)(uint32_t)v14 << 3;
                            v4 = (void *)sub_144f97130(v14 < 0 ? 0xffffffffffffffff : v15);
                            v8 = 1;
                            if (v14 == 0) {
                                v7 = 0;
                                v16 = 0;
                            } else {
                                memset(v4, 0, v15);
                                v7 = v14;
                                v16 = 0;
                            }
                        } else {
                            v17 = ((struct s_1414b0290_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v13 % v7) << 3))));
                            for (; v17 != NULL; v17 = ((struct s_1414b0290_36 *)(v17->f0x8_64))) {
                                if (v13 == v17->f0x0_32) {
                                    a2 = v7;
                                    v18 = v4;
                                    goto continue_b30;
                                }
                            }
                            v16 = v8 == 0;
                        }
                        v19 = v9 + 1;
                        if ((((v19 != v7) | v16) & 1) == 0) {
                            *(uint32_u *)&local_1d8[16] = v19;
                            v20 = (uint32_t)sub_1400f6200(v7);
                            v21 = (uint64_t)v20 << 3;
                            v22 = (void *)sub_144f97130((int32_t)v20 < 0 ? 0xffffffffffffffff : v21);
                            memset(v22, 0, v21);
                            if (v7 != 0) {
                                v23 = 0;
                                do {
                                    v24 = ((struct s_1414b0290_37 *)(*(ptr_u *)(((char *)(v4)) + (v23 << 3))));
                                    while (v24 != NULL) {
                                        v25 = (struct s_1414b0290_37 *)v24->f0x8_64;
                                        v26 = ((char *)(v22)) + ((uint64_t)(v24->f0x0_32 % v20) << 3);
                                        v24->f0x8_64 = *(uint64_u *)v26;
                                        *(ptr_u *)v26 = v24;
                                        v24 = v25;
                                    }
                                    v23 = v23 + 1;
                                } while (v23 != v7);
                            }
                            if (v4 != NULL) {
                                sub_144d9c130(((uint64_t)(v4)));
                            }
                            a2 = v20;
                            v4 = v22;
                            v9 = *(uint32_u *)&local_1d8[16];
                        } else {
                            a2 = v7;
                            v9 = v19;
                        }
                        v27 = ((char *)(v4)) + ((uint64_t)(v13 % (uint32_t)a2) << 3);
                        v28 = *(uint64_u *)v27;
                        v29 = (struct s_1414b0290_38 *)sub_144f97130(16);
                        if (v29 != NULL) {
                            v29->f0x0_32 = v13;
                            v29->f0x8_64 = v28;
                        }
                        *(ptr_u *)v27 = v29;
                        v29->f0x4_8 = 1;
                        v7 = a2;
                        v18 = v4;
                    continue_b30:
                        v12 = ((char *)(v12)) + 8;
                    } while ((uint64_t)v12 != *(uint64_u *)&local_1d8[112]);
                    v4 = v18;
                }
                v6 = *(uint64_u *)&local_1d8[80] + 8;
                v7 = a2;
            } while (v6 != *(uint64_u *)&local_1d8[48]);
        }
    }
    v30 = ((struct s_1414b0290_39 *)(*(ptr_u *)local_1d8));
    if (v30 != NULL) {
        if (v30->f0x4_32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = ((struct class_146208640 *)(*(ptr_u *)&local_1d8[8]));
            v32 = ((struct class_146699e40 *)(*(ptr_u *)&local_1e4[4]));
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v33 == 0) {
                *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
            }
            v34 = v30->f0x4_32;
            if (v34 != 0) {
                v35 = (struct s_1414b0290_43 *)v30->f0x8_64;
                *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
                v36 = ((char *)((void *)v35)) + (uint64_t)v34 * 12;
                do {
                    v37 = v35->f0x0_32;
                    if ((uint32_t)a2 != 0) {
                        v38 = ((struct s_1414b0290_44 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v37 % (uint32_t)a2) << 3))));
                        for (; v38 != NULL; v38 = ((struct s_1414b0290_44 *)(v38->f0x8_64))) {
                            if (v37 == v38->f0x0_32) {
                                if (v35->f0xb_8 != 1) goto continue_b57;
                                break;
                            }
                        }
                    }
                    *(uint32_u *)local_1e4 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v32, v37, local_1e4) == 0) goto continue_b57;
                    v39 = sub_144e25cf0(v31, *(uint32_u *)local_1e4);
                    if ((uint16_t)v39 == 0xffff) goto continue_b57;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v39 = (uint32_t)v39;
                        v32 = ((struct class_146699e40 *)(*(ptr_u *)&local_1e4[4]));
                    }
                    if (*(uint64_u *)v33 == 0) {
                        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_148 = v256(0, 0, 0, 0);
                    }
                    sub_1454f92a0(((struct s_14002ca80_1 *)(v31->f0x1a8_64)), (uint32_t)v39, local_148);
                    *(v256_u *)&local_1d8[112] = or256(*(v256_u *)&local_1d8[112], *(v256_u *)local_148);
                    *(v256_u *)&local_1d8[16] = or256(*(v256_u *)&local_1d8[16], *(v256_u *)&local_148[32]);
                    *(v256_u *)&local_1d8[80] = or256(*(v256_u *)&local_1d8[80], *(v256_u *)&local_148[64]);
                    *(v256_u *)&local_1d8[48] = or256(*(v256_u *)&local_1d8[48], *(v256_u *)&local_148[96]);
                continue_b57:
                    v35 = ((struct s_1414b0290_43 *)(((char *)((void *)v35)) + 12));
                } while (v35 != v36);
                v40 = *(v256_u *)&local_1d8[16];
                v41 = *(v256_u *)&local_1d8[80];
                *(v256_u *)&local_148[128] = *(v256_u *)&local_1d8[112];
                *(v256_u *)&local_148[160] = v40;
                v42 = *(v256_u *)&local_1d8[48];
                *(v256_u *)&local_148[192] = v41;
                *(v256_u *)&local_148[224] = v42;
            }
            *(ptr_u *)local_148 = v31;
            *(uint16_u *)&local_148[8] = 0;
            v43 = (struct s_1414b0290_47 *)v31->f0x170_64;
            if (v43 == NULL) {
                *(uint16_u *)&local_148[10] = *(uint16_u *)(v31->f0x1a8_64 + 52);
            } else {
                v44 = v43->f0x154_32;
                *(uint16_u *)&local_148[10] = v44;
                if ((int16_t)v44 >= 1) {
                    v45 = v44 & 0x7fff;
                    v46 = (void *)(v43->f0x158_64 + 8);
                    v47 = 0;
                    for (;;) {
                        v48 = *(uint16_u *)v46;
                        if (v48 != -1 && *(uint16_u *)(v43->f0x180_64 + ((uint64_t)(uint32_t)v48 << 1)) != 0xffff) {
                            v49 = v47;
                            break;
                        }
                        v47 = v47 + 1;
                        if (v45 == v47) {
                            v49 = v44;
                            break;
                        }
                        v46 = ((char *)(v46)) + 24;
                    }
                    *(uint16_u *)&local_148[8] = v49;
                }
            }
            *(uint128_u *)&local_148[25] = 0;
            *(uint128_u *)&local_148[16] = 0;
            sub_145eb86f0(((struct s_145eb86f0_0 *)(local_148)));
            v50 = *(uint16_u *)&local_148[8];
            v51 = *(uint16_u *)&local_148[10];
            if (v50 < v51) {
                v52 = ((struct s_1414b0290_48 *)(*(ptr_u *)local_148));
                v53 = (uint16_t)v50;
                v54 = (struct s_1414b0290_49 *)v52->f0x170_64;
                do {
                    v55 = v53;
                    v56 = v54 == NULL;
                    if (v56) {
                        v57 = v55;
                    } else {
                        v57 = *(uint16_u *)(v54->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v53 * 24 + 8);
                    }
                    if ((*(uint32_u *)(local_208 + ((uint64_t)((uint32_t)(int16_t)v57 >> 5) << 2) + 320) >> ((uint32_t)v57 & 0x1f)) & 1) {
                        if (!v56) {
                            v55 = *(uint16_u *)(v54->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v53 * 24 + 8);
                        }
                        v58 = (uint32_t)sub_1454e3ba0(v54, v55) << 2;
                        v59 = (int64_t)(int16_t)v55 * 112 + *(uint64_u *)(v52->f0x1a8_64 + 32);
                        v60 = *(uint16_u *)(v59 + ((int64_t)*(int32_u *)(g_1466c7130 + v58) << 1) + 26);
                        v61 = *(uint16_u *)(v59 + ((int64_t)*(int32_u *)(g_146161460 + v58) << 1) + 26);
                        if (v60 >= v61) {
                            v62 = v60;
                        } else {
                            v62 = v60;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v52, 129))(v52, (uint32_t)v62)   != 0xffff) break;
                                v63 = (uint32_t)v62 + 1;
                                if (v61 == (uint16_t)v63) goto L_b84;
                                v62 = v63;
                            }
                        }
                        if ((uint16_t)v62 < v61) {
                            for (;;) {
                                v64 = (uint32_t)v62;
                                v65 = VCALL(v52, 129)(v52, v64);
                                sub_1454b6460(((struct s_140038650_32 *)(v52->f0x8_64)), (uint16_t)v65, 0);
                                v66 = VCALL(v52, 129)(v52, v64, 0);
                                sub_1455cea70(((struct s_140038650_32 *)(v52->f0x8_64)), (uint16_t)v66, 0);
                                do {
                                    v67 = v62 + 1;
                                    if ((uint16_t)v67 >= v61) goto L_b84;
                                    v68 = VCALL(v52, 129)(v52, v67);
                                    v62 = (uint32_t)v62 + 1;
                                } while ((uint16_t)v68 == 0xffff);
                            }
                        }
                    }
                L_b84:
                    v54 = (struct s_1414b0290_49 *)v52->f0x170_64;
                    v69 = (uint32_t)v53 + 1;
                    if (v54 == NULL) {
                        v53 = v69;
                        continue;
                    }
                    if ((int16_t)v69 >= v51) {
                        v53 = v69;
                        continue;
                    }
                    v70 = (void *)v54->f0x158_64;
                    v53 = (int16_t)v69;
                    for (;;) {
                        v71 = *(uint16_u *)(((char *)(v70)) + (uint64_t)(uint32_t)v53 * 24 + 8);
                        if (v71 != -1) {
                            if (*(uint16_u *)(v54->f0x180_64 + ((uint64_t)(uint32_t)v71 << 1)) != 0xffff) break;
                        }
                        v53 = v53 + 1;
                        if ((uint16_t)v51 == (uint16_t)v53) {
                            v72 = v51;
                            *(uint16_u *)&local_148[8] = v72;
                            goto L_b94;
                        }
                    }
                } while ((int16_t)v53 < v51);
                *(uint16_u *)&local_148[8] = v53;
            }
        L_b94:
            v73 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_148[24]));
            if (v73 != NULL) {
                v74 = *(ptr_u *)&local_148[32];
                v75 = *(uint16_u *)v74;
                *(uint16_u *)v74 = v75 - 1;
                if (v75 == 1) {
                    v76 = v73->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v77 = ((struct s_14149a140_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v77->f0x1440_8 = 1;
                        v78 = sub_1400063f0();
                        v77->f0x1438_64 = v78;
                    } else {
                        v78 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v78 != v76) {
                        sub_1402c59f0(v73);
                    }
                }
                *(uint128_u *)&local_148[24] = 0;
            }
            if (*(uint64_u *)&local_148[16] != 0) {
                sub_14098cf70(&local_148[16]);
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        v79 = 0;
        do {
            v80 = ((struct s_1414b0290_52 *)(*(ptr_u *)(((char *)(v4)) + (v79 << 3))));
            while (v80 != NULL) {
                v81 = (struct s_1414b0290_52 *)v80->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 16);
                v80 = v81;
            }
            v79 = v79 + 1;
        } while (v79 != (uint32_t)a2);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}
