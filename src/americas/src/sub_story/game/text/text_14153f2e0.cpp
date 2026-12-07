#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/peds/peds_1414c1490.h"
#include "americas/src/sub_story/game/text/text_1415422c0.h"
#include "americas/src/sub_story/game/text/text_141542330.h"
#include "americas/src/sub_story/game/network/network_141816a40.h"
#include "americas/src/sub_story/game/network/network_141911cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c3a4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e75c0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9b50.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ea210.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/network/network_1422f8780.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_144036d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576a120.h"
#include "americas/src/sub_story/game/task/ai_14576a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bc0.h"

int32_t sub_14153f2e0(struct s_14153f2e0_0 *a1, void *a2, void *a3, struct s_14153f2e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v7, v9, v10;
    uint8_t v4;
    void *v5, *v8;
    uint32_t v6;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_64;
    v2 = a4->f0x8_64;
    if (a1->f0x8_64 != a4->f0x8_64) {
        if (__builtin_expect(!!(v1 != -1 && v2 != -1), 0)) {
            return 0;
        }
    }
    v3 = a11;
    v4 = a10;
    v5 = (void *)a9;
    v6 = a8;
    v7 = a7;
    v8 = (void *)a6;
    v9 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        local_68 = (uint64_t)a4;
        local_60 = (uint64_t)a1;
        local_70 = (uint64_t)a3;
        sub_1455db994();
        a3 = (void *)local_70;
        a1 = (struct s_14153f2e0_0 *)local_60;
        a4 = (struct s_14153f2e0_3 *)local_68;
    }
    local_54 = *(uint32_u *)v5;
    local_48 = *(uint64_u *)v8;
    local_50 = *(uint64_u *)a3;
    v10 = sub_14153f400(a1, ((uint64_t)(a2)), &local_50, a4, v9, ((uint64_t)(&local_48)), v7, v6, ((uint64_t)(&local_54)), v4, v3);
    return v10;
}

int32_t sub_14153f400(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    void *v1, *v3, *v17, *v19, *v21, *v30, *v34, *v39, *v41, *v46;
    uint64_t v2, v4, v6, v7, v10, v11, v14, v15, v35;
    uint8_t v5, v20, v22, v26, v38, v45;
    uint32_t v8, v9, v12, v13, v23, v24, v25, v27, v28, v29, v31, v32, v33, v42, v43, v44, v47;
    struct s_14153f400_32 *v16;
    struct s_14153f400_33 *v18;
    struct s_14153f400_34 *v36, *v37;
    struct s_14153f400_35 *v40;
    bool v48;
    uint8_t local_13d;
    uint8_t local_13c[2];
    uint8_t local_13a[26];
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = a11;
    v3 = (void *)a9;
    v4 = a6;
    *(uint64_u *)&local_118[8] = a2;
    v5 = *(uint8_t *)v1;
    v6 = sub_140679860(v5);
    v7 = sub_14153fa10(v5);
    v8 = *(uint32_u *)v3;
    *(uint8_t *)&local_13c[1] = v6;
    local_13d = v7;
    *(ptr_u *)&local_13a[2] = a3;
    *(ptr_u *)&local_13a[10] = a4;
    *(ptr_u *)&local_13a[18] = a1;
    v9 = v8 & 2;
    v10 = v9 >> 1;
    *(uint8_t *)&local_13a[1] = (uint8_t)v6 & (uint8_t)v7 & (uint8_t)(v9 >> 1);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
        v11 = a5;
        *(uint8_t *)local_13a = 0;
        *(uint8_t *)local_13c = 0;
        *(uint64_u *)local_118 = 0;
        local_58 = *(uint64_u *)v4;
        v12 = (uint32_t)sub_14153fa30(a4, v11, &local_58, ((uint64_t)(local_118)), ((uint64_t)(local_13a)), v2);
        if (__builtin_expect(!!(v12 != 3), 1)) {
            v13 = (uint32_t)(v12 - 1 > 1) << 2;
            v14 = v13;
            v15 = ((uint8_t)v8 & 1) == 0 ? v13 : 7;
        } else {
            local_120 = 0;
            local_68 = *(uint64_u *)a3;
            if ((uint32_t)sub_14153fa70(a1, *(uint64_u *)&local_118[8], &local_68, ((uint64_t)(&local_120)), ((uint64_t)(local_13c))) - 3 > 0xfffffffd) {
                v14 = __clobbered_rcx;
                v15 = 0;
            } else {
                v16 = (struct s_14153f400_32 *)local_120;
                if (v16 == NULL) {
                    v17 = NULL;
                } else {
                    v17 = (void *)v16->f0x20_64;
                }
                v18 = ((struct s_140026960_0 *)(*(ptr_u *)local_118));
                if (v18 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = (void *)v18->f0x20_64;
                }
                if ((uint8_t)sub_14153fa20((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)a7, v17, v19) != 0) {
                    v20 = (a10 ^ 1) | (v17 != NULL);
                    v14 = (__clobbered_rcx & 0xffffffffffffff00) | v20;
                    if (v20 == 0) {
                        v15 = 2;
                        a3 = *(ptr_u *)&local_13a[2];
                    } else {
                        v21 = (void *)a6;
                        v22 = (*(uint8_t *)&local_13a[1] ^ 1) & ((uint8_t)a8 >> 3);
                        local_d0 = *(uint64_u *)v21;
                        sub_14153fab0(&local_d0, v19);
                        a3 = *(ptr_u *)&local_13a[2];
                        local_d8 = *(uint64_u *)v21;
                        local_e0 = *(uint64_u *)a3;
                        v15 = sub_14153fb70(&local_e0, ((struct s_14153fe50_0 *)(v16)), v17, &local_d8, ((uint64_t)(v18)), ((uint64_t)(v19)), v22, v5 == 1);
                        if (__builtin_expect(!!((uint32_t)v15 == 5), 0)) {
                            local_e8 = *(uint64_u *)a3;
                            sub_14153fab0(&local_e8, v17);
                            v23 = ((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)&local_13c[1];
                            v2 = a11;
                            v24 = (__clobbered_rcx & 0xffffffffffffff00) | local_13d;
                            goto L_b11;
                        }
                        v14 = __clobbered_rcx;
                    }
                    v4 = a6;
                    a4 = *(ptr_u *)&local_13a[10];
                    a1 = *(ptr_u *)&local_13a[18];
                    goto L_b14;
                }
                v14 = __clobbered_rcx;
                v15 = 0;
            }
            a3 = *(ptr_u *)&local_13a[2];
            v4 = a6;
            a4 = *(ptr_u *)&local_13a[10];
            a1 = *(ptr_u *)&local_13a[18];
        }
    L_b14:
        v25 = ((uint8_t)v8 & 1) == 0 ? (uint32_t)v15 : 7;
        if (__builtin_expect(!!(*(uint8_t *)local_13a == 1), 0)) {
            local_b8 = *(uint64_u *)v4;
            sub_1422f44e0(a4, ((struct s_140005030_32 *)(&local_b8)));
            v24 = (__clobbered_rcx & 0xffffffffffffff00) | local_13d;
        } else {
            v24 = (v14 & 0xffffffffffffff00) | local_13d;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_13c == 1), 0)) {
            local_c8 = *(uint64_u *)a3;
            sub_1422f4500(a1, ((struct s_140005030_32 *)(&local_c8)));
            v24 = (__clobbered_rcx & 0xffffffffffffff00) | local_13d;
        }
        v26 = *(uint8_t *)&local_13c[1];
        v23 = (v4 & 0xffffffffffffff00) | v26;
        if (v26 != 0) {
            v27 = (uint32_t)(v25 == 4) << 2;
            v28 = v25;
            v29 = v27;
            return v29 == v28 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
        }
        v27 = v25;
        v29 = 5;
        return v29 == v25 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
    }
    v23 = (v4 & 0xffffffffffffff00) | *(uint8_t *)&local_13c[1];
    v24 = (v10 & 0xffffffffffffff00) | local_13d;
L_b11:
    if ((uint8_t)v23 == 0) {
        v27 = 5;
        v29 = 5;
        return v29 == 5 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
    }
    *(uint8_t *)local_13a = 0;
    *(uint8_t *)local_13c = 0;
    *(uint64_u *)local_118 = 0;
    local_78 = *(uint64_u *)a3;
    v30 = *(ptr_u *)&local_13a[18];
    v31 = (uint32_t)sub_14153fa30(v30, *(uint64_u *)&local_118[8], &local_78, ((uint64_t)(local_118)), ((uint64_t)(local_13a)), v2);
    if (v31 != 3) {
        v32 = ((uint8_t)v8 & 1) == 0 ? (uint32_t)(v31 - 1 > 1) << 2 : 7;
        v33 = v23;
        v24 = local_13d;
    } else {
        v34 = (void *)a6;
        v35 = a5;
        local_120 = 0;
        local_88 = *(uint64_u *)v34;
        if ((uint32_t)sub_14153fa70(((void *)(*(uint64_u *)&local_13a[10])), v35, &local_88, ((uint64_t)(&local_120)), ((uint64_t)(local_13c))) - 1 < 2) {
            v36 = (struct s_14153f400_34 *)5;
            v32 = 0;
            v24 = ((uint64_t)v36 & 0xffffffffffffff00) | local_13d;
        } else {
            v37 = ((struct s_140026960_0 *)(*(ptr_u *)local_118));
            v38 = local_13d;
            if (v37 == NULL) {
                v39 = NULL;
            } else {
                v39 = (void *)v37->f0x20_64;
            }
            v40 = (struct s_14153f400_35 *)local_120;
            if (v40 == NULL) {
                v41 = NULL;
            } else {
                v41 = (void *)v40->f0x20_64;
            }
            if (__builtin_expect(!!(v38 == 0), 0)) {
                if ((uint8_t)sub_14153fa20((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)a7, v39, v41) == 0) {
                    v32 = 0;
                    v42 = v23;
                    v24 = ((uint64_t)v37 & 0xffffffffffffff00) | local_13d;
                    v33 = v42;
                    goto L_b51;
                }
                v43 = local_13d;
            } else {
                v43 = v38;
            }
            if (__builtin_expect(!!((a10 & (v41 == NULL)) == 0), 0)) {
                if (__builtin_expect(!!(((uint8_t)a8 & 8) == 0), 1)) {
                    v44 = 0;
                } else {
                    v45 = *(uint8_t *)&local_13a[1] | ((uint8_t)v43 ^ 1);
                    *(uint8_t *)&local_13a[1] = v45;
                    if (v45 != 0) {
                        v44 = 2 - (uint32_t)((*(uint8_t *)a9 & 4) == 0);
                    } else {
                        v44 = 0;
                    }
                }
                v46 = (void *)a6;
                local_f0 = *(uint64_u *)*(uint64_u *)&local_13a[2];
                local_f8 = *(uint64_u *)v46;
                v47 = (uint32_t)sub_14153fb70(&local_f8, ((struct s_14153fe50_0 *)(v40)), v41, &local_f0, ((uint64_t)(v37)), ((uint64_t)(v39)), v44, 0);
                v48 = v47 != 5;
                if ((v48 | (uint8_t)v43) == 0) {
                    local_100 = *(uint64_u *)a6;
                    sub_14153fab0(&local_100, v41);
                    local_108 = *(uint64_u *)*(uint64_u *)&local_13a[2];
                    sub_14153fab0(&local_108, v39);
                    v27 = 5;
                    v23 = v23;
                    v24 = (__clobbered_rcx & 0xffffffffffffff00) | local_13d;
                    v28 = 5;
                    v29 = v27;
                    return v29 == v28 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
                }
                v24 = v43;
                v23 = v23;
                if (!v48) {
                    v27 = 5;
                    v28 = 5;
                    v29 = v27;
                    return v29 == v28 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
                }
                v32 = v47;
                v33 = v23;
                goto L_b51;
            }
            v32 = 2;
            v23 = v23;
            v24 = ((uint64_t)v37 & 0xffffffffffffff00) | local_13d;
        }
        v33 = v23;
    }
L_b51:
    v27 = ((uint8_t)v8 & 1) == 0 ? v32 : 7;
    if (*(uint8_t *)local_13a == 1) {
        local_98 = *(uint64_u *)*(uint64_u *)&local_13a[2];
        sub_1422f44e0(v30, ((struct s_140005030_32 *)(&local_98)));
    }
    if (*(uint8_t *)local_13c == 1) {
        local_a8 = *(uint64_u *)a6;
        sub_1422f4500(((void *)(*(uint64_u *)&local_13a[10])), ((struct s_140005030_32 *)(&local_a8)));
    }
    v23 = v33;
    v24 = v24;
    v28 = 5;
    v29 = v27;
    return v29 == v28 ? v29 : ((uint8_t)v23 != (uint8_t)v24 ? v27 : -(v8 & 1) & 7);
}

int8_t sub_14153fa10(uint8_t a1)
{
    return (a1 == 3) | (a1 < 2);
}

uint64_t sub_14153fa20(uint32_t a1, void *a2, void *a3)
{
    return sub_1422f4600(a2, a3, (uint8_t)a1);
}

int32_t sub_14153fa30(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint128_t local_20;
    uint64_t local_8;

    v1 = ((uint128_t)a6 << 64) | a5;
    local_8 = *(uint64_u *)a3;
    local_20 = v1;
    return sub_1415400a0(a1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 48)), a2, ((struct s_140005030_32 *)(&local_8)), a4, __unset(stack_30), __unset(stack_38));
}

int32_t sub_14153fa70(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint64_t local_8;

    v1 = a5;
    local_8 = *(uint64_u *)a3;
    return sub_1415400a0(a1, ((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), a2, ((struct s_140005030_32 *)(&local_8)), a4, v1, 0);
}

void sub_14153fab0(void *a1, void *a2)
{
    void *v1, *v2;
    uint64_t local_f0;
    uint8_t local_e8[212];

    *(uint32_u *)local_e8 = 0xff2a12b0;
    v1 = (void *)VCALL(a2, 1)(a2, local_e8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_f0 = *(uint64_u *)a1;
        VCALL(v1, 1)(v1, &local_f0);
    }
    *(uint32_u *)local_e8 = 0xd4fc502d;
    v2 = (void *)VCALL(a2, 1)(a2, local_e8);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        VCALL(a2, 16)(a2, local_e8);
        VCALL(v2, 1)(v2, local_e8);
    }
    return;
}

int32_t sub_14153fb70(void *a1, struct s_14153fe50_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v5;
    struct s_14153fe50_0 *v2;
    uint8_t v3, v4;
    void *v6;
    uint64_t v7, v8;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14153fe50_0 *)a5;
        if (v2 == NULL) {
            v1 = 4;
        } else {
            v3 = a8;
            v4 = v3;
            v5 = a7;
            v6 = (void *)a6;
            if (__builtin_expect(!!(v5 != 1), 0)) {
                if (v5 == 2) {
                    VCALL(v6, 14)(v6, &local_68, v3);
                    VCALL(a3, 14)(a3, &local_70);
                    local_60 = local_70;
                    v7 = local_68;
                    local_58 = v7;
                    VCALL(v6, 23)(v6, a3, 6, &local_60, &local_58, 0);
                    v4 = a8;
                }
            } else {
                VCALL(a3, 14)(a3, &local_68, v3);
                VCALL(v6, 14)(v6, &local_70);
                local_60 = local_70;
                v8 = local_68;
                local_58 = v8;
                VCALL(a3, 23)(a3, v6, 6, &local_60, &local_58, 0);
                v4 = a8;
            }
            if (v4 != 0) {
                v1 = 6;
            } else {
                local_48 = *(uint64_u *)a1;
                sub_14153fe50(v2, ((struct s_140005030_32 *)(&local_48)));
                local_50 = *(uint64_u *)a4;
                sub_14153fe50(a2, ((struct s_140005030_32 *)(&local_50)));
                v1 = 5;
            }
        }
    }
    return v1;
}

struct s_14153fd10_1 *sub_14153fd10(void *a1, struct s_14153fd10_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_f8[212];

    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    VCALL(a1, 16)(a1, local_f8);
    v1 = *(ptr_u *)local_f8;
    v2 = *(uint64_u *)&local_f8[8];
    if (__builtin_expect(!!(v2 < 2), 0)) {
        v3 = 0;
    } else {
        v4 = v2 << 2;
        v3 = sub_144dd1900(((char *)(v1)) + 4, v4 - 4, *(uint32_u *)(((char *)(v1)) + v4 - 4));
    }
    a2->f0x0_32 = *(uint32_u *)v1;
    a2->f0x4_32 = v3;
    return a2;
}

int32_t sub_14153fda0(struct s_14153fda0_0 *a1, struct s_14153fda0_1 *a2)
{
    int32_t v1, v8;
    void *v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;
    uint32_t local_14;

    if ((uint64_t)a1 + 16 != (uint64_t)a2) {
        v1 = a1->f0xe0_32;
        v2 = ((char *)((void *)a2)) + 16;
        a2->f0xd0_32 = v1;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a1)) + v5 + 32);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)a2->f0xd0_32;
        }
        a2->f0x0_64 = (uint64_t)v2;
        a2->f0x8_64 = v3;
    }
    VCALL(a1, 15)(a1, &local_14);
    v6 = local_14;
    if (v6 == 0) {
        v7 = v6;
    } else {
        v8 = a2->f0xd0_32;
        a2->f0xd0_32 = v8 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v8 << 2) + 16) = v6;
        v7 = (int32_t)a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)a2 + 16;
        a2->f0x8_64 = v7;
    }
    return v7;
}

int32_t sub_14153fe40(void *a1, struct s_141540950_1 *a2)
{
    return sub_141540950(((struct s_141540950_0 *)(((char *)(a1)) - 48)), a2);
}

void sub_14153fe50(struct s_14153fe50_0 *a1, struct s_14153fe50_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v17, v21, v24, v25, v26;
    struct s_14153fe50_32 *v2, *v19, *v20, *v23;
    uint64_t v6, v18, v27;
    struct s_14153fe50_33 *v7;
    void *v11, *v22, *v29;
    struct s_14153fe50_34 *v28;
    uint8_t local_50[16];

    for (;;) {
        v1 = a1->f0x10_32;
        v2 = (struct s_14153fe50_32 *)a1->f0x18_64;
        if (v1 != 0) {
            v3 = a2->f0x4_32;
            v4 = v1 - 1;
            v5 = a2->f0x0_32;
            v6 = v3 & v4;
            v7 = ((struct s_140005030_32 *)(((char *)((void *)v2)) + v6 * 12));
            v8 = v7->f0x0_32;
            v9 = v7->f0x4_32;
            if (((v9 ^ v3) | (v8 ^ v5)) == 0) {
                v10 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
                return;
            }
            if (__builtin_expect(!!(((v9 != 0) & (v8 != 0)) == 1), 1)) {
                v11 = ((char *)((void *)v2)) + 12;
                *(uint64_u *)&local_50[8] = v4;
                for (;;) {
                    v6 = ((uint32_t)(((uint64_t)v11 + v6 * 12 - (uint64_t)v2) >> 2) * 0xaaaaaaab) & *(uint32_u *)&local_50[8];
                    v7 = ((struct s_140005030_32 *)(((char *)((void *)v2)) + v6 * 12));
                    v12 = v7->f0x0_32;
                    v13 = v7->f0x4_32;
                    if (((v13 ^ v3) | (v12 ^ v5)) == 0) {
                        v10 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
                        return;
                    }
                    if (((v12 != 0) & (v13 != 0)) == 0) break;
                }
            }
            v14 = a1->f0x14_32;
            if (v14 == v1 * 75 / 100) {
                v15 = v1;
                goto L_b6;
            }
            v7->f0x0_32 = v5;
            v7->f0x4_32 = a2->f0x4_32;
            a1->f0x14_32 = v14 + 1;
            v10 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
            return;
        }
        v15 = 0;
    L_b6:
        v16 = v1 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
        sub_144fc9930(local_50, 0);
        v19 = (struct s_14153fe50_32 *)sub_144d9c140(4, v18);
        sub_144fd9d80(*(uint64_u *)local_50);
        a1->f0x18_64 = (uint64_t)v19;
        a1->f0x10_32 = v17;
        v20 = v19;
        v21 = v17;
        do {
            v20->f0x0_64 = 0;
            v20 = ((struct s_140196350_32 *)(((char *)((void *)v20)) + 12));
            v21 = v21 - 1;
        } while (v21 != 0);
        if (v15 != 0) {
            v22 = ((char *)((void *)v2)) + (uint64_t)v15 * 12;
            v23 = v2;
            for (;;) {
                v24 = v23->f0x0_32;
                v25 = v23->f0x4_32;
                if (__builtin_expect(!!(((v25 != 0) & (v24 != 0)) == 1), 1)) {
                    v26 = v17 - 1;
                    v27 = v25 & v26;
                    v28 = ((struct s_140005030_32 *)(((char *)((void *)v19)) + v27 * 12));
                    v29 = ((char *)((void *)v19)) + 12;
                    while (v28->f0x0_32 != 0 && v28->f0x4_32 != 0) {
                        v27 = ((uint32_t)(((uint64_t)v29 + v27 * 12 - (uint64_t)v19) >> 2) * 0xaaaaaaab) & v26;
                        v28 = ((struct s_140005030_32 *)(((char *)((void *)v19)) + v27 * 12));
                    }
                    v28->f0x0_32 = v24;
                    v23->f0x0_64 = 0;
                    v28->f0x4_32 = v23->f0x4_32;
                }
                v23 = ((struct s_140196350_32 *)(((char *)((void *)v23)) + 12));
                if (v23 == v22) break;
            }
        }
        sub_144fc9930(local_50, 0);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
}

int32_t sub_1415400a0(void *a1, struct s_1415400a0_1 *a2, uint64_t a3, struct s_1415400a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v5, *v10, *v14, *v17, *v31, *v32, *v35, *v39, *v59;
    uint32_t v3, v4, v6, v8, v9, v12, v13, v15, v16, v18, v20, v22, v29, v33, v34, v36, v38, v41, v42,
        v43, v44, v45, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62;
    uint128_t v7, v11, v40;
    uint64_t v19, v21, v24, v25, v26, v27, v30, v46, v47, v51, v63;
    struct s_1415400a0_32 *v23;
    bool v28;
    uint8_t v37;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        v4 = a4->f0x4_32;
        v5 = (void *)a2->f0x8_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = a4->f0x0_32;
                v14 = ((char *)(v10)) + 16;
                v15 = (uint16_t)v12;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = ((char *)(v14)) + (v16 << 4);
                    if (*(uint32_u *)v17 == v13 && *(uint32_u *)(((char *)(v17)) + 4) == v4) {
                        v18 = (v9 << 4) | v16;
                        if (v18 == -1) goto break_b9;
                        v19 = *(uint64_u *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        *(uint64_u *)v2 = v19;
                        *(uint8_t *)v1 = 0;
                        if (v19 != 0) {
                            return 3;
                        }
                        goto L_b10;
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    *(uint64_u *)v2 = 0;
    *(uint8_t *)v1 = 0;
L_b10:
    v21 = a7;
    local_48 = 0;
    v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1, a3, &local_48, v21);
    if (v22 < 3) {
        return v22;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f91e8));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v32);
            }
            ((struct class_1461aac90 *)((struct class_1461aac90 *)v32))->ctor(local_48);
            *(ptr_u *)v2 = v32;
            for (;;) {
                v33 = a2->f0x0_32;
                if (v33 != 0) {
                    v35 = (void *)a2->f0x8_64;
                    v34 = a4->f0x4_32;
                    v36 = v33 - 1;
                    v37 = (uint8_t)v34 & 0x7f;
                    v38 = (v34 >> 7) & v36;
                    for (;;) {
                        v39 = ((char *)(v35)) + (uint64_t)v38 * 272;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v41 != 0) {
                            v42 = a4->f0x0_32;
                            local_50 = (uint64_t)v39 + 16;
                            local_5c = v42;
                            v43 = (uint16_t)v41;
                            for (;;) {
                                local_60 = v43;
                                v44 = ctz32(v43);
                                v45 = local_5c;
                                local_58 = v44 << 4;
                                v46 = local_58;
                                v47 = local_50;
                                if (*(uint32_u *)(local_50 + local_58) == v45 && *(uint32_u *)(v47 + v46 + 4) == v34) {
                                    v1 = (void *)a6;
                                    v48 = v33 << 4;
                                    v49 = v44 | (v38 << 4);
                                    if (v49 == v48) {
                                        *(uint8_t *)v1 = 1;
                                        return v22;
                                    }
                                    v50 = v48 - 1;
                                    v51 = v49;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)((uint32_t)v51 >> 4) * 272 + ((uint32_t)v51 & 0xf)))) {
                                            *(uint8_t *)v1 = 1;
                                            return v22;
                                        }
                                        if (v50 != (uint32_t)v51) {
                                            v51 = (uint32_t)(v51 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    *(uint8_t *)v1 = 1;
                                    return v22;
                                }
                                v52 = local_60;
                                v53 = (v52 - 1) & v52;
                                if (v53 == 0) {
                                    v1 = (void *)a6;
                                    break;
                                }
                                v43 = v53;
                            }
                        }
                        v54 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                        if (v54 != 0) break;
                        v38 = (v38 + 1) & v36;
                    }
                    v55 = a2->f0x4_32;
                    if (v55 == v33 * 1392 / 100) {
                        v56 = v55;
                        goto continue_b41;
                    }
                    v57 = ctz32(v54);
                    *(uint8_t *)(((char *)(v39)) + v57) = v37;
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                    v58 = (v38 << 4) | v57;
                    v59 = (void *)a2->f0x8_64;
                    v60 = a2->f0x0_32 << 4;
                    if (v58 == v60) {
                        v61 = v58;
                    } else {
                        v61 = v58;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v61 >> 4) * 272 + (v61 & 0xf)))) break;
                            v62 = v61 + 1;
                            if (v60 == v62) {
                                v61 = v60;
                                break;
                            }
                            v61 = v62;
                        }
                    }
                    v63 = ((v61 & 0xf) << 4) + ((uint64_t)v59 + (uint64_t)(v61 >> 4) * 272);
                    *(uint32_u *)(v63 + 16) = a4->f0x0_32;
                    *(uint32_u *)(v63 + 20) = a4->f0x4_32;
                    *(uint64_u *)(v63 + 24) = *(uint64_u *)v2;
                    break;
                }
                v56 = 0;
            continue_b41:
                sub_141cbff60(a2, v56 << 1);
            }
            *(uint8_t *)v1 = 1;
            return v22;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

struct class_1461aac90 *class_1461aac90::ctor(uint64_t a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_1461aac90_vtbl *)((void *)&g_1461aac90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = a2;
    this->f0x28_8 = 1;
    return this;
}

uint64_t class_1461aad00::vf10(uint64_t a2, void *a3, void *a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(uint64_u *)a3 = 0;
    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f4b80;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1415404e0(this, ((void *)(a2)), ((uint64_t)(local_20)), a4);
}

uint64_t sub_1415404e0(void *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v3;
    void *v2;
    uint64_t local_148;
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_108[212];

    *(ptr_u *)&local_140[8] = local_108;
    *(ptr_u *)local_140 = a2;
    *(ptr_u *)&local_140[16] = &local_148;
    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    local_148 = 0;
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(ptr_u *)local_128 = local_140;
    *(ptr_u *)&local_128[8] = (void *)sub_1422e7fc0;
    *(ptr_u *)&local_128[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_1415406d0(((struct s_1400095e0_32 *)(((char *)(a1)) + 64)), ((struct s_140007b80_0 *)(local_128)));
    v1 = local_148;
    v2 = (void *)(a4 != NULL ? (uint64_t)a4 : (uint64_t)a1 + 976);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = sub_141540680(a1, ((void *)(v1)), ((uint64_t)(local_108)), a3, ((uint64_t)(v2)), ((uint64_t)(a2)));
    } else {
        v3 = VCALL(a1, 13)(a1, a2, a3, v2);
    }
    return v3;
}

int32_t sub_1415405d0(struct s_1415405d0_0 *a1, struct s_1415405d0_1 *a2, struct s_1415405d0_2 *a3, struct s_1415405d0_3 *a4)
{
    uint64_t v1, v3, v5, v6, v7;
    struct s_144fcd060_0 *v2;
    void *v4;

    a4->f0xd0_32 = 0;
    a4->f0x0_64 = (uint64_t)a4 + 16;
    a4->f0x8_64 = 0;
    v1 = a1->f0x4b0_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144fcd060_0 *)a1->f0x4b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x8_64;
    if (v3 == 0 || *(uint32_u *)a2->f0x0_64 != a1->f0x4a8_32) {
        return 0;
    }
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = ((char *)((void *)a1)) + 24;
        v5 = a3->f0x8_64;
        v6 = a3->f0x0_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v5)(v4);
        } else {
            ((fn_t)v5)(v6, v4);
        }
        v7 = 3;
    } else {
        v7 = sub_1415409e0(((struct s_1415409e0_0 *)(((char *)((void *)a1)) - 8)), v2, v1, a2, 1, ((uint64_t)(a3)), ((uint64_t)(a4)));
    }
    return v7;
}

uint64_t sub_141540680(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    void *v2;
    uint128_t local_38;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint128_t)a6 << 64) | a5;
    local_28 = a4;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v2 = *(ptr_u *)a1;
    local_38 = v1;
    return VTCALL(v2, 9)(a1, a2, a3, local_20);
}

void sub_1415406d0(struct s_1415406d0_0 *a1, struct s_1415406d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6, v7, v8, v9, v10, v12;
    void *v3;
    int32_t v4, v5, v11, v13;
    uint8_t local_238[48];
    uint8_t local_208[16];
    uint8_t local_1f8[208];
    uint8_t local_128[224];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 224 + a1->f0x8_64;
    for (;;) {
        v3 = (void *)(v2 - 224);
        *(v256_u *)&local_128[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        if ((void *)v3 == local_128) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)(v2 - 16);
            *(uint32_u *)&local_128[208] = v5;
            if (v5 == 0) {
                v4 = 0;
            } else {
                v6 = (int64_t)v5 << 2;
                v7 = 0;
                do {
                    *(uint32_u *)(local_238 + v7 + 288) = *(uint32_u *)(v2 + v7 - 208);
                    v7 = v7 + 4;
                } while (v6 != v7);
                v4 = *(uint32_u *)&local_128[208];
            }
            *(ptr_u *)local_128 = &local_128[16];
            *(uint64_u *)&local_128[8] = v4;
        }
        v8 = *(uint64_u *)(v2 - 8);
        *(ptr_u *)&local_238[40] = a1;
        *(ptr_u *)&local_238[32] = v3;
        *(uint64_u *)&local_128[216] = v8;
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            *(v256_u *)&local_1f8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1f8[192] = v4;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v11 = 0;
            } else {
                memcpy(local_1f8, &local_128[16], (int64_t)v4 << 2);
                v11 = *(uint32_u *)&local_1f8[192];
            }
            *(ptr_u *)local_208 = local_1f8;
            *(uint64_u *)&local_208[8] = v11;
            *(uint64_u *)&local_1f8[200] = v8;
            v12 = ((fn_t)v10)(local_208);
        } else {
            *(v256_u *)&local_1f8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1f8[192] = v4;
            if (v4 == 0) {
                v13 = 0;
            } else {
                memcpy(local_1f8, &local_128[16], (int64_t)v4 << 2);
                v13 = *(uint32_u *)&local_1f8[192];
            }
            *(ptr_u *)local_208 = local_1f8;
            *(uint64_u *)&local_208[8] = v13;
            *(uint64_u *)&local_1f8[200] = v8;
            v12 = ((fn_t)v10)(v9, local_208);
        }
        a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_238[40]));
        if ((uint32_t)v12 == 1) break;
        v2 = *(uint64_u *)&local_238[32];
        if (v2 == a1->f0x8_64) break;
    }
    return;
}

int32_t sub_141540940(struct s_141540940_0 *a1, struct s_141540940_1 *a2)
{
    uint32_t v1;

    a1->f0x10_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x14_32 = v1;
    return v1;
}

int32_t sub_141540950(struct s_141540950_0 *a1, struct s_141540950_1 *a2)
{
    void *v1;
    int32_t v2;
    uint32_t local_24;

    v1 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = 0;
    do {
        local_24 = a1->f0x38_32;
        sub_1415409c0(((struct s_1400ff240_0 *)(v1)), v1, &local_24);
        v2 = a2->f0xd0_32;
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_64 = v2;
        a1 = (struct s_141540950_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    return v2;
}

void sub_1415409c0(struct s_1422f8960_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1422f8960(a1, ((uint64_t)a2 - (uint64_t)a1) >> 2)));
    *(uint32_u *)v1 = *(uint32_u *)a3;
    return;
}

int32_t sub_1415409e0(struct s_1415409e0_0 *a1, struct s_144fcd060_0 *a2, uint64_t a3, struct s_1415409e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v6, v11, v14, v15, v16, v17, v18, v22, v23, v24, v27, v28;
    struct s_1415409e0_32 *v2;
    uint32_t v3, v8, v9, v19;
    uint8_t v7, v10;
    struct s_1415409e0_34 *v12;
    void *v13, *v25, *v26;
    int32_t v20, v21;
    uint8_t local_33e;
    uint8_t local_33d;
    uint32_t local_33c;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[16];
    uint32_t local_2fc;
    uint8_t local_2f8[24];
    uint8_t local_2e0[24];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[212];
    uint8_t local_1b0[32];
    uint8_t local_190[40];
    uint8_t local_168[64];

    local_33e = 0;
    v1 = a5;
    v2 = (struct s_1415409e0_32 *)sub_144fcd060(a2, *(uint32_u *)(a4->f0x0_64 + (v1 << 2)), 1);
    local_320 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        *(ptr_u *)local_310 = a2;
        local_318 = a3;
        v4 = v1 + 1;
        local_338 = 0;
        local_328 = 0;
        v5 = *(uint64_u *)(v2->f0x8_64 + 16) + a3;
        local_330 = v5;
        v6 = a4->f0x8_64;
        if (v6 == v4) {
            v7 = 0;
        } else {
            v8 = a1->f0x4c8_32;
            *(ptr_u *)&local_310[8] = a1;
            *(ptr_u *)local_1b0 = &local_320;
            *(ptr_u *)&local_1b0[8] = &local_330;
            *(ptr_u *)local_190 = &local_33c;
            *(ptr_u *)&local_190[8] = &local_320;
            local_33c = 0;
            *(ptr_u *)local_168 = &local_2fc;
            *(ptr_u *)&local_190[16] = &local_330;
            local_2fc = v8;
            *(ptr_u *)&local_1b0[16] = &local_33d;
            *(ptr_u *)&local_1b0[24] = &local_33e;
            *(ptr_u *)&local_190[24] = &local_33d;
            local_33d = 0;
            *(ptr_u *)&local_190[32] = &local_33e;
            *(ptr_u *)&local_168[8] = &local_338;
            *(ptr_u *)&local_168[16] = &local_328;
            *(ptr_u *)&local_168[24] = &local_33c;
            *(ptr_u *)&local_168[32] = &local_320;
            *(ptr_u *)&local_168[40] = &local_330;
            *(ptr_u *)&local_168[48] = &local_33d;
            *(ptr_u *)&local_168[56] = &local_33e;
            for (;;) {
                local_33d = 0;
                local_33e = 1;
                v9 = *(uint32_u *)(a4->f0x0_64 + (v4 << 2));
                *(ptr_u *)local_2e0 = local_310;
                *(ptr_u *)&local_2e0[8] = &local_318;
                *(ptr_u *)local_288 = &local_338;
                *(ptr_u *)&local_288[8] = &local_328;
                *(ptr_u *)local_2f8 = &local_338;
                *(ptr_u *)&local_2f8[8] = &local_328;
                local_338 = 0;
                local_328 = 0;
                *(ptr_u *)&local_2e0[16] = local_190;
                *(ptr_u *)&local_2f8[16] = local_168;
                *(ptr_u *)&local_288[16] = &local_320;
                *(ptr_u *)&local_288[24] = local_168;
                *(ptr_u *)&local_288[32] = &local_33c;
                *(ptr_u *)&local_288[40] = local_1b0;
                *(ptr_u *)local_2a8 = local_288;
                *(ptr_u *)&local_2a8[8] = (void *)sub_1422f5a80;
                *(ptr_u *)&local_2a8[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_2c8 = local_2e0;
                local_33c = v9;
                *(ptr_u *)&local_2c8[8] = (void *)sub_1422f5b60;
                *(ptr_u *)&local_2c8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_2c8[24] = (void *)sub_140004380;
                sub_145055b70(v2, ((struct class_14659e760 *)(local_330)), ((struct s_140007b80_0 *)(local_2c8)), ((struct s_145055b70_3 *)(local_2a8)), ((uint64_t)(local_2f8)), ((uint64_t)(sub_1422f5a10)));
                v10 = local_33e;
                v7 = v10;
                if (local_33d != 1 || (v10 & 1) == 0) {
                    v2 = NULL;
                    break;
                }
                v2 = (struct s_1415409e0_32 *)local_320;
                v4 = v4 + 1;
                if (v6 == v4) {
                    v4 = v6;
                    break;
                }
            }
            v5 = local_330;
            a2 = ((struct s_144fcd060_0 *)(*(ptr_u *)local_310));
            a3 = local_318;
            a1 = ((struct s_1415409e0_0 *)(*(ptr_u *)&local_310[8]));
            v1 = v4;
        }
        if (((a3 != 0) & ((a2 != NULL) & (v2 != NULL)) & (v5 != 0)) != 1) {
            v11 = local_338;
            v12 = (struct s_1415409e0_34 *)a7;
            v12->f0xd0_32 = 0;
            v3 = (v7 & 1) != 0 ? (uint32_t)(v11 == 0) : 2;
            v13 = ((char *)((void *)v12)) + 16;
            v14 = v1 + 1;
            v12->f0x0_64 = (uint64_t)v13;
            v12->f0x8_64 = 0;
            v15 = a4->f0x8_64;
            v16 = v15 < v14 ? v15 : v14;
            if (v16 == 0) {
                return v3;
            }
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(uint32_u *)(((char *)((void *)a4)) + ((uint64_t)(uint32_t)v17 << 2) + 16);
                if (v19 != 0) {
                    v12->f0xd0_32 = v18 + 1;
                    *(uint32_u *)(((char *)((void *)v12)) + ((int64_t)(int32_t)v18 << 2) + 16) = v19;
                    v18 = (int32_t)v12->f0xd0_32;
                    v12->f0x0_64 = (uint64_t)v13;
                    v12->f0x8_64 = v18;
                }
                v17 = v17 + 1;
            } while (v16 != v17);
        } else {
            *(v256_u *)&local_288[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            if ((void *)local_288 != a4) {
                v20 = a4->f0xd0_32;
                *(uint32_u *)&local_288[208] = v20;
                if (v20 == 0) {
                    *(ptr_u *)local_288 = &local_288[16];
                } else {
                    memcpy(&local_288[16], ((char *)((void *)a4)) + 16, (int64_t)v20 << 2);
                    v21 = *(uint32_u *)&local_288[208];
                    *(ptr_u *)local_288 = &local_288[16];
                    *(uint64_u *)&local_288[8] = v21;
                    if (v21 != 0) {
                        v22 = (int64_t)v21 - 1;
                        *(uint32_u *)&local_288[208] = v22;
                        *(uint64_u *)&local_288[8] = v22;
                    }
                }
            }
            v23 = local_338;
            v24 = local_328;
            v25 = (void *)a6;
            v26 = ((char *)((void *)a1)) + 32;
            if (((v24 != 0) & (v23 != 0)) != 1) {
                ((struct class_1461ab1b0 *)((struct class_1461ab1b0 *)local_168))->ctor_2(v26, ((struct s_1403873b0_32 *)(local_288)));
                sub_141816a40(((struct class_1461ab1b0 *)(local_168)), a2, a3, v2, v5);
            } else {
                ((struct class_1461ab280 *)((struct class_1461ab280 *)local_168))->ctor(a2, ((void *)(a3)), ((void *)(v23)), v24, ((uint64_t)(v26)), ((uint64_t)(local_288)), ((uint64_t)(v2)), v5);
            }
            v27 = *(uint64_u *)v25;
            v28 = *(uint64_u *)(((char *)(v25)) + 8);
            if (v27 == 0) {
                ((fn_t)v28)(local_168);
            } else {
                ((fn_t)v28)(v27, local_168);
            }
            v3 = 3;
        }
    }
    return v3;
}

int32_t sub_141540f00(struct s_141540f00_0 *a1, struct s_141540f00_1 *a2, struct s_141540f00_2 *a3, struct s_141540f00_3 *a4)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6, v8, v9;
    void *v7;

    a4->f0xd0_32 = 0;
    a4->f0x0_64 = (uint64_t)a4 + 16;
    a4->f0x8_64 = 0;
    if (a1->f0x4c8_32 == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v2 = a1->f0x4c0_32;
    if (v2 == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v3 = a2->f0x8_64;
    if (v3 == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)a2->f0x0_64;
    if (v4 != a1->f0x4a8_32) {
        v1 = 0;
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        v7 = ((char *)((void *)a1)) + 24;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            ((fn_t)v6)(v7, v4);
        } else {
            ((fn_t)v6)(v5, v7);
        }
        v1 = 3;
    } else {
        v8 = sub_141540fd0(v2);
        if (v8 != 0) {
            v9 = sub_1415415b0(((char *)((void *)a1)) - 8, v8, a2, 1, ((uint64_t)(a3)), ((uint64_t)(a4)));
            return v9;
        }
        v1 = 0;
    }
    return (uint64_t)v1;
}

uint64_t sub_141540fd0(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_10[8];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_10)), 2);
        sub_140644ef0();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((int32_t)a1 > -1), 0)) {
            v1 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a1 & 0xf) << 6);
            v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
        }
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_10)));
    }
    return v1;
}

int32_t sub_141541080(struct s_141541080_0 *a1, struct s_141541080_1 *a2, struct s_141541080_2 *a3, struct s_141541080_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141541080_32 *v1;
    uint64_t v2, v3, v7, v9, v11, v12, v14, v17, v19, v22;
    uint32_t v4, v15, v20;
    struct s_141541080_33 *v5, *v6;
    struct s_144fcd060_0 *v8;
    void *v10, *v13, *v18;
    int32_t v16, v21;
    uint8_t local_178[56];
    uint64_t local_140;
    uint8_t local_138[212];
    uint8_t local_60[32];

    v1 = (struct s_141541080_32 *)a5;
    v1->f0xd0_32 = 0;
    v1->f0x0_64 = (uint64_t)v1 + 16;
    v1->f0x8_64 = 0;
    if (a1->f0x4b0_64 == 0 || a1->f0x4b8_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3->f0x8_64 == 0), 0)) {
        v2 = a4->f0x0_64;
        v3 = a4->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(a2);
        } else {
            ((fn_t)v3)(v2);
        }
        v4 = 3;
    } else {
        if ((uint8_t)((struct class_1461ab1b0 *)((struct class_1461ab1b0 *)a2))->vf12() != 12) {
            return 0;
        }
        v5 = (struct s_141541080_33 *)a2->f0xf8_64;
        v6 = *(uint8_t *)(v5->f0x8_64 + 28) == 12 ? v5 : NULL;
        v7 = sub_14073a220(v5, ((void *)(a2->f0x100_64)));
        v8 = (struct s_144fcd060_0 *)sub_14019ae30(((struct s_14004bc60_32 *)(v6->f0x8_64)), ((void *)(v7)));
        if (v8 == NULL) {
            return 0;
        }
        v9 = a6;
        v10 = ((char *)((void *)a1)) - 8;
        local_140 = (uint64_t)a4;
        *(v256_u *)&local_138[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            VCALL(a2, 16)(a2, local_138);
            v11 = *(uint64_u *)&local_138[8];
            if (__builtin_expect(!!((void *)local_138 == a3), 0)) {
                v13 = (void *)a3->f0x0_64;
                v12 = a3->f0x8_64;
                v14 = 0;
                while (v12 != v14) {
                    v15 = *(uint32_u *)(((char *)(v13)) + (v14 << 2));
                    if (v15 != 0) {
                        v16 = *(uint32_u *)&local_138[208];
                        *(uint32_u *)&local_138[208] = v16 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v16 << 2) + 80) = v15;
                    }
                    v14 = v14 + 1;
                }
            } else {
                v17 = a3->f0x8_64;
                v18 = (void *)a3->f0x0_64;
                v19 = 0;
                while (v17 != v19) {
                    v20 = *(uint32_u *)(((char *)(v18)) + (v19 << 2));
                    if (v20 != 0) {
                        v21 = *(uint32_u *)&local_138[208];
                        *(uint32_u *)&local_138[208] = v21 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v21 << 2) + 80) = v20;
                    }
                    v19 = v19 + 1;
                }
            }
            v22 = *(int32_u *)&local_138[208];
            *(ptr_u *)local_138 = &local_138[16];
            *(uint64_u *)&local_138[8] = v22;
            v9 = (uint64_t)local_138;
        } else {
            v11 = *(uint64_u *)(v9 + 8) - a3->f0x8_64;
        }
        *(ptr_u *)local_60 = &local_140;
        *(ptr_u *)&local_60[8] = (void *)sub_1422ac430;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v4 = (uint32_t)sub_1415409e0(((struct s_1415409e0_0 *)(v10)), v8, sub_14073a220(((struct class_14659e760 *)(a2->f0xf8_64)), ((void *)(a2->f0x100_64))), ((struct s_1403873b0_32 *)(v9)), v11, ((uint64_t)(local_60)), ((uint64_t)(v1)));
    }
    return v4;
}

uint64_t sub_1415412f0(struct s_1415412f0_0 *a1, struct s_1415412f0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x10_64 == a2) {
        return (uint64_t)&a1->f0x10_64;
    }
    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a1)) + 32;
    a1->f0xe0_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0xe0_32;
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x18_64 = v3;
    return (uint64_t)v2;
}

int32_t class_1461aae90::vf10(struct s_1403873b0_32 *a2, void *a3, struct s_1403873b0_32 *a4)
{
    uint64_t v1, v2, v5, v6;
    int32_t v3, v8, v9;
    void *v4, *v7;
    uint32_t local_118;
    uint8_t local_114[4];
    uint8_t local_110[16];
    uint8_t local_100[196];

    sub_141541560(this->f0x4a8_32, local_114, ((void *)(a2->f0x0_64)), a2->f0x8_64);
    v1 = sub_1415414b0(this, local_114, a3);
    if (__builtin_expect(!!((((uint32_t)v1 == 3) | (a4 == NULL)) != 0), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((void *)a2 == a4), 0)) {
        v2 = a4->f0x8_64;
    } else {
        v3 = a2->f0xd0_32;
        v4 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v3;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v5 = (int64_t)v3 << 2;
            v6 = 0;
            do {
                *(uint32_u *)(((char *)(v4)) + v6) = *(uint32_u *)(((char *)((void *)a2)) + v6 + 16);
                v6 = v6 + 4;
            } while (v5 != v6);
            v2 = (int32_t)a4->f0xd0_32;
        }
        a4->f0x0_64 = (uint64_t)v4;
        a4->f0x8_64 = v2;
    }
    if (v2 < 3) {
        return v1;
    }
    v7 = ((char *)((void *)a4)) + 16;
    for (;;) {
        sub_14576a1c0(a4, ((struct s_1403873b0_32 *)(local_110)), v2 - 1);
        sub_141541560(this->f0x4a8_32, &local_118, ((void *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8]);
        if (sub_14576a120(this, local_118) != 0) break;
        if ((void *)local_110 == a4) {
            v2 = a4->f0x8_64;
            v1 = (uint32_t)v1;
        } else {
            v8 = *(uint32_u *)&local_100[192];
            a4->f0xd0_32 = v8;
            if (v8 == 0) {
                v9 = 0;
            } else {
                memcpy(v7, local_100, (int64_t)v8 << 2);
                v9 = a4->f0xd0_32;
            }
            v2 = v9;
            a4->f0x0_64 = (uint64_t)v7;
            a4->f0x8_64 = v2;
            v1 = (uint32_t)v1;
        }
        if (v2 < 3) {
            return v1;
        }
    }
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_1415414b0(struct s_1415414b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_1415414b0_32 *v3;

    *(uint64_u *)a3 = 0;
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1415414b0_32 *)sub_141541500(((struct s_141541500_0 *)(a1->f0x4b8_64)), a1->f0x4c0_16, v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            *(ptr_u *)a3 = ((char *)((void *)v3)) + 48;
            v2 = 3;
        }
    }
    return v2;
}

void *sub_141541500(struct s_141541500_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_141541500_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_141541500_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

void sub_141541560(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)a2 = 0;
    if (a4 != 0 && *(uint32_u *)a3 == a1) {
        if (a4 == 1) {
            v1 = 0;
        } else {
            v2 = a4 << 2;
            v3 = v2 - 4;
            v1 = sub_144dd1900(((char *)(a3)) + 4, v3, *(uint32_u *)(((char *)(a3)) + v2 - 4));
        }
        *(uint32_u *)a2 = v1;
    }
    return;
}

int32_t sub_1415415b0(void *a1, uint64_t a2, struct s_1415415b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v10, v12, v14, v17, v18, v19, v20, v21, v22, v23, v27, v31, v36, v37, v39,
        v40, v45, v46, v47, v48, v49;
    void *v5, *v33, *v35, *v38, *v44;
    struct s_141542090_0 *v6;
    struct s_1415415b0_34 *v7;
    int32_t v8, v9, v13, v15, v24, v28, v29, v30, v32, v34, v50;
    struct s_1415415b0_36 *v11;
    struct s_1415415b0_33 *v16;
    int32_t v25, v26;
    struct s_1415415b0_37 *v41;
    bool v42;
    uint8_t v43;
    uint8_t local_308[46];
    uint8_t local_2da;
    uint8_t local_2d9;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint8_t local_2c8[16];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a4[12];
    uint8_t local_298[16];
    uint8_t local_288[24];
    uint8_t local_270[16];
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[304];
    uint8_t local_118[212];

    *(uint64_u *)&local_270[8] = *(uint64_u *)&g_149e24db0;
    sub_140644b10(((struct s_140005030_32 *)(local_250)), 2);
    sub_140644ef0();
    v1 = a3->f0x8_64;
    *(uint64_u *)&local_288[8] = 0;
    *(ptr_u *)&local_288[16] = a1;
    *(uint64_u *)local_2c8 = 0;
    local_2b0 = 0;
    *(uint64_u *)local_298 = 0;
    local_2d0 = a2;
    local_2d4 = 0;
    *(uint64_u *)local_288 = 0xffff0000000000;
    *(uint64_u *)&local_298[8] = 0xffff0000000000;
    *(uint64_u *)local_270 = 0;
    local_258 = 0;
    *(uint64_u *)&local_2a4[4] = v1;
    *(uint32_u *)local_2a4 = 0xffffffff;
    local_2b8 = 0xffff0000000000;
    local_2d8 = 0;
    local_2d9 = 1;
    local_2da = 0;
    *(ptr_u *)&local_2c8[8] = ((char *)(a1)) + 32;
    v2 = a4 - 1;
    for (;;) {
        if (local_2d9 != 1) {
            v3 = *(uint64_u *)&local_2a4[4];
            break;
        }
        v4 = v2 - v1;
        if (v4 == -1) {
            v2 = *(uint64_u *)&local_2a4[4];
            v3 = v2;
            break;
        }
        local_2da = 0;
        local_2d9 = 1;
        v2 = v2 + 1;
        local_2d8 = *(uint32_u *)(a3->f0x0_64 + (v2 << 2));
        v5 = (void *)local_2d0;
        if (v5 == NULL) {
            v3 = *(uint64_u *)&local_2a4[4];
            break;
        }
        v6 = (struct s_141542090_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(*(uint64_u *)&local_270[8], *(uint64_u *)v5);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = (struct s_1415415b0_34 *)local_2d0;
            if (*(uint32_u *)(v7->f0x0_64 + 28) == 0x80000014) {
                local_260 = (uint64_t)v7;
                if (v4 == -2) {
                    v8 = local_2d8;
                    if (v8 == 0x7342c67c || v8 == 0x96e04b45) {
                        local_2d4 = 2;
                        *(ptr_u *)local_2c8 = v7;
                        local_2da = 1;
                        local_2d9 = 1;
                        *(uint64_u *)&local_298[8] = local_2b8;
                        *(uint64_u *)&local_288[8] = v8 == 0x96e04b45;
                        v9 = 0;
                        goto continue_b7;
                    }
                }
                v10 = *(uint64_u *)&local_288[16];
                local_2b0 = (uint64_t)v7;
                *(ptr_u *)local_118 = local_248;
                *(uint64_u *)local_248 = v10;
                *(ptr_u *)&local_248[8] = a3;
                *(ptr_u *)&local_248[16] = &local_260;
                *(ptr_u *)&local_248[24] = &local_2d0;
                *(ptr_u *)&local_248[32] = &local_2d8;
                *(ptr_u *)&local_248[40] = &local_2da;
                *(ptr_u *)&local_248[48] = &local_2d4;
                *(ptr_u *)&local_248[56] = &local_2d9;
                *(ptr_u *)&local_248[64] = local_298;
                *(ptr_u *)&local_248[72] = &local_2b8;
                *(ptr_u *)&local_248[80] = local_2c8;
                *(ptr_u *)&local_118[8] = (void *)sub_14230dea0;
                *(ptr_u *)&local_118[16] = (void *)sub_14230e010;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                sub_144036d50(((struct s_141d0ac10_1 *)(v7)), ((struct s_140007b80_0 *)(local_118)));
                v9 = 0;
            } else if (v4 != -2 || local_2d8 != 0x7342c67c) {
                v11 = ((struct s_14131ccd0_33 *)(*(ptr_u *)&local_288[16]));
                v12 = *(uint64_u *)local_2c8;
                *(ptr_u *)local_248 = v11;
                *(ptr_u *)&local_248[8] = a3;
                *(ptr_u *)&local_248[24] = &local_2d8;
                *(ptr_u *)&local_248[16] = &local_2d0;
                *(ptr_u *)&local_248[32] = &local_2da;
                local_2b0 = v12;
                *(ptr_u *)&local_248[40] = &local_2d4;
                *(ptr_u *)&local_248[48] = &local_2d9;
                *(ptr_u *)&local_248[56] = &local_258;
                *(ptr_u *)&local_248[64] = local_270;
                *(ptr_u *)&local_248[72] = local_2a4;
                *(ptr_u *)&local_248[80] = &local_2b8;
                *(ptr_u *)&local_248[88] = local_2c8;
                *(ptr_u *)&local_248[96] = &local_2b0;
                v13 = v11->f0x4cc_32;
                *(ptr_u *)local_118 = local_248;
                *(ptr_u *)&local_118[8] = (void *)sub_14230e040;
                *(ptr_u *)&local_118[16] = (void *)sub_14230e200;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                if ((uint8_t)sub_141542330(v13, v7, ((struct s_140007b80_0 *)(local_118))) == 0 || local_2da != 0) {
                    v9 = 0;
                } else {
                    local_2b0 = local_2d0;
                    v9 = 5;
                }
            } else {
                v14 = local_2b8;
                local_2d4 = 4;
                *(ptr_u *)local_2c8 = v7;
                local_2da = 1;
                local_2d9 = 1;
                *(uint64_u *)&local_298[8] = v14;
                v9 = 0;
            }
        } else {
            v15 = local_2d8;
            v16 = (struct s_1415415b0_33 *)sub_141542090(v6, v15);
            if (v16 == NULL) {
                v9 = 0;
            } else {
                local_2da = 1;
                local_2d4 = 0;
                v17 = *(uint64_u *)&local_2c8[8];
                v18 = v16->f0x8_64;
                *(uint64_u *)local_298 = v18;
                v19 = v16->f0x10_64;
                local_2b8 = v19;
                ((struct class_1461abab0 *)((struct class_1461abab0 *)local_248))->ctor(((void *)(v17)), a3);
                sub_141541f40(((struct s_1422ea210_0 *)(local_248)), ((void *)(local_2d0)), v15, v18, v19);
                v20 = VCALL(local_248, 19)(local_248);
                v21 = local_2d0;
                local_2b0 = 0;
                local_2d9 = (uint32_t)v20 != 0;
                *(uint64_u *)local_2c8 = v21;
                local_2d0 = sub_14100b6d0(((struct class_1461ab580 *)(local_248)));
                ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor();
                v9 = 0;
            }
        }
    continue_b7:
        if (v9 != 0) {
            v3 = *(uint64_u *)&local_2a4[4];
            break;
        }
    }
    v22 = *(uint64_u *)&local_298[8];
    *(uint64_u *)local_288 = v22;
    if (v2 == v3 && local_2da != 0) {
        v22 = local_2b8;
        *(uint64_u *)local_288 = v22;
    }
    if ((uint8_t)sub_141542240(((struct s_14098c900_32 *)(local_288))) != 0) {
        v23 = *(uint64_u *)local_2c8;
        if (v23 != 0) {
            *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            if ((void *)local_118 == a3) {
                v24 = *(uint32_u *)0xfffffffffffffffc;
            } else {
                v25 = a3->f0xd0_32;
                *(uint32_u *)&local_118[208] = v25;
                if (v25 == 0) {
                    *(ptr_u *)local_118 = &local_118[16];
                    *(uint64_u *)&local_118[8] = 0;
                    v24 = 0;
                } else {
                    memcpy(&local_118[16], ((char *)((void *)a3)) + 16, (int64_t)v25 << 2);
                    v26 = *(uint32_u *)&local_118[208];
                    *(ptr_u *)local_118 = &local_118[16];
                    *(uint64_u *)&local_118[8] = v26;
                    v24 = *(uint32_u *)(local_308 + ((int64_t)v26 << 2) + 508);
                    if (v26 != 0) {
                        v27 = (int64_t)v26 - 1;
                        *(uint32_u *)&local_118[208] = v27;
                        *(ptr_u *)local_118 = &local_118[16];
                        *(uint64_u *)&local_118[8] = v27;
                    }
                }
            }
            v28 = local_2d4;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v29 = v28 - 1;
                if (__builtin_expect(!!(v29 > 3), 0)) {
                    v30 = 3;
                    goto L_b32;
                }
                switch ((uint64_t)v29) {
                case 0:
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor_2(((void *)(*(uint64_u *)&local_2c8[8])), ((struct s_1403873b0_32 *)(local_118)));
                    v31 = *(uint64_u *)local_298;
                    *(ptr_u *)local_248 = (void *)&g_1461ab580;
                    *(ptr_u *)&local_248[240] = (void *)&g_1461ab698;
                    *(ptr_u *)&local_248[232] = (void *)&g_1461ab670;
                    *(uint64_u *)&local_248[280] = 0x7fffffffffffffff;
                    *(ptr_u *)&local_248[248] = (void *)&g_1461ab6a8;
                    sub_1422e75c0(((struct s_14025b9a0_37 *)(local_248)), ((void *)(v23)), v31, v22);
                    break;
                case 1:
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor_2(((void *)(*(uint64_u *)&local_2c8[8])), ((struct s_1403873b0_32 *)(local_118)));
                    *(uint32_u *)&local_248[280] = 0;
                    *(ptr_u *)local_248 = (void *)&g_1461af940;
                    v32 = *(uint64_u *)&local_288[8];
                    *(ptr_u *)&local_248[232] = (void *)&g_1461ab670;
                    *(uint32_u *)&local_248[284] = v32;
                    *(ptr_u *)&local_248[240] = (void *)&g_1461ab698;
                    *(ptr_u *)&local_248[248] = (void *)&g_1461ab6a8;
                    sub_1414c1490(((struct s_1414c1490_0 *)(local_248)), ((void *)(v23)), v22);
                    break;
                case 2:
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor_2(((void *)(*(uint64_u *)&local_2c8[8])), ((struct s_1403873b0_32 *)(local_118)));
                    v33 = *(ptr_u *)local_270;
                    v34 = *(uint32_u *)local_2a4;
                    *(ptr_u *)local_248 = (void *)&g_1461ab970;
                    *(ptr_u *)&local_248[240] = (void *)&g_1461aba88;
                    *(ptr_u *)&local_248[232] = (void *)&g_1461aba60;
                    *(uint64_u *)&local_248[296] = 0xffffffff00000000;
                    *(ptr_u *)&local_248[248] = (void *)&g_1461aba98;
                    *(uint128_u *)&local_248[280] = 0;
                    sub_1414c1400(((struct s_1414c1410_0 *)(local_248)), v23, v34, v33, ((uint64_t)(local_288)));
                    v35 = (void *)a5;
                    v36 = *(uint64_u *)v35;
                    v37 = *(uint64_u *)(((char *)(v35)) + 8);
                    if (__builtin_expect(!!(v36 == 0), 0)) {
                        ((fn_t)v37)(local_248);
                    } else {
                        ((fn_t)v37)(v36, local_248);
                    }
                    sub_141f6ac30(((struct class_1461ab970 *)(local_248)));
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor();
                    v30 = 3;
                    goto L_b32;
                case 3:
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor_2(((void *)(*(uint64_u *)&local_2c8[8])), ((struct s_1403873b0_32 *)(local_118)));
                    *(uint64_u *)&local_248[280] = 0;
                    *(ptr_u *)local_248 = (void *)&g_1461af840;
                    *(ptr_u *)&local_248[232] = (void *)&g_1461ab670;
                    *(ptr_u *)&local_248[240] = (void *)&g_1461ab698;
                    *(ptr_u *)&local_248[248] = (void *)&g_1461ab6a8;
                    sub_1414c1490(((struct s_1414c1490_0 *)(local_248)), ((void *)(v23)), v22);
                    break;
                default:
                    __unreachable();
                }
            } else {
                ((struct class_1461abab0 *)((struct class_1461abab0 *)local_248))->ctor(((void *)(*(uint64_u *)&local_2c8[8])), ((struct s_1403873b0_32 *)(local_118)));
                sub_141541f40(((struct s_1422ea210_0 *)(local_248)), ((void *)(v23)), v24, *(uint64_u *)local_298, v22);
            }
            v38 = (void *)a5;
            v39 = *(uint64_u *)v38;
            v40 = *(uint64_u *)(((char *)(v38)) + 8);
            if (v39 == 0) {
                ((fn_t)v40)(local_248);
                ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor();
            } else {
                ((fn_t)v40)(v39, local_248);
                ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_248))->ctor();
            }
            v30 = 3;
            goto L_b32;
        }
    }
    v41 = (struct s_1415415b0_37 *)a6;
    v42 = local_2b0 == 0;
    v43 = local_2d9;
    v41->f0xd0_32 = 0;
    v30 = v43 != 0 ? (uint32_t)v42 : 2;
    v44 = ((char *)((void *)v41)) + 16;
    v45 = v2 + 1;
    v41->f0x0_64 = (uint64_t)v44;
    v41->f0x8_64 = 0;
    v46 = a3->f0x8_64;
    v47 = v46 < v45 ? v46 : v45;
    v48 = 0;
    v49 = 0;
    while (v47 != v48) {
        v50 = *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v48 << 2) + 16);
        if (__builtin_expect(!!(v50 != 0), 0)) {
            v41->f0xd0_32 = v49 + 1;
            *(uint32_u *)(((char *)((void *)v41)) + ((int64_t)(int32_t)v49 << 2) + 16) = v50;
            v49 = (int32_t)v41->f0xd0_32;
            v41->f0x0_64 = (uint64_t)v44;
            v41->f0x8_64 = v49;
        }
        v48 = v48 + 1;
    }
L_b32:
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_250)));
    return v30;
}

void sub_141541f40(struct s_1422ea210_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_4;

    v1 = a5;
    local_4 = a3;
    sub_1422ea210(a1, ((uint64_t)(a2)), &local_4, a4, v1);
    return;
}

uint64_t class_1461ab6c0::ctor(uint64_t x1)
{
    this->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab6c0));
    this->f0xe8_64 = (uint64_t)&g_1461ab7b0;
    this->f0xf0_64 = (uint64_t)&g_1461ab7d8;
    this->f0xf8_64 = (uint64_t)&g_1461ab7e8;
    return sub_141542020(this);
}

uint64_t sub_141541fb0(struct s_141541fb0_0 *a1, struct s_141541fe0_1 *a2)
{
    struct s_141541fb0_32 *v1;

    v1 = (struct s_141541fb0_32 *)sub_141541fe0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x20_64)), v1->f0x18_32)));
}

void *sub_141541fe0(void *a1, struct s_141541fe0_1 *a2)
{
    for (;;) {
        if (VCALL(a1, 3)(a1, a2->f0x18_32)   != 0) break;
        a2 = (struct s_141541fe0_1 *)a2->f0x20_64;
        if (a2 == NULL) break;
    }
    return (void *)a2;
}

uint64_t sub_141542020(struct class_1461ab6c0 *a1)
{
    uint8_t local_18[8];

    sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
    sub_14131d9d0(((char *)((void *)a1)) + 264);
    sub_141542070(((struct s_1412ec0c0_0 *)(((char *)((void *)a1)) + 268)));
    a1->f0x100_64 = 0;
    return sub_140644920(((struct s_140005030_32 *)(local_18)));
}

void sub_141542070(struct s_141542070_0 *a1)
{
    a1->f0x4_8 = a1->f0x4_8 & 0x80;
    a1->f0x0_32 = 0;
    a1->f0x5_16 = 0xffff;
    return;
}

void *sub_141542090(struct s_141542090_0 *a1, uint32_t a2)
{
    void *v1;

    do {
        v1 = (void *)sub_141c3a4b0(a1->f0x0_32, ((void *)(a1->f0x10_64)), a2);
        if (v1 != NULL || a1->f0x238_8 != 0) break;
        a1 = (struct s_141542090_0 *)a1->f0x230_64;
    } while (a1 != NULL);
    return v1;
}

uint64_t class_1461ab6c0::vf19()
{
    uint64_t v1;
    uint32_t local_c;

    if ((uint8_t)sub_141542120(((struct s_1412ec0c0_0 *)(((char *)((void *)this)) + 268))) != 0) {
        v1 = 4;
    } else {
        local_c = 0x69a244c0;
        v1 = ((uint64_t)(this->vt->vf1(this, &local_c)   != 0) << 1) + 2;
    }
    return v1;
}

int8_t sub_141542120(struct s_141542120_0 *a1)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint8_t local_18[6];

    v1 = a1->f0x6_8;
    if (__builtin_expect(!!((uint8_t)sub_1415421a0(v1) != 0), 1)) {
        return 1;
    }
    if ((uint8_t)sub_141542190(v1) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140549cc0(v1) != 0), 0)) {
        v3 = a1->f0x4_8 & 3;
        v2 = a1->f0x0_32;
        *(uint32_u *)local_18 = v2;
        *(uint8_t *)&local_18[4] = v3;
        *(uint8_t *)&local_18[5] = a1->f0x5_8;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145804bc0)(local_18, (uint8_t)v2)   != 0) {
            return 1;
        }
    }
    return sub_1415421c0(v1);
}

int8_t sub_141542190(uint8_t a1)
{
    return a1 == 14;
}

uint64_t sub_1415421a0(uint8_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x3f60000ff >> (a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 41));
}

int8_t sub_1415421c0(uint8_t a1)
{
    return ((a1 - 19) & 0xef) == 0;
}

struct class_1461abab0 *class_1461abab0::ctor(void *a2, struct s_1403873b0_32 *a3)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1461abab0_vtbl *)((void *)&g_1461abab0));
    this->f0xe8_64 = (uint64_t)&g_1461abba0;
    this->f0xf0_64 = (uint64_t)&g_1461abbc8;
    this->f0xf8_64 = (uint64_t)&g_1461abbd8;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0x7fffffffffffffff;
    return this;
}

int32_t sub_141542240(struct s_141542240_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v5;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t local_20[6];

    v1 = a1->f0x6_8;
    v2 = sub_1415421a0(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v3;
    }
    if ((uint8_t)sub_1406506e0(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_141542190(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_14100b6c0(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_14576a130(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140549cc0(v1) != 0), 0)) {
            v5 = a1->f0x4_8 & 3;
            v4 = a1->f0x0_32;
            *(uint32_u *)local_20 = v4;
            *(uint8_t *)&local_20[4] = v5;
            *(uint8_t *)&local_20[5] = a1->f0x5_8;
            v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145804bc0)(local_20, (uint8_t)v4);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
