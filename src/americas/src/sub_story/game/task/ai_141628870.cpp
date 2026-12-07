#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/control/control_1409f0c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c090.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca4de0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_1413191a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/network/network_1414d5670.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a2690.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/physics/physics_1416c6150.h"
#include "americas/src/sub_story/game/renderer/renderer_141747380.h"
#include "americas/src/sub_story/game/system/system_14193e740.h"
#include "americas/src/sub_story/game/network/network_141967970.h"
#include "americas/src/sub_story/game/script/script_1419727c0.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c39f70.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/system/system_141cf4740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55100.h"
#include "americas/src/sub_story/game/audio/audio_141f72870.h"
#include "americas/src/sub_story/game/camera/camera_141faeb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8140.h"
#include "americas/src/sub_story/game/camera/camera_14205f020.h"
#include "americas/src/sub_story/game/stats/stats_1420894f0.h"
#include "americas/src/sub_story/game/peds/peds_142639490.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_142838100.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142db5d60.h"
#include "americas/src/sub_story/game/peds/peds_142db6680.h"
#include "americas/src/sub_story/game/animation/animation_142db6770.h"
#include "americas/src/sub_story/game/peds/peds_142db6900.h"
#include "americas/src/sub_story/game/peds/peds_142db6940.h"
#include "americas/src/sub_story/game/peds/peds_142db6970.h"
#include "americas/src/sub_story/game/peds/peds_142db6b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142db6cb0.h"
#include "americas/src/sub_story/game/peds/peds_142db6cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/scene/scene_1439c07a0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/peds/peds_143d67660.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450160f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de360.h"
#include "americas/src/sub_story/game/audio/audio_14591a370.h"
#include "americas/src/sub_story/game/scene/scene_14591dbe0.h"
#include "americas/src/sub_story/game/task/ai_145922fe0.h"
#include "americas/src/sub_story/game/peds/peds_1459365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d961f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

void sub_141628870(struct s_141628870_0 *a1, struct s_141628870_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    float v1;
    void *v2, *v3, *v23, *v33, *v61, *v70, *v72, *v95;
    uint64_t v4, v5, v19, v24, v25, v35, v59, v80, v94, v98, v100, v103, v106, v111, v115;
    uint32_t v6, v7, v9, v11, v12, v13, v15, v16, v17, v20, v26, v28, v30, v31, v34, v36, v38, v40, v42,
        v44, v46, v47, v49, v50, v52, v58, v60, v62, v63, v65, v79, v82, v84, v89, v91, v92, v93, v96,
        v97, v99, v102, v108, v109, v110, v112, v114, v117;
    struct s_141628870_33 *v8;
    struct s_141628870_54 *v10;
    struct s_141628870_55 *v14;
    struct s_141628870_34 *v18;
    struct s_141628870_35 *v21;
    uint16_t v22;
    struct s_1437d2060_0 *v27;
    struct s_141628870_36 *v29;
    struct s_141628870_37 *v32;
    struct s_141628870_39 *v37;
    uint8_t v39;
    struct class_146194cc0 *v41;
    struct s_141628870_41 *v43;
    struct s_142db6770_0 *v45;
    struct s_14056c7f0_0 *v48;
    struct s_141628870_42 *v51;
    struct s_141628870_43 *v53;
    struct s_141628870_44 *v54;
    bool v55, v90;
    uint128_t v56, v57, v87, v88;
    struct s_1439c07a0_0 *v64;
    struct s_1409c78a0_0 *v66;
    struct s_141fb8140_0 *v67;
    struct s_1408906a0_0 *v68;
    struct s_142db61e0_0 *v69;
    struct s_145d961f0_0 *v71;
    struct class_1463a0480 *v73;
    struct s_141628870_51 *v74;
    struct s_141628870_52 *v75;
    struct s_141628870_53 *v76;
    struct class_146567010 *v77;
    struct s_1413191a0_1 *v78;
    struct s_141628870_45 *v81;
    struct s_141628870_46 *v83;
    struct s_143d33380_0 *v85;
    struct s_141628870_47 *v86;
    struct class_14650f240 *v101;
    struct s_141628870_48 *v104;
    struct s_140070790_0 *v105;
    struct s_141628870_50 *v107;
    struct s_142ee6f30_1 *v113;
    struct s_141628870_38 *v116;
    uint32_t local_36c;
    uint64_t local_368;
    uint8_t local_360[8];
    uint8_t local_358[48];
    uint128_t local_328;
    uint8_t local_318[48];
    uint8_t local_2e8[288];
    uint8_t local_1c8[8];
    uint8_t local_1c0[40];
    uint8_t local_198[288];

    v1 = as_f32(a5);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = ((uint64_t)(sub_1451db530(*(uint32_u *)v3)));
    local_36c = a3;
    if (v4 == 0) {
        v5 = sub_1414e2040(((struct s_1400016d0_33 *)(v2)), a2, a3);
    } else {
        v5 = sub_1450e1860(a2, a3);
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
    v6 = a2->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144db6340(v6))) + 1696) & 4) != 0) {
        return;
    }
    if (a1->f0x910_32 != -1) {
        return;
    }
    if ((uint8_t)sub_14511c4e0(v6) != 0) {
        if ((uint8_t)sub_144f666d0(v6) != 0) {
            if ((uint8_t)sub_1409c7420(v6, 63) == 0) {
                v7 = *(uint32_u *)v3;
                v8 = (struct s_141628870_33 *)sub_144e63d10(v7);
                if (v4 != 0) goto L_b16;
                v9 = v7;
                goto L_b12;
            }
        }
    }
    if (v4 != 0) {
        v10 = ((struct s_141628870_54 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        if (v2 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = ((struct s_141628870_55 *)(*(ptr_u *)&g_14abb6918));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        }
        v16 = local_36c;
        *(uint32_u *)local_358 = v13;
        *(uint32_u *)&local_358[4] = v12;
        *(uint32_u *)&local_358[8] = v16;
        *(uint64_u *)&local_358[16] = a4;
        *(float_u *)&local_358[24] = v1;
        *(ptr_u *)local_318 = local_358;
        *(ptr_u *)&local_318[8] = (void *)sub_142db6680;
        *(ptr_u *)&local_318[16] = (void *)sub_142c4d470;
        *(ptr_u *)&local_318[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_318)));
        return;
    }
    if (sub_1456de360(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2) == 0) {
        return;
    }
    v17 = *(uint32_u *)v3;
    v8 = (struct s_141628870_33 *)sub_144e63d10(v17);
    v9 = v17;
L_b12:
    if (v8 != NULL) {
        sub_143cafaa0(v8);
        v9 = *(uint32_u *)v3;
    }
    v18 = (struct s_141628870_34 *)sub_1450bd950(v9);
    if (v18 != NULL) {
        v18->f0x11_8 = v18->f0x11_8 & 0xfe;
    }
L_b16:
    v19 = a4 & 0x10000010;
    *(uint64_u *)local_360 = v19;
    if (v19 != 0) {
        v20 = *(uint32_u *)v3;
        v21 = (struct s_141628870_35 *)sub_1450f21c0(v20);
        if (v21 != NULL) {
            if ((uint8_t)sub_144ead4e0(v21->f0x8_64, ((void *)(v21->f0x28_64))) != 0) goto L_b20;
        }
        if ((uint8_t)sub_144f8be40(v20, 0, 0) == 0) goto L_b22;
    L_b20:
        if ((a4 >> 37) & 1) {
            return;
        }
        sub_141c97b40(((struct s_1400016d0_33 *)(v2)), 0, 1, 0, 0, 0);
    }
L_b22:
    v22 = a1->f0x10_32;
    v23 = (void *)a1->f0x898_64;
    if (((v23 == NULL) | (((uint8_t)v22 & 0x20) == 0)) == 0) {
        v24 = ((uint8_t)a4 & 2) != 0 ? (uint64_t)0x400000028 : 0x400000038;
        sub_14078d0c0(a1, (a4 & 0x8110000000) | (v23 != a2 ? v24 : v24 + 0x20002000));
    } else if ((v22 >> 11) & 1 && a1->f0x8e8_64 != 0) {
        sub_142db3fc0(a1, 0, 0, 0, 0);
    }
    sub_1414ab410(a1, a2);
    v25 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1414ab3c0(a1, 5, 1);
    sub_141f72870(((struct class_1462e68f0 *)(v2)), a2);
    v26 = a2->f0x9c_32;
    v27 = (struct s_1437d2060_0 *)sub_1409f0380(v26);
    if (v27 == NULL) {
        v28 = v26;
    } else {
        sub_1437d2060(v27, v2);
        v28 = a2->f0x9c_32;
    }
    v29 = (struct s_141628870_36 *)sub_1400f7490(v28);
    v30 = local_36c;
    local_368 = v4;
    if (v30 == -1) {
        v31 = 0;
        for (;;) {
            if (v31 >= (uint32_t)sub_144db6280(v29->f0x8_64)) goto L_b48;
            if (sub_144db6390(((char *)((void *)v29)) + 64, v31) == 0 && v31 != (uint32_t)(int8_t)v29->f0x40_8) {
                if ((uint8_t)sub_14384dce0(a2, ((struct s_1400016d0_33 *)(v2)), v31, 0, 0) != 0) break;
            }
            v31 = v31 + 1;
        }
    } else if ((uint8_t)sub_14384dce0(a2, ((struct s_1400016d0_33 *)(v2)), v30, ((uint32_t)a4 & 0x10) >> 4, v4 != 0) == 0) goto L_b48;
    if (v8 != NULL) {
        v8->f0x224_8 = v8->f0x224_8 | 2;
    }
    if (*(uint64_u *)local_360 != 0) {
        v32 = (struct s_141628870_37 *)sub_144ef65c0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32))), *(uint32_u *)v3, 0, 0, 1);
        if (v32 != NULL) {
            v33 = (void *)v32->f0x10_64;
            if (*(int8_t *)(((char *)(v33)) + 849) >= 0 && (*(uint8_t *)(((char *)(v33)) + 847) & 0x20) == 0) {
                if ((uint8_t)sub_1404e2670(((struct s_1400016d0_33 *)(v2)), 0) != 0) {
                    sub_1407f31c0(((struct s_1407f31c0_0 *)(local_318)));
                    *(uint64_u *)local_318 = 0x100000003;
                    *(uint64_u *)&local_318[8] = 0x2c23f31700000001;
                    sub_1419cba80(((struct s_1416a3280_0 *)(a1)), ((struct s_14020a340_34 *)(local_318)));
                    v34 = a1->f0x10_32;
                    if ((v34 >> 28) & 1) {
                        a1->f0x10_32 = v34 & 0xefffffff;
                        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
                        }
                    }
                    v35 = (uint64_t)local_318;
                    goto L_b55;
                }
            }
        }
        sub_1407f31c0(((struct s_1407f31c0_0 *)(local_318)));
        *(uint32_u *)&local_318[8] = 1;
        v35 = (uint64_t)local_318;
    L_b55:
        sub_1416a3280(((struct s_1416a3280_0 *)(a1)), ((struct s_14020a340_34 *)(v35)));
        sub_141ab39e0(((struct s_1400016d0_33 *)(v2)), 0);
        if (!((a4 >> 28) & 1)) {
            sub_141cf4740(((struct s_1400016d0_33 *)(v2)), a2, __noarg);
        }
        sub_14205f020(*(uint32_u *)v3);
    }
    v36 = *(uint32_u *)v3;
    v37 = (struct s_141628870_39 *)sub_1450a16e0(v36);
    if (v37 != NULL) {
        v38 = v37->f0x154_32;
        if ((uint8_t)sub_144e238f0(v36) == 0 && v38 != 0) {
            v39 = a2->f0xfa_8;
            if (v39 > 8 || !(((uint32_t)388 >> ((uint32_t)v39 & 0x1f)) & 1)) {
                if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(v2)), 0x1eb97d17) != 0) {
                    sub_1427ab680(((struct s_1400016d0_33 *)(v2)), 0x1eb97d17, 0, 0);
                }
            }
        }
    }
    v40 = local_36c;
    if (!((a4 >> 39) & 1)) {
        if ((uint8_t)sub_14193e740(((struct s_1400016d0_33 *)(v2)), a2, 1, 0, v40) != 0) {
            v41 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            if (*(uint8_t *)(v41->vt->vf9(v41)   + 692) != 1) {
                sub_145922fe0(*(uint32_u *)v3, a2);
            } else {
                sub_14384fa70(((struct s_1400016d0_33 *)(v2)), a2, v25);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v3) != 0) {
        sub_140ca4de0(a2);
        sub_142639490(1, a2);
        if ((uint8_t)sub_1413f8170(a2, v40) == 0) {
            sub_1459365c0(((struct s_1400016d0_33 *)(v2)), a2);
        }
        sub_145d96cc0(a2, ((struct s_1400016d0_33 *)(v2)));
        if (v29 != NULL) {
            v29->f0x10_8 = v29->f0x10_8 & 0xef;
        }
    }
    if ((uint8_t)sub_141faeb30(v2) != 0) {
        sub_142838100(a2);
    }
    v42 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e238f0(v42) == 0) {
        sub_141967970(a2, ((struct s_1400016d0_33 *)(v2)));
    } else {
        v43 = ((struct s_141628870_41 *)(*(ptr_u *)&g_14ab56e38));
        if (v43 != NULL) {
            v44 = v43->f0x9c_32;
            if (v43 != v2) {
                if ((uint8_t)sub_140ef1420(v42, v44, 1) == 0) goto L_b76;
            }
            v45 = (struct s_142db6770_0 *)sub_140d01e10(v44);
            if (v45 != NULL) {
                sub_142db6770(v45);
            }
        L_b76:
            *(uint64_u *)(((char *)((void *)a1)) + 2240) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 2248) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 2256) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)a1)) + 2264) = 0xff7fffffff7fffff;
        }
    }
    v46 = local_36c;
    if (a1->f0x5f8_32 == v46 && (a1->f0x56c_8 & 0x10) == 0) {
        a1->f0x5f8_32 = 0xffffffff;
        if (a1->f0x5fc_32 != -1) {
            a1->f0x600_32 = 0xffffffff;
        }
        a1->f0x5fc_32 = 0xffffffff;
    }
    v47 = (int8_t)v29->f0x40_8;
    sub_142db6900(*(uint32_u *)v3, v47 == v46 ? (uint32_t)0x579ffac8 : 0xf75b0e02);
    v48 = (struct s_14056c7f0_0 *)sub_145504340(a2->f0x9c_32);
    if (v48 == NULL) {
        v49 = (uint32_t)sub_141567d50(a2, v46);
        if (*(uint64_u *)local_360 == 0) {
            v50 = v46;
            goto L_b97;
        }
    } else {
        sub_14056c7f0(v48, 0);
        if (*(uint64_u *)local_360 == 0) {
            v49 = (uint32_t)sub_141567d50(a2, v46);
            v50 = v46;
            goto L_b97;
        }
        v51 = (struct s_141628870_42 *)sub_144db7a10(a2->f0x9c_32);
        if (v51 != NULL) {
            v51->f0x229_8 = v51->f0x229_8 | 1;
        }
        v49 = (uint32_t)sub_141567d50(a2, v46);
    }
    sub_1405625b0(*(uint32_u *)v3, 1.0f, 1);
    v52 = *(uint32_u *)v3;
    if ((uint8_t)sub_144da28f0(v52) != 0) {
        v53 = (struct s_141628870_43 *)sub_144da6540(v52);
        if (v53 != NULL) {
            v54 = (struct s_141628870_44 *)v53->f0x10a0_64;
            if (v54 != NULL) {
                v54->f0x3d78_32 = 10;
            }
        }
    }
    if (a2->f0xa0_32 != *(uint32_u *)(((char *)(v2)) + 160)) {
        sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(*(uint32_u *)v3))), 1);
    }
    v50 = local_36c;
L_b97:
    if ((a4 >> 28) & 1) {
        sub_1414ab3c0(a1, 27, (a4 & 0x100000000) == 0);
    }
    if (*(uint32_u *)local_360 == 16 || (a4 & 0x100000000) != 0 || local_368 != 0) {
        v55 = ((uint8_t)a4 & 0x10) != 0;
        if (v55) {
            v56 = 0;
        } else {
            v56 = (uint128_t)as_u32(v1);
        }
        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == -1.0f), v56, (uint128_t)as_u32(v1));
        if (local_368 != 0) {
            *(ptr_u *)local_318 = local_358;
            *(ptr_u *)&local_318[8] = (void *)sub_142db6940;
            *(ptr_u *)local_358 = a2;
            *(ptr_u *)&local_358[8] = v2;
            *(uint32_u *)&local_358[16] = v50;
            *(ptr_u *)&local_318[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_358[20] = v57;
            *(ptr_u *)&local_318[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_318)));
            if (v55) goto L_b109;
            v58 = (uint32_t)sub_140566f90(v50, a2, 0, 0, 0);
            sub_1416c6150(a1, a2, 2, v50, v58);
            v59 = local_368;
            a1->f0x870_64 = 0;
            goto L_b128;
        }
        sub_1409f0c30(a2, ((struct s_1400016d0_33 *)(v2)), v50, 0x623c9554, (uint32_t)v57);
    }
    if (((uint8_t)a4 & 0x10) == 0) {
        v60 = (uint32_t)sub_140566f90(v50, a2, 0, 0, 0);
        sub_142db6970(a1->f0x8_64, a2, v49, v50, v60, 2);
        v59 = local_368;
        a1->f0x870_64 = 0;
        goto L_b112;
    }
L_b109:
    v61 = ((char *)((void *)a1)) + 1232;
    v62 = (uint32_t)sub_140566f90(v50, a2, 0, 0, 0);
    sub_142db6b10(a1->f0x8_64, a2, v49, v50, v62);
    sub_1414d5670(((struct s_1403c4850_0 *)(v61)), a2, 1);
    sub_1411972c0(((struct s_1403c4850_0 *)(v61)), a2, 1);
    a1->f0x3d_8 = a1->f0x3d_8 | 8;
    v59 = local_368;
    a1->f0x870_64 = 0;
    if (v59 == 0) {
    L_b112:
        v63 = *(uint32_u *)v3;
        v64 = (struct s_1439c07a0_0 *)sub_144fdf400(v63);
        if (v64 == NULL) {
            v65 = v63;
        } else {
            sub_1439c07a0(v64);
            v65 = *(uint32_u *)v3;
        }
        v66 = (struct s_1409c78a0_0 *)sub_144d9f7c0(v65);
        if (v66 != NULL) {
            sub_1409c78a0(v66, a4);
            v65 = *(uint32_u *)v3;
        }
        v67 = (struct s_141fb8140_0 *)sub_144fa1860(v65);
        if (v67 != NULL) {
            sub_141fb8140(v67, a4);
            v65 = *(uint32_u *)v3;
        }
        v68 = (struct s_1408906a0_0 *)sub_144f12500(v65);
        if (v68 != NULL) {
            sub_1408906a0(v68, a4);
            v65 = *(uint32_u *)v3;
        }
        v69 = (struct s_142db61e0_0 *)sub_144da10f0(v65);
        if (v69 != NULL) {
            sub_142db61e0(v69, a2, a4);
            v65 = *(uint32_u *)v3;
        }
        v70 = (void *)sub_144f3aef0(v65);
        if (v70 != NULL) {
            sub_1420894f0(v70);
            v65 = *(uint32_u *)v3;
        }
        v71 = (struct s_145d961f0_0 *)sub_14074ba60(v65);
        if (v71 != NULL) {
            sub_145d961f0(v71, a2);
        }
        v72 = (void *)sub_144e9dbe0(a2->f0x9c_32);
        if (v72 != NULL) {
            sub_143d40800(v72);
        }
        sub_141c39f70(((struct s_1400016d0_33 *)(v2)), a2, v50);
    }
L_b128:
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v3) != 0) {
        sub_14591dbe0(a2);
        v73 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
        if (v73 != NULL) {
            sub_14591a370(v73, a2);
        }
        if (((uint32_t)a2->f0xfa_8 | 4) == 5) {
            sub_144861dd0(a2);
        }
        v74 = (struct s_141628870_51 *)sub_144da6540(*(uint32_u *)v3);
        if (v74 != NULL) {
            v75 = (struct s_141628870_52 *)v74->f0x10c8_64;
            if (v75 != NULL) {
                ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
                v75->f0x1480_8 = 1;
            }
        }
        v76 = (struct s_141628870_53 *)sub_140f5f150(a2->f0x9c_32);
        if (v76 == NULL) {
            v59 = local_368;
        } else {
            local_328 = 0;
            sub_142655130(((struct s_142655130_0 *)(local_318)), v76->f0x10_64, a2, 0, ((uint64_t)(&local_328)));
            v59 = local_368;
            sub_14265a350(((struct s_142658e60_0 *)(local_318)));
        }
    }
    if (v47 == v50) {
        v77 = ((struct class_146567010 *)(*(ptr_u *)&g_14ab760a0));
        v78 = (struct s_1413191a0_1 *)sub_144ec8c40(a2->f0x9c_32);
        sub_1413191a0(((struct s_1413191a0_0 *)(v77->f0x440_64)), v78);
        if ((uint8_t)sub_144e238f0(*(uint32_u *)v3) != 0) {
            if ((uint8_t)sub_141591000(((struct s_1400016d0_33 *)(v2))) != 0) {
                sub_143d67660(a2);
            }
        }
        v79 = a2->f0x9c_32;
        v80 = sub_14525ef70(v79);
        v59 = local_368;
        if ((uint8_t)v80 != 0) {
            v81 = (struct s_141628870_45 *)sub_1408a1820(v79);
            if (v81 == NULL) {
                v82 = v79;
            } else {
                v81->f0x10_8 = v81->f0x10_8 & 0xfd;
                sub_143d56300(((struct s_143d562d0_0 *)(v81)), 1, 0);
                v82 = a2->f0x9c_32;
            }
            v83 = (struct s_141628870_46 *)sub_144e24670(v82);
            if (v83 != NULL) {
                v84 = v83->f0x10_32;
                if ((v84 >> 25) & 1) {
                    v83->f0x10_32 = v84 & 0xfdffffff;
                    if ((v83->f0x30_64 | v83->f0x20_64) != 0) {
                        ((fn_t)v83->f0x38_64)(((char *)((void *)v83)) + 32, 25);
                    }
                }
            }
            v85 = (struct s_143d33380_0 *)sub_145299740(a2->f0x9c_32);
            if (v85 != NULL) {
                sub_143d33380(v85);
            }
            if ((uint8_t)sub_144e238f0(*(uint32_u *)v3) == 0 && (uint8_t)(a2->f0xfa_8 - 13) <= 1) {
                v86 = (struct s_141628870_47 *)sub_140830a60(a2->f0x9c_32);
                if (v86 != NULL && (a2->f0xe8_32 & 0x380000) != 0x180000 && v86->f0x14_32 == 8) {
                    sub_143d135d0(v86, 0);
                }
            }
            sub_1416a2690(a2, ((struct s_140001440_32 *)(v2)));
        }
        if ((a2->f0xfa_8 & 0xfe) == 10) {
            sub_1438380c0(a2, v2, 1, 1, 0, 0);
        }
        v87 = sub_140885620(((struct s_140001440_32 *)(v2)), a2->f0x9c_32);
        v88 = sub_14505a210(((struct s_140001440_32 *)(v2)), a2);
        v89 = a1->f0x10_32;
        v90 = !(1e-6f >= as_f32((uint32_t)v87));
        if (v90 || !(as_f32((uint32_t)v88) >= 0.999999f)) {
            if (!((v89 >> 10) & 1)) {
                v91 = v89;
                goto L_b159;
            }
            v91 = v89 & 0xfffffbff;
        } else {
            if ((v89 >> 10) & 1) {
                v91 = v89;
                goto L_b159;
            }
            v91 = v89 | 0x400;
        }
        a1->f0x10_32 = v91;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
            v91 = a1->f0x10_32;
        }
    L_b159:
        if (v90 || !(1e-6f >= as_f32((uint32_t)v88))) {
            if ((int16_t)v91 > -1) goto L_b167;
            v92 = v91 & 0xffff7fff;
        } else {
            if ((int16_t)v91 < 0) goto L_b167;
            v92 = v91 | 0x8000;
        }
        a1->f0x10_32 = v92;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 15);
        }
    }
L_b167:
    if ((uint8_t)sub_1450160f0(*(uint32_u *)v3) != 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v2)), 0x2000a, 3, 1, 5);
    }
    if ((uint8_t)sub_1401a2a90(((char *)(sub_144db6340(a2->f0x9c_32))) + 1664, 0x85db0731) != 0) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v2))->vf60(4, 0, 1);
    }
    sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v3))), 1, 1);
    if ((uint8_t)sub_140bd27a0(((struct s_1400016d0_33 *)(v2)), a2, 0xff6b3ec6) == 0) {
        a1->f0x554_8 = a1->f0x554_8 | 0x20;
        v93 = *(uint32_u *)v3;
        v94 = ((uint64_t)(sub_1450e1520(v93)));
        if (v94 != 0) {
            if ((uint8_t)sub_144e238f0(v93) != 0) {
                v95 = (void *)sub_14050d320(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v2)) + 32))), v93, 0, 1, 0);
                if (v95 != NULL) {
                    if ((uint8_t)sub_1450e1330(v95, 4) != 0) {
                        v96 = a1->f0x14_32;
                        if ((int8_t)v96 >= 0) {
                            a1->f0x14_32 = v96 | 0x80;
                            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 39);
                            }
                        }
                    }
                }
            }
            *(uint32_u *)&local_358[8] = 0;
            *(uint8_t *)&local_358[12] = 0;
            *(uint16_u *)&local_358[13] = 257;
            *(uint32_u *)&local_358[16] = 0;
            *(uint8_t *)&local_358[20] = 0;
            *(uint128_u *)&local_358[24] = 0;
            *(uint64_u *)&local_358[40] = 0;
            *(uint8_t *)&local_358[15] = 1;
            *(uint64_u *)local_358 = 0x300000000;
            *(uint8_t *)&local_358[8] = (uint8_t)sub_144e238f0(*(uint32_u *)v3);
            *(uint64_u *)local_318 = 2;
            *(uint64_u *)&local_318[40] = 18;
            sub_1419727c0(((struct s_1400016d0_33 *)(v2)), ((struct s_141137610_1 *)(local_318)));
            *(uint64_u *)local_1c8 = 2;
            v97 = *(uint32_u *)&local_318[4];
            if (v97 != 0) {
                v98 = (uint64_t)v97 << 4;
                if (v97 >= 3) {
                    *(uint32_u *)local_1c8 = v97;
                }
                memcpy(local_1c0, &local_318[8], v98);
                *(uint32_u *)&local_1c8[4] = v97;
            }
            v99 = *(uint32_u *)&local_318[44];
            v59 = local_368;
            *(uint64_u *)&local_1c0[32] = 18;
            if (v99 != 0) {
                v100 = (uint64_t)v99 << 4;
                if (v99 >= 19) {
                    *(uint32_u *)&local_1c0[32] = v99;
                }
                memcpy(local_198, local_2e8, v100);
                *(uint32_u *)&local_1c0[36] = v99;
                v59 = local_368;
            }
            sub_1411375d0(((void *)(v94)), ((struct s_1411375d0_1 *)(local_1c8)), ((struct s_141138980_2 *)(local_358)));
        }
    }
    v101 = (struct class_14650f240 *)sub_14066f0d0(a2->f0x9c_32);
    if (v101 != NULL) {
        ((struct class_14650f240 *)(v101))->vf35(255);
    }
    v102 = local_36c;
    if (v59 == 0) {
        sub_141d55100(((struct s_140001440_32 *)(v2)), a2, v102, 0);
    } else {
        *(ptr_u *)local_318 = local_358;
        *(ptr_u *)&local_318[8] = (void *)sub_142db6cb0;
        *(ptr_u *)local_358 = v2;
        *(ptr_u *)&local_358[8] = a2;
        *(ptr_u *)&local_318[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_358[16] = v102;
        *(ptr_u *)&local_318[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_318)));
    }
    v103 = sub_144eb3780(a2->f0x9c_32);
    if (v103 != 0) {
        v104 = (struct s_141628870_48 *)sub_145305070(a2, v102);
        if (v104 != NULL && (v104->f0x30_8 & 0x10) != 0) {
            sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), v103);
        }
    }
    v105 = (struct s_140070790_0 *)sub_14074f4f0(*(uint32_u *)v3);
    if (v105 != NULL) {
        sub_140a0c090(v105);
    }
    v106 = local_368;
    if (v106 == 0) {
        sub_141747380(a2);
    } else {
        v107 = ((struct s_141628870_50 *)(*(ptr_u *)&g_14abbe8c8));
        v108 = (uint32_t)(((uint64_t)a2 - v107->f0x0_64) / v107->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_358 = (*(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2)) & 0xfffe0000) | v108;
        *(ptr_u *)local_318 = local_358;
        *(ptr_u *)&local_318[8] = (void *)sub_142db6cd0;
        *(ptr_u *)&local_318[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_318[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_318)));
    }
    if ((int32_t)a1->f0x56c_32 <= -1) {
        v109 = a1->f0x10_32;
        if (!((v109 >> 29) & 1)) {
            a1->f0x10_32 = v109 | 0x20000000;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
            }
        }
    }
    if (v106 == 0) {
        sub_140b78e60(((struct s_1400016d0_33 *)(v2)), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    }
    v110 = *(uint32_u *)v3;
    v111 = sub_144e6ea40(v110);
    if (v111 == 0) {
        v112 = v110;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v111))))), 0xb6cbb687);
        v112 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_144da28f0(v112) != 0) {
        if ((uint8_t)sub_1410f1f00(a2) != 0) {
            v113 = (struct s_142ee6f30_1 *)sub_1404dd470(v112);
            if (v113 != NULL) {
                sub_142ee6f30(local_318, v113);
            }
        }
    }
    return;
L_b48:
    sub_1414ab410(a1, 0);
    sub_1414ab3c0(a1, 5, 0);
    v114 = *(uint32_u *)v3;
    if (local_368 != 0) {
        v115 = v114;
    } else {
        v116 = (struct s_141628870_38 *)sub_144fdf400(v114);
        if (v116 == NULL) {
            v115 = v114;
        } else {
            v117 = v116->f0x6118_32 & 0xffffefff;
            v116->f0x6118_32 = v117;
            v116->f0x611d_8 = (v116->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v117) != 0);
            v115 = *(uint32_u *)v3;
        }
    }
    sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(v115))), 1, 0); return;
}
