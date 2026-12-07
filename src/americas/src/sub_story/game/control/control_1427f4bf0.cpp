#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_140071d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/control/control_1406ad350.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076cc50.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/physics/physics_140c05f10.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"
#include "americas/src/sub_story/game/control/control_1419a2fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"
#include "americas/src/sub_story/game/network/network_141cbf730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822a0.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/peds/peds_141fabd40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/control/control_1422da020.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_14233fe20.h"
#include "americas/src/sub_story/game/control/control_1423400f0.h"
#include "americas/src/sub_story/game/audio/audio_142345990.h"
#include "americas/src/sub_story/game/control/control_142345d10.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/network/network_1427ef770.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f0d30.h"
#include "americas/src/sub_story/game/control/control_142a55fc0.h"
#include "americas/src/sub_story/game/control/control_142a56060.h"
#include "americas/src/sub_story/game/control/control_142a560a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144036df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144042a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/audio/audio_145821dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"
#include "americas/src/sub_story/game/physics/physics_1459fe5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1f3e0.h"
#include "americas/src/sub_story/game/control/control_145a51bf0.h"
#include "americas/src/sub_story/game/control/control_145ccf450.h"
#include "americas/src/sub_story/game/control/control_145ccf620.h"
#include "americas/src/sub_story/game/control/control_145ea94e0.h"
#include "americas/src/sub_story/game/control/control_145ec0990.h"

void sub_1427f4bf0(struct s_1427f4bf0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1427f4bf0_32 *v4, *v5;
    uint64_t local_30;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1427f4bf0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1427f4bf0_32 *)v4->f0x10_64;
                sub_144fc9930(&local_30, 0);
                sub_144d9c130(((uint64_t)(v4)));
                sub_144fd9d80(local_30);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    sub_144fc9930(&local_30, 0);
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144fd9d80(local_30);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1427f4c90(void *a1, uint32_t a2, struct s_1427f4c90_2 *a3, struct s_140bb7100_0 *a4)
{
    void *v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v7;
    struct s_1427f4c90_32 *v5;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[24];
    uint8_t local_b0[112];
    uint8_t local_40[12];

    v1 = (void *)sub_145a51bf0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 20)(v1, &local_104);
    sub_140bb6ff0(((struct s_140bb6ff0_0 *)(local_b0)));
    local_100 = 0;
    sub_144ec8b40();
    v2 = sub_140f3cd40(((struct s_1406ac9c0_0 *)(sub_140508c80())), a3);
    v3 = a3->f0xcc0_32;
    v4 = (a3->f0xc0_32 >> 26) & 1;
    sub_140bb7100(a4, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (v3 != 3)), ((struct s_140bb7100_3 *)(local_b0)));
    *(uint32_u *)&local_b0[108] = v3;
    *(uint32_u *)&local_b0[104] = v2;
    *(uint32_u *)&local_b0[88] = a3->f0xbf8_32;
    v5 = (struct s_1427f4c90_32 *)sub_1422dd2b0(a3);
    if ((int8_t)v5->f0xf_8 > -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), ((void *)(v5->f0x0_64)), v5->f0x8_16);
    } else {
        *(uint128_t *)local_f8 = *(uint128_u *)v5;
    }
    v6 = *(uint64_u *)local_f8;
    sub_140c1b970(local_40, ((void *)(*(int8_t *)&local_f8[15] < 0 ? (uint64_t)local_f8 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb))));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    *(uint32_u *)&local_40[8] = a3->f0xbfc_32;
    sub_145a1f3e0(v1, ((struct s_140005030_32 *)(&local_100)), ((struct s_145a1f3e0_2 *)(local_b0)));
    sub_142a560a0(((struct s_140005a50_0 *)(local_d8)), local_104, ((struct s_140005030_32 *)(&local_100)));
    *(uint64_u *)local_e8 = *(uint64_u *)local_d8;
    v7 = *(uint32_u *)&local_d8[8];
    *(uint32_u *)&local_e8[8] = v7;
    sub_145ec0990(((struct s_1406b03a0_2 *)(local_c8)), ((struct s_140005a50_0 *)(local_e8)), v1);
    a3->f0xbe0_64 = *(uint64_u *)local_c8;
    a3->f0xbe8_32 = *(uint32_u *)&local_c8[8];
    a3->f0xbf0_64 = *(uint64_u *)&local_c8[16];
    sub_144fb0750(((void *)(*(uint64_u *)local_40)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_b0[16])));
    sub_144fb0750(((void *)(*(uint64_u *)&local_b0[8])));
    return;
}

void sub_1427f4e40(void *a1, uint32_t a2, struct s_1427f4e40_2 *a3)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = a3->f0x0_64;
    v1 = (void *)sub_1459fe640(a1, a2, &local_18);
    if (v1 == NULL) {
        return;
    }
    local_28 = a3->f0x4_64;
    sub_1459fe6d0(v1, &local_28);
    sub_140f3cda0(((struct s_140117760_1 *)(a3))); return;
}

void sub_1427f4e90(void *a1, uint32_t a2, struct s_1427f4e90_2 *a3)
{
    void *v1;
    uint32_t v2;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[24];

    if (a3 != NULL) {
        v1 = (void *)sub_145a51bf0(a1, a2, a3);
        if (v1 != NULL) {
            VCALL(v1, 20)(v1, &local_64);
            local_60 = 0;
            sub_140c5fce0(v1);
            sub_142a560a0(((struct s_140005a50_0 *)(local_48)), local_64, ((struct s_140005030_32 *)(&local_60)));
            *(uint64_u *)local_58 = *(uint64_u *)local_48;
            v2 = *(uint32_u *)&local_48[8];
            *(uint32_u *)&local_58[8] = v2;
            sub_145ec0990(((struct s_1406b03a0_2 *)(local_38)), ((struct s_140005a50_0 *)(local_58)), v1);
            a3->f0xbe0_64 = *(uint64_u *)local_38;
            a3->f0xbe8_32 = *(uint32_u *)&local_38[8];
            a3->f0xbf0_64 = *(uint64_u *)&local_38[16];
        }
    }
    return;
}

void sub_1427f4f40(void *a1, uint32_t a2, struct s_1427f4f40_2 *a3)
{
    void *v1, *v2;
    uint128_t local_18;

    if (a3 != NULL) {
        v1 = ((char *)((void *)a3)) + 3048;
        local_18 = a3->f0xbe0_64;
        v2 = (void *)sub_1459fe640(a1, a2, &local_18);
        if (v2 != NULL) {
            sub_140071d00(v2);
            a3->f0xbe0_64 = 0;
            *(uint32_u *)v1 = 0;
            a3->f0xbf0_64 = 0;
        }
    }
    return;
}

void sub_1427f4fa0(struct s_1427f4fa0_0 *a1)
{
    int32_t v1, v7, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v14;
    uint64_t v4, v12, v15;
    struct s_1427f4fa0_32 *v5;
    struct s_1427f4fa0_33 *v6;
    int64_t v10;
    struct s_1427f4fa0_34 *v16, *v17;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1427f4fa0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b12;
            }
        }
        do {
            v6 = (struct s_1427f4fa0_33 *)v5->f0x8_64;
            sub_142a55fc0(v6);
            VCALL(v6, 0)(v6, 1);
            v7 = a1->f0x8_32;
            v5 = (struct s_1427f4fa0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)a1->f0x0_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_1427f4fa0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
        v2 = v7;
    }
L_b12:
    v11 = a1->f0x10_32;
    if (((v11 != 0) & (v2 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = (void *)a1->f0x0_64;
        v15 = v12 << 3;
        v16 = ((struct s_1427f4fa0_34 *)(*(ptr_u *)(((char *)(v14)) + v15)));
        if (v16 == NULL) goto continue_b17;
        do {
            v17 = (struct s_1427f4fa0_34 *)v16->f0x10_64;
            sub_144fc9930(&local_40, 0);
            sub_144d9c130(((uint64_t)(v16)));
            sub_144fd9d80(local_40);
            v13 = v13 - 1;
            v16 = v17;
        } while (v16 != NULL);
        v14 = (void *)a1->f0x0_64;
    continue_b17:
        *(uint64_u *)(((char *)(v14)) + v15) = 0;
        v12 = v12 + 1;
    } while (v12 < v2 && v13 != 0);
    a1->f0x10_32 = 0;
    return;
}

void sub_1427f50b0(struct s_1427f50b0_0 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    if (a1->f0x78_64 != 0) {
        v1 = ((char *)((void *)a1)) + 112;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_1427f50f0(struct s_1427f50f0_0 *a1, struct class_14619fa10 *a2, uint32_t a3, uint8_t a4)
{
    struct s_140004b40_0 *v1;
    struct s_1427f50f0_32 *v2;
    void *v3, *v14, *v23, *v26, *v40, *v56, *v59, *v62, *v74, *v79, *v80, *v82, *v85;
    uint64_t v4, v10, v11, v13, v29, v33, v46, v68, v78, v81, v84, v87, v89;
    uint8_t v5, v20, v43, v45, v47, v53;
    uint32_t v6, v7, v8, v15, v16, v17, v18, v19, v21, v22, v24, v25, v28, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v41, v42, v44, v48, v49, v50, v51, v52, v54, v55, v57, v58, v61, v63, v64, v65,
        v66, v67, v69, v70, v71, v72, v73, v75, v76, v77, v83, v86, v88;
    struct s_1427f50f0_33 *v9;
    bool v12;
    uint128_t v27, v60;
    uint8_t local_a8[40];
    uint8_t local_80[40];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 160));
    sub_140004b40(v1);
    v2 = (struct s_1427f50f0_32 *)sub_141fabd40(a1, a2);
    if (v2 == NULL) {
        v3 = (void *)sub_140f3ccd0();
        *(uint64_u *)local_80 = 0;
        v4 = ((struct class_14619fa10 *)(a2))->sub_141bbca10();
        if (v4 != 0) {
            *(uint64_u *)local_80 = v4;
        }
        *(ptr_u *)&local_a8[24] = v1;
        v5 = (a4 ^ 1) & (a3 != 0);
        if (v5 != 1) {
            if (__builtin_expect(!!(a4 != 0), 1)) {
                v6 = a3;
            } else {
                v6 = *(uint32_u *)&g_14999ab18;
            }
            v7 = *(uint32_u *)&g_14999ab20;
            v8 = *(uint32_u *)&g_14999ab24;
            *(uint32_u *)&local_a8[8] = *(uint32_u *)&g_14999ab28;
            v9 = (struct s_1427f50f0_33 *)sub_140c1c150(v3, v6, local_80);
            if (v9 == NULL) {
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)&local_a8[32] = 0;
                v9 = NULL;
                v10 = 0;
            } else {
                v11 = a2->f0xc0_64 & 0x200000000000000;
                v12 = v11 == 0;
                *(uint64_u *)&local_a8[32] = v11 >> 57;
                v10 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v12;
                sub_140c1bb10(v9, v12 ? v7 : v8);
                if ((a2->f0xc9_8 & 8) != 0) {
                    ((void (*)(FD_ANYARGS))sub_140c1bb10)(v9, *(uint32_u *)&local_a8[8],   &v13);
                    *(uint64_u *)&local_a8[8] = (v13 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint64_u *)&local_a8[8] = 0;
                }
            }
            v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[24]));
        } else {
            v9 = (struct s_1427f50f0_33 *)sub_140c1c150(v3, a3, local_80);
            if (v9 == NULL) {
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)&local_a8[32] = 0;
                v9 = NULL;
                v10 = 0;
            } else {
                sub_140c1bb10(v9, *(uint32_u *)&g_14999ab30);
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)&local_a8[32] = 0;
                v10 = 0;
            }
        }
        sub_144fc9930(local_a8, 0);
        v14 = (void *)sub_144d9c140(8, 8);
        sub_144fd9d80(*(uint64_u *)local_a8);
        sub_144fc9930(local_a8, 0);
        sub_144fd9d80(*(uint64_u *)local_a8);
        *(ptr_u *)v14 = a2;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v15 = v9->f0x140_32;
            *(uint64_u *)&local_80[16] = v10;
            *(ptr_u *)&local_80[8] = v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = v18 >> 7;
            v20 = (uint8_t)v18 & 0x7f;
            for (;;) {
                v21 = a1->f0x10_32;
                if (v21 == 0) {
                    v22 = 0;
                } else {
                    v23 = (void *)a1->f0x18_64;
                    v24 = v21 - 1;
                    v25 = v19 & v24;
                    for (;;) {
                        v26 = ((char *)(v23)) + (uint64_t)v25 * 208;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v28 != 0), 0)) {
                            *(uint32_u *)&local_a8[20] = (uint16_t)v28;
                            *(ptr_u *)&local_80[32] = ((char *)(v26)) + 16;
                            do {
                                v29 = ctz32(*(uint32_u *)&local_a8[20]);
                                *(uint64_u *)&local_80[24] = v29;
                                if (*(uint32_u *)(*(uint64_u *)&local_80[32] + v29 * 12) != v15) goto continue_1427f5465;
                                v30 = v21 << 4;
                                v31 = (uint32_t)*(uint64_u *)&local_80[24] | (v25 << 4);
                                if (v31 == v30) goto break_b49;
                                v32 = v30 - 1;
                                v33 = v31;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)((uint32_t)v33 >> 4) * 208 + ((uint32_t)v33 & 0xf)))) goto break_b49;
                                    if (v32 == (uint32_t)v33) goto break_b49;
                                    v33 = (uint32_t)(v33 + 1);
                                }
                            continue_1427f5465:
                                v34 = *(uint32_u *)&local_a8[20];
                                v35 = (v34 - 1) & v34;
                                *(uint32_u *)&local_a8[20] = v35;
                            } while (v35 != 0);
                        }
                        v36 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v36 != 0) break;
                        v25 = (v25 + 1) & v24;
                    }
                    v37 = a1->f0x14_32;
                    if (v37 != v21 * 1392 / 100) {
                        v38 = ctz32(v36);
                        *(uint8_t *)(((char *)(v26)) + v38) = v20;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v39 = (v25 << 4) | v38;
                        v40 = (void *)a1->f0x18_64;
                        v41 = a1->f0x10_32 << 4;
                        if (v39 == v41) {
                            v42 = v39;
                            v43 = *(uint64_u *)&local_80[16];
                        } else {
                            v43 = *(uint64_u *)&local_80[16];
                            v42 = v39;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 208 + (v42 & 0xf)))) break;
                                v44 = v42 + 1;
                                if (v41 == v44) {
                                    v42 = v41;
                                    break;
                                }
                                v42 = v44;
                            }
                        }
                        v45 = *(uint64_u *)&local_a8[32];
                        v46 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 208 + (uint64_t)(v42 & 0xf) * 12;
                        *(uint32_u *)(v46 + 16) = v15;
                        *(uint8_t *)(v46 + 20) = v5;
                        *(uint8_t *)(v46 + 21) = 0;
                        *(uint8_t *)(v46 + 22) = v45;
                        v47 = *(uint64_u *)&local_a8[8];
                        *(uint8_t *)(v46 + 23) = v43;
                        *(uint8_t *)(v46 + 24) = v47;
                        break;
                    }
                    v22 = v37;
                }
                sub_145ccf620(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v22 << 1);
            }
        break_b49:
            v48 = v9->f0x140_32;
            v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
            v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
            v51 = (v50 >> 16) ^ v50;
            v52 = v51 >> 7;
            v53 = (uint8_t)v51 & 0x7f;
            v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[24]));
            for (;;) {
                v54 = a1->f0x0_32;
                if (v54 == 0) {
                    v55 = 0;
                } else {
                    v56 = (void *)a1->f0x8_64;
                    v57 = v54 - 1;
                    v58 = v52 & v57;
                    for (;;) {
                        v59 = ((char *)(v56)) + (uint64_t)v58 * 400;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v61 != 0) {
                            v62 = ((char *)(v59)) + 16;
                            v63 = (uint16_t)v61;
                            for (;;) {
                                v64 = ctz32(v63);
                                if (*(uint32_u *)(((char *)(v62)) + (uint64_t)v64 * 24) == v48) {
                                    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[24]));
                                    v14 = *(ptr_u *)&local_80[8];
                                    v65 = v54 << 4;
                                    v66 = v64 | (v58 << 4);
                                    if (v66 == v65) goto L_b76;
                                    v67 = v65 - 1;
                                    v68 = v66;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)((uint32_t)v68 >> 4) * 400 + ((uint32_t)v68 & 0xf)))) goto L_b76;
                                        if (v67 == (uint32_t)v68) goto L_b76;
                                        v68 = (uint32_t)(v68 + 1);
                                    }
                                }
                                v69 = (v63 - 1) & v63;
                                if (v69 == 0) {
                                    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[24]));
                                    break;
                                }
                                v63 = v69;
                            }
                        }
                        v70 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v70 != 0) break;
                        v58 = (v58 + 1) & v57;
                    }
                    v71 = a1->f0x4_32;
                    if (v71 != v54 * 1392 / 100) break;
                    v55 = v71;
                }
                sub_145ccf450(a1, v55 << 1);
            }
            v72 = ctz32(v70);
            *(uint8_t *)(((char *)(v59)) + v72) = v53;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v73 = (v58 << 4) | v72;
            v74 = (void *)a1->f0x8_64;
            v75 = a1->f0x0_32 << 4;
            if (v73 == v75) {
                v76 = v73;
                v14 = *(ptr_u *)&local_80[8];
            } else {
                v14 = *(ptr_u *)&local_80[8];
                v76 = v73;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v74)) + (uint64_t)(v76 >> 4) * 400 + (v76 & 0xf)))) break;
                    v77 = v76 + 1;
                    if (v75 == v77) {
                        v76 = v75;
                        break;
                    }
                    v76 = v77;
                }
            }
            v78 = (uint64_t)v74 + (uint64_t)(v76 >> 4) * 400 + (uint64_t)(v76 & 0xf) * 24;
            v79 = (void *)(v78 + 24);
            *(uint32_u *)(v78 + 16) = v48;
            *(uint128_u *)v79 = 0;
            sub_144fc9930(local_a8, 0);
            sub_144fd9d80(*(uint64_u *)local_a8);
            v80 = (void *)(v78 + 32);
            *(uint64_u *)v80 = 0;
            *(uint32_u *)v79 = 0;
            sub_144fc9930(local_a8, 0);
            v81 = sub_144d9c140(8, 8);
            sub_144fd9d80(*(uint64_u *)local_a8);
            *(uint64_u *)v80 = v81;
            if (v81 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v79 = 1;
            *(uint64_u *)v81 = *(uint64_u *)v14;
            *(uint32_u *)(v78 + 28) = 1;
        }
    L_b76:
        sub_144fc9930(local_a8, 0);
        sub_144d9c130(((uint64_t)(v14)));
        sub_144fd9d80(*(uint64_u *)local_a8);
        sub_144fc9930(local_a8, 0);
        sub_144fd9d80(*(uint64_u *)local_a8);
        v82 = *(ptr_u *)local_80;
        if (v82 != NULL) {
            VCALL(v82, 4)(v82, 1);
        }
    } else {
        v83 = v2->f0x4_32;
        if (v83 != v2->f0x0_32) {
            v84 = v83;
            v85 = (void *)v2->f0x8_64;
        } else {
            v86 = (v83 > 1 ? v83 >> 1 : 1) + v83;
            v87 = (uint64_t)v86 << 3;
            sub_144fc9930(local_a8, 0);
            v85 = (void *)sub_144d9c140(8, v87);
            sub_144fd9d80(*(uint64_u *)local_a8);
            v88 = v2->f0x4_32;
            if (v88 != 0) {
                memcpy(v85, ((void *)(v2->f0x8_64)), (uint64_t)v88 << 3);
            }
            v89 = v2->f0x8_64;
            sub_144fc9930(local_a8, 0);
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            sub_144fd9d80(*(uint64_u *)local_a8);
            v2->f0x8_64 = (uint64_t)v85;
            v2->f0x0_32 = v86;
            v84 = v2->f0x4_32;
        }
        v2->f0x4_32 = v84 + 1;
        *(ptr_u *)(((char *)(v85)) + ((uint64_t)(uint32_t)v84 << 3)) = a2;
        sub_1406ad350(a1, v2);
    }
    sub_140f3cc60(a1, ((struct s_1401afbd0_36 *)(a2)));
    sub_144d9dab0(v1);
    return;
}

struct class_1462f3210 *class_1462f3210::ctor(struct s_1427f5830_1 *a2)
{
    struct s_1427f5830_32 *v1, *v3;
    uint32_t v2, v4, v6;
    void *v5;

    this->vt = ((struct class_1462f3210_vtbl *)((void *)&g_1462f3210));
    v1 = (struct s_1427f5830_32 *)a2->f0x8_64;
    this->f0x8_16 = 360;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_u *)a2;
    if (v1 == NULL) {
        this->f0x30_8 = 1;
    } else {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v3 = (struct s_1427f5830_32 *)a2->f0x8_64;
        this->f0x30_8 = 1;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v5 = (void *)v3->f0x0_64;
                VTCALL(v5, 1)(v3, v5, &g_1462f3210);
                v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
    }
    return this;
}

struct class_1462f3210 *class_1462f3210::vf4(uint32_t a2)
{
    struct s_1427f58a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1427f58a0_32 *)this->f0x28_64;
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
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t sub_1427f58f0(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a2;
    return 1;
}

__regs_t sub_1427f5900(struct s_1427f5900_0 *a1, struct s_1427f5900_1 *a2)
{
    uint64_t v1, v3, v8, v10;
    int32_t v2, v4, v6, v7;
    uint128_t v5;
    void *v9, *v11;
    uint8_t local_68[36];

    v1 = a2->f0xbe0_64;
    *(uint32_u *)&local_68[24] = *(uint32_u *)&g_14a943788;
    *(uint64_u *)local_68 = v1;
    v2 = a2->f0xbe8_32;
    v3 = a2->f0xbf0_64;
    *(uint32_u *)&local_68[8] = v2;
    *(uint64_u *)&local_68[16] = v3;
    v4 = (uint32_t)sub_140f3cd40(((struct s_1406ac9c0_0 *)(a1)), a2);
    *(uint32_u *)&local_68[28] = v4;
    *(uint32_u *)&local_68[32] = a2->f0xcc0_32;
    sub_140f3cda0(((struct s_140117760_1 *)(((char *)((void *)a2)) + 3040)));
    ((void (*)(FD_ANYARGS))sub_142a56060)(local_68, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v5);
    v6 = a1->f0x44_32;
    if (__builtin_expect(!!(v6 == a1->f0x40_32), 0)) {
        v7 = v6 >> 1;
        ((void (*)(FD_ANYARGS))sub_1459f32a0)(((char *)((void *)a1)) + 64, (v6 > 1 ? v7 : 1) + v6, (uint8_t)v7,   &v5);
        v8 = a1->f0x44_32;
    } else {
        v8 = v6;
    }
    v9 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v8 + 1;
    if (v9 != NULL) {
        v10 = (uint32_t)v8;
        v11 = ((char *)(v9)) + v10 * 40;
        *(uint32_u *)v11 = v1;
        *(uint32_u *)(((char *)(v11)) + 4) = (uint32_t)(v1 >> 32);
        *(uint32_u *)(((char *)(v11)) + 8) = v2;
        *(uint64_u *)(((char *)(v11)) + 16) = v3;
        *(uint64_u *)(((char *)(v11)) + 24) = *(uint64_u *)&local_68[24];
        *(uint32_u *)(((char *)(v11)) + 32) = *(uint32_u *)&local_68[32];
        v8 = v10 * 5;
    }
    if (v4 != 0) {
        sub_144ec8b40();
        v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140c1a850)(sub_140c1a840(), v4,   &v5)));
        if (v8 != 0) {
            v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1427f5bd0)(*(uint64_u *)(v8 + 176),   &v5)));
            if (v8 != 0) {
                return __tailcall(((struct class_1463bbee0 *)((struct class_1463bbee0 *)v8))->vf7());
            }
        }
    }
    return __regs(  v8,   v5);
}

void sub_1427f5a40(struct s_1427f5a40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 80;
        v7 = ((char *)(v4)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 2) + 16;
                v15 = *(uint32_u *)v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b12;
                }
            }
            v20 = v3;
            v21 = ((char *)(v4)) + (uint64_t)v2 * 80;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint32_u *)(((char *)(v21)) + (v20 << 2) + 16) = *(uint32_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint32_u *)(((char *)(v7)) + (v25 << 2) + 16) = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v24 << 2) + 16);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v19 != 16), 1)) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v4)) + (uint64_t)v2 * 80 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void *sub_1427f5bd0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14226d080(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1427f5c10(struct s_1427f5c10_0 *a1, struct s_1427f5c10_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v9, *v13, *v21, *v24, *v30, *v33, *v34;
    uint32_t v2, v3, v5, v7, v11, v12, v14, v15, v16, v17, v19, v20, v23, v25, v26, v27, v28;
    uint64_t v4, v8, v10, v32;
    uint128_t v18, v22;
    struct s_1427f5c10_32 *v29;
    struct s_1417f70e0_0 *v31;
    struct s_1427f5c10_33 *v35;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)sub_145741b00(a1->f0x0_32, v1, a2->f0x1c_32);
    if (v2 != -1) {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24 + 28) == 0), 1)) {
            if (a2->f0x20_32 != 1) {
                v3 = a1->f0x24_32;
                if (v3 != a1->f0x20_32) {
                    v4 = v3;
                } else {
                    v5 = v3 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1419e9dd0)(((char *)((void *)a1)) + 32, (v3 > 1 ? v5 : 1) + v3, (uint8_t)v5);
                    v4 = a1->f0x24_32;
                }
                v6 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v4 + 1;
                v7 = a2->f0x1c_32;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v4 << 2)) = v7;
                v8 = v7;
            } else {
                v9 = (void *)sub_140f3ccd0();
                sub_1401f13d0(v9, a2->f0x1c_32);
                v8 = a2->f0x1c_32;
            }
            v10 = sub_145741b00(a1->f0x0_32, ((void *)(a1->f0x8_64)), v8);
            if ((uint32_t)v10 != -1) {
                sub_1406ad0b0(a1, (uint32_t)v10);
            }
            v11 = a1->f0x10_32;
            if (v11 != 0) {
                v12 = a2->f0x1c_32;
                v13 = (void *)a1->f0x18_64;
                v14 = v11 - 1;
                v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & v14;
                    v21 = ((char *)(v13)) + (uint64_t)v20 * 208;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 12) != v12) goto continue_1427f5d5c;
                            v27 = v26 | (v20 << 4);
                            if (v27 == -1) goto break_b19;
                            sub_1406acef0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v27);
                            goto break_b19;
                        continue_1427f5d5c:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
            }
        }
    }
break_b19:
    sub_142a56060(((struct s_140bb6f40_0 *)(a2)), 0);
    sub_144ec8b40();
    v29 = (struct s_1427f5c10_32 *)sub_145ea94e0();
    sub_1427f4e40(((void *)(v29->f0x0_64)), v29->f0x8_32, ((struct s_1427f4e40_2 *)(a2)));
    if (a2->f0x20_32 == 1) {
        v30 = (void *)sub_140f3ccd0();
        v31 = (struct s_1417f70e0_0 *)sub_140c1a850(v30, a2->f0x1c_32);
        if (v31 != NULL) {
            sub_1417f70e0(v31, *(uint32_u *)&g_14999ab30);
            sub_1417f70e0(v31, *(uint32_u *)&g_14999ab34);
        }
    }
    v32 = a1->f0x44_32;
    v33 = (void *)a1->f0x48_64;
    v34 = ((char *)(v33)) + v32 * 40;
    v35 = ((struct s_140e002e0_0 *)(((char *)(v33)) + (uint64_t)a3 * 40 + 40));
    if (__builtin_expect(!!(v35 != v34), 0)) {
        do {
            *(uint64_u *)(((char *)((void *)v35)) - 40) = v35->f0x0_64;
            *(uint32_u *)(((char *)((void *)v35)) - 32) = v35->f0x8_32;
            *(uint128_u *)(((char *)((void *)v35)) - 24) = *(uint128_u *)(((char *)((void *)v35)) + 16);
            *(uint32_u *)(((char *)((void *)v35)) - 8) = v35->f0x20_32;
            v35 = ((struct s_140e002e0_0 *)(((char *)((void *)v35)) + 40));
        } while (v35 != v34);
        v32 = a1->f0x44_32;
    }
    a1->f0x44_32 = (uint32_t)v32 - 1;
    return;
}

void sub_1427f5e40(struct s_140f3cd40_0 *a1, struct s_140f3d010_0 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint32_t)sub_140f3cd40(a1, a2);
    local_3c = v2;
    if (v2 != 0) {
        sub_1427f5ed0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(local_38)), ((uint64_t)(&local_3c)));
        if (*(uint8_t *)&local_38[16] == 1) {
            v3 = *(uint32_u *)&local_38[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1427f5ed0(struct s_1427f5ed0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v48, v49, v50, v51, v52, v54, v59;
    void *v2, *v12, *v28, *v44, *v46, *v53, *v57;
    uint8_t v10;
    uint128_t v13, v58;
    struct s_1427f5ed0_32 *v22;
    struct s_1427f5ed0_33 *v32;
    uint64_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v55, v56, v60;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 80;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) != v6) goto continue_1427f5f96;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b31;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b31:
                        v22 = (struct s_1427f5ed0_32 *)local_70;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1427f5f96:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v1 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = (struct s_1427f5ed0_33 *)local_70;
                v32->f0x0_64 = (uint64_t)v28;
                v32->f0x8_32 = v29;
                v32->f0xc_32 = v30;
                v32->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 5;
        sub_144fc9930(local_68, 0);
        v41 = sub_144d9c140(16, v40);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 80;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (uint64_t)v4 * 80 + (uint64_t)v2;
            v44 = v2;
            do {
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 2) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    v55 = v54 * 80;
                    v56 = v54;
                    for (;;) {
                        v57 = ((char *)(v53)) + v55;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v49;
                        v55 = v56 * 80;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v52 & 0x7f;
                    *(uint32_u *)(((char *)(v57)) + (v60 << 2) + 16) = *(uint32_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = ((char *)(v44)) + 80;
            } while ((uint64_t)v44 != v43);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

int32_t sub_1427f6240(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_1427f5ed0(((struct s_140003fc0_0 *)(((char *)(a1)) + 96)), ((uint64_t)(local_28)), ((uint64_t)(&local_2c)));
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a2;
    }
    return sub_1419788d0(((void *)(*(uint64_u *)&g_147bc7e58 + 2200)), a2);
}

void sub_1427f62a0(struct s_1427f62a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145821dc0(a1->f0x60_32, ((void *)(a1->f0x68_64)), a2);
    if ((uint32_t)v1 != -1) {
        sub_1427f5a40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), (uint32_t)v1);
    }
    sub_1416c3360(((void *)(*(uint64_u *)&g_147bc7e58 + 2200)), a2); return;
}

struct class_1462f3328 *class_1462f3328::deleting_dtor(uint32_t a2)
{
    struct s_1427f62f0_32 *v1, *v2;
    uint8_t local_40[24];

    this->vt = ((struct class_1462f3328_vtbl *)((void *)&g_1462f3328));
    v1 = (struct s_1427f62f0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1427f62f0_32 *)v1->f0x8_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                sub_1427f6380(((struct s_1427f6380_0 *)(((char *)((void *)this)) + 8)), ((struct s_1427f6380_1 *)(local_40)), v1);
                sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)v1)) + 32)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
                v1 = (struct s_1427f62f0_32 *)this->f0x8_64;
                if (v1 == NULL) break;
            }
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_1427f6380(struct s_1427f6380_0 *a1, struct s_1427f6380_1 *a2, struct s_1427f6380_2 *a3)
{
    struct s_1427f6380_2 *r9;
    struct s_1427f6380_2 *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v10, *v12, *v13, *v17, *v18, *v20, *v21,
        *v22, *v23, *v24, *v31, *v33, *v35, *v37, *v39, *v40, *v41, *v44, *v45, *v46, *v48, *v51, *v53,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v63;
    uint8_t v7, v29;
    uint64_t v9, v11, v14, v16, v19, v25, v26, v27, v28, v32, v34, v36, v38, v43, v47, v49, v50, v54,
        v62, v64;
    struct s_1427f6380_32 *v15;
    struct s_1427f6380_0 *v30, *v42, *v52, *v65;

    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = (uint64_t)a1;
    if (a3 != NULL) {
        a2->f0x0_64 = a3->f0x18_64;
        v1 = (struct s_1427f6380_2 *)(a3->f0x0_64 & 0xfffffffffffffffe);
        if (v1 == NULL) {
            r9 = a3;
            for (;;) {
                v1 = (struct s_1427f6380_2 *)r9->f0x10_64;
                if (v1 == NULL) goto L_b8;
                if ((uint64_t)r9 == (v1->f0x0_64 & 0xfffffffffffffffe)) {
                    r9 = v1;
                } else {
                    r9 = v1;
                    break;
                }
            }
        } else {
            for (;;) {
                r9 = (struct s_1427f6380_2 *)v1->f0x8_64;
                if (r9 != NULL) {
                    v1 = r9;
                } else {
                    break;
                }
            }
        }
        a2->f0x8_64 = (uint64_t)v1;
        a2->f0x0_64 = v1->f0x18_64;
    }
L_b8:
    v2 = (struct s_1427f6380_2 *)a3->f0x8_64;
    if (v2 == NULL) {
        v2 = a3;
    } else {
        r9 = (struct s_1427f6380_2 *)(a3->f0x0_64 & 0xfffffffffffffffe);
        if (r9 == NULL) {
            v2 = a3;
        } else if ((a1->f0x8_8 & 1) != 0) {
            for (;;) {
                v3 = (struct s_1427f6380_2 *)r9->f0x8_64;
                if (v3 != NULL) {
                    r9 = v3;
                } else {
                    v2 = r9;
                    r9 = v3;
                    break;
                }
            }
        } else {
            r9 = (struct s_1427f6380_2 *)(v2->f0x0_64 & 0xfffffffffffffffe);
            if (__builtin_expect(!!(r9 != NULL), 0)) {
                for (;;) {
                    v4 = (struct s_1427f6380_2 *)(r9->f0x0_64 & 0xfffffffffffffffe);
                    if (v4 != NULL) {
                        r9 = v4;
                    } else {
                        break;
                    }
                }
                v2 = r9;
                r9 = v4;
            }
        }
    }
    v5 = (struct s_1427f6380_2 *)v2->f0x8_64;
    if (v5 != NULL) {
        v6 = (struct s_1427f6380_2 *)v2->f0x10_64;
        v5->f0x10_64 = (uint64_t)v6;
        v7 = 0;
    } else {
        v5 = (struct s_1427f6380_2 *)(v2->f0x0_64 & 0xfffffffffffffffe);
        if (v5 == NULL) {
            v6 = (struct s_1427f6380_2 *)v2->f0x10_64;
            v5 = NULL;
            v7 = 1;
        } else {
            v6 = (struct s_1427f6380_2 *)v2->f0x10_64;
            v5->f0x10_64 = (uint64_t)v6;
            v7 = 0;
        }
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)v5;
    } else if (v6->f0x8_64 == (uint64_t)v2) {
        v6->f0x8_64 = (uint64_t)v5;
    } else {
        v6->f0x0_64 = ((uint32_t)v6->f0x0_64 & 1) | (uint64_t)v5;
    }
    if (v2 != a3) {
        if (a1->f0x0_64 == (uint64_t)a3) {
            a1->f0x0_64 = (uint64_t)v2;
        } else {
            v8 = (struct s_1427f6380_2 *)a3->f0x10_64;
            if (v8->f0x8_64 == (uint64_t)a3) {
                v8->f0x8_64 = (uint64_t)v2;
            } else {
                v8->f0x0_64 = ((uint32_t)v8->f0x0_64 & 1) | (uint64_t)v2;
            }
        }
        v2->f0x10_64 = a3->f0x10_64;
        v2->f0x8_64 = a3->f0x8_64;
        v9 = a3->f0x0_64 & 0xfffffffffffffffe;
        v2->f0x0_64 = ((uint32_t)v2->f0x0_64 & 1) | v9;
        v2->f0x0_64 = ((uint32_t)a3->f0x0_64 & 1) | v9;
        v10 = (struct s_1427f6380_2 *)a3->f0x8_64;
        if (v10 != NULL) {
            v10->f0x10_64 = (uint64_t)v2;
        }
        v11 = a3->f0x0_64 & 0xfffffffffffffffe;
        if (v11 != 0) {
            *(ptr_u *)(v11 + 16) = v2;
        }
    }
    if (v7 == 0) {
        if ((v2->f0x0_8 & 1) == 0) {
            if (a1->f0x0_64 == (uint64_t)v5) {
                v5->f0x0_8 = v5->f0x0_8 & 0xfe;
            } else {
                for (;;) {
                    if ((v5->f0x0_8 & 1) != 0) break;
                    v12 = (struct s_1427f6380_2 *)v5->f0x10_64;
                    v13 = (struct s_1427f6380_2 *)v12->f0x8_64;
                    if (v5 == v13) {
                        v14 = v12->f0x0_64;
                        v15 = (struct s_1427f6380_32 *)(v14 & 0xfffffffffffffffe);
                        if (v15 == NULL) {
                            v5 = v12;
                            goto continue_b108;
                        }
                        v16 = v15->f0x0_64;
                        if (__builtin_expect(!!(((uint8_t)v16 & 1) != 0), 1)) {
                            v15->f0x0_64 = v16 & 0xfffffffffffffffe;
                            v17 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v17->f0x0_64 = v17->f0x0_64 | 1;
                            v18 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v19 = v18->f0x0_64;
                            v20 = (struct s_1427f6380_2 *)(v19 & 0xfffffffffffffffe);
                            v18->f0x0_64 = ((uint32_t)v19 & 1) | v20->f0x8_64;
                            v21 = (struct s_1427f6380_2 *)v20->f0x8_64;
                            if (v21 != NULL) {
                                v21->f0x10_64 = (uint64_t)v18;
                            }
                            v22 = (struct s_1427f6380_2 *)v18->f0x10_64;
                            v20->f0x10_64 = (uint64_t)v22;
                            if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)v18), 0)) {
                                a1->f0x0_64 = (uint64_t)v20;
                            } else if (v22->f0x8_64 != (uint64_t)v18) {
                                v22->f0x0_64 = ((uint32_t)v22->f0x0_64 & 1) | (uint64_t)v20;
                            } else {
                                v22->f0x8_64 = (uint64_t)v20;
                            }
                            v20->f0x8_64 = (uint64_t)v18;
                            v18->f0x10_64 = (uint64_t)v20;
                            v23 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v14 = v23->f0x0_64;
                            v15 = (struct s_1427f6380_32 *)(v14 & 0xfffffffffffffffe);
                            if (v15 == NULL) {
                                v5 = v23;
                                goto continue_b108;
                            }
                        }
                        v24 = (struct s_1427f6380_2 *)v15->f0x8_64;
                        if (__builtin_expect(!!(v24 == NULL), 0)) {
                            v25 = v15->f0x0_64;
                            v26 = v25;
                        } else {
                            v25 = v15->f0x0_64;
                            v27 = v24->f0x0_64;
                            if (__builtin_expect(!!(((uint8_t)v27 & 1) != 0), 0)) {
                                v28 = v25 & 0xfffffffffffffffe;
                                if (v28 == 0) goto L_b66;
                                v29 = *(uint64_u *)v28;
                                goto L_b64;
                            }
                            v26 = v25;
                        }
                        v28 = v25 & 0xfffffffffffffffe;
                        if (v28 != 0) {
                            v29 = *(uint64_u *)v28;
                            if ((v29 & 1) != 0) goto L_b64;
                        }
                        v15->f0x0_64 = v26 | 1;
                        v30 = ((struct s_1427f6380_0 *)(((char *)((void *)v5)) + 16));
                        v5 = (struct s_1427f6380_2 *)v30->f0x0_64;
                        goto continue_b108;
                    L_b64:
                        if (__builtin_expect(!!((v29 & 1) == 0), 0)) {
                            v27 = v24->f0x0_64;
                        L_b66:
                            v24->f0x0_64 = v27 & 0xfffffffffffffffe;
                            v15->f0x0_8 = v15->f0x0_8 | 1;
                            v31 = (struct s_1427f6380_2 *)v15->f0x8_64;
                            v32 = v31->f0x0_64 & 0xfffffffffffffffe;
                            v15->f0x8_64 = v31->f0x0_64 & 0xfffffffffffffffe;
                            if (v32 != 0) {
                                *(ptr_u *)(v32 + 16) = v15;
                            }
                            v33 = (struct s_1427f6380_2 *)v15->f0x10_64;
                            v31->f0x10_64 = (uint64_t)v33;
                            if (a1->f0x0_64 == (uint64_t)v15) {
                                a1->f0x0_64 = (uint64_t)v31;
                            } else {
                                v34 = v33->f0x0_64;
                                if ((uint64_t)v15 != (v34 & 0xfffffffffffffffe)) {
                                    v33->f0x8_64 = (uint64_t)v31;
                                } else {
                                    v33->f0x0_64 = ((uint32_t)v34 & 1) | (uint64_t)v31;
                                }
                            }
                            v31->f0x0_64 = ((uint32_t)v31->f0x0_64 & 1) | (uint64_t)v15;
                            v15->f0x10_64 = (uint64_t)v31;
                            v14 = *(uint64_u *)v5->f0x10_64;
                            v15 = (struct s_1427f6380_32 *)(v14 & 0xfffffffffffffffe);
                            v28 = v15->f0x0_64 & 0xfffffffffffffffe;
                        }
                        v15->f0x0_64 = ((uint32_t)v14 & 1) | v28;
                        v35 = (struct s_1427f6380_2 *)v5->f0x10_64;
                        v35->f0x0_64 = v35->f0x0_64 & 0xfffffffffffffffe;
                        v36 = v15->f0x0_64 & 0xfffffffffffffffe;
                        *(uint64_u *)v36 = *(uint64_u *)v36 & 0xfffffffffffffffe;
                        v37 = (struct s_1427f6380_2 *)v5->f0x10_64;
                        v38 = v37->f0x0_64;
                        v39 = (struct s_1427f6380_2 *)(v38 & 0xfffffffffffffffe);
                        v37->f0x0_64 = ((uint32_t)v38 & 1) | v39->f0x8_64;
                        v40 = (struct s_1427f6380_2 *)v39->f0x8_64;
                        if (v40 != NULL) {
                            v40->f0x10_64 = (uint64_t)v37;
                        }
                        v41 = (struct s_1427f6380_2 *)v37->f0x10_64;
                        v39->f0x10_64 = (uint64_t)v41;
                        if (a1->f0x0_64 == (uint64_t)v37) {
                            a1->f0x0_64 = (uint64_t)v39;
                        } else if (v41->f0x8_64 != (uint64_t)v37) {
                            v41->f0x0_64 = ((uint32_t)v41->f0x0_64 & 1) | (uint64_t)v39;
                        } else {
                            v41->f0x8_64 = (uint64_t)v39;
                        }
                        v39->f0x8_64 = (uint64_t)v37;
                        v37->f0x10_64 = (uint64_t)v39;
                        v42 = a1;
                        v5 = (struct s_1427f6380_2 *)v42->f0x0_64;
                    } else {
                        if (v13 == NULL) {
                            v5 = v12;
                            goto continue_b108;
                        }
                        v43 = v13->f0x0_64;
                        if (((uint8_t)v43 & 1) != 0) {
                            v13->f0x0_64 = v43 & 0xfffffffffffffffe;
                            v44 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v44->f0x0_64 = v44->f0x0_64 | 1;
                            v45 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v46 = (struct s_1427f6380_2 *)v45->f0x8_64;
                            v45->f0x8_64 = v46->f0x0_64 & 0xfffffffffffffffe;
                            v47 = v46->f0x0_64 & 0xfffffffffffffffe;
                            if (v47 != 0) {
                                *(ptr_u *)(v47 + 16) = v45;
                            }
                            v48 = (struct s_1427f6380_2 *)v45->f0x10_64;
                            v46->f0x10_64 = (uint64_t)v48;
                            if (a1->f0x0_64 == (uint64_t)v45) {
                                a1->f0x0_64 = (uint64_t)v46;
                            } else {
                                v49 = v48->f0x0_64;
                                if ((uint64_t)v45 != (v49 & 0xfffffffffffffffe)) {
                                    v48->f0x8_64 = (uint64_t)v46;
                                } else {
                                    v48->f0x0_64 = ((uint32_t)v49 & 1) | (uint64_t)v46;
                                }
                            }
                            v46->f0x0_64 = ((uint32_t)v46->f0x0_64 & 1) | (uint64_t)v45;
                            v45->f0x10_64 = (uint64_t)v46;
                            v12 = (struct s_1427f6380_2 *)v5->f0x10_64;
                            v13 = (struct s_1427f6380_2 *)v12->f0x8_64;
                            if (v13 == NULL) {
                                v5 = v12;
                                goto continue_b108;
                            }
                            v43 = v13->f0x0_64;
                        }
                        v50 = v43 & 0xfffffffffffffffe;
                        if (v50 == 0 || (*(uint8_t *)v50 & 1) == 0) {
                            v51 = (struct s_1427f6380_2 *)v13->f0x8_64;
                            if (v51 == NULL || (v51->f0x0_8 & 1) == 0) {
                                v13->f0x0_64 = v43 | 1;
                                v52 = ((struct s_1427f6380_0 *)(((char *)((void *)v5)) + 16));
                                v5 = (struct s_1427f6380_2 *)v52->f0x0_64;
                                goto continue_b108;
                            }
                        } else {
                            v53 = (struct s_1427f6380_2 *)v13->f0x8_64;
                            if (v53 == NULL || (v53->f0x0_8 & 1) == 0) {
                                *(uint8_t *)v50 = *(uint8_t *)v50 & 0xfe;
                                v54 = v13->f0x0_64;
                                v55 = (struct s_1427f6380_2 *)(v54 & 0xfffffffffffffffe);
                                v13->f0x0_64 = v54 | 1;
                                v13->f0x0_64 = v55->f0x8_64 | 1;
                                v56 = (struct s_1427f6380_2 *)v55->f0x8_64;
                                if (v56 != NULL) {
                                    v56->f0x10_64 = (uint64_t)v13;
                                }
                                v57 = (struct s_1427f6380_2 *)v13->f0x10_64;
                                v55->f0x10_64 = (uint64_t)v57;
                                if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)v13), 0)) {
                                    a1->f0x0_64 = (uint64_t)v55;
                                } else if (v57->f0x8_64 != (uint64_t)v13) {
                                    v57->f0x0_64 = ((uint32_t)v57->f0x0_64 & 1) | (uint64_t)v55;
                                } else {
                                    v57->f0x8_64 = (uint64_t)v55;
                                }
                                v55->f0x8_64 = (uint64_t)v13;
                                v13->f0x10_64 = (uint64_t)v55;
                                v12 = (struct s_1427f6380_2 *)v5->f0x10_64;
                                v13 = (struct s_1427f6380_2 *)v12->f0x8_64;
                                v50 = v13->f0x0_64 & 0xfffffffffffffffe;
                            }
                        }
                        v58 = (struct s_1427f6380_2 *)v5->f0x10_64;
                        v13->f0x0_64 = ((uint32_t)v12->f0x0_64 & 1) | v50;
                        v58->f0x0_64 = v58->f0x0_64 & 0xfffffffffffffffe;
                        v59 = (struct s_1427f6380_2 *)v13->f0x8_64;
                        v59->f0x0_64 = v59->f0x0_64 & 0xfffffffffffffffe;
                        v60 = (struct s_1427f6380_2 *)v5->f0x10_64;
                        v61 = (struct s_1427f6380_2 *)v60->f0x8_64;
                        v60->f0x8_64 = v61->f0x0_64 & 0xfffffffffffffffe;
                        v62 = v61->f0x0_64 & 0xfffffffffffffffe;
                        if (v62 != 0) {
                            *(ptr_u *)(v62 + 16) = v60;
                        }
                        v63 = (struct s_1427f6380_2 *)v60->f0x10_64;
                        v61->f0x10_64 = (uint64_t)v63;
                        if (a1->f0x0_64 == (uint64_t)v60) {
                            a1->f0x0_64 = (uint64_t)v61;
                        } else {
                            v64 = v63->f0x0_64;
                            if ((uint64_t)v60 != (v64 & 0xfffffffffffffffe)) {
                                v63->f0x8_64 = (uint64_t)v61;
                            } else {
                                v63->f0x0_64 = ((uint32_t)v64 & 1) | (uint64_t)v61;
                            }
                        }
                        v60->f0x10_64 = (uint64_t)v61;
                        v61->f0x0_64 = ((uint32_t)v61->f0x0_64 & 1) | (uint64_t)v60;
                        v65 = a1;
                        v5 = (struct s_1427f6380_2 *)v65->f0x0_64;
                    }
                continue_b108:
                    if ((uint64_t)v5 == a1->f0x0_64) break;
                }
                v5->f0x0_8 = v5->f0x0_8 & 0xfe;
            }
        }
    }
    a3->f0x10_64 = 0;
    *(uint128_u *)a3 = 0;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}

void class_1462f3328::ctor()
{
    struct s_1427ef770_0 *v1;
    struct s_1427f6910_32 *v2, *v3;
    uint8_t local_30[24];

    v1 = (struct s_1427ef770_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1427ef770(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    this->vt = ((struct class_1462f3328_vtbl *)((void *)&g_1462f3328));
    v2 = (struct s_1427f6910_32 *)this->f0x8_64;
    if (v2 != NULL) {
        for (;;) {
            v3 = (struct s_1427f6910_32 *)v2->f0x8_64;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                sub_1427f6380(((struct s_1427f6380_0 *)(((char *)((void *)this)) + 8)), ((struct s_1427f6380_1 *)(local_30)), v2);
                sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)v2)) + 32)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
                v2 = (struct s_1427f6910_32 *)this->f0x8_64;
                if (v2 == NULL) break;
            }
        }
    }
    return;
}

void sub_1427f69a0(struct s_1427f69b0_0 *a1)
{
    sub_1427f69b0(a1); return;
}

void sub_1427f69b0(struct s_1427f69b0_0 *a1)
{
    struct s_1427ef770_0 *v1;

    v1 = (struct s_1427ef770_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1427ef770(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    memset(((char *)((void *)a1)) + 32, 0, 1000);
    a1->f0x408_32 = a1->f0x408_32 + 1;
    return;
}

void sub_1427f6a00(void *a1, int32_t a2, struct s_1427f6a00_2 *a3)
{
    uint64_t v1, v5;
    void *v2;
    struct s_1427f6a00_32 *v3, *v4, *v6;
    struct s_1422081c0_0 *v7;
    bool v8;
    struct s_1427f6a00_33 *v9;
    struct s_1427f6a00_34 *v10;
    struct s_1427f6a00_35 *v11, *v12;
    struct s_1427f6a00_36 *v13, *v14;
    struct s_1427f6a00_37 *v15;
    uint8_t local_28[24];

    v1 = *(uint64_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 32);
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a1)) + 8;
    v3 = ((struct s_1427f62f0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = NULL;
    do {
        if (v3->f0x18_64 >= v1) {
            v4 = v3;
            v3 = (struct s_1427f6a00_32 *)v3->f0x8_64;
        } else {
            v3 = (struct s_1427f6a00_32 *)(v3->f0x0_64 & 0xfffffffffffffffe);
        }
    } while (v3 != NULL);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x18_64;
    v6 = v5 <= v1 ? v4 : NULL;
    if (v5 > v1) {
        return;
    }
    v7 = (struct s_1422081c0_0 *)atomic_cas64((uint64_t)&a3->f0x20_64, (uint64_t)&v4->f0x20_64, 0);
    v8 = (void *)&v4->f0x20_64 == v7;
    if ((uint64_t)&v4->f0x20_64 == (v8 ? (uint64_t)&v4->f0x20_64 : (uint64_t)v7)) {
        v9 = (struct s_1427f6a00_33 *)v4->f0x38_64;
        for (; v9 != NULL; v9 = ((struct s_1427f6a00_33 *)(v9->f0x0_64))) {
            v10 = (struct s_1427f6a00_34 *)v9->f0x8_64;
            if ((void *)v10 == a3 && (uint64_t)v10 != v9->f0x18_64) {
                v9->f0x8_64 = v10->f0x10_64;
                v9->f0x28_8 = v9->f0x28_8 & 0xfe;
            }
        }
        v11 = (struct s_1427f6a00_35 *)v4->f0x20_64;
        if ((void *)v11 == a3) {
            v4->f0x20_64 = v11->f0x10_64;
            a3->f0x10_64 = 0;
            v12 = (struct s_1427f6a00_35 *)v4->f0x20_64;
            if (v12 == NULL) {
                v4->f0x28_64 = 0;
            } else {
                v12->f0x18_64 = 0;
            }
        } else {
            v13 = (struct s_1427f6a00_36 *)v4->f0x28_64;
            if ((void *)v13 == a3) {
                v4->f0x28_64 = v13->f0x18_64;
                a3->f0x18_64 = 0;
                v14 = (struct s_1427f6a00_36 *)v4->f0x28_64;
                if (v14 != NULL) {
                    v14->f0x10_64 = 0;
                }
            } else {
                v15 = (struct s_1427f6a00_37 *)a3->f0x10_64;
                *(ptr_u *)(a3->f0x18_64 + 16) = v15;
                v15->f0x18_64 = a3->f0x18_64;
                *(uint128_u *)&a3->f0x10_64 = 0;
            }
        }
        v4->f0x30_64 = v4->f0x30_64 - 1;
    }
    if (__builtin_expect(!!(v6->f0x30_64 == 0), 0)) {
        sub_1427f6380(((struct s_1427f6380_0 *)(v2)), ((struct s_1427f6380_1 *)(local_28)), v6);
        sub_1422081c0(((struct s_140268ef0_0 *)(((char *)((void *)v4)) + 32)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64); return;
    }
    return;
}

struct class_1465688a0 *sub_1427f6b60(struct class_1465688a0 *a1, uint32_t a2)
{
    ((struct class_1465688a0 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 248);
    }
    return a1;
}

void sub_1427f6b90(void *a1, uint32_t a2)
{
    if (a2 != 1) {
        return;
    }
    *(uint64_u *)&g_1478aef08 = 0;
    sub_1427f6c10(((char *)(a1)) + 240); return;
}

int32_t sub_1427f6bb0(void *a1)
{
    void *v1;
    uint32_t v2, v3, v4;
    struct s_144042a90_0 *v5;
    uint8_t local_18[8];

    v1 = (void *)sub_14552d1f0(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1492d7924;
        v4 = *(uint32_u *)&g_1492d7928;
        v5 = (struct s_144042a90_0 *)VCALL(v1, 21)(v1);
        *(uint32_u *)local_18 = v3;
        *(uint32_u *)&local_18[4] = v4;
        v2 = (uint32_t)sub_144042a90(v5, ((struct s_140005030_32 *)(local_18)));
    }
    return v2;
}

int8_t sub_1427f6c00(void)
{
    return sub_141898ad0();
}

void sub_1427f6c10(void *a1)
{
    struct s_144036df0_0 *v1;

    v1 = ((struct s_140045f20_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_144036df0(v1);
    sub_1427f6c40(a1); return;
}

void sub_1427f6c40(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    *(uint64_u *)a1 = 0;
    return;
}

int8_t sub_1427f6c70(uint32_t a1)
{
    return a1 - 4 < 36;
}

uint64_t sub_1427f6c80(uint64_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_1422da020(a2)).reg[0]);
}

void *sub_1427f6c90(void *a1, uint64_t a2, uint32_t a3)
{
    sub_14076cc50(a1, a3);
    return a1;
}

void sub_1427f6cb0(void)
{
    *(uint64_u *)&g_1478acd40 = 0;
    return;
}

void sub_1427f6cc0(struct s_1427f6cc0_0 *a1, struct s_1427f6d50_1 *a2)
{
    struct s_1427f6cc0_0 *v1, *v3;
    uint64_t v2;
    void *v4;

    if (a1->f0xc_32 == 0) {
        v1 = a1;
        v2 = 0;
    } else {
        v1 = ((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 24));
        if (a1->f0x24_32 == 0) {
            v2 = 1;
        } else {
            v3 = ((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 48));
            if (a1->f0x3c_32 != 0) {
                sub_1427f6d50(((struct s_14123b2d0_0 *)(a1)), ((struct s_14070a690_1 *)(v1)));
                sub_1427f6d50(((struct s_14123b2d0_0 *)(v1)), ((struct s_14070a690_1 *)(v3)));
                sub_1427f6d50(((struct s_14123b2d0_0 *)(v3)), a2);
                a1->f0x6d_16 = 257;
                v4 = ((char *)((void *)a1)) + 111;
                *(uint8_t *)v4 = 1;
                return;
            }
            v1 = v3;
            v2 = 2;
        }
    }
    sub_1427f6d50(((struct s_14123b2d0_0 *)(v1)), a2);
    v4 = ((char *)((void *)a1)) + v2 + 109;
    *(uint8_t *)v4 = 1;
    return;
}

struct s_1427f6d50_0 *sub_1427f6d50(struct s_1427f6d50_0 *a1, struct s_1427f6d50_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0xc_64 = a2->f0xc_64;
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        a1->f0x8_32 = a2->f0x8_32;
        a2->f0x10_32 = 0;
        a2->f0x8_64 = 0;
    }
    return a1;
}

void sub_1427f6da0(struct s_1427f6da0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x48_32 = a2 < 0x7fffffff ? a2 : 0x7fffffff;
    a1->f0x4c_32 = a3;
    a1->f0x50_32 = v1;
    sub_1427f6df0(((struct s_1416fb420_0 *)(((char *)((void *)a1)) + 72)), a4);
    a1->f0x6c_8 = (int32_t)a1->f0x48_32 > 0;
    a1->f0x70_8 = 1;
    return;
}

void sub_1427f6df0(struct s_1427f6df0_0 *a1, int32_t a2)
{
    a1->f0x10_8 = 1;
    if (__builtin_expect(!!(a2 > -287268171), 1)) {
        if (__builtin_expect(!!(a2 > 1560089188), 0)) {
            if (__builtin_expect(!!(a2 == 1560089189), 1)) {
                a1->f0xc_32 = 0x43870000;
                return;
            }
            if (a2 == 1872971840) {
                a1->f0xc_32 = 0x439d8000;
                return;
            }
        } else {
            if (a2 == -287268170) {
                a1->f0xc_32 = 0x43610000;
                return;
            }
            if (a2 == 1281216666) {
                a1->f0xc_32 = 0x42340000;
                return;
            }
        }
    } else if (a2 > -974415947) {
        if (__builtin_expect(!!(a2 == -974415946), 0)) {
            a1->f0xc_32 = 0x42b40000;
            return;
        }
        if (__builtin_expect(!!(a2 == -775330941), 1)) {
            a1->f0xc_32 = 0x43340000;
            return;
        }
    } else {
        if (a2 == -1194540231) {
            a1->f0xc_32 = 0x43070000;
            return;
        }
        if (a2 == -1084612503) {
            a1->f0xc_32 = 0;
            return;
        }
    }
    a1->f0x10_8 = 0;
    return;
}

void sub_1427f6ea0(struct s_1427f6ea0_0 *a1)
{
    if (a1->f0x6c_8 == 1) {
        a1->f0x6c_8 = 0;
        a1->f0x50_32 = 0;
        a1->f0x48_64 = 0;
        sub_1427f6df0(((struct s_1416fb420_0 *)(((char *)((void *)a1)) + 72)), 0);
        a1->f0x70_8 = 1;
    }
    return;
}

void sub_1427f6ee0(struct s_1427f6ee0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    a1->f0x64_32 = a2 < 0x7fffffff ? a2 : 0x7fffffff;
    v1 = a2 == 0 ? a2 : a3;
    if (a1->f0x5c_32 != v1) {
        a1->f0x5c_32 = v1;
        a1->f0x60_32 = a4;
        sub_1427f6f10(a1); return;
    }
    return;
}

void sub_1427f6f10(void *a1)
{
    struct s_141517f60_0 *v1;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(*(int32_u *)&g_1478ae37c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478ae37c);
        if (*(uint32_u *)&g_1478ae37c == -1) {
            sub_1414f55e0(&g_1478ae378);
            sub_1455db934(&g_1478ae37c);
        }
    }
    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_14 = *(uint32_u *)&g_1478ae378;
    sub_141517f60(v1, ((char *)(a1)) + 92, &local_14, 0);
    local_18 = *(uint32_u *)&g_1478ae378;
    sub_141517f60(v1, ((char *)(a1)) + 96, &local_18, 0);
    return;
}

void sub_1427f6fc0(void *a1)
{
    struct s_141517f60_0 *v1;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(*(int32_u *)&g_1478ae374 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478ae374);
        if (*(uint32_u *)&g_1478ae374 == -1) {
            sub_1414f55e0(&g_1478ae370);
            sub_1455db934(&g_1478ae374);
        }
    }
    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_14 = *(uint32_u *)&g_1478ae370;
    sub_141517f60(v1, ((char *)(a1)) + 108, &local_14, 2);
    local_18 = *(uint32_u *)&g_1478ae370;
    sub_141517f60(v1, ((char *)(a1)) + 76, &local_18, 2);
    local_1c = *(uint32_u *)&g_1478ae370;
    sub_141517f60(v1, ((char *)(a1)) + 80, &local_1c, 2);
    local_20 = *(uint32_u *)&g_1478ae370;
    sub_141517f60(v1, ((char *)(a1)) + 84, &local_20, 2);
    local_24 = *(uint32_u *)&g_1478ae370;
    sub_141517f60(v1, ((char *)(a1)) + 88, &local_24, 2);
    return;
}

void sub_1427f70e0(void *a1)
{
    sub_1427f70f0(((uint64_t)(a1))); return;
}

void sub_1427f70f0(uint64_t a1)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 == NULL) {
        return;
    }
    sub_140b85da0(((void *)(a1)), v1, 0); return;
}

void sub_1427f7110(struct s_1427f7110_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7, v8;

    v1 = ((char *)((void *)a1)) + 24;
    v2 = ((char *)((void *)a1)) + 48;
    if (a1->f0xc_32 == *(uint32_u *)a2) {
        *(uint32_u *)a2 = 0;
        sub_1427f7250(((struct s_14123b2d0_0 *)(a1)));
        a1->f0x6d_8 = 1;
        v3 = a1->f0x24_32;
        if (((v3 == 0) | (a1->f0xc_32 != 0)) != 0) {
            v4 = v3;
        } else {
            sub_1427f6d50(((struct s_14123b2d0_0 *)(a1)), ((struct s_14070a690_1 *)(v1)));
            a1->f0x6d_16 = 257;
            v4 = a1->f0x24_32;
        }
        if (v4 == 0 && a1->f0x3c_32 != 0) {
            sub_1427f6d50(((struct s_14123b2d0_0 *)(v1)), ((struct s_14070a690_1 *)(v2)));
            a1->f0x6e_16 = 257;
        }
    }
    if (a1->f0x24_32 == *(uint32_u *)a2) {
        *(uint32_u *)a2 = 0;
        sub_1427f7250(((struct s_14123b2d0_0 *)(v1)));
        a1->f0x6e_8 = 1;
        v5 = a1->f0x24_32;
        if (((v5 == 0) | (a1->f0xc_32 != 0)) != 0) {
            v6 = v5;
        } else {
            sub_1427f6d50(((struct s_14123b2d0_0 *)(a1)), ((struct s_14070a690_1 *)(v1)));
            a1->f0x6d_16 = 257;
            v6 = a1->f0x24_32;
        }
        if (v6 == 0 && a1->f0x3c_32 != 0) {
            sub_1427f6d50(((struct s_14123b2d0_0 *)(v1)), ((struct s_14070a690_1 *)(v2)));
            a1->f0x6e_16 = 257;
        }
    }
    if (a1->f0x3c_32 != *(uint32_u *)a2) {
        return;
    }
    *(uint32_u *)a2 = 0;
    sub_1427f7250(((struct s_14123b2d0_0 *)(v2)));
    a1->f0x6f_8 = 1;
    v7 = a1->f0x24_32;
    if (((v7 == 0) | (a1->f0xc_32 != 0)) != 0) {
        v8 = v7;
    } else {
        sub_1427f6d50(((struct s_14123b2d0_0 *)(a1)), ((struct s_14070a690_1 *)(v1)));
        a1->f0x6d_16 = 257;
        v8 = a1->f0x24_32;
    }
    if (v8 == 0 && a1->f0x3c_32 != 0) {
        sub_1427f6d50(((struct s_14123b2d0_0 *)(v1)), ((struct s_14070a690_1 *)(v2)));
        a1->f0x6e_16 = 257;
    }
    return;
}

void sub_1427f7250(struct s_1427f7250_0 *a1)
{
    a1->f0xc_64 = 0;
    sub_140c1b970(a1, 0); return;
}

void sub_1427f7260(struct s_1427f7260_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_1427f7250(((struct s_14123b2d0_0 *)(a1)));
        a1->f0x6d_8 = 1;
    }
    if (a1->f0x18_64 != 0) {
        sub_1427f7250(((struct s_14123b2d0_0 *)(((char *)((void *)a1)) + 24)));
        a1->f0x6e_8 = 1;
    }
    if (a1->f0x30_64 != 0) {
        sub_1427f7250(((struct s_14123b2d0_0 *)(((char *)((void *)a1)) + 48)));
        a1->f0x6f_8 = 1;
    }
    return;
}

struct s_1427f72b0_0 *sub_1427f72b0(struct s_1427f72b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    a1->f0x0_64 = sub_144fb5bf0(a4, 0xffffffff);
    a1->f0x8_32 = 0;
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    return a1;
}

struct s_1427f72f0_0 *sub_1427f72f0(struct s_1427f72f0_0 *a1, uint32_t a2)
{
    struct s_1427f72f0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427f72f0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1427f72f0_32 *)a1->f0x80_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1427f72f0_33 *)a1->f0x88_64;
            local_38 = *(uint128_u *)&a1->f0x80_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1427f72f0_33 *)a1->f0x88_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x38_64)));
    sub_144fb0750(((void *)(a1->f0x20_64)));
    sub_144fb0750(((void *)(a1->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

uint64_t sub_1427f73e0(struct s_1427f73e0_0 *a1)
{
    struct s_1427f73e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_1427f73e0_32 *)a1->f0x80_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t sub_1427f7450(struct s_1427f7450_0 *a1)
{
    struct s_1427f7450_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427f7450_32 *)a1->f0x80_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t sub_1427f74b0(struct s_1427f74b0_0 *a1)
{
    struct s_1427f74b0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427f74b0_32 *)a1->f0x80_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_1427f7500(struct s_1427f7500_0 *a1)
{
    struct s_1427f7500_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427f7500_32 *)a1->f0x80_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_1427f7550(struct s_1427f7550_0 *a1)
{
    struct s_1427f7550_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1427f7550_32 *)a1->f0x80_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_1427f75a0(struct s_1427f75a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v19;
    bool v9;
    uint64_t v11, v12, v16;
    void *v13;
    struct s_1427f75a0_32 *v15;
    struct s_1457cdc30_0 *v17;
    struct s_1427f75a0_33 *v18;
    uint128_t local_38;

    v1 = a1->f0xc4_32;
    v2 = a1->f0xc8_32;
    for (; v1 != v2; v1 = a1->f0xc4_32, v2 = a1->f0xc8_32) {
        v3 = a1->f0xc0_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0xc4_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0xd0_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_1427f75f7;
            v8 = atomic_cas32((uint64_t)&a1->f0xc4_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (!v9) goto continue_1427f75f7;
            v11 = v10 & v4;
            v12 = a1->f0xd8_64 + (v11 << 4);
            v13 = *(ptr_u *)v12;
            v14 = *(uint32_u *)(v12 + 8);
            *(uint32_u *)(a1->f0xd0_64 + (v11 << 2)) = v5 + v3;
            if (((v13 == NULL) | (v14 != 1)) != 0) break;
            sub_144fb0750(((void *)(*(uint64_u *)v13)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
            break;
        continue_1427f75f7:
            if (v6 > v7) break;
        }
    }
    v15 = (struct s_1427f75a0_32 *)a1->f0xa8_64;
    sub_1414f55e0(&local_38);
    v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v15->f0x18_64, 2))(((char *)((void *)v15)) + 24, &local_38)   != 0 ? (uint64_t)v15 - 8 : 0;
    if (*(uint64_u *)(v16 + 1208) == 0 || *(uint64_u *)(v16 + 1216) == 0) {
        sub_1427f7260(((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 48)));
        return;
    }
    v17 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v17 != NULL) {
        v18 = (struct s_1427f75a0_33 *)a1->f0xb0_64;
        local_38 = *(uint128_u *)&a1->f0xa8_64;
        if (v18 != NULL) {
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
        }
        sub_1422f3700(v17, ((struct s_1422f3700_1 *)(&local_38)));
    }
    sub_1427f7260(((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 48)));
    return;
}

int32_t sub_1427f76f0(struct s_1427f76f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v11, v12, v13, v14, v19;
    bool v4, v15;
    struct s_1427f72b0_0 *v6;
    uint64_t v10, v16, v17, v18;

    v1 = 0xfffffffe;
    for (;;) {
        v2 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
        v3 = v2 + 1;
        v4 = v2 == -1;
        v5 = v1 - 1;
        if (v1 == 0 || !v4) {
            break;
        } else {
            v1 = v5;
        }
    }
    if ((uint8_t)sub_1427f7800(a1->f0xe1_8, a3) == 0) {
        return v3;
    }
    v6 = (struct s_1427f72b0_0 *)sub_144f97130(24);
    if (v6 != NULL) {
        sub_1427f72b0(v6, v3, a2 < 0x7fffffff ? a2 : 0x7fffffff, a3);
    }
    v7 = a1->f0xc0_32;
    if (a1->f0xc8_32 - a1->f0xc4_32 >= v7) {
        return v3;
    }
    v8 = v7;
    do {
        v9 = v8 - 1;
        v10 = a1->f0xc8_32;
        for (;;) {
            v11 = *(uint32_u *)(a1->f0xd0_64 + ((uint64_t)((uint32_t)v10 & v9) << 2));
            if (v11 != (uint32_t)v10) {
                v12 = a1->f0xc8_32;
                if (v11 < (uint32_t)v10) break;
                v10 = v12;
            } else {
                v13 = v10 + 1;
                v14 = atomic_cas32((uint64_t)&a1->f0xc8_32, (uint32_t)v10, v13);
                v15 = (uint32_t)v10 == v14;
                v16 = v15 ? v10 : (uint64_t)v14;
                if ((uint32_t)v10 == v14) {
                    v17 = (uint32_t)v16 & v9;
                    v18 = a1->f0xd8_64 + (v17 << 4);
                    *(ptr_u *)v18 = v6;
                    *(uint32_u *)(v18 + 8) = 1;
                    *(uint32_u *)(a1->f0xd0_64 + (v17 << 2)) = v13;
                    return v3;
                }
                v10 = v16;
            }
        }
        v19 = a1->f0xc0_32;
        v8 = v19;
    } while (v12 - a1->f0xc4_32 < v8);
    return v3;
}

int8_t sub_1427f7800(uint8_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if ((((a2 == NULL) | a1) & 1) != 0) {
        return 1;
    }
    if (*(uint8_t *)a2 != 126) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 1) != 116) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 2) != 111) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 3) != 110) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 4) != 101) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 5) != 126) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(a2)) + 6) == 0) {
        return 1;
    }
    v1 = 6;
    do {
        v2 = v1 << 32;
        v1 = (int64_t)(v2 + 0x100000000) >> 32;
        v3 = ((char *)(a2)) + v1;
        if (*(uint8_t *)v3 != 126) continue;
        if (*(uint8_t *)(((char *)(v3)) + 1) != 116) {
            v1 = v1 + 1;
        } else if (*(uint8_t *)(((char *)(v3)) + 2) != 111) {
            v1 = v1 + 2;
        } else if (*(uint8_t *)(((char *)(v3)) + 3) != 110) {
            v1 = v1 + 3;
        } else if (*(uint8_t *)(((char *)(v3)) + 4) != 101) {
            v1 = v1 + 4;
        } else {
            if (*(uint8_t *)(((char *)(v3)) + 5) == 126) {
                return *(uint8_t *)(((char *)(a2)) + ((int64_t)(v2 + 0x700000000) >> 32)) != 0;
            }
            v1 = v1 + 5;
        }
    } while (*(uint8_t *)(((char *)(a2)) + (int32_t)v1) != 0);
    return 1;
}

int32_t sub_1427f78e0(struct s_1427f78e0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v6, v9, v15, v17, v18, v19, v21, v22, v23, v24, v29;
    bool v5, v8, v14, v25;
    struct s_1427f72b0_0 *v7, *v12, *v13;
    uint64_t v10, v11, v16, v20, v26, v27, v28;
    uint8_t local_1838;

    __chkstk();
    v1 = a5;
    v2 = 0xfffffffe;
    for (;;) {
        v3 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
        v4 = v3 + 1;
        v5 = v3 == -1;
        v6 = v2 - 1;
        if (v2 == 0 || !v5) {
            break;
        } else {
            v2 = v6;
        }
    }
    if ((uint8_t)sub_1427f7800(a1->f0xe1_8, ((void *)(a3))) == 0) {
        return v4;
    }
    if (__builtin_expect(!!(((a4 != 0) & a1->f0xe0_8) == 1), 0)) {
        local_1838 = 0;
        sub_1427f7a70(&local_1838, __noarg, v1, sub_1410fbf80(a4, 1), a3);
        v7 = (struct s_1427f72b0_0 *)sub_144f97130(24);
        if (v7 != NULL) {
            v8 = a2 < 0x7fffffff;
            v9 = 0x7fffffff;
            v10 = v4;
            v11 = (uint64_t)&local_1838;
            v12 = v7;
            sub_1427f72b0(v7, v10, v8 ? a2 : v9, ((void *)(v11)));
            v7 = v12;
        }
    } else {
        v13 = (struct s_1427f72b0_0 *)sub_144f97130(24);
        if (v13 == NULL) {
            v7 = NULL;
        } else {
            v14 = a2 < 0x7fffffff;
            v15 = 0x7fffffff;
            v16 = v4;
            v7 = v13;
            sub_1427f72b0(v13, v16, v14 ? a2 : v15, ((void *)(a3)));
        }
    }
    v17 = a1->f0xc0_32;
    if (a1->f0xc8_32 - a1->f0xc4_32 >= v17) {
        return v4;
    }
    v18 = v17;
    do {
        v19 = v18 - 1;
        v20 = a1->f0xc8_32;
        for (;;) {
            v21 = *(uint32_u *)(a1->f0xd0_64 + ((uint64_t)((uint32_t)v20 & v19) << 2));
            if (v21 != (uint32_t)v20) {
                v22 = a1->f0xc8_32;
                if (v21 < (uint32_t)v20) break;
                v20 = v22;
            } else {
                v23 = v20 + 1;
                v24 = atomic_cas32((uint64_t)&a1->f0xc8_32, (uint32_t)v20, v23);
                v25 = (uint32_t)v20 == v24;
                v26 = v25 ? v20 : (uint64_t)v24;
                if ((uint32_t)v20 == v24) {
                    v27 = (uint32_t)v26 & v19;
                    v28 = a1->f0xd8_64 + (v27 << 4);
                    *(ptr_u *)v28 = v7;
                    *(uint32_u *)(v28 + 8) = 1;
                    *(uint32_u *)(a1->f0xd0_64 + (v27 << 2)) = v23;
                    return v4;
                }
                v20 = v26;
            }
        }
        v29 = a1->f0xc0_32;
        v18 = v29;
    } while (v22 - a1->f0xc4_32 < v18);
    return v4;
}

void sub_1427f7a70(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 6144, ((void *)("~HC_0x%08x~%s:~s~ %s")), shadow_2);
    sub_1454f9210(a1);
    return;
}

void sub_1427f7ab0(struct s_1427f7ab0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        sub_1427f7b80(a1); return;
    }
    if ((uint8_t)sub_1427f7b40() == 0) {
        return;
    }
    v1 = 0xfffffffe;
    for (;;) {
        v2 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
        v3 = v2 + 1;
        v4 = v2 == -1;
        v5 = v1 - 1;
        if (v1 == 0 || !v4) {
            break;
        } else {
            v1 = v5;
        }
    }
    sub_1427f6da0(((struct s_1427f6da0_0 *)(((char *)((void *)a1)) + 48)), a2, a3, a4, v3);
    return;
}

int8_t sub_1427f7b40(void)
{
    struct class_146194cc0 *v1;
    struct s_1427f7b40_32 *v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_1427f7b40_32 *)v1->vt->vf9(v1);
    return ((v2->f0x368_32 & 0xfffffffe) == 2) & (v2->f0x360_32 != 0);
}

void sub_1427f7b80(void *a1)
{
    sub_1427f6ea0(((struct s_140c05fa0_0 *)(((char *)(a1)) + 48))); return;
}

void sub_1427f7b90(struct s_1427f7b90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6;
    bool v5;

    v1 = ((uint64_t)(sub_1410fbf80(a2, 1)));
    if (v1 == 0 || *(uint8_t *)v1 == 0) {
        return;
    }
    v2 = 0xfffffffe;
    for (;;) {
        v3 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
        v4 = v3 + 1;
        v5 = v3 == -1;
        v6 = v2 - 1;
        if (v2 == 0 || !v5) {
            break;
        } else {
            v2 = v6;
        }
    }
    sub_1427f6ee0(((struct s_1427f6ee0_0 *)(((char *)((void *)a1)) + 48)), 0xffffffff, a2, v4); return;
}

void sub_1427f7c00(void *a1)
{
    sub_1427f6ee0(((struct s_1427f6ee0_0 *)(((char *)(a1)) + 48)), 0, 0, 0); return;
}

void sub_1427f7c20(struct s_1427f7c20_0 *a1)
{
    void *v1;
    int32_t v2, v3, v4, v5, v6, v7, v9, v11;
    bool v8;
    uint64_t v10;
    struct s_1427f7c20_32 *v12;
    uint8_t local_38[16];

    *(uint32_u *)&local_38[8] = 0;
    if (a1->f0xc4_32 == a1->f0xc8_32) {
        sub_140c05f10(((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 48))); return;
    }
    v1 = ((char *)((void *)a1)) + 48;
    for (;;) {
        v2 = a1->f0xc0_32;
        v3 = v2 - 1;
        do {
            v4 = a1->f0xc4_32;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(a1->f0xd0_64 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&a1->f0xc4_32, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (!v8) continue;
            v10 = v9 & v3;
            *(uint128_t *)local_38 = *(uint128_u *)(a1->f0xd8_64 + (v10 << 4));
            *(uint32_u *)(a1->f0xd0_64 + (v10 << 2)) = v4 + v2;
            v11 = *(uint32_u *)&local_38[8];
            if (__builtin_expect(!!(v11 == 3), 1)) {
                sub_1427f7260(((struct s_140c05f10_0 *)(v1)));
                break;
            }
            if (v11 == 2) {
                sub_1427f7110(((struct s_1427f7110_0 *)(v1)), local_38);
                break;
            }
            if (v11 != 1) break;
            v12 = ((struct s_14070a690_1 *)(*(ptr_u *)local_38));
            sub_1427f6cc0(((struct s_140c05f10_0 *)(v1)), v12);
            if (v12 == NULL) break;
            sub_144fb0750(((void *)(v12->f0x0_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
            break;
        } while (v5 <= v6);
        if (a1->f0xc4_32 == a1->f0xc8_32) break;
    }
    sub_140c05f10(((struct s_140c05f10_0 *)(((char *)((void *)a1)) + 48))); return;
}

void sub_1427f7d40(struct s_1427f7d40_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v14;
    uint64_t v5, v11, v12, v13;
    bool v10;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xc0_32;
    if (a1->f0xc8_32 - a1->f0xc4_32 >= v2) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a1->f0xc8_32;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0xd0_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = a1->f0xc8_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a1->f0xc8_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    v13 = a1->f0xd8_64 + (v12 << 4);
                    *(uint32_u *)v13 = v1;
                    *(uint32_u *)(v13 + 8) = 2;
                    *(uint32_u *)(a1->f0xd0_64 + (v12 << 2)) = v8;
                    *(uint32_u *)a2 = 0;
                    return;
                }
                v5 = v11;
            }
        }
        v14 = a1->f0xc0_32;
        v3 = v14;
    } while (v7 - a1->f0xc4_32 < v3);
    *(uint32_u *)a2 = 0;
    return;
}

void sub_1427f7df0(struct s_1427f7df0_0 *a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        v1 = a1->f0x14_32;
        a1->f0x14_32 = v1 + 1;
        if (v1 >= 2) {
            a1->f0x18_8 = 0;
            sub_1427e5980(a1, a1->f0x19_8 ^ 1, a1->f0xc_32); return;
        }
    }
    return;
}

void sub_1427f7e20(void)
{
    if ((uint8_t)sub_140118b50() == 0) {
        return;
    }
    sub_144ec8b40();
    sub_1427f7e50(((struct s_1427e5980_0 *)(sub_1452459f0()))); return;
}

void sub_1427f7e50(struct s_1427f7e50_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)sub_145245a00(a1);
    a1->f0x19_8 = v1;
    if (v1 == 1) {
        a1->f0x14_32 = 0;
        sub_1427e5980(a1, 1, a1->f0xc_32);
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_1427f7e90(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ae950)));
    sub_1427f7ec0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
}

void sub_1427f7ec0(void)
{
    sub_140963770(0);
    sub_140963770(1);
    sub_140963770(2); return;
}

void sub_1427f7ef0(struct class_1461b4b90 *a1)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v4, v7, v11;
    void *v5, *v6, *v8, *v12;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ae950)));
    v1 = *(uint32_u *)&g_1478ae3d4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = *(uint64_u *)&g_1478ae3d8 + v2;
        v4 = -v2;
        v5 = (void *)(v3 + 8);
        while (v4 != 0) {
            v6 = ((char *)(v5)) - 8;
            if (*(uint64_u *)(((char *)(v5)) - 16) == (uint64_t)a1) {
                if (v1 == (uint32_t)((v3 - (uint64_t)v6) >> 3)) break;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
            }
            v4 = v4 + 8;
            v5 = v6;
        }
    }
    if (v1 != *(uint32_u *)&g_1478ae3d0) {
        v7 = v1;
        v8 = *(ptr_u *)&g_1478ae3d8;
    } else {
        v9 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v9 < 5) {
            v10 = v1;
            v8 = (void *)&g_1478ae3e0;
        } else {
            v11 = (uint64_t)v9 << 3;
            sub_144fc9930(&local_28, 0);
            v8 = (void *)sub_144d9c140(8, v11);
            sub_144fd9d80(local_28);
            v10 = *(uint32_u *)&g_1478ae3d4;
        }
        v12 = *(ptr_u *)&g_1478ae3d8;
        if (v10 != 0) {
            memcpy(v8, v12, (uint64_t)v10 << 3);
            v12 = *(ptr_u *)&g_1478ae3d8;
        }
        if ((void *)v12 != &g_1478ae3e0) {
            sub_144fc9930(&local_28, 0);
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            sub_144fd9d80(local_28);
        }
        *(ptr_u *)&g_1478ae3d8 = v8;
        *(uint32_u *)&g_1478ae3d0 = v9;
        v7 = *(uint32_u *)&g_1478ae3d4;
    }
    *(uint32_u *)&g_1478ae3d4 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
}

void sub_1427f8040(struct class_1461b4b90 *a1)
{
    uint32_t v1, v8;
    void *v2, *v4, *v6, *v7, *v9, *v10;
    uint64_t v3, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ae950)));
    v1 = *(uint32_u *)&g_1478ae3d4;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
    }
    v2 = *(ptr_u *)&g_1478ae3d8;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    v5 = -v3;
    v6 = ((char *)(v4)) + 8;
    for (;;) {
        if (v5 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
        }
        v7 = ((char *)(v6)) - 8;
        if (*(uint64_u *)(((char *)(v6)) - 16) != (uint64_t)a1) {
            v5 = v5 + 8;
            v6 = v7;
        } else {
            break;
        }
    }
    v8 = ~(uint32_t)(((uint64_t)v4 - (uint64_t)v7) >> 3) + v1;
    if (v8 != -1) {
        v9 = ((char *)(v2)) + ((uint64_t)v8 << 3);
        v10 = ((char *)(v9)) + 8;
        memmove(v9, v10, ((uint64_t)(((char *)(v4)) - (uint64_t)v10)));
        *(uint32_u *)&g_1478ae3d4 = *(uint32_u *)&g_1478ae3d4 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
}

void sub_1427f80d0(void)
{
    uint64_t v1, v4;
    int32_t v2;
    struct class_1462f38f0 *v3;

    v1 = *(uint32_u *)&g_1478ae94c;
    v2 = *(uint32_u *)(g_1478ae940 + (v1 << 2));
    if (v2 >= 1) {
        v3 = ((struct class_1462f38f0 *)(((char *)((void *)g_1478ae400)) + v1 * 448));
        v4 = v2;
        do {
            ((struct class_1462f38f0 *)(v3))->vf5();
            v3 = ((struct class_1462f38f0 *)(((char *)((void *)v3)) + 112));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}

int8_t sub_1427f8120(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    return sub_1419cf6b0((uint32_t)v1, 0);
}

void sub_1427f8140(uint32_t a1, uint64_t a2, fn_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1)));
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a3(v1); return;
    }
    a3(a2, v1); return;
}

void sub_1427f81a0(uint32_t a1, struct s_1427f81a0_1 *a2)
{
    struct s_1427f81a0_33 *v1;
    uint16_t v2;
    struct s_1427f81a0_34 *v3;
    uint64_t v4, v7, v9, v11, v13, v16, v17, v19, v24, v28, v29, v31, v33, v34, v35, v37, v38, v39, v40,
        v42, v44;
    uint32_t v5, v6, v12, v14, v23, v27, v43;
    struct s_1427f81a0_36 *v8;
    void *v10, *v15, *v18, *v20, *v21, *v22, *v25, *v26, *v32;
    struct s_1433368b0_0 *v30, *v36;
    struct s_1433369c0_0 *v41;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    v1 = (struct s_1427f81a0_33 *)sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 0x3188))), a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_1427f81a0_34 *)v1->f0x18_64;
    v4 = ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3;
    do {
        v5 = v3->f0x14_32;
        v6 = v3->f0x0_32;
        v7 = (uint64_t)v5 << 5;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v8 = (struct s_1427f81a0_36 *)v3->f0x18_64;
            local_a4 = v6;
            v9 = sub_144d9c140(8, v7);
            if (__builtin_expect(!!(v9 == 0), 1)) {
                __trap("bp");
            }
            v10 = ((char *)((void *)v8)) + v7;
            local_80 = (uint64_t)v10;
            v11 = v9;
            do {
                if (v11 == 0) goto continue_b42;
                *(uint64_u *)v11 = v8->f0x0_64;
                v12 = v8->f0xb_32;
                *(uint32_u *)(v11 + 8) = v8->f0x8_32;
                *(uint32_u *)(v11 + 11) = v12;
                v13 = v11 + 16;
                *(uint128_u *)v13 = 0;
                v14 = v8->f0x14_32;
                local_88 = v14;
                if (v14 == 0) goto continue_b42;
                v15 = (void *)v8->f0x18_64;
                v16 = (uint64_t)v14 << 5;
                local_68 = v16;
                v17 = sub_144d9c140(8, v16);
                local_90 = v17;
                *(uint64_u *)(v11 + 24) = v17;
                if (v17 == 0) {
                    __trap("bp");
                }
                v18 = ((char *)(v15)) + 24;
                local_98 = (uint64_t)v18;
                *(uint32_u *)v13 = v14;
                v19 = 0;
                do {
                    v20 = (void *)(v17 + v19);
                    if (v20 == NULL) goto continue_b39;
                    v21 = ((char *)(v18)) + v19;
                    *(uint32_u *)(((char *)(v20)) + 8) = *(uint32_u *)(((char *)(v21)) - 16);
                    *(uint64_u *)v20 = *(uint64_u *)(((char *)(v21)) - 24);
                    v22 = ((char *)(v20)) + 16;
                    *(uint128_u *)v22 = 0;
                    v23 = *(uint32_u *)(((char *)(v21)) - 4);
                    if (v23 == 0) goto continue_b39;
                    v24 = (uint64_t)v23 << 3;
                    local_70 = v24;
                    v25 = *(ptr_u *)v21;
                    local_78 = (uint64_t)v25;
                    v26 = (void *)sub_144d9c140(8, v24);
                    *(ptr_u *)(((char *)(v20)) + 24) = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v22 = v23;
                    memcpy(v26, v25, v24);
                    *(uint32_u *)(((char *)(v20)) + 20) = v23;
                continue_b39:
                    v19 = v19 + 32;
                } while (v16 != v19);
                *(uint32_u *)(v11 + 20) = v14;
            continue_b42:
                v11 = v11 + 32;
                local_b0 = v11;
                v8 = ((struct s_1427f81a0_36 *)(((char *)((void *)v8)) + 32));
                local_a0 = (uint64_t)v8;
            } while (v8 != v10);
        } else {
            v9 = 0;
        }
        v27 = v3->f0x24_32;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v28 = v3->f0x28_64;
            local_a4 = v6;
            local_98 = v28;
            v29 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 5);
            local_90 = v29;
            v30 = (struct s_1433368b0_0 *)sub_144d9c140(8, v29);
            if (v30 == NULL) {
                __trap("bp");
            }
            v31 = 0;
            do {
                v32 = ((char *)((void *)v30)) + v31;
                if (v32 != NULL) {
                    sub_143338f00(((struct s_143338f00_0 *)(v32)), ((struct s_1433368b0_0 *)(v28 + v31)));
                }
                v31 = v31 + 48;
            } while (v29 != v31);
        } else {
            v30 = NULL;
        }
        v33 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v6)));
        if (v33 != 0) {
            v34 = a2->f0x0_64;
            v35 = a2->f0x8_64;
            if (v34 == 0) {
                ((fn_t)v35)(v33);
            } else {
                ((fn_t)v35)(v34, v33);
            }
        }
        if (v27 != 0) {
            v36 = v30;
            v37 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 5);
            do {
                sub_1433368b0(v36);
                v36 = ((struct s_1433368b0_0 *)(((char *)((void *)v36)) + 48));
                v37 = v37 - 48;
            } while (v37 != 0);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        if (v5 != 0) {
            v38 = v7 + v9;
            v39 = v9;
            do {
                v40 = v39 + 24;
                v41 = ((struct s_1400277e0_0 *)(*(ptr_u *)v40));
                v42 = v39 + 20;
                v43 = *(uint32_u *)v42;
                if (v43 != 0) {
                    v44 = (uint64_t)v43 << 5;
                    do {
                        sub_1433369c0(v41);
                        v41 = ((struct s_1400277e0_0 *)(((char *)((void *)v41)) + 32));
                        v44 = v44 - 32;
                    } while (v44 != 0);
                    v41 = ((struct s_1400277e0_0 *)(*(ptr_u *)v40));
                }
                *(uint32_u *)v42 = 0;
                if (v41 != NULL) {
                    sub_144d9c130(((uint64_t)(v41)));
                }
                *(uint32_u *)(v39 + 16) = 0;
                *(uint64_u *)v40 = 0;
                v39 = v39 + 32;
            } while (v39 != v38);
        }
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v3 = ((struct s_1427f81a0_34 *)(((char *)((void *)v3)) + 48));
    } while ((uint64_t)v3 != v4);
    return;
}

void sub_1427f8550(uint32_t a1, uint64_t a2, fn_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1419a2fd0(((struct s_1400fd5e0_32 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1)));
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a3(v1, a1); return;
    }
    a3(a2, v1); return;
}

void sub_1427f85b0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478aedd0)));
    sub_1427f85e0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
}

void sub_1427f85e0(void)
{
    sub_140963870(0);
    sub_140963870(1);
    sub_140963870(2); return;
}

void sub_1427f8610(struct class_1461b6090 *a1)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v4, v7, v11;
    void *v5, *v6, *v8, *v12;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478aedd0)));
    v1 = *(uint32_u *)&g_1478ae974;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = *(uint64_u *)&g_1478ae978 + v2;
        v4 = -v2;
        v5 = (void *)(v3 + 8);
        while (v4 != 0) {
            v6 = ((char *)(v5)) - 8;
            if (*(uint64_u *)(((char *)(v5)) - 16) == (uint64_t)a1) {
                if (v1 == (uint32_t)((v3 - (uint64_t)v6) >> 3)) break;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
            }
            v4 = v4 + 8;
            v5 = v6;
        }
    }
    if (v1 != *(uint32_u *)&g_1478ae970) {
        v7 = v1;
        v8 = *(ptr_u *)&g_1478ae978;
    } else {
        v9 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v9 < 5) {
            v10 = v1;
            v8 = (void *)&g_1478ae980;
        } else {
            v11 = (uint64_t)v9 << 3;
            sub_144fc9930(&local_28, 0);
            v8 = (void *)sub_144d9c140(8, v11);
            sub_144fd9d80(local_28);
            v10 = *(uint32_u *)&g_1478ae974;
        }
        v12 = *(ptr_u *)&g_1478ae978;
        if (v10 != 0) {
            memcpy(v8, v12, (uint64_t)v10 << 3);
            v12 = *(ptr_u *)&g_1478ae978;
        }
        if ((void *)v12 != &g_1478ae980) {
            sub_144fc9930(&local_28, 0);
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            sub_144fd9d80(local_28);
        }
        *(ptr_u *)&g_1478ae978 = v8;
        *(uint32_u *)&g_1478ae970 = v9;
        v7 = *(uint32_u *)&g_1478ae974;
    }
    *(uint32_u *)&g_1478ae974 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
}

void sub_1427f8760(struct class_1461b6090 *a1)
{
    uint32_t v1, v8;
    void *v2, *v4, *v6, *v7, *v9, *v10;
    uint64_t v3, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478aedd0)));
    v1 = *(uint32_u *)&g_1478ae974;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
    }
    v2 = *(ptr_u *)&g_1478ae978;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    v5 = -v3;
    v6 = ((char *)(v4)) + 8;
    for (;;) {
        if (v5 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
        }
        v7 = ((char *)(v6)) - 8;
        if (*(uint64_u *)(((char *)(v6)) - 16) != (uint64_t)a1) {
            v5 = v5 + 8;
            v6 = v7;
        } else {
            break;
        }
    }
    v8 = ~(uint32_t)(((uint64_t)v4 - (uint64_t)v7) >> 3) + v1;
    if (v8 != -1) {
        v9 = ((char *)(v2)) + ((uint64_t)v8 << 3);
        v10 = ((char *)(v9)) + 8;
        memmove(v9, v10, ((uint64_t)(((char *)(v4)) - (uint64_t)v10)));
        *(uint32_u *)&g_1478ae974 = *(uint32_u *)&g_1478ae974 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
}

void sub_1427f87f0(void)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    struct class_1462f3930 *v3;

    v1 = *(uint32_u *)&g_1478aedcc;
    v2 = *(uint32_u *)(g_1478aedc0 + (v1 << 2));
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = ((struct class_1462f3930 *)(((char *)((void *)g_1478ae9a0)) + v1 * 352));
        v4 = (uint32_t)v2;
        for (;;) {
            ((struct class_1462f3930 *)(v3))->vf5();
            v3 = ((struct class_1462f3930 *)(((char *)((void *)v3)) + 88));
            v5 = v4 - 1;
            if (v4 == 1) break;
            v4 = v5;
        }
    }
    return;
}

void class_1462f2bf8::dtor()
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1427f8840_32 *v5, *v6;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1462f2bf8_vtbl *)((void *)&g_1462f2bf8));
    sub_1427f4bf0(((struct s_14046d820_33 *)(v1)));
    v2 = this->f0x28_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1427f8840_32 *)(*(ptr_u *)(this->f0x20_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b5;
            do {
                v6 = (struct s_1427f8840_32 *)v5->f0x10_64;
                sub_144fc9930(&local_40, 0);
                sub_144d9c130(((uint64_t)(v5)));
                sub_144fd9d80(local_40);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x28_32;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x20_64;
    sub_144fc9930(&local_40, 0);
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_40);
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    sub_1427f4bf0(((struct s_14046d820_33 *)(v1))); return;
}
