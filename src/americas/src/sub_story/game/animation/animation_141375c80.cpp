#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_140804d00.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"
#include "americas/src/sub_story/game/peds/peds_140804d90.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_140888550.h"
#include "americas/src/sub_story/game/script/script_1408885b0.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/control/control_140a16190.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140e4feb0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/scene/scene_1410113d0.h"
#include "americas/src/sub_story/game/scene/scene_141011860.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_1413491c0.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/network/network_1417b57c0.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/network/network_141a3dfe0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1360.h"
#include "americas/src/sub_story/game/scene/scene_141fe1450.h"
#include "americas/src/sub_story/game/scene/scene_141fe15e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1840.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/system/system_142f58560.h"
#include "americas/src/sub_story/game/network/network_1439885e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/physics/physics_1453e93f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755990.h"
#include "americas/src/sub_story/game/animation/animation_1457559c0.h"
#include "americas/src/sub_story/game/animation/animation_145755a70.h"
#include "americas/src/sub_story/game/animation/animation_145755b00.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a790.h"
#include "americas/src/sub_story/game/scene/scene_145d12220.h"
#include "americas/src/sub_story/game/scene/scene_145d12300.h"

int8_t sub_141375c80(struct s_141375cb0_0 *a1)
{
    if (a1 != NULL) {
        sub_141375cb0(a1);
    }
    return a1 != NULL;
}

void sub_141375cb0(struct s_141375cb0_0 *a1)
{
    int32_t v1;
    struct s_141375cb0_32 *v2, *v31;
    uint32_t v3, v6, v16, v19, v21, v33, v35, v39, v43, v45, v46, v47, v48;
    uint16_t v4, v5, v18, v20, v38;
    struct s_141376210_0 *v7;
    uint8_t v8, v11, v15, v23, v24, v27, v29, v30;
    float v9, v12, v13;
    bool v10, v14, v32, v40, v41;
    void *v17, *v42;
    struct s_141375cb0_36 *v22;
    struct s_144f3ea40_0 *v25;
    struct s_141375cb0_37 *v26;
    struct s_141375cb0_38 *v28;
    struct s_141375cb0_33 *v34, *v49;
    uint64_t v36;
    struct s_141375cb0_34 *v37;
    struct s_141375cb0_39 *v44;
    struct s_141375cb0_35 *v50;

    v1 = a1->f0x2a8e0_32;
    if (__builtin_expect(!!(((((uint32_t)v1 & 0xfffffffe) == 10) | (v1 < 1)) != 0), 1)) {
        return;
    }
    if (v1 == 1) {
        v2 = (struct s_141375cb0_32 *)a1->f0x2a2c0_64;
        if (v2 == NULL) {
            v3 = (uint32_t)a1->f0x107f0_16 & 0xfbcf;
            a1->f0x107f0_16 = v3;
            v4 = 0;
            v5 = 0;
            v6 = v3;
            v7 = ((struct s_141376210_0 *)(((char *)((void *)a1)) + 16));
            v8 = 0;
        } else {
            v9 = v2->f0xbc_f32;
            v10 = f32_unordered(v9, 0.0f);
            if (f32_lessgreater(v9, 0.0f)) {
                v11 = v2->f0x258_8;
                v8 = 1;
            } else if (v10) {
                v11 = v2->f0x258_8;
                v8 = 1;
            } else {
                v12 = v2->f0xc0_f32;
                if (f32_lessgreater(v12, 0.0f)) {
                    v11 = v2->f0x258_8;
                    v8 = 1;
                } else if (!f32_unordered(v12, 0.0f)) {
                    v11 = 0;
                    v8 = 0;
                } else {
                    v11 = v2->f0x258_8;
                    v8 = 1;
                }
            }
            v13 = v2->f0x5c_f32;
            v14 = f32_unordered(v13, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v13, 0.0f) || v14), 1)) {
                v7 = ((struct s_141376210_0 *)(((char *)((void *)a1)) + 16));
                v15 = 1;
                v16 = (uint32_t)a1->f0x107f0_16 & 0xffffffef;
                if ((v11 & 1) != 0) {
                    v17 = ((char *)((void *)a1)) + 0x107f0;
                    v18 = 16;
                } else {
                    v18 = 0;
                    v17 = ((char *)((void *)a1)) + 0x107f0;
                }
            } else {
                v15 = v2->f0x68_8;
                v7 = ((struct s_141376210_0 *)(((char *)((void *)a1)) + 16));
                v16 = (uint32_t)a1->f0x107f0_16 & 0xffffffef;
                if ((v11 & 1) != 0) {
                    v17 = ((char *)((void *)a1)) + 0x107f0;
                    v18 = 16;
                } else {
                    v18 = 0;
                    v17 = ((char *)((void *)a1)) + 0x107f0;
                }
            }
            v19 = v18 | (v16 & 0xfffffbdf);
            if (v2->f0x256_8 == 1) {
                v20 = (((uint32_t)v15 & 1) << 10) | 0x20;
            } else if ((v15 & 1) != 0) {
                v20 = 1024;
            } else {
                v20 = 0;
            }
            v21 = v20 | v19;
            *(uint16_u *)v17 = v21;
            if (__builtin_expect(!!(v2->f0x257_8 == 1), 1)) {
                v22 = (struct s_141375cb0_36 *)sub_144fe39f0(*(uint32_u *)(a1->f0x2a2a0_64 + 156));
                if (v22 == NULL) {
                    v23 = 0;
                    v24 = 0;
                    v4 = 128;
                    v5 = (uint32_t)(v23 | v24) << 6;
                    v6 = v21;
                } else {
                    v25 = (struct s_144f3ea40_0 *)v22->f0x78_64;
                    v26 = (struct s_141375cb0_37 *)sub_144eb7510(v25, 479);
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v27 = 0;
                    } else {
                        v27 = 5.0f > v26->f0xd8_f32;
                    }
                    v28 = (struct s_141375cb0_38 *)sub_144eb7510(v25, 466);
                    if (v28 == NULL) {
                        v29 = 0;
                        v4 = 128;
                        v5 = (uint32_t)(v27 | v29) << 6;
                        v6 = v21;
                    } else {
                        v30 = 20.0f > v28->f0xd8_f32;
                        v4 = 128;
                        v5 = (uint32_t)(v27 | v30) << 6;
                        v6 = v21;
                    }
                }
            } else {
                v4 = 0;
                v5 = 0;
                v6 = v21;
            }
        }
        v31 = (struct s_141375cb0_32 *)a1->f0x2a2c0_64;
        v32 = v31 == NULL;
        if (__builtin_expect(!!(v32), 1)) {
            v33 = 0x40066666;
        } else {
            v33 = v31->f0x260_32;
            v34 = (struct s_141375cb0_33 *)a1->f0x2a288_64;
            if (v34 != NULL && (int32_t)v34->f0x15f0_32 >= 1) {
                v35 = *(uint32_u *)(((char *)((void *)v34)) + (int64_t)(int32_t)v34->f0x15f4_32 * 160 + 104);
                v36 = (uint64_t)v35 & 0xffff;
                if (v36 != 0xffff && (uint32_t)v36 <= 4799) {
                    v37 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v36 << 3) + 3120)));
                    if (v37 != NULL) {
                        v38 = v37->f0x8_16;
                        v39 = v35 >> 16;
                        v40 = v38 != 0;
                        v41 = v37->f0x48_16 != 0;
                        if (v39 < v38 && (v40 | v41) != 0) {
                            v42 = (void *)v37->f0x0_64;
                            if (v42 != NULL) {
                                v33 = *(uint32_u *)(((char *)((void *)v31)) + ((uint64_t)(*(uint8_t *)(((char *)(v42)) + (uint64_t)v39 * 52 + 43) != 5) << 2) + 604);
                            }
                        }
                    }
                }
            }
        }
        a1->f0x107f0_16 = v5 | (uint32_t)v4 | (v6 & 0xffffff3f);
        v43 = a1->f0x2a298_32;
        if (v43 != 0x1ffff) {
            v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147c748f0));
            v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
            if ((v43 ^ v45) > 0x1ffff || (v46 = v44->f0x30_32, (v45 & v46) != v46)) {
                v47 = 11;
                a1->f0x2a8e0_32 = v47;
                return;
            }
            if (v44->f0x0_64 == 0) {
                v47 = 11;
                a1->f0x2a8e0_32 = v47;
                return;
            }
        }
        if (v32) {
            v48 = 0;
        } else {
            v48 = v31->f0x264_32;
        }
        v49 = (struct s_141375cb0_33 *)a1->f0x2a288_64;
        v50 = (struct s_141375cb0_35 *)a1->f0x2a2a0_64;
        if (v49 == NULL) {
            v49 = (struct s_141375cb0_33 *)a1->f0x2a290_64;
        }
        sub_141376210(v7, v50, v49, ((char *)((void *)a1)) + 0x2a298, v8, v33, v48);
        sub_1413760d0(a1);
        sub_141376910(a1);
        v47 = 2;
        a1->f0x2a8e0_32 = v47;
        return;
    }
    if (v1 == 2) {
        sub_141376130(a1); return;
    }
    return;
}

void sub_1413760d0(struct s_1413760d0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x13874_32 = 0;
    sub_14137a750(((struct s_14025e1e0_0 *)(((char *)((void *)a1)) + 16)));
    v1 = ((uint64_t)(sub_144eb3640(*(uint32_u *)(a1->f0x2a2a0_64 + 156))));
    v2 = v1 == 0 ? v1 : v1 + 0x3c04;
    sub_14137afa0(a1, v2);
    sub_1413882d0(a1, v2);
    sub_141379f00(a1); return;
}

void sub_141376130(struct s_141376130_0 *a1)
{
    uint32_t v1, v2;
    int32_t v3, v4;
    uint64_t v5;

    sub_141376630(((struct s_141376630_0 *)(((char *)((void *)a1)) + 0x2a4d0)), ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), a1->f0x2a4bc_32, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 32)), a1->f0x2a2b4_8);
    if (a1->f0x2a4f4_32 == 0) {
        v1 = 11;
    } else {
        v2 = a1->f0x2a8d0_32;
        a1->f0x2a490_32 = a1->f0x2a8cc_32;
        a1->f0x2a498_32 = v2;
        sub_141378e00(a1, ((char *)((void *)a1)) + 0x2a490, ((struct s_141378e00_2 *)(((char *)((void *)a1)) + 0x2a4f0)));
        v3 = a1->f0x2a490_32;
        if (v3 > -1) {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)v3 * 48 + 0x2a520);
            if (v4 < 0) {
                v1 = 10;
            } else {
                a1->f0x2a494_32 = (uint32_t)sub_145755990(a1, (uint32_t)v4);
                if ((a1->f0x2a280_8 & 4) == 0) {
                    v1 = 10;
                } else {
                    v5 = sub_142e4d420(a1, (uint32_t)v4);
                    a1->f0x2a281_8 = (a1->f0x2a281_8 & 0xfe) | (uint8_t)v5;
                    v1 = 10;
                }
            }
        } else {
            v1 = 10;
        }
    }
    a1->f0x2a8e0_32 = v1;
    return;
}

void sub_141376210(struct s_141376210_0 *a1, struct s_141376210_1 *a2, struct s_141376210_2 *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3, v7, v8, v10, v11;
    struct s_141376210_32 *v4;
    struct s_141376210_33 *v5;
    uint16_t v6;
    struct s_141376210_34 *v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x10800_64 = (uint64_t)a2;
    v4 = (struct s_141376210_32 *)sub_144e24670(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (a1->f0x10828_64 == 0) {
        v5 = (struct s_141376210_33 *)sub_144f97130(0x2830);
        if (v5 != NULL) {
            sub_1457559c0(((struct s_141565460_34 *)(v5)));
        }
        a1->f0x10828_64 = (uint64_t)v5;
        v6 = a1->f0x107e0_16;
        if (((uint8_t)v6 & 1) != 0) {
            v5->f0x10_8 = v5->f0x10_8 | 8;
            v7 = v6;
        } else {
            v5->f0x14_8 = v5->f0x14_8 | 8;
            v7 = v6;
        }
    } else {
        v7 = a1->f0x107e0_16;
    }
    a1->f0x107e0_16 = (((uint8_t)(*(uint8_t *)(a1->f0x10800_64 + 250) - 9) < 3) | (v7 & 0xfffffff4)) + ((uint64_t)(v1 & (((uint8_t)v7 & 4) == 0)) << 3) + ((uint64_t)(((uint32_t)v4->f0x14_16 >> 6) & 1) << 1);
    a1->f0x10810_32 = v2;
    a1->f0x10814_32 = v3;
    a1->f0x107e8_64 = (uint64_t)a3;
    a1->f0x107f0_64 = (uint64_t)v4 + 1488;
    v8 = *(uint32_u *)a4;
    a1->f0x107f8_32 = v8;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        if ((int32_t)a3->f0x15f0_32 < 1) {
            return;
        }
        sub_1413763f0(a1); return;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147c748f0));
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((v8 ^ v10) <= 0x1ffff) {
        v11 = v9->f0x30_32;
        if ((v10 & v11) == v11 && v9->f0x0_64 != 0) {
            sub_142e4bc20(a1); return;
        }
    }
    if ((int32_t)a3->f0x15f0_32 >= 1) {
        sub_1413763f0(a1); return;
    }
    return;
}

void sub_1413763f0(struct s_1413763f0_0 *a1)
{
    struct s_1413763f0_33 *v1;
    uint8_t v2, v11;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_1413763f0_32 *v5;
    uint32_t v8;

    if (*(uint32_u *)(a1->f0x107e8_64 + 5696) > 1 && (a1->f0x107e0_8 & 2) == 0) {
        sub_142e4c1e0(a1);
    }
    v1 = (struct s_1413763f0_33 *)a1->f0x107f0_64;
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x11c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_14522a010(v1);
            v4 = v1->f0x11c_32;
            v1 = (struct s_1413763f0_33 *)a1->f0x107f0_64;
        } else {
            v4 = v3;
        }
        v2 = v4 != a1->f0x10808_32;
    }
    v6 = a1->f0x1080c_32;
    v5 = (struct s_1413763f0_32 *)a1->f0x107e8_64;
    v7 = v5->f0x160c_32;
    v8 = v5->f0x15f0_32;
    a1->f0x1080c_32 = v7;
    v9 = v1->f0x11c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_14522a010(v1);
        v10 = v1->f0x11c_32;
    } else {
        v10 = v9;
    }
    v11 = (v7 != v6) & (v8 > 0);
    a1->f0x10808_32 = v10;
    sub_1413791c0(a1, v2, v11);
    sub_14137dd10(a1, v11);
    sub_141376500(a1); return;
}

void sub_141376500(struct s_141376500_0 *a1)
{
    struct s_141376500_33 *v1;
    float v2;
    uint32_t v3, v7, v11, v12, v13;
    int32_t v4, v6, v15;
    uint8_t v5;
    void *v8, *v14;
    uint64_t v9, v10;

    if ((a1->f0x107e0_8 & 0xe0) == 0) {
        return;
    }
    v1 = (struct s_141376500_33 *)sub_144eb3780(*(uint32_u *)(a1->f0x10800_64 + 156));
    if (v1 == NULL) {
        if (*(uint8_t *)&g_147c80470 != 0) {
            v2 = 62.5f;
        } else {
            v2 = 70.0f;
        }
        v3 = 10;
        v4 = 2;
    } else {
        v5 = v1->f0x41_8;
        if (*(uint8_t *)&g_147c80470 != 0) {
            v2 = 62.5f;
        } else {
            v2 = 70.0f;
        }
        v3 = (uint64_t)(v5 != 0) * 5 + 10;
        v4 = v5 == 0 ? (uint32_t)2 : 20;
    }
    v6 = a1->f0x14_32;
    if (v6 < 3) {
        return;
    }
    v7 = v6 - 2;
    v8 = ((char *)((void *)a1)) + 32;
    v9 = -(v7 >= v3 ? v3 : v7);
    v10 = 1;
    v11 = 0;
    for (;;) {
        v12 = a1->f0x18_32;
        v13 = a1->f0x10_32;
        v14 = ((char *)(v8)) + (uint64_t)(v12 - ((uint32_t)(v10 + v12) < v13 ? 0 : v13) + (uint32_t)v10) * 3376;
        if (*(float_u *)(((char *)(v14)) + 156) + *(float_u *)(((char *)(v14)) + 160) > v2) break;
        if (*(uint8_t *)(((char *)(v14)) + 240) == 1) {
            sub_142e4ab90(((struct s_140804d40_0 *)(v14)));
            v15 = v11 + 1;
            if (v15 >= v4) break;
            v11 = v15;
        }
        if ((uint32_t)(v9 + v10 + 1) != 1) {
            v10 = (uint32_t)v10 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141376630(struct s_141376630_0 *a1, struct s_141376630_1 *a2, float a3, struct s_141376630_3 *a4, uint8_t a5)
{
    struct s_141376630_1 *v1, *v21;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    struct s_141376630_32 *v3;
    uint8_t v10, v17, v19, v20;
    struct s_141376630_33 *v11;
    uint64_t v12, v15;
    uint32_t v13;
    struct s_141376630_34 *v14;
    struct s_141376630_35 *v16;
    struct s_141376630_36 *v18;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (__builtin_expect(!!(a4 == NULL), 0)) {
        a1->f0x24_32 = 0;
        return;
    }
    a1->f0x3f0_64 = (uint64_t)a2;
    a1->f0x404_32 = as_u32(a3);
    a1->f0x10_64 = (uint64_t)a4;
    sub_144fe3470(&local_88, a2, 1);
    v1 = (struct s_141376630_1 *)a1->f0x3f0_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_78 = v2;
    v3 = (struct s_141376630_32 *)sub_144fe39f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = local_88;
        v5 = v_fmul32x4(v4, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(0x3f800000, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0);
        v11 = (struct s_141376630_33 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x78_64)), 475);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = sub_141690830(v11->f0x298_32);
        } else {
            v12 = 0;
        }
        if (__builtin_expect(!!(((v10 | (uint8_t)v12) & 1) != 0), 0)) {
            a1->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if (*(uint32_u *)(a1->f0x10_64 + 4) == 0) {
        a1->f0x24_32 = 0;
        return;
    }
    v13 = v1->f0x9c_32;
    v14 = (struct s_141376630_34 *)sub_144eb3640(v13);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = (struct s_141376630_35 *)v14->f0x3e88_64;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v15 = v16->f0x2a2c0_64;
        }
    }
    v17 = a5;
    v18 = (struct s_141376630_36 *)sub_144fe39f0(v13);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 1;
    } else {
        v19 = (v18->f0x61_8 & 8) == 0;
    }
    v20 = ((uint8_t)(v1->f0xfa_8 - 7) < 2) & v19;
    VCALL(v1, 138)(v1, local_58, 0);
    v21 = (struct s_141376630_1 *)a1->f0x3f0_64;
    VCALL(v21, 143)(v21, local_68, 0);
    sub_1413807d0(local_58, ((struct s_140008a30_3 *)(&local_78)), local_68, ((struct s_140025f40_2 *)(&local_88)), a1->f0x3f8_32, a1->f0x404_32, a1->f0x10_64, ((uint64_t)(((char *)((void *)a1)) + 32)), v15, v20, v17, ((uint64_t)(((char *)((void *)a1)) + 1020)), ((uint64_t)(((char *)((void *)a1)) + 1024)));
    return;
}

int32_t sub_1413768a0(struct s_1413768a0_0 *a1)
{
    int32_t v1, v2, v4, v5;
    void *v3;
    uint32_t v6;

    v1 = a1->f0xc4_32;
    v2 = a1->f0xc8_32;
    if (v1 <= v2) {
        v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 4) + 300;
        v4 = 0;
        v5 = 0;
        v6 = v2 - v1 + 1;
        for (;;) {
            a1 = (struct s_1413768a0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v3);
            if ((uint8_t)sub_144da4370(((uint8_t)(a1))) == 0) {
                v4 = v4 + 1;
            } else if (v4 >= 1) {
                v5 = v4 > v5 ? v4 : v5;
                v4 = 0;
            }
            if (v6 == 1) {
                return v4 > v5 ? v4 : v5;
            }
            v3 = ((char *)(v3)) + 16;
            v6 = v6 - 1;
        }
    }
    v4 = 0;
    v5 = 0;
    return v4 > v5 ? v4 : v5;
}

void sub_141376910(struct s_141376910_0 *a1)
{
    void *v1, *v16, *v23, *v27, *v36;
    uint64_t v2, v15, v17, v18, v24, v30;
    uint32_t v3, v4, v6, v8, v9, v11, v19, v20, v25, v26, v29, v33, v38;
    int32_t v5, v12, v13, v14, v22;
    struct s_141376910_36 *v7;
    struct s_141376910_32 *v10;
    uint128_t v21;
    struct s_141376910_34 *v28;
    struct s_141376910_35 *v31;
    uint16_t v32;
    bool v34;
    uint8_t v35;
    struct s_141376910_33 *v37;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if ((int32_t)a1->f0x24_32 >= 1) {
        v1 = ((char *)((void *)a1)) + 48;
        v2 = 0;
        do {
            v3 = a1->f0x28_32;
            v4 = a1->f0x20_32;
            ((void (*)(FD_ANYARGS))sub_141376cb0)(((char *)(v1)) + (uint64_t)(v3 - ((uint32_t)(v2 + v3) < v4 ? 0 : v4) + (uint32_t)v2) * 3376, __noarg);
            v5 = (uint32_t)v2 + 1;
            v2 = (uint32_t)v5;
        } while (v5 < (int32_t)a1->f0x24_32);
    }
    if (a1->f0x2a2c0_64 == 0) {
        return;
    }
    v6 = a1->f0x2a298_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147c748f0));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = v7->f0x30_32;
            if ((v9 & v11) != v11) {
                v10 = NULL;
            } else {
                v10 = (struct s_141376910_32 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    } else {
        v10 = NULL;
    }
    sub_14137d3d0(a1);
    v12 = a1->f0x24_32;
    if (__builtin_expect(!!(((v10 == NULL) | (v12 < 1)) == 0), 0)) {
        v13 = v10->f0x250_32;
        if (v13 >= 1) {
            v14 = v13 + v10->f0x24c_32;
            v15 = (int64_t)v14 * 715827883;
            v16 = *(ptr_u *)(((char *)((void *)v10)) + ((int64_t)(int32_t)(v14 - ((uint32_t)(v15 >> 34) + (uint32_t)(v15 >> 63)) * 24) << 3) + 392);
            if (v16 != NULL) {
                sub_142e497c0(v16, local_68, 0.0f);
                local_58 = 0;
                v17 = (uint64_t)local_68;
                v18 = (uint64_t)&local_58;
                goto L_b35;
            }
        }
        v19 = a1->f0x20_32;
        v20 = (uint32_t)v12 + (uint64_t)a1->f0x28_32 - 1;
        v21 = *(uint128_t *)(((char *)((void *)a1)) + (uint64_t)(v20 - (v20 >= v19 ? v19 : 0)) * 3376 + 64);
        local_78 = 0;
        local_88 = v21;
        v17 = (uint64_t)&local_88;
        v18 = (uint64_t)&local_78;
    L_b35:
        sub_141a3dfe0(a1, ((void *)(v17)), ((void *)(v18)));
    }
    sub_141378b10(a1);
    v22 = a1->f0x24_32;
    if (v22 < 1) {
        sub_1413796c0(a1);
        sub_141378c00(a1); return;
    }
    v23 = ((char *)((void *)a1)) + 48;
    v24 = 0;
    do {
        v25 = a1->f0x28_32;
        v26 = a1->f0x20_32;
        v27 = ((char *)(v23)) + (uint64_t)(v25 - ((uint32_t)(v24 + v25) < v26 ? 0 : v26) + (uint32_t)v24) * 3376;
        sub_141378390(a1, ((struct s_140804d40_0 *)(v27)), (uint32_t)v24);
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x2a2c0_64 + 598) == 1), 0)) {
            v28 = ((struct s_140225460_33 *)(*(ptr_u *)(((char *)(v27)) + 8)));
            if (v28 != NULL) {
                v29 = v28->f0xbc_32;
                v30 = (uint64_t)v29 & 0xffff;
                if (v30 != 0xffff && (uint32_t)v30 <= 4799) {
                    v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v30 << 3) + 3120)));
                    if (v31 != NULL) {
                        v32 = v31->f0x8_16;
                        v33 = v29 >> 16;
                        v34 = v32 != 0;
                        v35 = v31->f0x48_16 != 0;
                        if (v33 < v32 && (v34 | v35) != 0) {
                            v36 = (void *)v31->f0x0_64;
                            if (v36 != NULL && (*(uint8_t *)(((char *)(v36)) + (uint64_t)v33 * 52 + 49) & 8) != 0) goto L_b11;
                        }
                    }
                }
            }
        }
        sub_1413770f0(a1, ((struct s_1413770f0_1 *)(v27)));
        sub_141377d50(a1, ((struct s_140804d40_0 *)(v27)));
    L_b11:
        sub_1413773e0(a1, ((struct s_140804d40_0 *)(v27)));
        sub_141377850(((struct s_14013b300_32 *)(a1->f0x2a2c0_64)), ((struct s_141377850_1 *)(v27)));
        sub_141376cd0(((struct s_1400016d0_33 *)(a1->f0x2a290_64)), ((struct s_140253370_40 *)(a1->f0x2a2c0_64)), ((struct s_140804d40_0 *)(v27)), (uint32_t)v24);
        v37 = (struct s_141376910_33 *)a1->f0x2a2c0_64;
        if (v37->f0x68_8 == 1) {
            sub_142e4d450(a1, ((struct s_140804d40_0 *)(v27)), (uint32_t)v24, (uint32_t)v22);
        } else {
            sub_141376d40(((struct s_1400016d0_33 *)(a1->f0x2a288_64)), ((struct s_141376d40_1 *)(v37)), ((struct s_14004af20_36 *)(v27)), (uint32_t)v24, v22);
        }
        sub_141376d00(((struct s_1400016d0_33 *)(a1->f0x2a288_64)), ((struct s_1401bc110_34 *)(a1->f0x2a2c0_64)), ((struct s_140144f40_34 *)(v27)), (uint32_t)v24);
        if (v10 != NULL) {
            sub_142e4d760(a1, ((struct s_140804d40_0 *)(v27)), (uint32_t)v24);
        }
        sub_141376fd0(a1, ((struct s_140983c40_0 *)(v27)), __noarg);
        sub_141377ac0(a1, ((struct s_140804d40_0 *)(v27)), (uint32_t)v24);
        sub_141377230(a1, ((struct s_141377230_1 *)(v27)));
        sub_141377ff0(a1, ((struct s_140804d40_0 *)(v27)));
        v38 = (uint32_t)v24 + 1;
        v24 = v38;
    } while ((uint32_t)v22 != v38);
    sub_1413796c0(a1);
    sub_141378c00(a1); return;
}

void sub_141376cb0(void *a1)
{
    memset(((char *)(a1)) + 296, 0, 3072); return;
}

void sub_141376cd0(struct s_141376cd0_0 *a1, struct s_141376cd0_1 *a2, struct s_141376eb0_1 *a3, uint32_t a4)
{
    if (a1 != NULL && (int32_t)a1->f0x15f0_32 >= 1) {
        if (!(0.0f >= a2->f0x70_f32)) {
            sub_141376da0(a1, a3, a4, ((struct s_1407be330_33 *)(((char *)((void *)a2)) + 108))); return;
        }
    }
    return;
}

void sub_141376d00(struct s_141376d00_0 *a1, struct s_141376d00_1 *a2, struct s_141376d00_2 *a3, uint32_t a4)
{
    if (a1 != NULL && (int32_t)a1->f0x15f0_32 >= 1) {
        if (__builtin_expect(!!(!(0.0f >= a2->f0x90_f32) && a3->f0xe0_8 == 1), 0)) {
            sub_141376da0(a1, ((struct s_140804d40_0 *)(a3)), a4, ((struct s_1407be330_33 *)(((char *)((void *)a2)) + 140))); return;
        }
    }
    return;
}

void sub_141376d40(struct s_141376d40_0 *a1, struct s_141376d40_1 *a2, struct s_141376d40_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2;

    v1 = a5;
    if (a1 == NULL || (int32_t)a1->f0x15f0_32 < 1) {
        return;
    }
    if (!(0.0f >= a2->f0x80_f32)) {
        v2 = a2->f0x64_f32;
        if (__builtin_expect(!!(!(v2 > 0.0f) || ((v1 - 1 == a4) | !(v2 > a3->f0xa4_f32)) == 1), 1)) {
            sub_141376da0(a1, ((struct s_140804d40_0 *)(a3)), a4, ((struct s_1407be330_33 *)(((char *)((void *)a2)) + 124))); return;
        }
    }
    return;
}

void sub_141376da0(struct s_140ce54c0_0 *a1, struct s_141376eb0_1 *a2, uint32_t a3, struct s_141376eb0_3 *a4)
{
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[68];
    uint8_t local_48[32];

    *(uint16_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_98[60] = 0;
    *(uint64_u *)&local_98[36] = 0x2300000000;
    *(uint8_t *)&local_98[32] = 0;
    *(uint32_u *)&local_98[44] = 0;
    *(uint16_u *)&local_98[33] = 0;
    *(uint128_t *)&local_98[16] = 0;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    if (__builtin_expect(!!((uint8_t)sub_140ce54c0(a1, ((struct s_140005030_32 *)(&local_b8)), ((struct s_140005030_32 *)(&local_a8)), ((struct s_140ce54c0_3 *)(local_98))) == 0), 0)) {
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if ((uint32_t)sub_1451b0bc0(a1, &local_c8, local_48, 1, 0xffffffff, 0xffffffff, 1) == -1) {
            return;
        }
    }
    local_d8 = *(uint128_t *)local_48;
    sub_141376eb0(&local_d8, a2, a3, a4);
    return;
}

void sub_141376eb0(void *a1, struct s_141376eb0_1 *a2, int32_t a3, struct s_141376eb0_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v4, v6, v7;
    float v5;
    uint128_t v8;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = sub_141376f60(a2, &local_28);
    v2 = a4->f0xc_32;
    v3 = a2->f0xc4_32;
    v4 = a2->f0xc8_32;
    v5 = f32_fma(-(float)a3, a4->f0x8_f32, 1.0f);
    v6 = (uint32_t)v1 - v2;
    v7 = v2 + (uint32_t)v1;
    v8 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    sub_140888690(a2, (uint32_t)(v6 <= v3 ? v3 : v6), (uint32_t)(v7 >= v4 ? v4 : v7), insert128(v8, as_u32(as_f32((uint32_t)v8) * a4->f0x4_f32), 0, 32), as_f32((uint32_t)v8) * a4->f0x0_f32, 0, 0, 0xff7fffff);
    return;
}

uint64_t sub_141376f60(struct s_141376f90_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_141376f90(a1, sub_141011860(a1, &local_18));
}

uint64_t sub_141376f90(struct s_141376f90_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) / a1->f0x98_f32;
    return sub_140804d00(a1->f0xc4_32, a1->f0xcc_32, ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32));
}

void sub_141376fd0(struct s_141376fd0_0 *a1, struct s_141376fd0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint32_t v4, v5, v6, v9;
    int64_t v8;

    if (__builtin_expect(!!(!(*(float_u *)(a1->f0x2a2c0_64 + 76) > 0.0f)), 1)) {
        return;
    }
    v1 = a2->f0xc4_32;
    v2 = a2->f0xc8_32;
    if (v1 > v2) {
        return;
    }
    v3 = ((char *)((void *)a2)) + ((int64_t)v1 << 4) + 300;
    v4 = 0xffffffff;
    v5 = v1;
    v6 = 0xffffffff;
    v7 = v2;
    v8 = (int64_t)v1 - 1;
    do {
        if (!(0.0f > *(float_u *)(((char *)(v3)) - 4))) {
            if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v3) == 0) {
                v4 = (int32_t)v4 < 0 ? v5 : v4;
                v6 = v5;
                goto continue_b9;
            }
        }
        if ((int32_t)v4 >= 0) {
            v9 = v6 - v4;
            sub_140888690(a2, v4, v6, insert128(a3, as_u32((float)((int32_t)(v9 + (uint64_t)((v9 + 1) >> 31) + 1) >> 1) * *(float_u *)(a1->f0x2a2c0_64 + 76)), 0, 32), 0, 0, 0, 0xff7fffff);
            v7 = a2->f0xc8_32;
            v4 = 0xffffffff;
            v6 = 0xffffffff;
            a3 = __clobbered_xmm2;
        }
    continue_b9:
        v8 = v8 + 1;
        v3 = ((char *)(v3)) + 16;
        v5 = v5 + 1;
    } while (v8 < v7);
    return;
}

void sub_1413770f0(struct s_1413770f0_0 *a1, struct s_1413770f0_1 *a2)
{
    struct s_1413770f0_32 *v1, *v9, *v10;
    struct s_1413770f0_33 *v2;
    struct s_144fe3470_1 *v3;
    uint8_t v4, v5;
    uint128_t v6, v7, v8;
    uint32_t v11, v12;
    int32_t v13;
    uint128_t local_48;

    v1 = (struct s_1413770f0_32 *)a1->f0x2a2c0_64;
    if (!(v1->f0xe4_f32 >= 0.0f) || v1->f0xe8_32 != 0) {
        v2 = (struct s_1413770f0_33 *)a2->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_144fe3470_1 *)a1->f0x2a2a0_64;
        if (v3 == NULL) {
            v4 = (int32_t)v1->f0xe8_32 > 0;
            v5 = 1;
        } else {
            sub_144fe3470(&local_48, v3, 0);
            v6 = local_48;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 25.0f)) {
                v4 = 0;
                v5 = 0;
            } else {
                v9 = (struct s_1413770f0_32 *)a1->f0x2a2c0_64;
                v4 = (int32_t)v9->f0xe8_32 > 0;
                v5 = 1;
            }
        }
        sub_141377610(a1, ((struct s_140804d40_0 *)(a2)), v2, 0, 1, v4, 0);
        v10 = (struct s_1413770f0_32 *)a1->f0x2a2c0_64;
        if (__builtin_expect(!!((int32_t)v10->f0xe8_32 <= 1), 1)) {
            return;
        }
        v11 = v2->f0xd0_32;
        v12 = 1;
        for (;;) {
            v2 = (struct s_1413770f0_33 *)v2->f0x8_64;
            if (v2 == NULL) break;
            sub_141377610(a1, ((struct s_140804d40_0 *)(a2)), v2, v11, 0, v5, v10->f0xf0_32 * v12);
            v11 = v11 + v2->f0xd0_32;
            v10 = (struct s_1413770f0_32 *)a1->f0x2a2c0_64;
            v13 = v12 + 1;
            if (v13 >= (int32_t)v10->f0xe8_32) break;
            v12 = v13;
        }
    }
    return;
}

void sub_141377230(struct s_141377230_0 *a1, struct s_141377230_1 *a2)
{
    struct s_141377230_32 *v1;
    struct s_141377230_33 *v2;
    float v3, v4, v5, v16, v17;
    uint32_t v6, v10;
    uint64_t v7;
    struct s_141377230_34 *v8;
    uint16_t v9;
    bool v11, v12;
    void *v13, *v14;
    struct s_141377230_35 *v15;
    int32_t v18, v19;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_141377230_32 *)a1->f0x2a288_64;
    if (v1 == NULL || (int32_t)v1->f0x15f0_32 < 1) {
        return;
    }
    v2 = (struct s_141377230_33 *)a1->f0x2a2c0_64;
    v3 = v2->f0xcc_f32;
    if (v3 == 0.0f) {
        return;
    }
    v4 = a2->f0xac_f32;
    if (v4 == 3.4028235e38f) {
        return;
    }
    v5 = a2->f0xb0_f32;
    if (__builtin_expect(!!(v5 == 3.4028235e38f), 1)) {
        return;
    }
    v6 = a2->f0xbc_32;
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff || (uint32_t)v7 > 4799) {
        return;
    }
    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    v10 = v6 >> 16;
    v11 = v9 != 0;
    v12 = v8->f0x48_16 != 0;
    if (v10 >= v9) {
        return;
    }
    if ((v11 | v12) == 0) {
        return;
    }
    v13 = (void *)v8->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = ((char *)(v13)) + (uint64_t)v10 * 52;
    if ((*(uint8_t *)(((char *)(v14)) + 49) & 8) == 0) {
        return;
    }
    local_38 = *(uint128_u *)v14;
    v15 = (struct s_141377230_35 *)sub_14163ad30(&local_38);
    if (v15 == NULL || (v15->f0x8a6_8 & 0x10) == 0) {
        return;
    }
    if (v2->f0xc9_8 == 1) {
        if ((uint8_t)sub_142f58560(((struct s_142097940_32 *)(v15))) == 0) {
            return;
        }
    }
    v16 = a2->f0x90_f32;
    v17 = a1->f0x2a2a8_f32;
    sub_1408885b0(((struct s_140804d40_0 *)(a2)), f32_max_x86(v16 - a2->f0xac_f32, 0.0f) - v17, f32_max_x86(v16 + a2->f0xb0_f32, 0.0f) + v17, &local_3c, ((uint64_t)(&local_40)));
    v18 = local_3c;
    v19 = local_40;
    if (v18 < v19) {
        sub_141379df0(a2, (uint32_t)v18, (uint32_t)v19, v2->f0xcc_32, v2->f0xc8_8);
    }
    return;
}

void sub_1413773e0(struct s_1413773e0_0 *a1, struct s_1413773e0_1 *a2)
{
    struct s_1413773e0_32 *v1, *v13;
    float v2, v6, v7, v8, v9, v14, v15, v17, v19, v20, v21, v22, v24, v25;
    bool v3, v4, v16;
    uint8_t v5;
    uint128_t v10, v18, v23;
    int32_t v11, v12, v26, v27;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1413773e0_32 *)a1->f0x2a2c0_64;
    v2 = v1->f0xbc_f32;
    v3 = f32_unordered(v2, 0.0f);
    v4 = f32_lessgreater(v2, 0.0f);
    if (v4 || v3) {
        v5 = 0;
    } else {
        v5 = 0.0f == v1->f0xc0_f32;
    }
    if (__builtin_expect(!!(v5 != 0), 1)) {
        return;
    }
    v6 = a2->f0xa8_f32;
    if (!(1.0f >= as_f32(as_u32(v6) & 0x7fffffff))) {
        return;
    }
    if ((a1->f0x2a4ac_32 & 0xfffffffe) == 2) {
        return;
    }
    if (v4 || v3) {
        v7 = a2->f0x98_f32;
        v8 = a1->f0x2a2a8_f32;
        v9 = f32_max_x86(v8, v7 * v6);
        if (v1->f0xc4_8 == 0) {
            v10 = (uint128_t)as_u32(v9);
        } else {
            v10 = (uint128_t)as_u32(v9 + v8);
        }
        sub_1408885b0(a2, v10, v7 - v8, &local_4c, ((uint64_t)(&local_50)));
        v12 = local_50;
        v11 = local_4c;
        if (v11 >= v12) {
            return;
        }
        sub_141379df0(a2, (uint32_t)v11, (uint32_t)v12, v2, 0);
        v13 = (struct s_1413773e0_32 *)a1->f0x2a2c0_64;
    } else {
        v13 = v1;
    }
    v14 = a1->f0x2a4c0_f32;
    v15 = v1->f0xc0_f32;
    v16 = f32_unordered(v14, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v14, 3.4028235e38f) || v16), 0)) {
        v17 = v13->f0xf4_f32;
        if (!(v17 > 0.0f)) {
            v18 = (uint128_t)as_u32(v15);
        } else {
            v19 = v13->f0xfc_f32;
            if (v19 != 0.0f) {
                v20 = v13->f0xf8_f32;
                v21 = v17 - v20;
                if (v21 >= 1e-6f) {
                    v22 = (v14 - v20) / v21;
                    v23 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), v19, v19));
                } else {
                    v23 = ~(uint128_t)(uint32_t)-(int32_t)(v17 <= v14) & (uint128_t)as_u32(v19);
                }
                v18 = insert128(v23, as_u32(as_f32((uint32_t)v23) + v15), 0, 32);
            } else {
                v18 = (uint128_t)as_u32(v15);
            }
        }
    } else {
        v18 = (uint128_t)as_u32(v15);
    }
    if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
        v24 = a1->f0x2a2a8_f32;
        v25 = a2->f0x98_f32;
        sub_1408885b0(a2, v24, f32_min_x86(v25 - v24, v25 * a2->f0xa8_f32), &local_4c, ((uint64_t)(&local_50)));
        v26 = local_4c;
        v27 = local_50;
        if (v26 < v27) {
            sub_141379df0(a2, (uint32_t)v26, (uint32_t)v27, v18, 0);
        }
    }
    return;
}

void sub_141377610(struct s_141377610_0 *a1, struct s_141377610_1 *a2, struct s_141377610_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v2;
    uint128_t v3, v4;
    uint32_t v5, v10, v11, v16, v17;
    uint32_t v6, v7, v12;
    float v8, v9, v13, v14, v15;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a5;
    v2 = a6;
    if ((v1 | v2) != 1) {
        return;
    }
    v3 = sub_140804d90(a2->f0xec_32);
    v4 = v_fmul32x4((uint128_t)a3->f0x60_64, (uint128_t)a2->f0x60_64);
    if (0.906 > (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return;
    }
    if (a2->f0xe1_8 != 0) {
        return;
    }
    v5 = a4 + a3->f0xd0_32;
    v6 = a7;
    v7 = a3->f0xc4_32 - (a2->f0xc4_32 + v5);
    if (__builtin_expect(!!(v7 > 0), 0)) {
        v8 = (float)(v7 + 1);
        v9 = v8 * *(float_u *)(a1->f0x2a2c0_64 + 228);
        sub_1408885b0(a2, 0.0, insert128(v3, as_u32(as_f32((uint32_t)v3) * v8), 0, 32), &local_6c, ((uint64_t)(&local_70)));
        if (v1 != 0 && 0.0f > v9) {
            sub_141378a20(a2, local_6c, local_70, v9, 0);
        }
        if (v2 != 0) {
            v10 = local_70;
            v11 = local_6c;
            if ((int32_t)(v10 - v11) > v6) {
                sub_141379df0(a2, v11, v10 - v6, *(uint32_u *)(a1->f0x2a2c0_64 + 236), 1);
            }
        }
    }
    v12 = v5 - a3->f0xc8_32 + a2->f0xc8_32;
    if (__builtin_expect(!!(v12 <= 0), 1)) {
        return;
    }
    v13 = a2->f0x98_f32;
    v14 = (float)(v12 + 1);
    v15 = v14 * *(float_u *)(a1->f0x2a2c0_64 + 228);
    sub_1408885b0(a2, insert128(v3, as_u32(f32_fma(-v14, as_f32((uint32_t)v3), v13)), 0, 32), v13, &local_6c, ((uint64_t)(&local_70)));
    if (v1 != 0) {
        if (__builtin_expect(!!(0.0f > v15), 1)) {
            sub_141378a20(a2, local_6c, local_70, 0.0f, v15);
        }
    }
    if (v2 != 0) {
        v16 = local_70;
        v17 = local_6c;
        if ((int32_t)(v16 - v17) > v6) {
            sub_141379df0(a2, v17 + v6, v16, *(uint32_u *)(a1->f0x2a2c0_64 + 236), 1);
        }
    }
    return;
}

void sub_141377850(struct s_141377850_0 *a1, struct s_141377850_1 *a2)
{
    float v1, v24, v29, v30, v31;
    struct s_141377850_32 *v2;
    uint32_t v3, v4, v9;
    int32_t v5, v6, v7, v11, v25;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v27, v28;
    struct s_141377850_33 *v18;
    struct s_141377850_34 *v26;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x50_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = (struct s_141377850_32 *)a2->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            v4 = a2->f0xc4_32;
            v5 = v2->f0xc8_32;
            v6 = v2->f0xc4_32;
            local_e0 = (uint64_t)a1;
            v7 = v4 + v3;
            sub_140804d40(v2, &local_b8, (uint32_t)(v7 < v6 ? v6 : (v7 < v5 ? v7 : v5)));
            v8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v9 = a2->f0xc8_32;
            v10 = v_fsub32x4(v8, local_b8);
            v11 = v9 + v3;
            v12 = v_fmul32x4(v10, v10);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rsqrtps(v14);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            sub_140804d40(v2, &local_c8, (uint32_t)(v11 < v6 ? v6 : (v11 < v5 ? v11 : v5)));
            v17 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v18 = (struct s_141377850_33 *)local_e0;
            local_e8 = (uint64_t)a2;
            v19 = v_fsub32x4(v17, local_c8);
            v20 = v_fmul32x4(v19, v19);
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rsqrtps(v22);
            v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
            if (__builtin_expect(!!(as_f32((uint32_t)(insert128(v16, as_u32(as_f32((uint32_t)v16) - v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v18->f0x54_f32), 1)) {
                v25 = ((int32_t)(((uint32_t)(v4 + (uint64_t)v9 + 1) >> 31) + (uint64_t)(v4 + v9) + 1) >> 1) + v3;
                sub_140804d40(v2, &local_d8, (uint32_t)(v25 < v6 ? v6 : (v25 < v5 ? v25 : v5)));
                v26 = (struct s_141377850_34 *)local_e8;
                v27 = v_fmuladd32x4(v_fadd32x4(v17, v8), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(local_d8));
                v28 = v_fmul32x4(v27, v27);
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v30 = as_f32(rsqrtss(as_u32(v29)));
                v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32)));
                sub_142e4a990(v26, v26->f0x98_32, (v31 - as_f32((uint32_t)v16)) * v1, (v31 - v24) * v1);
            }
        }
    }
    return;
}

void sub_141377ac0(struct s_141377ac0_0 *a1, struct s_141377ac0_1 *a2, int32_t a3)
{
    struct s_141377ac0_32 *v1;
    float v2, v16;
    int32_t v3, v14, v15, v17, v18;
    uint128_t v4, v5, v6, v10, v11, v19;
    uint64_t v7, v8, v12;
    void *v9;
    uint32_t v13;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141377ac0_32 *)a1->f0x2a2c0_64;
    v2 = v1->f0xa0_f32;
    if (__builtin_expect(!!(!(v2 > 0.0f)), 1)) {
        return;
    }
    v3 = a1->f0x2a480_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    local_138 = 0;
    local_e8 = 0;
    if (v3 < 2) {
        v4 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v7 = (uint64_t)(uint32_t)(v3 - 1) << 4;
        v4 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v8 = 0;
        do {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) break;
            v9 = ((char *)((void *)a1)) + v8;
            v10 = *(uint128_t *)(((char *)(v9)) + 0x2a2f0);
            v11 = *(uint128_t *)(((char *)(v9)) + 0x2a300);
            local_118 = v6;
            local_128 = v5;
            local_f8 = v11;
            local_108 = v10;
            if ((uint8_t)sub_1452231b0(&local_138, &local_e8, &local_128, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8))) != 0) {
                v4 = v_fmuladd32x4(local_138, v_fsub32x4(v6, v5), v5);
            }
            v8 = v8 + 16;
        } while (v7 != v8);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        local_d8 = v4;
        v12 = sub_141376f60(a2, &local_d8);
        v13 = v1->f0xa8_32;
        v14 = a2->f0xc4_32;
        v15 = a2->f0xc8_32;
        v16 = f32_fma(-(float)a3, v1->f0xa4_f32, 1.0f);
        v17 = (uint32_t)v12 - v13;
        v18 = v13 + (uint32_t)v12;
        v19 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
        sub_140888690(a2, (uint32_t)(v17 <= v14 ? v14 : v17), (uint32_t)(v18 >= v15 ? v15 : v18), insert128(v19, as_u32(as_f32((uint32_t)v19) * v2), 0, 32), as_f32((uint32_t)v19) * v1->f0x9c_f32, 0, 0, 0xff7fffff);
    }
    return;
}

void sub_141377d50(struct s_141377d50_0 *a1, struct s_141377d50_1 *a2)
{
    struct s_141377d50_32 *v1;
    struct s_141377d50_33 *v2;
    float v3, v5, v6, v7, v16, v17, v18, v21, v26;
    bool v4, v13, v14;
    uint32_t v8, v12;
    uint64_t v9;
    struct s_141377d50_34 *v10;
    uint16_t v11;
    void *v15;
    int32_t v19, v20, v22, v23, v24, v25;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = (struct s_141377d50_32 *)a1->f0x2a2c0_64;
    if (__builtin_expect(!!(v1->f0x256_8 == 0 && v1->f0x257_8 != 1), 1)) {
        return;
    }
    if (!(a2->f0xe8_f32 + a2->f0xe4_f32 >= 0.35f)) {
        return;
    }
    v2 = (struct s_141377d50_33 *)a1->f0x2a288_64;
    if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    v3 = v1->f0xd0_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v3, 0.0f) && !v4), 1)) {
        v5 = v1->f0xd4_f32;
        if (v5 == 0.0f) {
            return;
        }
    }
    v6 = a2->f0xac_f32;
    if (v6 == 3.4028235e38f) {
        return;
    }
    v7 = a2->f0xb0_f32;
    if (v7 == 3.4028235e38f) {
        return;
    }
    v8 = a2->f0xbc_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff || (uint32_t)v9 > 4799) {
        return;
    }
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v9 << 3) + 3120)));
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x8_16;
    v12 = v8 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v15)) + (uint64_t)v12 * 52 + 49) & 8) != 0) {
        return;
    }
    v16 = a1->f0x2a2a8_f32;
    v17 = a2->f0x90_f32;
    v18 = v1->f0x100_f32;
    sub_1408885b0(a2, v16, a2->f0x98_f32 - v16, &local_9c, ((uint64_t)(&local_a0)));
    v19 = local_9c;
    v20 = local_a0;
    if (v19 >= v20) {
        return;
    }
    v21 = v18 + v16;
    sub_1408885b0(a2, v21 + f32_max_x86(v17 - v6, 0.0f), f32_max_x86(v17 + v7, 0.0f) - v21, &local_a4, ((uint64_t)(&local_a8)));
    v22 = local_a4;
    v23 = local_a8;
    if (v22 >= v23) {
        return;
    }
    v24 = v22 - v19;
    if (v22 > v19) {
        sub_141378a20(a2, (uint32_t)v19, (uint32_t)v22, f32_fma((float)v24, v1->f0xd4_f32, v3), v3);
    }
    v25 = v20 - v23;
    if (v20 > v23) {
        v26 = v1->f0xd0_f32;
        sub_141378a20(a2, (uint32_t)v23, (uint32_t)v20, v26, f32_fma((float)v25, v1->f0xd4_f32, v26));
    }
    return;
}

void sub_141377ff0(struct s_141377ff0_0 *a1, struct s_141377ff0_1 *a2)
{
    float v1, v29;
    bool v2, v3, v18, v26, v27;
    struct s_141377ff0_33 *v4, *v6, *v8;
    uint8_t v5, v17, v30;
    int32_t v7, v19, v32, v33, v34;
    void *v9, *v10;
    uint32_t v11, v16, v20, v25, v37;
    uint64_t v12, v21, v31, v36, v39;
    struct s_144eb5520_1 *v13;
    struct s_141377ff0_35 *v14;
    uint16_t v15, v24;
    struct s_144eb5520_2 *v22;
    struct s_141377ff0_36 *v23;
    struct s_141377ff0_34 *v28;
    uint128_t v35, v38;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[68];
    uint8_t local_68[32];

    v1 = *(float_u *)(a1->f0x2a2c0_64 + 92);
    v2 = (int32_t)a2->f0xd8_32 < 1;
    v3 = (int32_t)a2->f0xdc_32 < 1;
    if (__builtin_expect(!!(v1 == 0.0f), 1)) {
        return;
    }
    if ((v2 & v3) != 0) {
        return;
    }
    v4 = (struct s_141377ff0_33 *)a1->f0x2a288_64;
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x15f0_32 < 1) {
        return;
    }
    *(uint16_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[36] = 0x2300000000;
    *(uint32_u *)&local_b8[44] = 0;
    *(uint16_u *)&local_b8[33] = 0;
    *(uint128_t *)&local_b8[16] = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    if ((uint8_t)sub_140ce54c0(v4, ((struct s_140005030_32 *)(&local_d8)), ((struct s_140005030_32 *)(&local_c8)), ((struct s_140ce54c0_3 *)(local_b8))) != 0) {
        v5 = 0;
    } else {
        v6 = (struct s_141377ff0_33 *)a1->f0x2a288_64;
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v5 = (uint32_t)sub_1451b0bc0(v6, &local_e8, local_68, 1, 0xffffffff, 0xffffffff, 1) == -1;
    }
    v7 = *(uint32_u *)&local_b8[52];
    if (((v7 < 0) | v5) != 0) {
        return;
    }
    v8 = (struct s_141377ff0_33 *)a1->f0x2a288_64;
    if (v7 >= (int32_t)(v8->f0x15f0_32 - 1)) {
        return;
    }
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = ((char *)((void *)v8)) + 16;
    v11 = *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)(uint32_t)v7 * 160 + 104);
    v12 = (uint64_t)v11 & 0xffff;
    if (__builtin_expect(!!(v12 != 0xffff), 0)) {
        if ((uint32_t)v12 > 4799) {
            v13 = NULL;
        } else {
            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3) + 3120)));
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v15 = v14->f0x8_16;
                v16 = v11 >> 16;
                v17 = v15 != 0;
                v18 = v14->f0x48_16 != 0;
                if (v16 >= v15 || (v17 | v18) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_144eb5520_1 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
    } else {
        v13 = NULL;
    }
    v19 = v7 + 1;
    v20 = *(uint32_u *)(((char *)(v10)) + (uint64_t)(uint32_t)v19 * 160 + 88);
    v21 = (uint64_t)v20 & 0xffff;
    if (v21 != 0xffff) {
        if (__builtin_expect(!!((uint32_t)v21 > 4799), 1)) {
            v22 = NULL;
        } else {
            v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v21 << 3) + 3120)));
            if (v23 == NULL) {
                v22 = NULL;
            } else {
                v24 = v23->f0x8_16;
                v25 = v20 >> 16;
                v26 = v24 != 0;
                v27 = v23->f0x48_16 != 0;
                if (v25 >= v24 || (v26 | v27) == 0) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_144eb5520_2 *)((uint64_t)v25 * 52 + v23->f0x0_64);
                }
            }
        }
    } else {
        v22 = NULL;
    }
    v28 = (struct s_141377ff0_34 *)sub_144eb5520(v9, v13, v22);
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x8_f32;
    v30 = v28->f0x1b_8;
    v31 = sub_1402f4710(v8, insert128(__clobbered_xmm1, as_u32((float)v19), 0, 32));
    v32 = a2->f0xd8_32;
    v33 = ~a2->f0xdc_32 + v30;
    v34 = ~(v33 >> 31) & v33;
    sub_1408885b0(a2, 0.0, a2->f0x98_32, &local_10c, ((uint64_t)(&local_110)));
    if (v32 >= 1) {
        v35 = (uint128_t)as_u32(((float)(v32 - (int8_t)v31) + -0.5f) * v29);
        local_f8 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_68);
        v36 = sub_141376f60(a2, &local_f8);
        sub_141379df0(a2, local_10c, (uint32_t)v36, v1, 0);
    }
    if (v34 < (int32_t)((uint32_t)v30 - 1)) {
        v37 = local_110;
        v38 = (uint128_t)as_u32(((float)(v34 - (int8_t)v31) + 0.5f) * v29);
        local_108 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)local_68);
        v39 = sub_141376f60(a2, &local_108);
        sub_141379df0(a2, (uint32_t)v39, v37, v1, 0);
    }
    return;
}

void sub_141378390(struct s_141378390_0 *a1, struct s_141378390_1 *a2, uint64_t a3)
{
    uint128_t v1, v3, v4, v7, v10, v13, v14, v15, v16, v18, v19, v23, v37, v38;
    uint8_t v2, v11, v26, v32, v33, v41, v45, v55, v56;
    uint32_t v5, v6, v27, v31, v48, v58;
    struct s_141378390_39 *v8;
    uint64_t v9, v24, v28, v51, v52, v59;
    struct s_144fe3470_1 *v12;
    float v17, v20, v21, v22, v36, v42, v43, v46, v47, v54;
    struct s_141378390_33 *v25;
    struct s_141378390_34 *v29;
    uint16_t v30;
    void *v34;
    struct s_141378390_32 *v35, *v57;
    bool v39;
    struct s_141378390_35 *v40;
    struct s_141378390_36 *v44;
    int32_t v49, v50, v53;
    uint8_t local_d5;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[12];
    uint32_t local_bc;
    uint128_t local_b8;

    if (!(0.0f > *(float_u *)(a1->f0x2a2c0_64 + 60))) {
        return;
    }
    v1 = a2->f0xe4_64;
    v2 = v_fcmp_ole32x4(0, v1) & v_fcmp_ole32x4(0, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (__builtin_expect(!!((int32_t)a3 < 1), 0)) {
        if ((v2 & 1) == 0) {
            v3 = 0;
            goto L_b3;
        }
        v4 = 0;
    } else {
        if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
            v3 = 0;
            goto L_b3;
        }
        v5 = a1->f0x20_32;
        v6 = a3 + a1->f0x28_32 - 1;
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (uint64_t)(v6 - (v6 >= v5 ? v5 : 0)) * 3376 + 276);
        if (((uint8_t)(v_fcmp_ole32x4(0, v7) & v_fcmp_ole32x4(0, v_shuffle32x4(v7, v7, 1, 1, 3, 3))) & 1) == 0) {
            v4 = 0;
        } else {
            v4 = v_fsub32x4(v1, v7);
        }
    }
    v8 = (struct s_141378390_39 *)a2->f0x8_64;
    if (v8 == NULL) {
        v3 = v_fmax_x86_32x4(v4, 0);
    } else {
        v9 = v8->f0xe4_64;
        if (!(as_f32((uint32_t)v9) >= 0.0f)) {
            v3 = v_fmax_x86_32x4(v4, 0);
        } else if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 1, 1, 3, 3)) >= 0.0f)) {
            v3 = v_fmax_x86_32x4(v4, 0);
        } else {
            v10 = v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v1, (uint128_t)v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4);
            v3 = v_fmax_x86_32x4(v10, 0);
        }
    }
L_b3:
    v11 = 1;
    if (a2->f0xe0_8 == 1) {
        v12 = (struct s_144fe3470_1 *)a1->f0x2a2a0_64;
        if (v12 != NULL) {
            sub_144fe3470(&local_b8, v12, 0);
            v13 = local_b8;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 25.0f;
        }
    }
    sub_144fe3470(&local_b8, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v16 = local_b8;
    v17 = *(float_u *)(a1->f0x2a2c0_64 + 256);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))), *(float_u *)&g_14a01e518);
    v23 = sub_140804d90(a2->f0xec_32);
    v24 = ((uint64_t)(sub_141378970(((void *)(a1->f0x2a2a0_64)))));
    v25 = (struct s_141378390_33 *)a1->f0x2a288_64;
    if (v25 == NULL) {
        v26 = 0;
    } else if ((int32_t)v25->f0x15f0_32 < 1) {
        v26 = 0;
    } else {
        v27 = *(uint32_u *)(((char *)((void *)v25)) + (int64_t)(int32_t)v25->f0x15f4_32 * 160 + 104);
        v28 = (uint64_t)v27 & 0xffff;
        if (v28 == 0xffff) {
            v26 = 0;
        } else if ((uint32_t)v28 > 4799) {
            v26 = 0;
        } else {
            v29 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v28 << 3) + 3120)));
            if (v29 == NULL) {
                v26 = 0;
            } else {
                v30 = v29->f0x8_16;
                v31 = v27 >> 16;
                v32 = v30 != 0;
                v33 = v29->f0x48_16 != 0;
                if (v31 >= v30) {
                    v26 = 0;
                } else if ((v32 | v33) == 0) {
                    v26 = 0;
                } else {
                    v34 = (void *)v29->f0x0_64;
                    if (v34 == NULL) {
                        v26 = 0;
                    } else {
                        v26 = 0.0f == *(float_u *)(a1->f0x2a2c0_64 + ((uint64_t)(*(uint8_t *)(((char *)(v34)) + (uint64_t)v31 * 52 + 43) != 5) << 2) + 604);
                    }
                }
            }
        }
    }
    v35 = (struct s_141378390_32 *)a1->f0x2a2c0_64;
    v36 = v35->f0x140_f32;
    if (!(v36 > 0.0f)) {
        v37 = (uint128_t)as_u32(v36);
    } else {
        v38 = sub_14138a950(v36, v22, ((struct s_1409665a0_0 *)(v35)));
        v37 = insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), 0.0f)), 0, 32);
    }
    v39 = v24 == 0;
    v40 = (struct s_141378390_35 *)sub_141378950(a2);
    local_d5 = v11;
    if (v40 == NULL) {
        if (v24 != 0) {
            v41 = v35->f0x254_8;
        } else {
            v41 = 0;
        }
    } else {
        v41 = v40->f0x28_8 | v26;
    }
    v42 = v17 / as_f32((uint32_t)v23);
    v43 = as_f32((uint32_t)v37) + a1->f0x2a2a8_f32;
    sub_1408885b0(a2, 0.0, insert128(v37, as_u32(v43 + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 32), &local_d0, ((uint64_t)(local_cc)));
    v44 = (struct s_141378390_36 *)sub_141378960(a2);
    *(ptr_u *)&local_cc[4] = v35;
    if (v44 == NULL) {
        if (v24 != 0) {
            v45 = v35->f0x254_8;
        } else {
            v45 = 0;
        }
    } else {
        v45 = v26 | v44->f0x28_8;
    }
    v46 = a2->f0x98_f32;
    v47 = f32_round_ceil(v42);
    sub_1408885b0(a2, v46 - (as_f32((uint32_t)v3) + v43), v46, &local_bc, ((uint64_t)(&local_d4)));
    v48 = local_bc;
    v49 = *(uint32_u *)local_cc;
    if (v49 >= (int32_t)(v48 - 1)) {
        v50 = (int32_t)(a2->f0xc8_32 + a2->f0xc4_32) / 2;
        v51 = (uint32_t)(v50 - 1);
        v52 = (uint32_t)(v50 + 1);
    } else {
        v51 = (uint32_t)v49;
        v52 = v48;
    }
    v53 = f32_to_i32_trunc(v47);
    v54 = *(float_u *)(g_1461687c0 + ((uint64_t)v39 << 2));
    if ((v41 & 1) == 0 && (!(a2->f0xe4_f32 >= 0.0f) || !(a2->f0xe8_f32 >= 0.0f))) {
        sub_141378a20(a2, local_d0, (uint32_t)((uint32_t)v53 + v51 + 8), v54 * *(float_u *)(*(uint64_u *)&local_cc[4] + 60), 0);
        v55 = local_d5;
    } else {
        v56 = local_d5;
        v55 = v56;
        sub_141379df0(a2, local_d0, (uint32_t)v51, *(uint32_u *)(*(uint64_u *)&local_cc[4] + 60), v56);
        sub_141378a20(a2, (uint32_t)v51 + 1, (uint32_t)((uint32_t)v53 + v51 + 3), v54 * *(float_u *)(a1->f0x2a2c0_64 + 60), 0);
    }
    if (!((v45 & 1) == 0 && (!(a2->f0xe4_f32 >= 0.0f) || !(a2->f0xe8_f32 >= 0.0f)))) {
        sub_141379df0(a2, (uint32_t)v52, local_d4, *(uint32_u *)(a1->f0x2a2c0_64 + 60), v55);
        v57 = (struct s_141378390_32 *)a1->f0x2a2c0_64;
        v58 = (uint32_t)v52 - v53 - 4;
        v59 = (uint32_t)(v52 - 1);
    } else {
        v57 = (struct s_141378390_32 *)a1->f0x2a2c0_64;
        v58 = (uint32_t)v52 - v53 - 9;
        v59 = local_d4;
    }
    sub_141378a20(a2, v58, v59, 0.0f, v54 * v57->f0x3c_f32);
    return;
}

uint64_t sub_141378950(void *a1)
{
    return ((uint64_t)(sub_1413789b0(((char *)(a1)) + 180)));
}

uint64_t sub_141378960(void *a1)
{
    return ((uint64_t)(sub_1413789b0(((char *)(a1)) + 184)));
}

void *sub_141378970(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_14a4b9c5c != 0), 0)) {
        v1 = (uint32_t)sub_14064b4a0(a1, 0);
        if (v1 != -1) {
            return *(ptr_u *)(g_14a4b9c78 + (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3)));
        }
    }
    return NULL;
}

void *sub_1413789b0(void *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_1413789b0_32 *v3;
    uint16_t v4;
    void *v5;

    if (*(uint16_u *)a1 == 0xffff) {
        return NULL;
    }
    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return NULL;
    }
    v3 = ((struct s_1413789b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x48_16;
    if (((v4 != 0) | (v3->f0x8_16 != 0)) != 1) {
        v5 = NULL;
    } else {
        v6 = v1 >> 16;
        if (v6 >= v4) {
            v5 = NULL;
        } else {
            v5 = (void *)((uint64_t)v6 * 44 + v3->f0x40_64);
        }
    }
    return v5;
}

void sub_141378a20(void *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    int32_t v1, v2, v4, v7;
    float v3, v5, v6;
    void *v8;
    uint128_t v9;
    uint32_t v10;
    uint32_t local_70;
    uint32_t local_6c;

    local_6c = a3;
    local_70 = a2;
    sub_141379ec0(&local_70, &local_6c);
    v1 = local_6c;
    v2 = local_70;
    if (v2 > v1) {
        return;
    }
    v3 = *(float_u *)&g_14a01e500;
    v4 = v1 - v2 + 1;
    v5 = as_f32(a5) - a4;
    v6 = 1.0f / (float)v4;
    v7 = 0;
    v8 = ((char *)(a1)) + ((int64_t)v2 << 4) + 296;
    do {
        v9 = (uint128_t)as_u32(f32_fma(v6, v5 * (float)v7, a4));
        if (as_f32((uint32_t)(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3) {
            sub_140888a80(v8, v9);
        }
        v10 = v7 + 1;
        v7 = v10;
        v8 = ((char *)(v8)) + 16;
    } while (v4 != v7);
    return;
}

void sub_141378b10(struct s_141378b10_0 *a1)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x2a480_32 = 0;
    v1 = ((char *)((void *)a1)) + 0x2a2d0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && a1->f0x24_32 != 0), 0)) {
        v2 = (void *)a1->f0x2a2a0_64;
        VCALL(v2, 138)(v2, &local_58, 0);
        v3 = (void *)a1->f0x2a2a0_64;
        VCALL(v3, 142)(v3, local_68, 0);
        v4 = local_58;
        v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, v4), (uint128_t)*(uint64_u *)local_68);
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            local_38 = *(uint128_t *)local_68;
            sub_14138af70(a1, &local_58, &local_38);
            local_48 = v4;
            sub_14137d220(a1, &local_48);
        }
    }
    return;
}

void sub_141378c00(struct s_141378c00_0 *a1)
{
    uint32_t v1, v13, v14, v17, v26;
    uint64_t v2, v4, v10, v12, v16, v18, v19, v22, v27, v29, v31, v32;
    struct s_141378c00_33 *v3;
    uint32_t v5, v6, v7, v8, v9, v11, v25;
    void *v15, *v24, *v30;
    int64_t v20, v21, v23;
    uint128_t v28;
    uint8_t local_3b8[88];
    uint8_t local_358[768];

    if (__builtin_expect(!!(!(*(float_u *)(a1->f0x2a2c0_64 + 76) > 0.0f)), 1)) {
        return;
    }
    memset(local_358, 0, 768);
    v1 = a1->f0x24_32;
    *(ptr_u *)&local_3b8[56] = a1;
    if (v1 < 2) {
        return;
    }
    v2 = *(uint64_u *)&local_3b8[56];
    *(uint64_u *)&local_3b8[40] = (uint32_t)(v1 - 1);
    *(uint64_u *)&local_3b8[48] = (uint32_t)(v1 - 2);
    *(uint64_u *)&local_3b8[64] = v2 + 48;
    *(uint64_u *)&local_3b8[72] = v2 + 344;
    do {
        v3 = ((struct s_1400682f0_2 *)(*(ptr_u *)&local_3b8[56]));
        v4 = *(uint64_u *)&local_3b8[48];
        v5 = v3->f0x28_32;
        v6 = v3->f0x20_32;
        v7 = v5 + v4 + 1;
        v8 = (uint32_t)v4 + v5;
        v9 = v7 < v6 ? 0 : v6;
        v10 = (uint64_t)(v7 - v9) * 3376;
        v11 = v8 < v6 ? 0 : v6;
        v12 = *(uint64_u *)&local_3b8[64] + v10;
        v13 = *(uint32_u *)(v12 + 196);
        v14 = *(uint32_u *)(v12 + 200);
        if (v13 > v14) goto continue_b5;
        v15 = *(ptr_u *)&local_3b8[64];
        v16 = v10 + (uint64_t)v15;
        v17 = *(uint32_u *)(v16 + 208);
        v18 = (uint64_t)(v8 - v11) * 3376 + (uint64_t)v15;
        v19 = (uint64_t)(v5 + *(uint32_u *)&local_3b8[40] - v9) * 3376 + *(uint64_u *)&local_3b8[72];
        v20 = *(int32_u *)(v18 + 200);
        v21 = *(int32_u *)(v18 + 196);
        *(uint64_u *)&local_3b8[80] = v18;
        v22 = (uint64_t)local_358 - ((int64_t)v17 << 2);
        v23 = v13;
        v24 = (void *)(((int64_t)v13 << 4) + v19);
        v25 = v13 - v17;
        v26 = v14;
        for (;;) {
            v27 = v23 - v17;
            if (__builtin_expect(!!(v27 > 191), 0)) {
                v28 = 0;
            } else {
                v29 = v22 + (v23 << 2);
                v28 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3b8[56] + 0x2a2c0) + 76) + *(float_u *)v29);
                *(uint32_u *)v29 = 0;
            }
            if ((int64_t)v27 < v21) goto continue_b11;
            if ((int64_t)v27 > v20) break;
            if (__builtin_expect(!!(!(0.0f > *(float_u *)v24)), 1)) {
                v30 = *(ptr_u *)&local_3b8[80];
                *(uint32_u *)(local_3b8 + ((uint64_t)(uint32_t)v27 << 2) + 96) = v28;
                sub_141379df0(v30, v25, v25, v28, 0);
                v26 = *(uint32_u *)(v16 + 200);
            }
        continue_b11:
            if (v23 >= v26) break;
            v23 = v23 + 1;
            v24 = ((char *)(v24)) + 16;
            v25 = v25 + 1;
        }
    continue_b5:
        v31 = *(uint64_u *)&local_3b8[48];
        v32 = (uint32_t)*(uint64_u *)&local_3b8[40] - 1;
        *(uint64_u *)&local_3b8[48] = (uint32_t)(v31 - 1);
        *(uint64_u *)&local_3b8[40] = v32;
    } while ((int32_t)v31 > 0);
    return;
}

void sub_141378e00(struct s_141378e00_0 *a1, void *a2, struct s_141378e00_2 *a3)
{
    void *v1, *v8, *v16, *v18, *v25, *v31, *v33;
    int32_t v2, v3;
    uint64_t v4, v5, v6, v10, v17, v20;
    uint32_t v7, v19, v23, v24, v28, v29, v32, v34;
    uint128_t v9, v11, v12, v13, v14, v15, v26, v27, v30;
    struct s_141378e00_33 *v21;
    struct s_141378e00_32 *v22;
    struct s_141378e00_34 *v35;
    uint64_t local_100;
    uint8_t local_f8[80];
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x2a281_8 = a1->f0x2a281_8 & 0xfd;
    local_100 = (uint64_t)a2;
    v1 = (void *)a1->f0x2a2c0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 602) != 1) {
        return;
    }
    if (a1->f0x2a2a0_64 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_100;
    v3 = v2 < 0 ? 3 : (v2 < 3 ? v2 : 3);
    if (v3 < 2) {
        return;
    }
    if (a3->f0x4_32 < 2) {
        return;
    }
    v4 = (int32_t)a3->f0x30_32;
    *(ptr_u *)&local_f8[56] = a3;
    *(uint64_u *)&local_f8[48] = (uint32_t)v3;
    *(ptr_u *)&local_f8[40] = ((char *)((void *)a1)) + 0x13880;
    *(ptr_u *)&local_f8[64] = ((char *)((void *)a3)) + 16;
    *(ptr_u *)&local_f8[24] = ((char *)((void *)a1)) + 48;
    *(uint64_u *)&local_f8[72] = v4;
    v5 = 1;
    v6 = (v4 << 4) + (v4 << 7);
    do {
        v7 = v5 + *(uint64_u *)&local_f8[72];
        if (a1->f0x24_32 <= v7) {
            return;
        }
        v8 = (void *)a1->f0x2a2a0_64;
        VCALL(v8, 138)(v8, &local_a8, 0);
        v9 = local_a8;
        v10 = *(uint64_u *)&local_f8[64] + v5 * 48;
        v11 = *(uint128_t *)v10;
        v12 = *(uint128_t *)(v10 - 48);
        v13 = v_fsub32x4(v11, v12);
        v14 = v_fmul32x4(v_fsub32x4(v11, v9), v13);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))), 1)) {
            v15 = v_fmul32x4(v_fsub32x4(v12, v9), v13);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                v9 = v12;
            }
            if (__builtin_expect(!!(a1->f0x13874_32 != 0), 1)) {
                v16 = *(ptr_u *)&local_f8[40];
                *(uint64_u *)&local_f8[32] = v5 - 1;
                v17 = 0;
                do {
                    v18 = ((char *)(v16)) + v6;
                    if (*(uint8_t *)(((char *)(v18)) + 160) != 1) goto continue_b30;
                    v19 = *(uint32_u *)v16;
                    v20 = (uint64_t)v19 & 0x1ffff;
                    if (v20 == 0x1ffff) {
                        v21 = NULL;
                    } else {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                        if (v22 == NULL) {
                            v21 = NULL;
                        } else {
                            v23 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                            if (((v23 >> 17) & 0x3ff) != v19 >> 22) {
                                v21 = NULL;
                            } else {
                                v24 = v22->f0x30_32;
                                if ((v23 & v24) != v24) {
                                    v21 = NULL;
                                } else {
                                    v25 = (void *)v22->f0x0_64;
                                    if (v25 == NULL) {
                                        v21 = NULL;
                                    } else {
                                        v21 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v20 * v22->f0x8_32));
                                        if (*(uint8_t *)(((char *)((void *)v21)) + 48) != 2) {
                                            v21 = NULL;
                                        } else if (*(uint8_t *)&g_147c80518 == 0) {
                                            sub_144fe3470(local_f8, v21, 1);
                                            v26 = *(uint128_t *)local_f8;
                                            v27 = v_fmul32x4(v26, v26);
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.25f) {
                                                VCALL(v21, 138)(v21, local_f8, 0);
                                                v28 = a1->f0x20_32;
                                                v29 = a1->f0x28_32 + v7;
                                                v30 = v_fmul32x4((uint128_t)*(uint64_u *)(*(uint64_u *)&local_f8[24] + (uint64_t)(v29 - (v29 < v28 ? 0 : v28)) * 3376 + 96), v_fsub32x4(*(uint128_t *)local_f8, local_a8));
                                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) goto continue_b30;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v31 = (void *)a1->f0x2a2c0_64;
                    if (v31 != NULL && *(uint8_t *)(((char *)(v31)) + 603) == 1) {
                        if (v21 == NULL) goto continue_b30;
                        v32 = v21->f0x9c_32;
                        if (__builtin_expect(!!((uint8_t)sub_1451bb750(v32) == 0), 1)) {
                            if (sub_144e4f2a0(v32) == 0) goto continue_b30;
                        }
                    }
                    *(uint128_t *)local_f8 = v11;
                    local_98 = v9;
                    if ((uint8_t)sub_14137ca80(((struct s_14096bda0_0 *)(((char *)(v18)) + 176)), &local_98, local_f8) != 0) {
                        v33 = (void *)local_100;
                        v34 = *(uint64_u *)&local_f8[32];
                        a1->f0x2a281_8 = a1->f0x2a281_8 | 2;
                        *(uint32_u *)v33 = v34;
                        a1->f0x2a498_32 = *(uint32_u *)v16;
                        return;
                    }
                continue_b30:
                    v17 = v17 + 1;
                    v16 = ((char *)(v16)) + 2896;
                } while (v17 < a1->f0x13874_32);
            }
        }
        v35 = ((struct s_140001550_33 *)(*(ptr_u *)&local_f8[56]));
        v5 = v5 + 1;
        if (v5 >= *(uint64_u *)&local_f8[48]) {
            return;
        }
        v6 = v6 + 144;
    } while (v5 < v35->f0x4_32);
    return;
}

void sub_1413791c0(struct s_1413791c0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1413791c0_32 *v1, *v9, *v12;
    uint128_t v2, v3, v4, v8, v10, v15, v27, v28, v32, v33, v35, v39, v40, v41, v44, v45;
    float v5, v6, v7;
    struct s_145d12220_0 *v11;
    uint32_t v13, v16, v17, v18, v19, v24, v26, v30, v34, v37, v46, v47, v48, v49, v50, v51, v52;
    void *v14, *v22, *v31, *v38;
    struct s_1413791c0_33 *v20;
    uint64_t v21, v29, v36, v43;
    struct s_1413791c0_34 *v23;
    uint32_t v25;
    uint8_t v42;
    uint8_t local_14a;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;

    if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
        return;
    }
    v1 = (struct s_1413791c0_32 *)a1->f0x10800_64;
    local_149 = a2;
    local_14a = a3;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_b8);
    v2 = *(uint128_t *)local_b8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6);
    v8 = insert128(0xbf000000, as_u32(v7), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(v7 * v5), 0, 32))) > 1.0f), 1)) {
        v9 = (struct s_1413791c0_32 *)a1->f0x10800_64;
        VCALL(v9, 142)(v9, &local_98, 0, v8);
        v10 = v_fmul32x4((uint128_t)local_98, (uint128_t)*(uint64_u *)local_b8);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            v11 = ((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16));
            sub_145d12220(v11);
            return;
        }
    }
    v12 = (struct s_1413791c0_32 *)a1->f0x10800_64;
    if (__builtin_expect(!!((uint8_t)sub_144e24610(v12->f0x9c_32, 44) != 0), 1)) {
        v11 = ((struct s_141322e40_0 *)(((char *)((void *)a1)) + 16));
        sub_145d12220(v11);
        return;
    }
    VCALL(v12, 138)(v12, &local_138, 0);
    v13 = a1->f0x18_32;
    v14 = ((char *)((void *)a1)) + 32;
    local_a8 = local_138;
    v15 = sub_1417b5f00(((struct s_140804d40_0 *)(((char *)((void *)a1)) + (uint64_t)v13 * 3376 + 32)), &local_a8);
    v16 = a1->f0x14_32;
    local_140 = (uint64_t)&a1->f0x10_32;
    local_148 = v16;
    if (v16 >= 2) {
        v17 = a1->f0x10_32;
        v18 = v13 + 1;
        v19 = v16 - 1;
        do {
            local_c8 = local_138;
            v15 = insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), as_f32((uint32_t)sub_1417b5f00(((struct s_140804d40_0 *)(((char *)(v14)) + (uint64_t)(v18 - (v18 < v17 ? 0 : v17)) * 3376)), &local_c8)))), 0, 32);
            v18 = v18 + 1;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    if (f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > *(float_u *)&g_14a01e4f8) {
        v11 = (struct s_145d12220_0 *)local_140;
        sub_145d12220(v11);
        return;
    }
    v20 = (struct s_1413791c0_33 *)a1->f0x107f0_64;
    v21 = sub_144eb5740(v20->f0x0_16, v20->f0x8_16);
    v22 = (void *)local_140;
    if ((uint8_t)v21 == 0) {
        v23 = (struct s_1413791c0_34 *)a1->f0x107e8_64;
        if (v23 != NULL) {
            if ((int32_t)v23->f0x15f0_32 >= 1 && v23->f0x1640_32 == 1) {
                sub_141fe1840(a1, __noarg, ((uint64_t)(v22)));
                return;
            }
        }
        v24 = local_148;
        if (v24 == 0) {
            return;
        }
        v25 = v23->f0x15f4_32;
        v26 = *(uint32_u *)v22;
        v27 = *(uint128_t *)(((char *)((void *)v23)) + (int64_t)v25 * 160 + 48);
        if (v25 < 1) {
            v28 = local_138;
            v29 = 0;
            for (;;) {
                v30 = v13 + v29;
                v31 = ((char *)(v14)) + (uint64_t)(v30 - (v30 < v26 ? 0 : v26)) * 3376;
                v32 = *(uint128_t *)(((char *)(v31)) + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v32), v27) & v_fcmp_ole32x4(v27, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v32))) & 7) == 0) break;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v31)) + 226) == 1), 0)) {
                    v33 = *(uint128_t *)(((char *)(v31)) + 32);
                    local_e8 = *(uint128_t *)(((char *)(v31)) + 96);
                    local_d8 = v33;
                    local_f8 = v28;
                    if ((uint8_t)sub_14137cfc0(&local_d8, &local_e8, &local_f8) == 0) break;
                    v24 = local_148;
                }
                v34 = (uint32_t)v29 + 1;
                if (v24 == v34) {
                    v29 = v24;
                    break;
                }
                v29 = v34;
            }
        } else {
            v35 = local_138;
            v36 = ((uint64_t)(uint32_t)v25 << 5) + ((uint64_t)(uint32_t)v25 << 7);
            v29 = 0;
            for (;;) {
                v37 = v13 + v29;
                v38 = ((char *)(v14)) + (uint64_t)(v37 - (v37 < v26 ? 0 : v26)) * 3376;
                v39 = *(uint128_t *)(((char *)(v38)) + 16);
                v40 = v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v39);
                v41 = v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v39);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, v27) & v_fcmp_ole32x4(v27, v41)) & 7) == 0) break;
                v42 = *(uint8_t *)(((char *)(v38)) + 226);
                if (v42 == 0) {
                    v43 = 0;
                    for (;;) {
                        v44 = *(uint128_t *)(((char *)((void *)v23)) + v43 + 48);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, v44) & v_fcmp_ole32x4(v44, v41)) & 7) == 0) break;
                        v43 = v43 + 160;
                        if (v36 == v43) {
                            if (v42 != 0) break;
                            goto continue_b27;
                        }
                    }
                }
                v45 = *(uint128_t *)(((char *)(v38)) + 32);
                local_118 = *(uint128_t *)(((char *)(v38)) + 96);
                local_108 = v45;
                local_128 = v35;
                if ((uint8_t)sub_14137cfc0(&local_108, &local_118, &local_128) == 0) break;
                v24 = local_148;
            continue_b27:
                v46 = (uint32_t)v29 + 1;
                if (v46 == v24) {
                    v29 = v24;
                    break;
                }
                v29 = v46;
            }
        }
        if ((int32_t)v29 >= 4) {
            v47 = v13;
            v48 = (uint32_t)v29 - 1;
            do {
                sub_141984f30(((struct s_141984f30_0 *)(((char *)(v14)) + (uint64_t)v47 * 3376)));
                v49 = a1->f0x18_32;
                v50 = a1->f0x10_32;
                v52 = v49 + (uint64_t)-(v49 + 1 < v50 ? 0 : v50) + 1;
                v51 = v48 - 1;
                a1->f0x18_32 = v52;
                a1->f0x14_32 = a1->f0x14_32 - 1;
                v47 = v52;
                v48 = v51;
            } while (v48 > 2);
        }
    } else {
        if (local_149 != 0) {
            if ((uint8_t)sub_141fe1450(a1) != 0) {
                return;
            }
        }
        sub_141fe15e0(a1);
        sub_142e4c5b0(a1);
        sub_141fe1840(a1, __noarg, __noarg);
        if (local_14a != 0) {
            sub_145d12300(a1);
        }
    }
    return;
}

void sub_1413796c0(struct s_1413796c0_0 *a1)
{
    struct s_1413796c0_32 *v1;
    int32_t v2, v20, v21, v38, v39, v40, v47, v64, v72;
    struct s_1413796c0_33 *v3;
    int64_t v4, v5, v6, v12, v13, v18, v23, v32, v43, v50, v57, v58, v59, v62, v70, v74;
    uint32_t v7, v11, v14, v15, v16, v22, v26, v30, v35, v44, v45, v46, v51, v52, v53, v61, v68, v69;
    void *v8, *v17, *v19, *v29, *v37, *v60, *v65, *v66, *v71, *v73, *v75;
    uint8_t v9, v31;
    uint64_t v10, v67, v76;
    struct s_1413796c0_34 *v24;
    uint16_t v25, v34;
    bool v27, v28, v36;
    struct s_1413796c0_38 *v33;
    struct s_1413796c0_35 *v41;
    float v42, v49, v55, v56, v63, v77;
    struct s_1413796c0_36 *v48;
    struct s_1413796c0_37 *v54;
    uint8_t local_3d1a;
    uint8_t local_3d19;
    uint64_t local_3d18;
    uint64_t local_3d10;
    uint64_t local_3d08;
    uint64_t local_3d00;
    uint64_t local_3cf8;
    uint64_t local_3cf0;
    uint8_t local_3ce8[16];
    uint8_t local_3cd8[776];
    uint8_t local_39d0[776];
    uint8_t local_36c8[776];
    uint8_t local_33c0[776];
    uint8_t local_30b8[776];
    uint8_t local_2db0[776];
    uint8_t local_2aa8[776];
    uint8_t local_27a0[776];
    uint8_t local_2498[776];
    uint8_t local_2190[776];
    uint8_t local_1e88[776];
    uint8_t local_1b80[776];
    uint8_t local_1878[776];
    uint8_t local_1570[776];
    uint8_t local_1268[776];
    uint8_t local_f60[776];
    uint8_t local_c58[776];
    uint8_t local_950[776];
    uint8_t local_648[776];
    uint8_t local_340[768];

    __chkstk();
    v1 = (struct s_1413796c0_32 *)a1->f0x2a2c0_64;
    if (__builtin_expect(!!(0.0f >= v1->f0xd8_f32), 1)) {
        return;
    }
    local_3d18 = (uint64_t)v1;
    *(uint32_u *)&local_3cd8[768] = 192;
    *(uint32_u *)&local_39d0[768] = 192;
    *(uint32_u *)&local_36c8[768] = 192;
    *(uint32_u *)&local_33c0[768] = 192;
    *(uint32_u *)&local_30b8[768] = 192;
    *(uint32_u *)&local_2db0[768] = 192;
    *(uint32_u *)&local_2aa8[768] = 192;
    *(uint32_u *)&local_27a0[768] = 192;
    *(uint32_u *)&local_2498[768] = 192;
    *(uint32_u *)&local_2190[768] = 192;
    *(uint32_u *)&local_1e88[768] = 192;
    *(uint32_u *)&local_1b80[768] = 192;
    *(uint32_u *)&local_1878[768] = 192;
    *(uint32_u *)&local_1570[768] = 192;
    *(uint32_u *)&local_1268[768] = 192;
    *(uint32_u *)&local_f60[768] = 192;
    *(uint32_u *)&local_c58[768] = 192;
    *(uint32_u *)&local_950[768] = 192;
    *(uint32_u *)&local_648[768] = 192;
    *(uint64_u *)local_3ce8 = 0x1400000014;
    *(uint64_u *)&local_3ce8[8] = 0xc0000000c0;
    memset(local_3cd8, 0, 768);
    *(uint32_u *)&local_3cd8[772] = 192;
    memset(local_39d0, 0, 768);
    *(uint32_u *)&local_39d0[772] = 192;
    memset(local_36c8, 0, 768);
    *(uint32_u *)&local_36c8[772] = 192;
    memset(local_33c0, 0, 768);
    *(uint32_u *)&local_33c0[772] = 192;
    memset(local_30b8, 0, 768);
    *(uint32_u *)&local_30b8[772] = 192;
    memset(local_2db0, 0, 768);
    *(uint32_u *)&local_2db0[772] = 192;
    memset(local_2aa8, 0, 768);
    *(uint32_u *)&local_2aa8[772] = 192;
    memset(local_27a0, 0, 768);
    *(uint32_u *)&local_27a0[772] = 192;
    memset(local_2498, 0, 768);
    *(uint32_u *)&local_2498[772] = 192;
    memset(local_2190, 0, 768);
    *(uint32_u *)&local_2190[772] = 192;
    memset(local_1e88, 0, 768);
    *(uint32_u *)&local_1e88[772] = 192;
    memset(local_1b80, 0, 768);
    *(uint32_u *)&local_1b80[772] = 192;
    memset(local_1878, 0, 768);
    *(uint32_u *)&local_1878[772] = 192;
    memset(local_1570, 0, 768);
    *(uint32_u *)&local_1570[772] = 192;
    memset(local_1268, 0, 768);
    *(uint32_u *)&local_1268[772] = 192;
    memset(local_f60, 0, 768);
    *(uint32_u *)&local_f60[772] = 192;
    memset(local_c58, 0, 768);
    *(uint32_u *)&local_c58[772] = 192;
    memset(local_950, 0, 768);
    *(uint32_u *)&local_950[772] = 192;
    memset(local_648, 0, 768);
    *(uint32_u *)&local_648[772] = 192;
    memset(local_340, 0, 768);
    v2 = a1->f0x24_32;
    local_3d10 = (uint32_t)v2;
    if (v2 >= 2) {
        v3 = (struct s_1413796c0_33 *)local_3d18;
        v4 = local_3d10;
        v5 = a1->f0x28_32;
        v6 = *(uint64_u *)&g_14a9e88c0;
        v7 = a1->f0x20_32;
        v8 = ((char *)((void *)a1)) + 48;
        local_3d00 = (uint64_t)a1 + 344;
        v9 = v3->f0x256_8;
        local_3d08 = v6;
        local_3cf8 = v5;
        local_3d19 = v9;
        v10 = (uint32_t)(v4 - 2);
        v11 = v4 + v5 - 1;
        for (;;) {
            v12 = local_3cf8;
            v13 = v10 + 1;
            local_3cf0 = v13;
            v14 = (uint32_t)v13 + (uint32_t)v12;
            v15 = v14 < v7 ? 0 : v7;
            v16 = v10 + v12;
            v17 = ((char *)(v8)) + (uint64_t)(v14 - v15) * 3376;
            v18 = *(int32_u *)(((char *)(v17)) + 208);
            v19 = ((char *)(v8)) + (uint64_t)(v16 - (v16 < v7 ? 0 : v7)) * 3376;
            v20 = *(uint32_u *)(((char *)(v19)) + 196);
            v21 = *(uint32_u *)(((char *)(v19)) + 200);
            if (__builtin_expect(!!(local_3d19 != 0), 0)) {
                v22 = *(uint32_u *)(((char *)(v19)) + 188);
                v23 = (uint64_t)v22 & 0xffff;
                if (v23 != 0xffff) {
                    if ((uint32_t)v23 <= 4799) {
                        v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_3d08 + (v23 << 3) + 3120)));
                        if (v24 != NULL) {
                            v25 = v24->f0x8_16;
                            v26 = v22 >> 16;
                            v27 = v25 != 0;
                            v28 = v24->f0x48_16 != 0;
                            if (v26 < v25 && (v27 | v28) != 0) {
                                v29 = (void *)v24->f0x0_64;
                                if (v29 != NULL) {
                                    if ((*(uint8_t *)(((char *)(v29)) + (uint64_t)v26 * 52 + 49) & 8) != 0) {
                                        v30 = *(uint32_u *)(((char *)(v17)) + 188);
                                        v31 = 1;
                                        v32 = (uint64_t)v30 & 0xffff;
                                        if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
                                            v33 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_3d08 + (v32 << 3) + 3120)));
                                            if (v33 != NULL) {
                                                v34 = v33->f0x8_16;
                                                v35 = v30 >> 16;
                                                v36 = v34 != 0;
                                                local_3d1a = v33->f0x48_16 != 0;
                                                if (v35 < v34 && (v36 | local_3d1a) != 0) {
                                                    v37 = (void *)v33->f0x0_64;
                                                    if (v37 != NULL) {
                                                        v31 = (*(uint8_t *)(((char *)(v37)) + (uint64_t)v35 * 52 + 49) & 8) >> 3;
                                                    }
                                                }
                                            }
                                        }
                                        if (__builtin_expect(!!(!(*(float_u *)(((char *)(v17)) + 228) >= 0.0f) || !(*(float_u *)(((char *)(v17)) + 232) >= 0.0f) || v31 == 0), 0)) {
                                            v38 = *(uint32_u *)(((char *)(v17)) + 196);
                                            v39 = *(uint32_u *)(((char *)(v17)) + 200);
                                            goto L_b18;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v40 = *(uint32_u *)(((char *)(v17)) + 196);
            if (v20 <= v40) {
                v41 = (struct s_1413796c0_35 *)local_3d18;
                v42 = v41->f0xdc_f32 * v41->f0x3c_f32;
                v43 = (uint64_t)&local_3ce8[8] + v10 * 776 + 8;
                v44 = v40 + 1;
                v45 = v20;
                do {
                    v46 = v45 + 1;
                    *(float_u *)(v43 + ((uint64_t)v45 << 2)) = v42;
                    v45 = v46;
                } while (v44 != v45);
            }
            v47 = *(uint32_u *)(((char *)(v17)) + 200);
            if (v47 > v21) {
                v38 = v40;
                v39 = v47;
            } else {
                v48 = (struct s_1413796c0_36 *)local_3d18;
                v49 = v48->f0xdc_f32 * v48->f0x3c_f32;
                v50 = (uint64_t)&local_3ce8[8] + v10 * 776 + 8;
                v51 = v21 + 1;
                v52 = v47;
                do {
                    v53 = v52 + 1;
                    *(float_u *)(v50 + ((uint64_t)v52 << 2)) = v49;
                    v52 = v53;
                } while (v51 != v52);
                v38 = v40;
                v39 = v47;
            }
        L_b18:
            if (v38 > v39) goto continue_b26;
            v54 = (struct s_1413796c0_37 *)local_3d18;
            v55 = v54->f0xd8_f32;
            v56 = v54->f0xe0_f32;
            v57 = (uint64_t)&local_3ce8[8] + local_3cf0 * 776 + 8;
            v58 = (uint64_t)&local_3ce8[8] + v10 * 776 + 8;
            v59 = v38;
            v60 = (void *)((v59 << 4) + local_3d00 + (uint64_t)(v11 - v15) * 3376);
            v61 = v39 - v38 + 1;
            do {
                v62 = v59 - v18;
                if (v62 > 191) {
                    v63 = 0.0f;
                } else {
                    v63 = f32_max_x86(*(float_u *)v60 + *(float_u *)(v57 + ((uint64_t)(uint32_t)v59 << 2)), v56) * v55;
                }
                if ((int64_t)v62 < v20) goto continue_141379c37;
                if ((int64_t)v62 > v21) break;
                *(float_u *)(v58 + ((uint64_t)(uint32_t)v62 << 2)) = v63;
            continue_141379c37:
                v59 = v59 + 1;
                v60 = ((char *)(v60)) + 16;
                v61 = v61 - 1;
            } while (v61 != 0);
        continue_b26:
            if (v10 > 0) {
                v10 = v10 - 1;
                v11 = v11 - 1;
            } else {
                break;
            }
        }
    }
    v64 = local_3d10;
    if (v64 < 1) {
        return;
    }
    v65 = ((char *)((void *)a1)) + 48;
    v66 = ((char *)((void *)a1)) + 344;
    v67 = 0;
    do {
        v68 = a1->f0x20_32;
        v69 = a1->f0x28_32 + (uint32_t)v67;
        v70 = (uint64_t)(v69 - (v69 < v68 ? 0 : v68)) * 3376;
        v71 = ((char *)(v65)) + v70;
        v72 = *(uint32_u *)(((char *)(v71)) + 196);
        v73 = ((char *)(v71)) + 200;
        if (v72 > *(int32_u *)v73) goto continue_b33;
        v74 = (uint64_t)&local_3ce8[8] + v67 * 776 + 8;
        v75 = ((char *)(v66)) + v70 + ((int64_t)v72 << 4);
        v76 = v72;
        for (;;) {
            v77 = *(float_u *)v75;
            sub_141379df0(v71, (uint32_t)v76, (uint32_t)v76, f32_max_x86(v77 + *(float_u *)(v74 + ((uint64_t)(uint32_t)v76 << 2)), *(float_u *)(a1->f0x2a2c0_64 + 60)) - v77, 0);
            if (__builtin_expect(!!(v76 < *(int32_u *)v73), 0)) {
                v75 = ((char *)(v75)) + 16;
                v76 = v76 + 1;
            } else {
                break;
            }
        }
        v64 = a1->f0x24_32;
    continue_b33:
        v67 = v67 + 1;
    } while (v67 < v64);
    return;
}

void sub_141379df0(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    int32_t v1, v2;
    uint8_t v3;
    uint32_t v4;
    struct s_141379df0_32 *v5;
    uint32_t local_40;
    uint32_t local_3c;

    local_3c = a3;
    local_40 = a2;
    if (!(as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a01e500)) {
        return;
    }
    sub_141379ec0(&local_40, &local_3c);
    v1 = local_40;
    v2 = local_3c;
    if (v1 > v2) {
        return;
    }
    v3 = a5;
    v4 = v2 - v1 + 1;
    v5 = ((struct s_140088f00_0 *)(((char *)(a1)) + ((int64_t)v1 << 4) + 296));
    if (__builtin_expect(!!((v3 & 1) == 0), 1)) {
        for (;;) {
            sub_140888a80(v5, a4);
            v5->f0x4_8 = v5->f0x4_8 | v3;
            if (v4 == 1) {
                return;
            }
            v5 = ((struct s_140088f00_0 *)(((char *)((void *)v5)) + 16));
            v4 = v4 - 1;
        }
    }
    do {
        sub_140888a80(v5, a4);
        v5->f0x4_8 = v5->f0x4_8 | v3;
        sub_140888a90(((struct s_140888a90_0 *)(v5)), 0, -3.4028235e38f);
        v5 = ((struct s_140088f00_0 *)(((char *)((void *)v5)) + 16));
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_141379ec0(void *a1, void *a2)
{
    int32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)a1;
    v2 = v1 > 190 ? 191 : v1;
    *(uint32_u *)a1 = ~(v2 >> 31) & v2;
    v3 = *(uint32_u *)a2;
    v4 = v3 < 191 ? v3 : 191;
    *(uint32_u *)a2 = ~(v4 >> 31) & v4;
    return;
}

void sub_141379f00(struct s_141379f00_0 *a1)
{
    uint128_t xmm11;
    struct s_141379f00_32 *v1;
    struct s_141379f00_33 *v2, *v17, *v18;
    struct s_141379f00_34 *v3;
    void *v4, *v11, *v27, *v28, *v29, *v55;
    uint64_t v5, v7, v12, v26, v36, v37, v40, v43, v51;
    uint32_t v6, v9, v10, v20, v34, v50, v53, v54;
    struct s_141379f00_35 *v8;
    uint128_t v13, v19, v21, v22, v23, v24, v25, v32, v33, v41, v42, v44, v45, v48;
    struct s_141379f00_36 *v14, *v16;
    bool v15;
    int8_t v30;
    struct s_141379f00_37 *v31;
    int32_t v35;
    v256_t v38, v39, v46, v47, v49;
    struct s_141379f00_38 *v52;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141379f00_32 *)a1->f0x2a2c0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x1f8_8 != 1) {
        return;
    }
    v2 = (struct s_141379f00_33 *)a1->f0x2a2a0_64;
    v3 = (struct s_141379f00_34 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (a1->f0x13874_32 == a1->f0x13870_32) {
        return;
    }
    sub_144fe3470(&local_c8, v2, 1);
    v4 = (void *)VCALL(&v3->f0xb10_64, 1)(((char *)((void *)v3)) + 2832);
    v5 = VCALL(&v3->f0xb10_64, 2)(((char *)((void *)v3)) + 2832);
    if ((uint64_t)v4 == v5) {
        return;
    }
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_14137a04e;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_14137a04e;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_14137a04e;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_14137a04e;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_14137a04e;
        v12 = (uint32_t)v7 * v8->f0x8_32;
        v13 = v_eq32x4(xmm11, xmm11);
        local_110 = (uint64_t)a1 + 0x13a40;
        v14 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v12));
        for (;;) {
            v15 = ((uint32_t)28 >> (v14->f0x30_32 & 0x1f)) & 1;
            v16 = v15 ? v14 : NULL;
            if (v15) {
                if ((uint8_t)sub_142e4dae0(a1, v14) == 0) {
                    local_108 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_108, &local_d8);
                    v17 = (struct s_141379f00_33 *)a1->f0x2a2a0_64;
                    VCALL(v17, 138)(v17, &local_e8, 0);
                    v18 = (struct s_141379f00_33 *)a1->f0x2a2a0_64;
                    v19 = v_fsub32x4(local_d8, local_e8);
                    VCALL(v18, 142)(v18, &local_f8, 0);
                    v20 = a1->f0x13874_32;
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = rsqrtps(v23);
                    v25 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), local_f8), local_c8);
                    a1->f0x13874_32 = v20 + 1;
                    v26 = (uint64_t)v20 * 2896;
                    v27 = ((char *)((void *)a1)) + v26;
                    v28 = ((char *)(v27)) + 0x13880;
                    *(uint32_u *)v28 = 0x1ffff;
                    v29 = ((char *)(v27)) + 0x13888;
                    *(uint32_u *)v29 = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x138b0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x138b8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x138c0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x138c8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x138d0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x138d8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x138a0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13890) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13940) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13948) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13950) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13958) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13960) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13968) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13930) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13920) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x139d0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x139d8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x139e0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x139e8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x139f0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x139f8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x139c0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x139b0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13a60) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13a68) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13a70) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13a78) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13a80) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13a88) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13a50) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13a40) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13af0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13af8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b00) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b08) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b10) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b18) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13ae0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13ad0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13b80) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b88) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b90) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13b98) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ba0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ba8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13b70) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13b60) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13c10) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13c18) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13c20) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13c28) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13c30) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13c38) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13c00) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13bf0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13ca0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ca8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13cb0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13cb8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13cc0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13cc8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13c90) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13c80) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13d30) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13d38) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13d40) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13d48) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13d50) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13d58) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13d20) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13d10) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13dc0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13dc8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13dd0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13dd8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13de0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13de8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13db0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13da0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13e50) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13e58) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13e60) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13e68) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13e70) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13e78) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13e40) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13e30) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13ee0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ee8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ef0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13ef8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f00) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f08) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13ed0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13ec0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13f70) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f78) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f80) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f88) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f90) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x13f98) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13f60) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13f50) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14000) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14008) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14010) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14018) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14020) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14028) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x13ff0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x13fe0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14090) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14098) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x140a0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x140a8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x140b0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x140b8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x14080) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14070) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14120) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14128) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14130) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14138) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14140) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14148) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x14110) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14100) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x141b0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x141b8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x141c0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x141c8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x141d0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x141d8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x141a0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14190) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14240) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14248) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14250) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14258) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14260) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14268) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x14230) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14220) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x142d0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x142d8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x142e0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x142e8) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x142f0) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x142f8) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x142c0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x142b0) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14360) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14368) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14370) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14378) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14380) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v27)) + 0x14388) = 0x3f8000003f800000;
                    *(uint128_t *)(((char *)(v27)) + 0x14350) = 0;
                    *(uint64_u *)(((char *)(v27)) + 0x14340) = 0;
                    v30 = v16->f0x30_8;
                    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                    v32 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = (uint32_t)(((uint64_t)v16 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v28 = (((uint32_t)v30 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                    *(uint8_t *)(((char *)(v27)) + 0x13884) = 1;
                    *(uint32_u *)v29 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = a1->f0x24_32;
                    if (v35 >= 1) {
                        v36 = (uint32_t)(v35 + 3) >> 2;
                        v37 = (v36 << 6) + (v36 << 9);
                        v38 = zext256_64((uint64_t)((int64_t)v35 - 1));
                        v39 = v_shuffle64x4(v38, v38, 0, 0, 0, 0);
                        v40 = local_110 + v26;
                        v41 = trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v42 = u128(0x1, 0x0);
                        v43 = 0;
                        v44 = u128(0x3, 0x2);
                        do {
                            v45 = v_sgt64x2(v42 ^ u128(0x8000000000000000, 0x8000000000000000), v41);
                            if (((uint8_t)~(uint32_t)v45 & 1) != 0) {
                                *(uint64_u *)(v40 + v43 - 432) = 0;
                            }
                            if (((uint8_t)((v13 ^ v_shuffle32x4(v45, v45, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                                *(uint64_u *)(v40 + v43 - 288) = 0;
                            }
                            v46 = concat256_128(v44, v42);
                            v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                            v48 = extract64_256(v47, 128);
                            if (((uint8_t)((v13 ^ v_shuffle64x2(v48, v48, 0, 0)) >> 64) & 1) != 0) {
                                *(uint64_u *)(v40 + v43 - 144) = 0;
                            }
                            if (((uint8_t)((v13 ^ v_shuffle32x4(extract128_256(v47, 128), extract128_256(v47, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                                *(uint64_u *)(v40 + v43) = 0;
                            }
                            v43 = v43 + 576;
                            v49 = v_add64x4(v46, v256(0x4, 0x4, 0x4, 0x4));
                            v42 = trunc128_256(v49);
                            v44 = extract128_256(v49, 128);
                        } while (v37 != v43);
                    }
                    sub_14137bca0(a1, v16, v28, 0.0, 0);
                    if (__builtin_expect(!!(a1->f0x13874_32 == a1->f0x13870_32), 1)) {
                        return;
                    }
                }
            }
            for (;;) {
                v4 = ((char *)(v4)) + 4;
                if ((uint64_t)v4 == v5) {
                    return;
                }
                v50 = *(uint32_u *)v4;
                v51 = (uint64_t)v50 & 0x1ffff;
                if (v51 == 0x1ffff) continue;
                v52 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                if (v52 == NULL) continue;
                v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                if (((v53 >> 17) & 0x3ff) != v50 >> 22) continue;
                v54 = v52->f0x30_32;
                if ((v53 & v54) != v54) continue;
                v55 = (void *)v52->f0x0_64;
                if (v55 != NULL) break;
            }
            v14 = ((struct s_1400016d0_33 *)(((char *)(v55)) + (uint32_t)v51 * v52->f0x8_32));
        }
    continue_14137a04e:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != v5);
    return;
}

void sub_14137a750(struct s_14137a750_0 *a1)
{
    uint32_t v1, v3, v5, v13, v14, v15, v16, v19, v21, v23, v25, v31, v34, v37, v40, v42, v44, v45, v46,
        v49, v50, v51, v52, v55, v57, v59, v61, v66, v69, v72, v75, v77, v79, v80, v81, v82;
    uint64_t v2, v8;
    void *v4;
    v256_t v6, v7, v9, v10, v11, v17, v22, v24, v26, v30, v32, v33, v35, v36, v38, v39, v41, v43, v47,
        v53, v58, v60, v62, v65, v67, v68, v70, v71, v73, v74, v76, v78;
    uint128_t v12, v18, v20, v27, v28, v29, v48, v54, v56, v63, v64;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = a1->f0x10_32;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = (v1 + 31) & 0xffffffe0;
    v6 = zext256_32(v1 - 1);
    v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = 0;
    do {
        v9 = zext256_32((uint32_t)v8);
        v10 = v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = or256(v10, v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
        v12 = v_eq32x4(trunc128_256(v11), v_umin32x4(trunc128_256(v11), trunc128_256(v7)));
        if (((uint8_t)v12 & 1) != 0) {
            v13 = v2 + v8;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 - (v13 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v12 >> 32) & 1) != 0) {
            v14 = v2 + v8 + 1;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 - (v14 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v12 >> 64) & 1) != 0) {
            v15 = v2 + v8 + 2;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 - (v15 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle8x16(v12, v12, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1)) >> 24) & 1) != 0) {
            v16 = v2 + v8 + 3;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 - (v16 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v17 = v_eq32x8(v11, v_umin32x8(v11, v7));
        v18 = extract16_256(v17, 128);
        if (((uint8_t)(v_shuffle16x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0) >> 32) & 1) != 0) {
            v19 = v2 + v8 + 4;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 - (v19 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v20 = extract32_256(v_shuffle16x16(v17, v17, 2, 2, 2, 2, 4, 5, 6, 7, 10, 10, 10, 10, 12, 13, 14, 15), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            v21 = v2 + v8 + 5;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 - (v21 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v22 = v_shuffle32x8(v17, v17, 2, 2, 2, 2, 6, 6, 6, 6);
        if (((uint8_t)(v_truncsats16to8x8(trunc128_256(v_shuffle64x4(v22, v22, 2, 2, 2, 2))) >> 48) & 1) != 0) {
            v23 = v2 + v8 + 6;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 - (v23 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v24 = v_shuffle8x32(v17, v17, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1);
        if (((uint8_t)(v_truncsats16to8x8(trunc128_256(v_shuffle64x4(v24, v24, 2, 2, 2, 2))) >> 56) & 1) != 0) {
            v25 = v2 + v8 + 7;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v25 - (v25 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v26 = or256(v10, v256(0xf0000000e, 0xd0000000c, 0xb0000000a, 0x900000008));
        v27 = v_eq32x4(trunc128_256(v26), v_umin32x4(trunc128_256(v26), trunc128_256(v7)));
        v28 = (uint64_t)v27;
        v29 = v_truncsats16to8x16(v7);
        v30 = concat256_128(v29, v_truncsats16to8x16(v_zext16to32x8(v_shuffle64x2(v28, v28, 0, 0))));
        if ((extract8_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) & 1) != 0) {
            v31 = v2 + v8 + 8;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v31 - (v31 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v32 = zext256_128(v_shuffle8x16(v27, v27, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9));
        v33 = concat256_128(v29, v_truncsats16to8x16(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 136) & 1) != 0) {
            v34 = v2 + v8 + 9;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v34 - (v34 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v35 = zext256_128(v_shuffle32x4(v27, v27, 2, 2, 2, 2));
        v36 = concat256_128(v29, v_truncsats16to8x16(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 144) & 1) != 0) {
            v37 = v2 + v8 + 10;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v37 - (v37 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v38 = zext256_128(v_shuffle16x8(v27, v27, 0, 1, 2, 3, 6, 6, 6, 6));
        v39 = concat256_128(v29, v_truncsats16to8x16(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 152) & 1) != 0) {
            v40 = v2 + v8 + 11;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v40 - (v40 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v41 = v_eq32x8(v26, v_umin32x8(v26, v7));
        if ((extract8_256(v41, 128) & 1) != 0) {
            v42 = v2 + v8 + 12;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v42 - (v42 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v43 = concat256_128(v29, v_truncsats16to8x16(v_shuffle8x32(v41, v41, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, -1, -1, -1, -1, -1, -1, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 168) & 1) != 0) {
            v44 = v2 + v8 + 13;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v44 - (v44 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if ((extract8_256(v41, 192) & 1) != 0) {
            v45 = v2 + v8 + 14;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v45 - (v45 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if ((extract8_256(v41, 224) & 1) != 0) {
            v46 = v2 + v8 + 15;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v46 - (v46 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v47 = or256(v10, v256(0x1700000016, 0x1500000014, 0x1300000012, 0x1100000010));
        v48 = v_eq32x4(trunc128_256(v47), v_umin32x4(trunc128_256(v47), trunc128_256(v7)));
        if (((uint8_t)v48 & 1) != 0) {
            v49 = v2 + v8 + 16;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v49 - (v49 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v48 >> 32) & 1) != 0) {
            v50 = v2 + v8 + 17;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v50 - (v50 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v48 >> 64) & 1) != 0) {
            v51 = v2 + v8 + 18;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v51 - (v51 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle8x16(v48, v48, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1)) >> 24) & 1) != 0) {
            v52 = v2 + v8 + 19;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v52 - (v52 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v53 = v_eq32x8(v47, v_umin32x8(v47, v7));
        v54 = extract16_256(v53, 128);
        if (((uint8_t)(v_shuffle16x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0) >> 96) & 1) != 0) {
            v55 = v2 + v8 + 20;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v55 - (v55 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v56 = extract32_256(v_shuffle16x16(v53, v53, 2, 2, 2, 2, 4, 5, 6, 7, 10, 10, 10, 10, 12, 13, 14, 15), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            v57 = v2 + v8 + 21;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v57 - (v57 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v58 = v_shuffle32x8(v53, v53, 2, 2, 2, 2, 6, 6, 6, 6);
        if (((uint8_t)(v_truncsats16to8x8(trunc128_256(v_shuffle64x4(v58, v58, 2, 2, 2, 2))) >> 48) & 1) != 0) {
            v59 = v2 + v8 + 22;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v59 - (v59 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v60 = v_shuffle8x32(v53, v53, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1);
        if (((uint8_t)(v_truncsats16to8x8(trunc128_256(v_shuffle64x4(v60, v60, 2, 2, 2, 2))) >> 56) & 1) != 0) {
            v61 = v2 + v8 + 23;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v61 - (v61 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v62 = or256(v10, v256(0x1f0000001e, 0x1d0000001c, 0x1b0000001a, 0x1900000018));
        v63 = v_eq32x4(trunc128_256(v62), v_umin32x4(trunc128_256(v62), trunc128_256(v7)));
        v64 = (uint64_t)v63;
        v65 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v_shuffle64x2(v64, v64, 0, 0))), v29);
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 192) & 1) != 0) {
            v66 = v2 + v8 + 24;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v66 - (v66 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v67 = zext256_128(v_shuffle8x16(v63, v63, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9));
        v68 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v29);
        if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 200) & 1) != 0) {
            v69 = v2 + v8 + 25;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v69 - (v69 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v70 = zext256_128(v_shuffle32x4(v63, v63, 2, 2, 2, 2));
        v71 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v29);
        if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 208) & 1) != 0) {
            v72 = v2 + v8 + 26;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v72 - (v72 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v73 = zext256_128(v_shuffle16x8(v63, v63, 0, 1, 2, 3, 6, 6, 6, 6));
        v74 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v73, v73, 1, 1, 1, 1)), v29);
        if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 216) & 1) != 0) {
            v75 = v2 + v8 + 27;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v75 - (v75 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v76 = v_eq32x8(v62, v_umin32x8(v62, v7));
        if ((extract8_256(v76, 128) & 1) != 0) {
            v77 = v2 + v8 + 28;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v77 - (v77 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v78 = concat256_128(v_truncsats16to8x16(v_shuffle8x32(v76, v76, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, -1, -1, -1, -1, -1, -1, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25)), v29);
        if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 232) & 1) != 0) {
            v79 = v2 + v8 + 29;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v79 - (v79 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if ((extract8_256(v76, 192) & 1) != 0) {
            v80 = v2 + v8 + 30;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v80 - (v80 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        if ((extract8_256(v76, 248) & 1) != 0) {
            v81 = v2 + v8 + 31;
            *(uint8_t *)(((char *)(v4)) + (uint64_t)(v81 - (v81 < v3 ? 0 : v3)) * 3376 + 3368) = 0;
        }
        v82 = (uint32_t)v8 + 32;
        v8 = v82;
    } while (v5 != v82);
    return;
}

void sub_14137afa0(struct s_14137afa0_0 *a1, uint64_t a2)
{
    uint128_t xmm11;
    struct s_14137afa0_32 *v1;
    struct s_14137afa0_33 *v2, *v17, *v18;
    struct s_14137afa0_34 *v3;
    uint32_t v4, v7, v10, v11, v20, v31, v52, v53, v56, v57;
    void *v5, *v12, *v14, *v27, *v28, *v58;
    uint64_t v6, v8, v13, v23, v34, v38, v39, v40, v45, v54;
    struct s_14137afa0_35 *v9;
    uint128_t v15, v19, v21, v22, v24, v25, v26, v35, v36, v43, v44, v46, v47, v50;
    struct s_14137afa0_36 *v16;
    uint8_t v29, v33;
    struct s_14137afa0_38 *v30;
    struct s_144dc4120_0 *v32;
    int32_t v37;
    v256_t v41, v42, v48, v49, v51;
    struct s_14137afa0_37 *v55;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14137afa0_32 *)a1->f0x2a2c0_64;
    local_110 = a2;
    if (v1 != NULL && v1->f0x1f7_8 != 0) {
        return;
    }
    v2 = (struct s_14137afa0_33 *)a1->f0x2a2a0_64;
    v3 = (struct s_14137afa0_34 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x13874_32;
    local_11c = v4;
    if (v4 == a1->f0x13870_32) {
        return;
    }
    sub_144fe3470(&local_c8, v2, 1);
    v5 = (void *)VCALL(&v3->f0xa80_64, 1)(((char *)((void *)v3)) + 2688);
    v6 = VCALL(&v3->f0xa80_64, 2)(((char *)((void *)v3)) + 2688);
    if ((uint64_t)v5 == v6) {
        return;
    }
    local_11c = local_11c + 12;
    do {
        v7 = *(uint32_u *)v5;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_14137b851;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_14137b851;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_14137b851;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_14137b851;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_14137b851;
        v13 = (uint32_t)v8 * v9->f0x8_32;
        v14 = ((char *)((void *)a1)) + 0x13880;
        v15 = v_eq32x4(xmm11, xmm11);
        local_118 = (uint64_t)a1 + 0x13a40;
        v16 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v13));
        for (;;) {
            if ((uint8_t)sub_14137b860(a1, v16) == 0) {
                local_108 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                sub_144dc3790(&local_108, &local_d8);
                v17 = (struct s_14137afa0_33 *)a1->f0x2a2a0_64;
                VCALL(v17, 138)(v17, &local_e8, 0);
                v18 = (struct s_14137afa0_33 *)a1->f0x2a2a0_64;
                v19 = v_fsub32x4(local_d8, local_e8);
                VCALL(v18, 142)(v18, &local_f8, 0);
                v20 = a1->f0x13874_32;
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = (uint64_t)v20 * 2896;
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), local_f8), local_c8);
                a1->f0x13874_32 = v20 + 1;
                v27 = ((char *)(v14)) + v23;
                *(uint32_u *)v27 = 0x1ffff;
                v28 = ((char *)(v27)) + 8;
                *(uint32_u *)v28 = 0;
                *(uint64_u *)(((char *)(v27)) + 48) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 56) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 64) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 72) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 80) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 88) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 32) = 0;
                *(uint64_u *)(((char *)(v27)) + 16) = 0;
                *(uint64_u *)(((char *)(v27)) + 192) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 200) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 208) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 216) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 224) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 232) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 176) = 0;
                *(uint64_u *)(((char *)(v27)) + 160) = 0;
                *(uint64_u *)(((char *)(v27)) + 336) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 344) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 352) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 360) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 368) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 376) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 320) = 0;
                *(uint64_u *)(((char *)(v27)) + 304) = 0;
                *(uint64_u *)(((char *)(v27)) + 480) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 488) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 496) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 504) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 512) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 520) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 464) = 0;
                *(uint64_u *)(((char *)(v27)) + 448) = 0;
                *(uint64_u *)(((char *)(v27)) + 624) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 632) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 640) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 648) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 656) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 664) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 608) = 0;
                *(uint64_u *)(((char *)(v27)) + 592) = 0;
                *(uint64_u *)(((char *)(v27)) + 768) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 776) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 784) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 792) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 800) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 808) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 752) = 0;
                *(uint64_u *)(((char *)(v27)) + 736) = 0;
                *(uint64_u *)(((char *)(v27)) + 912) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 920) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 928) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 936) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 944) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 952) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 896) = 0;
                *(uint64_u *)(((char *)(v27)) + 880) = 0;
                *(uint64_u *)(((char *)(v27)) + 1056) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1064) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1072) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1080) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1088) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1096) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1040) = 0;
                *(uint64_u *)(((char *)(v27)) + 1024) = 0;
                *(uint64_u *)(((char *)(v27)) + 1200) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1208) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1216) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1224) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1232) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1240) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1184) = 0;
                *(uint64_u *)(((char *)(v27)) + 1168) = 0;
                *(uint64_u *)(((char *)(v27)) + 1344) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1352) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1360) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1368) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1376) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1384) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1328) = 0;
                *(uint64_u *)(((char *)(v27)) + 1312) = 0;
                *(uint64_u *)(((char *)(v27)) + 1488) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1496) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1504) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1512) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1520) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1528) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1472) = 0;
                *(uint64_u *)(((char *)(v27)) + 1456) = 0;
                *(uint64_u *)(((char *)(v27)) + 1632) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1640) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1648) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1656) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1664) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1672) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1616) = 0;
                *(uint64_u *)(((char *)(v27)) + 1600) = 0;
                *(uint64_u *)(((char *)(v27)) + 1776) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1784) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1792) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1800) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1808) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1816) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1760) = 0;
                *(uint64_u *)(((char *)(v27)) + 1744) = 0;
                *(uint64_u *)(((char *)(v27)) + 1920) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1928) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1936) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1944) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1952) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 1960) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 1904) = 0;
                *(uint64_u *)(((char *)(v27)) + 1888) = 0;
                *(uint64_u *)(((char *)(v27)) + 2064) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2072) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2080) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2088) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2096) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2104) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2048) = 0;
                *(uint64_u *)(((char *)(v27)) + 2032) = 0;
                *(uint64_u *)(((char *)(v27)) + 2208) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2216) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2224) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2232) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2240) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2248) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2192) = 0;
                *(uint64_u *)(((char *)(v27)) + 2176) = 0;
                *(uint64_u *)(((char *)(v27)) + 2352) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2360) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2368) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2376) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2384) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2392) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2336) = 0;
                *(uint64_u *)(((char *)(v27)) + 2320) = 0;
                *(uint64_u *)(((char *)(v27)) + 2496) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2504) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2512) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2520) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2528) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2536) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2480) = 0;
                *(uint64_u *)(((char *)(v27)) + 2464) = 0;
                *(uint64_u *)(((char *)(v27)) + 2640) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2648) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2656) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2664) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2672) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2680) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2624) = 0;
                *(uint64_u *)(((char *)(v27)) + 2608) = 0;
                *(uint64_u *)(((char *)(v27)) + 2784) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2792) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2800) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2808) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2816) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v27)) + 2824) = 0x3f8000003f800000;
                *(uint128_t *)(((char *)(v27)) + 2768) = 0;
                *(uint64_u *)(((char *)(v27)) + 2752) = 0;
                v29 = v16->f0x30_8;
                v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                v31 = (uint32_t)(((uint64_t)v16 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                *(uint32_u *)v27 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
                v32 = (struct s_144dc4120_0 *)local_110;
                if (v32 == NULL) {
                    v33 = 0;
                } else {
                    v34 = sub_144dc4120(v32, v16->f0x9c_32, 2);
                    v33 = (uint8_t)v34 ^ 1;
                }
                v35 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                *(uint8_t *)(((char *)(v27)) + 4) = v33;
                *(uint32_u *)v28 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v37 = a1->f0x24_32;
                if (v37 >= 1) {
                    v38 = v23 + local_118;
                    v39 = (uint32_t)(v37 + 3) >> 2;
                    v40 = (v39 << 6) + (v39 << 9);
                    v41 = zext256_64((uint64_t)((int64_t)v37 - 1));
                    v42 = v_shuffle64x4(v41, v41, 0, 0, 0, 0);
                    v43 = trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v44 = u128(0x1, 0x0);
                    v45 = 0;
                    v46 = u128(0x3, 0x2);
                    do {
                        v47 = v_sgt64x2(v44 ^ u128(0x8000000000000000, 0x8000000000000000), v43);
                        if (((uint8_t)~(uint32_t)v47 & 1) != 0) {
                            *(uint64_u *)(v38 + v45 - 432) = 0;
                        }
                        if (((uint8_t)((v15 ^ v_shuffle32x4(v47, v47, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                            *(uint64_u *)(v38 + v45 - 288) = 0;
                        }
                        v48 = concat256_128(v46, v44);
                        v49 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                        v50 = extract64_256(v49, 128);
                        if (((uint8_t)((v15 ^ v_shuffle64x2(v50, v50, 0, 0)) >> 64) & 1) != 0) {
                            *(uint64_u *)(v38 + v45 - 144) = 0;
                        }
                        if (((uint8_t)((v15 ^ v_shuffle32x4(extract128_256(v49, 128), extract128_256(v49, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                            *(uint64_u *)(v38 + v45) = 0;
                        }
                        v45 = v45 + 576;
                        v51 = v_add64x4(v48, v256(0x4, 0x4, 0x4, 0x4));
                        v44 = trunc128_256(v51);
                        v46 = extract128_256(v51, 128);
                    } while (v40 != v45);
                }
                sub_14137bca0(a1, v16, v27, 0.0, 0);
                v52 = a1->f0x13874_32;
                if (v52 >= local_11c || v52 == a1->f0x13870_32) {
                    return;
                }
            }
            for (;;) {
                v5 = ((char *)(v5)) + 4;
                if (__builtin_expect(!!((uint64_t)v5 == v6), 0)) {
                    return;
                }
                v53 = *(uint32_u *)v5;
                v54 = (uint64_t)v53 & 0x1ffff;
                if (v54 == 0x1ffff) continue;
                v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                if (v55 == NULL) continue;
                v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                if (((v56 >> 17) & 0x3ff) != v53 >> 22) continue;
                v57 = v55->f0x30_32;
                if ((v56 & v57) != v57) continue;
                v58 = (void *)v55->f0x0_64;
                if (v58 != NULL) break;
            }
            v16 = ((struct s_1400016d0_33 *)(((char *)(v58)) + (uint32_t)v54 * v55->f0x8_32));
        }
    continue_14137b851:
        v5 = ((char *)(v5)) + 4;
    } while ((uint64_t)v5 != v6);
    return;
}

int32_t sub_14137b860(struct s_14137b860_0 *a1, struct s_14137b860_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v25, v28;
    struct s_14137b860_32 *v2, *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v27, v31, v32, v33;
    float v18, v19, v34, v35;
    struct s_14137b860_34 *v20;
    struct s_140ec32a0_0 *v21;
    struct s_14137b860_35 *v22;
    struct s_14137b860_36 *v23;
    uint64_t v24;
    struct s_14137b860_37 *v26;
    struct s_14137b860_38 *v29;
    struct s_14137b860_39 *v30;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!(sub_1450bb780(a2->f0x9c_32) == 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_14137b860_32 *)a1->f0x2a2a0_64;
        VCALL(v2, 142)(v2, &local_e8, 0);
        v3 = (struct s_14137b860_32 *)a1->f0x2a2a0_64;
        v4 = v3->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, v3->f0x9c_32, local_f8) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f8 << 4));
        }
        v1 = (rbx & 0xffffffffffffff00) | 1;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v9, v5), local_e8);
        VCALL(v3, 138)(v3, &local_a8, 1, v9);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v11 = v_fsub32x4(local_b8, local_a8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
        if ((v_fcmp_uge32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v19 > 2.5f) {
            return v1;
        }
        v20 = (struct s_14137b860_34 *)sub_144dd7540(a2->f0x9c_32);
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            v21 = (struct s_140ec32a0_0 *)v20->f0x898_64;
            if (((v20->f0x10_8 >> 5) & (v21 != NULL)) != 0) {
                return v1;
            }
            if (v21 != NULL) {
                if ((uint8_t)sub_140ec30d0(v21, a2, -0.25f) != 0) {
                    return v1;
                }
            }
        }
        v22 = (struct s_14137b860_35 *)sub_144efd1d0(a2, 0);
        if (v22 == NULL || v22->f0x30_8 != 2) {
            v23 = (struct s_14137b860_36 *)sub_144fab120(a2->f0x9c_32);
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v24 = v23->f0x8_64;
                if (__builtin_expect(!!((uint8_t)sub_141924ff0(v24) == 0), 0)) {
                    if ((uint8_t)sub_1439885e0(v24) == 0) goto L_14137bc55;
                }
                if ((uint8_t)sub_140905200(v23) == 0) goto L_14137ba46;
            L_14137bc55:
                v25 = *(uint32_u *)v23->f0x1a0_64;
                if ((uint8_t)sub_14062de20(v25) == 0) {
                    if ((uint8_t)sub_14588a790(v25) == 0) {
                        return v1;
                    }
                }
            }
        L_14137ba46:
            v26 = (struct s_14137b860_37 *)a1->f0x2a2c0_64;
            if (v26 != NULL && v26->f0x1f1_8 == 1) {
                if ((uint8_t)sub_1400825f0(a2) != 0) {
                    return v1;
                }
            }
            sub_140378370(a2, local_f8);
            v27 = v_shuffle64x2(v11, v11, 1, 2);
            v1 = ((uint64_t)local_f8 & 0xffffffffffffff00) | 1;
            if (f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)) > a1->f0x2a2b0_f32 + 1.0f + *(float_u *)&local_f8[8]) {
                return v1;
            }
            if (15.0f > v19) {
                v1 = 0;
            } else {
                v28 = a2->f0x9c_32;
                v29 = (struct s_14137b860_38 *)sub_144e23bb0(v28);
                if (v29 != NULL) {
                    v30 = (struct s_14137b860_39 *)sub_144dd79f0(v28);
                    if ((v29->f0x10_8 & 1) != 0 && (v30 == NULL || v30->f0x14b4_8 != 1)) {
                        return v1;
                    }
                }
                if ((uint8_t)sub_1404deda0(v28) == 0) {
                    sub_144fe3470(&local_c8, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
                    v31 = local_c8;
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    v35 = as_f32(rsqrtss(as_u32(v34)));
                    v1 = ((uint64_t)local_f8 & 0xffffffffffffff00) | (uint8_t)!(2.0f > v19 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)) * as_f32((uint32_t)v14), 0.01f));
                }
            }
        }
    }
    return v1;
}

void sub_14137bca0(struct s_14137bca0_0 *a1, struct s_14137bca0_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint64_t r13;
    struct s_14137bca0_1 *r12;
    uint64_t rbx;
    uint8_t v1, v11, v20, v22, v23, v25, v75, v83, v105, v107;
    struct s_14137bca0_32 *v2, *v3;
    uint128_t v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v31, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v53, v54, v56, v57, v58, v59, v60, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v76, v78, v80, v81, v84, v85, v98, v109, v110;
    uint64_t v5, v49, v50, v51, v52, v74, v86, v102, v104, v108;
    struct s_14137bca0_33 *v6, *v28, *v82, *v101;
    float v17, v18, v19, v26, v27, v29, v30, v99, v106;
    int32_t v21, v46, v47, v48, v61, v62, v63, v91, v92;
    struct s_14137bca0_34 *v24;
    int32_t v32, v87;
    uint64_t v45, v55, v90;
    void *v77, *v79, *v88, *v96, *v97, *v100;
    struct s_14137ca80_0 *v89;
    v256_t v93, v94, v95;
    bool v103;
    uint8_t local_3dc[4];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[32];
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint128_t local_378;
    uint8_t local_368[80];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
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
    uint8_t local_188[128];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x30_8;
    local_3d8 = (uint64_t)a3;
    if (v1 != 2) {
        *(uint32_u *)local_3dc = 0;
    } else {
        v2 = (struct s_14137bca0_32 *)a1->f0x2a2a0_64;
        VCALL(v2, 142)(v2, local_188, 0);
        v3 = (struct s_14137bca0_32 *)a1->f0x2a2a0_64;
        VCALL(v3, 138)(v3, local_3c8, 0);
        v4 = ((float (*)(FD_ANYARGS))sub_14137cff0)(local_3c8, a2, local_188,   &v5);
        *(uint32_u *)local_3dc = (v5 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v4) > 0.0f);
        rbx = (uint64_t)local_3c8;
    }
    v6 = (struct s_14137bca0_33 *)a1->f0x2a2c0_64;
    if (v6 == NULL || (v6->f0x1f4_8 & *(uint8_t *)local_3dc) != 1) {
        sub_144fe3470(local_368, a2, 1);
        v7 = *(uint128_t *)local_368;
    } else {
        *(uint128_t *)local_368 = 0;
        v7 = 0;
    }
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_140a16190(&local_198, a2);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v11 = a2->f0x30_8;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    if (as_f32((uint32_t)a4) > 0.0f) {
        v17 = as_f32(a5);
        if (v17 > 0.0f) goto L_b7;
    }
    sub_144fe3370(a2, local_3c8, local_188, 1);
    if (__builtin_expect(!!(v11 != 3), 0)) {
        if (a2->f0x30_8 != 2) {
            v18 = 0.0f;
            v19 = *(float_u *)local_188;
        } else {
            v19 = *(float_u *)local_188;
            v20 = a2->f0xfa_8;
            v21 = a2->f0x9c_32;
            v22 = 1;
            if (v19 > 10.0f) {
                v23 = 1;
            } else {
                v23 = (uint8_t)sub_1451bb750(v21);
            }
            v24 = (struct s_14137bca0_34 *)sub_144da0df0(v21);
            if (v24 != NULL) {
                v22 = (v24->f0x28_8 & 4) >> 2;
            }
            if (!(2.0f > as_f32((uint32_t)v9))) {
                v25 = v20 - 7;
                if (((v23 | v22) & 1) != 0) {
                    v18 = 0.5f;
                } else {
                    v18 = 0.0f;
                }
                if (v25 < 2) {
                    v18 = 0.5f;
                }
            } else {
                v18 = 0.5f;
            }
        }
        v26 = v18 + *(float_u *)local_3c8;
        v27 = v18 + v19;
        r12 = a2;
    } else {
        v28 = (struct s_14137bca0_33 *)a1->f0x2a2c0_64;
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 1.0f;
        } else {
            v29 = v28->f0x13c_f32;
        }
        v26 = v29 + *(float_u *)local_3c8;
        v27 = v29 + *(float_u *)local_188;
    }
    *(uint32_u *)local_398 = 0;
    sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), local_398, &local_378, 1);
    v30 = *(float_u *)local_398;
    a4 = (uint128_t)as_u32(v30 + v27);
    v17 = v26 + v30;
L_b7:
    v31 = local_198;
    *(uint64_u *)&local_188[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[56] = 0x3f8000003f800000;
    *(uint128_t *)local_188 = 0;
    local_108 = v16;
    local_f8 = v31;
    sub_14521f310(((struct s_14096bda0_0 *)(local_188)), &local_f8, &local_108, a4, v17, 1);
    if (!(0.25f > as_f32((uint32_t)v9))) {
        sub_140a16190(&local_378, a2);
        v32 = a1->f0x24_32;
        local_3d0 = v32;
        if (v32 < 1) {
            return;
        }
        v33 = local_378;
        v34 = *(uint128_t *)local_368;
        *(ptr_u *)&local_3c8[24] = ((char *)((void *)a1)) + 48;
        *(uint64_u *)&local_3c8[16] = local_3d8 + 16;
        *(uint128_t *)&local_368[48] = v33;
        *(uint128_t *)&local_368[32] = v34;
        v35 = (uint128_t)as_u32(as_f32((uint32_t)a4) * 0.5f);
        v36 = v_fmul32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
        v37 = v_fsub32x4(v33, v36);
        v38 = v_fadd32x4(v33, v36);
        v39 = v_fmul32x4(v34, v34);
        v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fmul32x4(rsqrtps(v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v34);
        v42 = v_fmuladd32x4(v41, u128(0x41a0000041a00000, 0x41a0000041a00000), v37);
        *(uint128_t *)&local_368[64] = v41;
        v43 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        *(uint128_t *)&local_368[16] = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), v34);
        v45 = 0;
        do {
            v46 = a1->f0x28_32;
            v47 = a1->f0x20_32;
            v48 = v46 + (uint64_t)v45;
            v49 = v45 * 144;
            v50 = (uint64_t)(v48 - (v48 < v47 ? 0 : v47)) * 3376;
            v51 = *(uint64_u *)&local_3c8[16] + v49;
            v52 = *(uint64_u *)&local_3c8[24] + v50;
            v53 = *(uint128_t *)(v52 + 32);
            v54 = *(uint128_t *)(v52 + 48);
            local_1a8 = v42;
            local_1b8 = v37;
            local_1c8 = v54;
            local_1d8 = v53;
            if ((uint8_t)sub_1452231b0(&local_3a8, local_388, &local_1d8, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8))) == 0) {
                local_1e8 = v42;
                local_1f8 = v38;
                local_208 = v54;
                local_218 = v53;
                if (__builtin_expect(!!((uint8_t)sub_1452231b0(&local_3a8, local_388, &local_218, &local_208, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8))) == 0), 1)) {
                    v55 = v45 + 1;
                    *(uint8_t *)v51 = 0;
                    if (v55 < (int64_t)local_3d0) {
                        v56 = v_fsub32x4(v54, v53);
                        v57 = v_fmul32x4(v56, *(uint128_u *)&local_368[64]);
                        v58 = v_fmul32x4(v56, v_fsub32x4(v37, v53));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v59) > 0.0f || as_f32((uint32_t)v60) > 0.0f), 1)) {
                            v61 = v46 + (uint32_t)v55;
                            v62 = v61 < v47 ? 0 : v47;
                            v63 = (uint32_t)v_fcmp_olt32x4(0, v59) & (uint32_t)v_fcmp_olt32x4(0, v60);
                            if (((uint8_t)v63 & 1) == 0) {
                                v54 = v53;
                            }
                            v64 = *(uint128_t *)(((v63 & 1) << 4) + ((uint64_t)(v61 - v62) * 3376 + *(uint64_u *)&local_3c8[24]) + 32);
                            local_228 = v42;
                            local_238 = v37;
                            local_258 = v54;
                            local_248 = v64;
                            if ((uint8_t)sub_1452231b0(&local_3a8, local_388, &local_258, &local_248, ((uint64_t)(&local_238)), ((uint64_t)(&local_228))) == 0) {
                                local_268 = v42;
                                local_278 = v38;
                                local_288 = v64;
                                local_298 = v54;
                                if ((uint8_t)sub_1452231b0(&local_3a8, local_388, &local_298, &local_288, ((uint64_t)(&local_278)), ((uint64_t)(&local_268))) == 0) goto L_b43;
                            }
                            v65 = v_fmul32x4(v56, v56);
                            *(uint8_t *)v51 = 1;
                            v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                            v68 = rsqrtps(v67);
                            v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
                            v70 = rcpps(v69);
                            v71 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70);
                            v72 = v_fmul32x4(v58, v71);
                            v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                            local_3a8 = v_fmul32x4(v71, v_shuffle32x4(v73, v73, 0, 0, 0, 0));
                            goto L_b49;
                        }
                    }
                L_b43:
                    if (v45 == 0) {
                        v45 = v55;
                        continue;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(v49 + *(uint64_u *)&local_3c8[16] - 144) != 1), 1)) {
                        v45 = v55;
                        continue;
                    }
                    if (*(uint8_t *)(v49 + *(uint64_u *)&local_3c8[16] - 143) != 1) {
                        v45 = v55;
                        continue;
                    }
                    if ((uint8_t)sub_14137cc40(a1, (uint32_t)v45, ((void *)(local_3d8))) == 0) {
                        v45 = v55;
                        continue;
                    }
                }
            }
        L_b49:
            v74 = v50 + *(uint64_u *)&local_3c8[24];
            v75 = 1;
            v76 = *(uint128_t *)&local_368[32];
            v77 = (void *)(v51 + 16);
            *(uint8_t *)v51 = 1;
            v78 = *(uint32_u *)(v74 + 164);
            local_2a8 = v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)&local_368[48]);
            local_2b8 = *(uint128_t *)&local_368[16];
            sub_14521f310(((struct s_14096bda0_0 *)(v77)), &local_2a8, &local_2b8, a4, v17, 1);
            v79 = (void *)(v74 + 32);
            v80 = *(uint128_t *)v79;
            *(uint128_t *)local_3c8 = *(uint128_t *)(v74 + 48);
            *(uint128_t *)local_398 = v80;
            v81 = sub_14137c810(((struct s_14096bda0_0 *)(v77)), local_398, local_3c8);
            *(uint32_u *)(v51 + 4) = v81;
            if (!(0.0f >= as_f32((uint32_t)v81))) {
                v75 = (uint8_t)sub_14137cc40(a1, (uint32_t)v45, ((void *)(local_3d8)));
            }
            v82 = (struct s_14137bca0_33 *)a1->f0x2a2c0_64;
            if (v82 == NULL) {
                v83 = 0;
            } else {
                v83 = (v82->f0x1f6_8 ^ 1) & *(uint8_t *)local_3dc;
            }
            *(uint8_t *)(v51 + 1) = (v83 ^ 1) & ((5.0f >= as_f32((uint32_t)v81)) | v75);
            if (__builtin_expect(!!(v75 == 0), 0)) {
                v84 = *(uint128_t *)v79;
                v85 = *(uint128_t *)v77;
                local_2d8 = *(uint128_t *)(v74 + 96);
                local_2c8 = v84;
                local_2e8 = v85;
                v86 = sub_14137c7c0(&local_2c8, &local_2d8, v81, &local_2e8);
            } else {
                v86 = 0;
            }
            *(uint8_t *)(v51 + 2) = v86;
            v45 = v45 + 1;
        } while ((uint64_t)v45 != local_3d0);
    } else {
        v87 = a1->f0x24_32;
        local_3d0 = (uint64_t)a2;
        if (__builtin_expect(!!(v87 < 1), 0)) {
            return;
        }
        v88 = ((char *)((void *)a1)) + 48;
        v89 = (struct s_14137ca80_0 *)(local_3d8 + 32);
        v90 = 0;
        do {
            v91 = a1->f0x28_32;
            v92 = a1->f0x20_32;
            *(uint8_t *)(((char *)((void *)v89)) - 16) = 1;
            v93 = *(v256_u *)&local_188[32];
            v94 = *(v256_u *)&local_188[64];
            v95 = *(v256_u *)&local_188[96];
            *(v256_u *)v89 = *(v256_u *)local_188;
            *(v256_u *)(((char *)((void *)v89)) + 32) = v93;
            *(v256_u *)(((char *)((void *)v89)) + 64) = v94;
            *(v256_u *)(((char *)((void *)v89)) + 96) = v95;
            v96 = ((char *)(v88)) + (uint64_t)(v91 - ((uint32_t)(v90 + (uint64_t)v91) < v92 ? 0 : v92) + (uint32_t)v90) * 3376;
            v97 = ((char *)(v96)) + 32;
            v98 = *(uint128_t *)v97;
            *(uint128_t *)local_3c8 = *(uint128_t *)(((char *)(v96)) + 48);
            *(uint128_t *)local_398 = v98;
            v99 = as_f32((uint32_t)sub_14137c810(v89, local_398, local_3c8));
            v100 = ((char *)((void *)v89)) - 12;
            *(float_u *)v100 = v99;
            if (0.0f >= v99) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                r13 = (uint32_t)sub_14137cc40(a1, (uint32_t)v90, ((void *)(local_3d8)));
            }
            v101 = (struct s_14137bca0_33 *)a1->f0x2a2c0_64;
            if (v101 == NULL) {
                v102 = 0;
            } else {
                v102 = ((uint64_t)r12 & 0xffffffffffffff00) | ((v101->f0x1f6_8 ^ 1) & *(uint8_t *)local_3dc);
            }
            v103 = v11 == 3;
            if (__builtin_expect(!!(v103), 0)) {
                v104 = sub_1400825f0(((struct s_1400016d0_33 *)(local_3d0)));
                v101 = (struct s_14137bca0_33 *)a1->f0x2a2c0_64;
            } else {
                v104 = 0;
            }
            if (__builtin_expect(!!(v101 == NULL || v101->f0x1f2_8 != 1), 1)) {
                v105 = 0;
            } else {
                v105 = ((uint8_t)v104 ^ 1) & v103;
            }
            v106 = *(float_u *)v100;
            v107 = (((uint8_t)v102 | v105) ^ 1) & ((5.0f >= v106) | (uint8_t)r13);
            r12 = (struct s_14137bca0_1 *)((v102 & 0xffffffffffffff00) | v107);
            *(uint8_t *)(((char *)((void *)v89)) - 15) = v107;
            if ((uint8_t)r13 != 0) {
                v108 = 0;
            } else {
                v109 = *(uint128_t *)v89;
                v110 = *(uint128_t *)v97;
                local_308 = *(uint128_t *)(((char *)(v96)) + 96);
                local_2f8 = v110;
                local_318 = v109;
                v108 = sub_14137c7c0(&local_2f8, &local_308, v106, &local_318);
            }
            *(uint8_t *)(((char *)((void *)v89)) - 14) = v108;
            v90 = v90 + 1;
            v89 = ((struct s_14096bda0_0 *)(((char *)((void *)v89)) + 144));
        } while (v90 < (int32_t)a1->f0x24_32);
    }
    return;
}

int32_t sub_14137c7c0(void *a1, void *a2, float a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(!(a3 > 0.0f)), 0)) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a2;
        v2 = *(uint128_t *)a1;
        local_18 = v2;
        v3 = *(uint64_u *)a4;
        local_38 = v3;
        v1 = sub_14137cfc0(&local_18, &local_28, &local_38);
    }
    return v1;
}

float sub_14137c810(struct s_14137ca80_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    local_b8 = *(uint128_t *)a3;
    local_c8 = *(uint128_t *)a2;
    if ((uint8_t)sub_14137ca80(a1, &local_c8, &local_b8) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a2;
        v3 = v_fsub32x4((uint128_t)*(uint64_u *)a3, v2);
        sub_144dc8a90(a1, local_a8, 1.0f);
        v4 = *(uint128_t *)local_a8;
        v6 = *(uint128_t *)&local_a8[32];
        v5 = *(uint128_t *)&local_a8[16];
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v3), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rcpps(v9);
        v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
        v14 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9);
        v15 = *(uint128_t *)&local_a8[48];
        v16 = v_fsub32x4(v_fmuladd32x4(v3, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v13), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v14, v2), v4);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v2), v3), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fsub32x4(v_fmuladd32x4(v3, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v13), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v14, v2), v5);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v2), v3), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fsub32x4(v_fmuladd32x4(v3, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v13), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v14, v2), v6);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v2), v3), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fsub32x4(v_fmuladd32x4(v3, v14 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v13), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2), v15);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v1 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))))), as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))))), as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))))), as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))))));
    }
    return as_f32(v1);
}

int32_t sub_14137ca80(struct s_14137ca80_0 *a1, void *a2, void *a3)
{
    uint64_t rdi;
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v29, v30, v31;
    uint64_t v2;
    uint32_t v3;
    float v12, v13, v20, v27, v28;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    local_78 = v1;
    v2 = sub_144ed86f0(a1, &local_78);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = *(uint128_t *)a3;
    local_88 = v4;
    if ((uint8_t)sub_144ed86f0(a1, &local_88) != 0) {
        return v3;
    }
    v5 = v_fsub32x4(v4, v1);
    v6 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v1, v4), v_fneg32x4(*(uint128_u *)a1));
    v7 = v_fmul32x4(v5, v5);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)) & as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v9))) * 0.5f;
    v13 = a1->f0x30_f32;
    v14 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v11, v5);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v16 = v_fmul32x4(v15, v6);
    v17 = v_fmul32x4(v14, v15);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v18 & 0x7fffffff);
    if (!(as_f32((uint32_t)v19 & 0x7fffffff) > f32_fma(v20, v12, v13))) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v22 = v_fmul32x4(v21, v14);
        v23 = v_fmul32x4(v21, v6);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = a1->f0x34_f32;
        v28 = as_f32((uint32_t)v26 & 0x7fffffff);
        if (!(as_f32((uint32_t)v24 & 0x7fffffff) > f32_fma(v28, v12, v27))) {
            v29 = (uint64_t)v_shuffle32x4(v19, v24, 0, 4, -1, -1);
            v30 = (uint64_t)v_shuffle32x4(v26, v18 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v31 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), v_shuffle64x2(v29, v29, 0, 0));
            return (rdi & 0xffffffffffffff00) | (uint8_t)(f32_fma(v27, v20, v13 * v28) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & 0x7fffffff));
        }
    }
    return 0;
}

int32_t sub_14137cc40(struct s_14137cc40_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v8, v16, v17, v19;
    void *v4, *v9, *v12, *v18, *v22;
    int32_t v5;
    uint128_t v6, v7, v10, v11, v13, v14, v20, v21, v23, v24;
    uint64_t v15;
    uint64_t local_238;
    uint8_t local_230[8];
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
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x28_32;
    v2 = a1->f0x20_32;
    *(uint64_u *)local_230 = a2;
    local_238 = (uint64_t)a1 + 48;
    v3 = v1 + a2;
    v4 = ((char *)((void *)a1)) + (uint64_t)(v3 - (v3 < v2 ? 0 : v2)) * 3376;
    sub_144dc8a90(((char *)(a3)) + (int64_t)(int32_t)a2 * 144 + 32, local_e8, 1.0f);
    v5 = (uint32_t)a2 + 1;
    v6 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_e8, *(uint128_u *)&local_e8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_e8[16], *(uint128_u *)&local_e8[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 < (int32_t)a1->f0x24_32) {
        v8 = v1 + v5;
        v9 = (void *)local_238;
        local_f8 = v6;
        v10 = *(uint128_t *)(((char *)(v4)) + 80);
        v11 = *(uint128_t *)(((char *)(v4)) + 144);
        v12 = ((char *)(v9)) + (uint64_t)(v8 - (v8 >= v2 ? v2 : 0)) * 3376;
        v13 = *(uint128_t *)(((char *)(v12)) + 32);
        v14 = *(uint128_t *)(((char *)(v12)) + 96);
        local_148 = v11;
        local_138 = v10;
        local_158 = v13;
        local_168 = v14;
        v15 = sub_14137cf10(&local_f8, &local_138, &local_148, &local_158, ((uint64_t)(&local_168)));
        v16 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v15 != 0) {
            return v16;
        }
        local_188 = v11;
        local_108 = v7;
        local_178 = v10;
        local_198 = v13;
        local_1a8 = v14;
        if ((uint8_t)sub_14137cf10(&local_108, &local_178, &local_188, &local_198, ((uint64_t)(&local_1a8))) != 0) {
            return v16;
        }
    }
    if (*(int32_u *)local_230 < 1) {
        return 0;
    }
    v17 = v3 - 1;
    v18 = (void *)local_238;
    local_118 = v6;
    v19 = v17 >= v2 ? v2 : 0;
    v20 = *(uint128_t *)(((char *)(v4)) + 80);
    v21 = *(uint128_t *)(((char *)(v4)) + 144);
    v22 = ((char *)(v18)) + (uint64_t)(v17 - v19) * 3376;
    v23 = *(uint128_t *)(((char *)(v22)) + 32);
    v24 = *(uint128_t *)(((char *)(v22)) + 96);
    local_1c8 = v24;
    local_1b8 = v23;
    local_1d8 = v20;
    local_1e8 = v21;
    if ((uint8_t)sub_14137cf10(&local_118, &local_1b8, &local_1c8, &local_1d8, ((uint64_t)(&local_1e8))) != 0) {
        return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    }
    local_128 = v7;
    local_208 = v24;
    local_1f8 = v23;
    local_218 = v20;
    local_228 = v21;
    v16 = (uint32_t)sub_14137cf10(&local_128, &local_1f8, &local_208, &local_218, ((uint64_t)(&local_228)));
    return v16;
}

int8_t sub_14137cf10(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    local_48 = v1;
    local_68 = v2;
    if (__builtin_expect(!!((uint8_t)sub_14137cfc0(&local_48, &local_58, &local_68) != 0), 0)) {
        local_88 = v4;
        local_78 = v3;
        local_98 = v2;
        v5 = sub_14137cfc0(&local_78, &local_88, &local_98);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_14137cfc0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)a3;
    v3 = *(uint64_u *)a2;
    v4 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0)), v_shuffle64x2(v3, v3, 0, 0));
    return (v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

float sub_14137cff0(void *a1, struct s_144eb41a0_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v28, v29, v30;
    uint32_t v9;
    float v22, v23, v24, v25, v26, v27, v31, v32;
    uint8_t local_98[64];

    sub_1450cb3e0(a2, local_98);
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)local_98, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return -1.0f;
    }
    v6 = v_fsub32x4(*(uint128_t *)&local_98[16], v1);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = 0xbf800000;
    } else {
        v10 = v_fsub32x4(*(uint128_t *)&local_98[32], v1);
        v11 = v_shuffle32x4(v_fmul32x4(v2, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v9 = 0xbf800000;
        } else {
            v13 = v_fsub32x4(*(uint128_t *)&local_98[48], v1);
            v14 = v_shuffle32x4(v_fmul32x4(v2, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v9 = 0xbf800000;
            } else {
                v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v17 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v18 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32(rsqrtss((uint32_t)v30));
                v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32)));
                v9 = as_u32(f32_min_x86(v32, f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22) & (uint32_t)-(int32_t)(1.1754944e-38f <= v22)), f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24) & (uint32_t)-(int32_t)(1.1754944e-38f <= v24)), f32_min_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26) & (uint32_t)-(int32_t)(1.1754944e-38f <= v26)), 3.4028235e38f)))));
            }
        }
    }
    return as_f32(v9);
}

void sub_14137d220(struct s_14137d220_0 *a1, void *a2)
{
    uint32_t v1, v5, v13;
    uint128_t v2, v3, v18;
    struct s_142e4da80_0 *v4, *v6;
    uint32_t v7, v10;
    uint64_t v8, v14, v17;
    bool v9;
    void *v11;
    int64_t v12, v15, v16;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x2a480_32;
    if (v1 < 3) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x2a2d0);
    v4 = ((struct s_1403d9b00_35 *)(((char *)((void *)a1)) + 0x2a2f0));
    v5 = 0xffffffff;
    v6 = v4;
    v7 = 0xffffffff;
    v8 = 0;
    for (;;) {
        if (__builtin_expect(!!(v5 != -1 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v6)) & 7) != 0), 0)) {
            if (v7 != -1) {
                v5 = v5;
            } else {
                v9 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v6)) & 7) != 7;
                v10 = v9 ? v5 : -1;
                v7 = v9 ? 0xffffffff : (uint32_t)v8;
                if (__builtin_expect(!!(v5 != -1 && !v9), 1)) {
                    v5 = v5;
                    v7 = v8;
                    break;
                }
                v5 = v10;
            }
        } else {
            if (__builtin_expect(!!(v7 != -1), 0)) {
                v5 = v8;
                break;
            }
            v5 = v8;
            v7 = 0xffffffff;
        }
        v8 = v8 + 1;
        if ((uint32_t)v1 == v8) {
            if (v5 != -1) break;
            return;
        }
        v6 = ((struct s_1403d9b00_35 *)(((char *)((void *)v6)) + 16));
    }
    if (__builtin_expect(!!(v5 >= v1 - 2), 1)) {
        return;
    }
    v11 = ((char *)((void *)a1)) + 0x2a300;
    v12 = v5;
    v13 = v7 != -1 ? v7 : (uint32_t)(v1 - 1);
    v14 = (uint32_t)v1;
    do {
        v15 = v12 + 1;
        v16 = v13;
        if (v15 >= v16 || v13 >= (int32_t)v14) goto continue_b16;
        local_70 = (uint64_t)a1;
        v17 = (uint64_t)(uint32_t)v12 << 4;
        for (;;) {
            v18 = *(uint128_t *)(((char *)((void *)v4)) + v17);
            local_68 = *(uint128_t *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v16 << 4));
            local_58 = v18;
            if ((uint8_t)sub_142e4d8a0(((struct s_142e4d8a0_0 *)(local_70)), &local_58, &local_68) != 0) break;
            v16 = v16 - 1;
            if (__builtin_expect(!!(v15 >= v16), 0)) {
                a1 = (struct s_14137d220_0 *)local_70;
                goto continue_b16;
            }
        }
        v13 = v13 + (uint32_t)v15 - (uint32_t)v16;
        sub_142e4da80(v4, ((char *)(v11)) + (v12 << 4), ((char *)((void *)v4)) + ((int64_t)(int32_t)v16 << 4));
        a1 = (struct s_14137d220_0 *)local_70;
        v14 = a1->f0x2a480_32;
    continue_b16:
        v12 = v15;
    } while (v12 < (int32_t)(v14 - 2));
    return;
}

void sub_14137d3d0(struct s_14137d3d0_0 *a1)
{
    uint32_t v1, v8, v11, v14, v15, v25, v27, v42, v43, v84, v85;
    void *v2, *v10, *v16, *v17, *v44, *v47, *v72;
    uint128_t v3, v4, v20, v21, v29, v45, v46, v53, v57, v59, v60, v62, v63, v69, v74, v78, v79;
    float v5, v6, v23, v28, v30, v31, v39, v40, v41, v49, v50, v51, v54, v55, v56, v58, v67, v70, v71,
        v73, v76, v77, v81, v82, v83;
    uint64_t v7, v12, v26, v32, v34, v64, v68;
    struct s_14137d3d0_32 *v9, *v35;
    struct s_14137d3d0_33 *v13;
    uint8_t v18, v22, v33, v36, v37, v48, v61;
    struct s_14137d3d0_34 *v19, *v38, *v66, *v75;
    int32_t v24, v80;
    struct s_14137d3d0_35 *v52;
    struct s_144eb41a0_0 *v65;
    uint8_t local_28a;
    uint8_t local_289;
    uint32_t local_288;
    uint8_t local_284[8];
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_274[44];
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_23c[44];
    uint8_t local_20c[68];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    if (__builtin_expect(!!(a1->f0x13874_32 == 0), 0)) {
        return;
    }
    sub_144fe3470(local_168, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v1 = a1->f0x13874_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 0x13880;
    v3 = *(uint128_t *)local_168;
    *(ptr_u *)&local_274[12] = a1;
    *(ptr_u *)&local_23c[4] = v2;
    *(ptr_u *)&local_23c[20] = ((char *)((void *)a1)) + 48;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(float_u *)&local_274[40] = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))), *(float_u *)&g_14a01e518);
    *(uint64_u *)&local_20c[4] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_20c[12] = 0x7fffffff7fffffff;
    v7 = 0;
    v8 = v1;
    v9 = ((struct s_14137d3d0_32 *)(((char *)((void *)a1)) + 0x13890));
    do {
        v10 = ((char *)(v2)) + v7 * 2896;
        if (*(uint8_t *)(((char *)(v10)) + 4) != 1) goto continue_b57;
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b57;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_b57;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b57;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b57;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b57;
        v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
        v18 = *(uint8_t *)(((char *)(v17)) + 48);
        *(ptr_u *)&local_274[20] = v17;
        local_28a = v18;
        if (__builtin_expect(!!(v18 != 2), 1)) {
            v19 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
            v20 = v19->f0x1c_64;
            if (__builtin_expect(!!((v18 & 0xfe) != 2), 1)) {
                v21 = v19->f0x24_32;
                v20 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20);
            }
            v22 = 0;
        } else {
            v19 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
            v22 = (uint8_t)(*(uint8_t *)(((char *)(v17)) + 250) - 7) < 2;
            v20 = v19->f0x1c_64;
        }
        if (v22 != 0) {
            v23 = 1.0f;
        } else {
            v23 = 0.0f;
        }
        if (local_28a == 3) {
            v23 = 1.0f;
        }
        v24 = a1->f0x24_32;
        if (v24 < 1) goto continue_b57;
        v25 = *(uint32_u *)(((char *)(v10)) + 8);
        *(ptr_u *)&local_23c[12] = v10;
        v26 = (uint32_t)(v24 - 1);
        *(uint64_u *)&local_23c[36] = v24;
        *(ptr_u *)&local_274[4] = v9;
        v27 = *(uint128_u *)&local_20c[4];
        *(uint64_u *)&local_23c[28] = v26;
        v28 = f32_max_x86(0.1f, as_f32(v25 & v27));
        v29 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v28 < 2.0f), 0, 32), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v28 + 2.0f)), 0, 32), insert128(0x3dcccccd, as_u32(v28), 0, 32));
        v30 = v19->f0x60_f32;
        v31 = 1.0f / as_f32((uint32_t)v29);
        *(uint128_t *)&local_20c[36] = v29;
        *(uint128_t *)&local_20c[20] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 == 0.0f), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), insert128(0x3f800000, as_u32(1.0f / v30), 0, 32));
        *(uint128_t *)&local_20c[52] = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v32 = 0;
        v33 = 1;
        v34 = v24;
        v35 = v9;
        do {
            if (v9->f0x0_8 != 1) goto continue_b55;
            v36 = v9->f0x2_8;
            v37 = (v26 == v32) & v33 & v36;
            if ((v36 & 1) != 0 && v37 == 0 && (v32 + 1 >= v34 || v9->f0x90_8 != 1 || v9->f0x92_8 != 0)) goto continue_b55;
            v38 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
            v39 = v38->f0x60_f32;
            if (v39 == 0.0f) goto continue_b55;
            v40 = v9->f0x4_f32;
            v41 = v40 * v31;
            if (v41 > v39) goto continue_b55;
            v42 = a1->f0x28_32;
            v43 = a1->f0x20_32;
            v44 = (void *)(*(uint64_u *)&local_23c[20] + (uint64_t)(v42 - ((uint32_t)(v32 + v42) < v43 ? 0 : v43) + (uint32_t)v32) * 3376);
            v45 = sub_14138a950(v23 + v38->f0x100_f32, *(uint32_u *)&local_274[40], ((struct s_1409665a0_0 *)(v38)));
            v46 = sub_140804d90(*(uint32_u *)(((char *)(v44)) + 236));
            v47 = ((char *)((void *)v9)) + 16;
            v48 = v37 ^ 1;
            *(ptr_u *)&local_274[28] = v47;
            sub_1410113d0(((struct s_1410113d0_0 *)(v44)), ((struct s_1400b1370_33 *)(v47)), local_274, &local_278, v48, ((uint64_t)(((char *)((void *)v38)) + 28)));
            v49 = v38->f0x48_f32;
            if (v49 != 0.0f && v9->f0x3_8 == 1) {
                sub_140888550(((struct s_140804d40_0 *)(v44)), *(uint32_u *)local_274, local_278, v49, 0, 0, 0, 0xff7fffff);
                a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_274[12]));
                v35 = ((struct s_14137d3d0_32 *)(*(ptr_u *)&local_274[4]));
            } else {
                local_289 = v48;
                if (v37 == 0) {
                    v50 = v41 * *(float_u *)&local_20c[20];
                    v51 = v50 * v50;
                } else {
                    v52 = ((struct s_140001550_33 *)(*(ptr_u *)&local_274[28]));
                    v53 = v52->f0x4_32;
                    local_178 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v52, (uint128_t)*(uint32_u *)(((char *)(v44)) + 24), 0, 4, -1, -1), v_shuffle32x4(v53, v53, 0, 0, 0, 0), 0, 4, 1, 5);
                    v54 = as_f32((uint32_t)sub_1417b5f00(((struct s_140804d40_0 *)(v44)), &local_178)) * 0.02f;
                    v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54) * 0.9f));
                }
                v55 = v38->f0x200_f32;
                a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_274[12]));
                v35 = ((struct s_14137d3d0_32 *)(*(ptr_u *)&local_274[4]));
                v56 = (*(float_u *)(*(uint64_u *)&local_23c[12] + 8) - v55) / (v38->f0x204_f32 - v55);
                v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 < 0.0f), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v56), 0.95f, 0.05f)), 0, 32));
                v58 = as_f32((uint32_t)v57) * f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v51, *(float_u *)&local_20c[52]);
                v59 = insert128(v57, as_u32(v58), 0, 32);
                if (v9->f0x1_8 != 1) {
                    v60 = insert128(v57, as_u32(v58 * 0.9f), 0, 32);
                    v61 = local_28a;
                    if (v37 == 0) {
                        v59 = v60;
                    }
                    *(uint32_u *)&local_284[4] = 0;
                } else {
                    v62 = *(uint128_t *)(((char *)(v44)) + 32);
                    v63 = *(uint128_t *)*(uint64_u *)&local_274[28];
                    local_1b8 = *(uint128_t *)(((char *)(v44)) + 96);
                    local_1a8 = v62;
                    local_1c8 = v63;
                    v64 = sub_14137c7c0(&local_1a8, &local_1b8, v40, &local_1c8);
                    v61 = local_28a;
                    *(uint32_u *)&local_284[4] = (v64 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v64 ^ 1) << 1) + 1);
                }
                v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_274[20]));
                local_27c = 0;
                *(uint32_u *)local_284 = 0;
                sub_144fe3370(v65, &local_27c, local_284, 1);
                v66 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
                if (v61 == 2) {
                    v67 = v66->f0x44_f32;
                    if (v67 != 0.0f) {
                        v68 = sub_1451bb750(*(uint32_u *)(*(uint64_u *)&local_274[20] + 156));
                        v69 = (uint128_t)as_u32(v67 + as_f32((uint32_t)v59));
                        if (__builtin_expect(!!((uint8_t)v68 == 0), 0)) {
                            v69 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < *(float_u *)local_284), 0, 32), v69, v59);
                        }
                        v59 = v69;
                    }
                }
                v70 = v66->f0x40_f32;
                if (v70 != 0.0f) {
                    sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), &local_288, local_20c, 1);
                    v71 = as_f32(local_288);
                    v72 = *(ptr_u *)&local_274[28];
                    v73 = v71 + as_f32(local_27c);
                    v74 = (uint128_t)as_u32(v71 + *(float_u *)local_284);
                    *(uint64_u *)&local_168[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_168[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_168[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_168[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_168 = 0;
                    local_188 = *(uint128_t *)(((char *)((void *)v9)) + 32);
                    local_198 = *(uint128_t *)v72;
                    sub_14521f360(((struct s_14096bda0_0 *)(local_168)), &local_198, &local_188, v74, v73, 1);
                    v75 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
                    sub_1410113d0(((struct s_1410113d0_0 *)(v44)), ((struct s_1400b1370_33 *)(local_168)), local_23c, &local_240, local_289, ((uint64_t)(((char *)((void *)v75)) + 28)));
                    sub_1408885b0(((struct s_140804d40_0 *)(v44)), *(uint32_u *)local_23c, local_240, &local_244, ((uint64_t)(&local_248)));
                    v35 = ((struct s_14137d3d0_32 *)(*(ptr_u *)&local_274[4]));
                    sub_141379df0(v44, local_244, local_248, v75->f0x40_32, 0);
                    v66 = (struct s_14137d3d0_34 *)a1->f0x2a2c0_64;
                }
                v76 = f32_max_x86(v41, 0.0001f);
                if (*(uint8_t *)&g_147c804e0 != 0) {
                    v77 = 1.0f / v76;
                } else {
                    v77 = as_f32((uint32_t)*(uint128_t *)&local_20c[36]);
                }
                *(uint8_t *)(((char *)(v44)) + 3368) = 1;
                v78 = local_278;
                v79 = *(uint32_u *)local_274;
                v80 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v45) / as_f32((uint32_t)v46)));
                v81 = 1.0f - v66->f0x28_f32;
                v82 = as_f32((uint32_t)v59) * as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81)));
                sub_140888550(((struct s_140804d40_0 *)(v44)), v79, v78, v59, v82, (uint8_t)*(uint32_u *)&local_284[4], *(uint64_u *)&local_274[20], v77);
                sub_1408885b0(((struct s_140804d40_0 *)(v44)), v79, v78, local_168, ((uint64_t)(&local_288)));
                v83 = v82 * 0.4f;
                v84 = *(uint32_u *)local_168;
                sub_141378a20(v44, v84 - v80 - 2, v84 - 1, v83, v82);
                v85 = local_288;
                sub_141378a20(v44, v85 + 1, (uint32_t)((uint32_t)v80 + (uint64_t)v85 + 2), v82, v83);
            }
            v34 = *(uint64_u *)&local_23c[36];
            v26 = *(uint64_u *)&local_23c[28];
            v33 = 0;
        continue_b55:
            v32 = v32 + 1;
            v9 = ((struct s_14137d3d0_32 *)(((char *)((void *)v9)) + 144));
        } while (v34 != v32);
        v8 = a1->f0x13874_32;
        v9 = v35;
        v2 = *(ptr_u *)&local_23c[4];
    continue_b57:
        v7 = v7 + 1;
        v9 = ((struct s_14137d3d0_32 *)(((char *)((void *)v9)) + 2896));
    } while (v7 < v8);
    return;
}

void sub_14137dd10(struct s_14137dd10_0 *a1, uint8_t a2)
{
    struct s_14137dd10_32 *v1, *v6;
    uint128_t v2, v3, v5, v7, v10, v13, v14, v15, v20, v22, v23, v44, v47;
    float v4;
    uint32_t v8, v9, v17, v19, v24, v35, v36, v38, v39, v41, v45, v48, v49, v50, v52, v54, v55, v58;
    uint64_t v11, v18, v30, v33, v43;
    void *v12, *v16, *v21, *v34, *v40, *v53;
    bool v25;
    int64_t v26, v29;
    uint16_t v27, v56;
    struct s_14137dd10_33 *v28;
    int32_t v31, v32, v37;
    struct s_14137dd10_34 *v42;
    struct s_14137dd10_35 *v46;
    struct s_14137dd10_36 *v51;
    struct s_14137dd10_37 *v57;
    uint8_t local_cb8[8];
    uint32_t local_cb0;
    uint32_t local_cac;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint8_t local_c38[2881];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14137dd10_32 *)a1->f0x10800_64;
    VCALL(v1, 138)(v1, &local_c88, 0);
    sub_14137ec60(&local_c98, *(uint32_u *)(a1->f0x10800_64 + 156));
    sub_144fe3470(&local_ca8, ((struct s_1400016d0_33 *)(a1->f0x10800_64)), 1);
    v2 = local_ca8;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a01e518;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0)) {
        v6 = (struct s_14137dd10_32 *)a1->f0x10800_64;
        VCALL(v6, 142)(v6, local_c38, 0);
        v7 = *(uint32_u *)&g_14a01e518;
        v2 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_c38);
        local_ca8 = v2;
    }
    v8 = a1->f0x10_32;
    v9 = a1->f0x14_32;
    if (__builtin_expect(!!(v9 == v8), 0)) {
        return;
    }
    *(uint8_t *)local_cb8 = a2;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
    } else {
        v11 = a1->f0x18_32;
        v12 = ((char *)((void *)a1)) + v11 * 3376;
        local_b8 = local_c88;
        v10 = sub_1417b5f00(((struct s_140804d40_0 *)(((char *)(v12)) + 32)), &local_b8);
        v13 = local_c88;
        v14 = *(uint128_t *)(((char *)(v12)) + 64);
        local_d8 = *(uint128_t *)(((char *)(v12)) + 128);
        local_c8 = v14;
        local_e8 = v13;
        if (__builtin_expect(!!((uint8_t)sub_14137cfc0(&local_c8, &local_d8, &local_e8) != 0), 0)) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = local_c98;
        v16 = ((char *)((void *)a1)) + 32;
        v17 = v9 - 1;
        v18 = 0;
        do {
            v19 = v11 + v18;
            v20 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = ((char *)(v16)) + (uint64_t)(v19 - (v19 < v8 ? 0 : v8)) * 3376;
            *(uint32_u *)(((char *)(v21)) + 160) = v10;
            local_c58 = v15;
            local_c48 = v2;
            v22 = sub_14137e9f0(insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v10))), 0, 32), &local_c48, &local_c58);
            v23 = insert128(0x7f7fffff, (uint32_t)-(int32_t)(3.4028235e38f != as_f32((uint32_t)v22)), 0, 32) & v22;
            *(uint32_u *)(((char *)(v21)) + 164) = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v20)), 0, 32), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
            if ((uint32_t)v18 < v17) {
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)(((char *)(v21)) + 156)), 0, 32);
            }
            v24 = (uint32_t)v18 + 1;
            v18 = v24;
        } while (v9 != v24);
    }
    v25 = *(uint8_t *)local_cb8 != 0;
    if (v25) {
        sub_14137f600(((struct s_141376210_33 *)(a1->f0x10828_64)), ((struct s_1400016d0_33 *)(a1->f0x107e8_64)), (uint8_t)(((uint32_t)a1->f0x107e0_16 & 2) >> 1), 0xffffffff, 0xffffffff);
    }
    v26 = sub_14137f4b0(a1);
    v27 = a1->f0x107e0_16;
    v28 = (struct s_14137dd10_33 *)a1->f0x107e8_64;
    v29 = (uint32_t)v26;
    v30 = sub_14137eff0(v27, v28, (uint32_t)v26, v10);
    if ((int32_t)v26 >= (int32_t)v30) {
        return;
    }
    if (!v25) {
        v31 = v28->f0x15f0_32;
        v32 = (uint32_t)v30 + 2;
        sub_14137f600(((struct s_141376210_33 *)(a1->f0x10828_64)), v28, (uint8_t)(((uint32_t)v27 & 2) >> 1), (uint32_t)v26, v31 < v32 ? v31 : v32);
    }
    *(uint32_u *)local_c38 = 0;
    *(uint8_t *)&local_c38[16] = 0;
    *(v256_u *)&local_c38[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[96] = 0xffffffff;
    *(uint8_t *)&local_c38[100] = 255;
    *(uint64_u *)&local_c38[104] = 0;
    *(uint16_u *)&local_c38[112] = 0;
    *(uint128_u *)&local_c38[116] = 0;
    *(uint64_u *)&local_c38[132] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[140] = 0xffffffff;
    *(uint8_t *)&local_c38[144] = 0;
    *(uint8_t *)&local_c38[160] = 0;
    *(v256_u *)&local_c38[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[240] = 0xffffffff;
    *(uint8_t *)&local_c38[244] = 255;
    *(uint16_u *)&local_c38[256] = 0;
    *(uint64_u *)&local_c38[248] = 0;
    *(uint128_u *)&local_c38[260] = 0;
    *(uint64_u *)&local_c38[276] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[284] = 0xffffffff;
    *(uint8_t *)&local_c38[288] = 0;
    *(uint8_t *)&local_c38[304] = 0;
    *(v256_u *)&local_c38[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[352] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[384] = 0xffffffff;
    *(uint8_t *)&local_c38[388] = 255;
    *(uint64_u *)&local_c38[392] = 0;
    *(uint16_u *)&local_c38[400] = 0;
    *(uint128_u *)&local_c38[404] = 0;
    *(uint64_u *)&local_c38[420] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[428] = 0xffffffff;
    *(uint8_t *)&local_c38[432] = 0;
    *(uint8_t *)&local_c38[448] = 0;
    *(v256_u *)&local_c38[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[496] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[528] = 0xffffffff;
    *(uint8_t *)&local_c38[532] = 255;
    *(uint64_u *)&local_c38[536] = 0;
    *(uint16_u *)&local_c38[544] = 0;
    *(uint128_u *)&local_c38[548] = 0;
    *(uint64_u *)&local_c38[564] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[572] = 0xffffffff;
    *(uint8_t *)&local_c38[576] = 0;
    *(uint8_t *)&local_c38[592] = 0;
    *(v256_u *)&local_c38[640] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[672] = 0xffffffff;
    *(uint8_t *)&local_c38[676] = 255;
    *(uint64_u *)&local_c38[680] = 0;
    *(uint16_u *)&local_c38[688] = 0;
    *(uint128_u *)&local_c38[692] = 0;
    *(uint64_u *)&local_c38[708] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[716] = 0xffffffff;
    *(uint8_t *)&local_c38[720] = 0;
    *(uint8_t *)&local_c38[736] = 0;
    *(v256_u *)&local_c38[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[752] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[816] = 0xffffffff;
    *(uint8_t *)&local_c38[820] = 255;
    *(uint16_u *)&local_c38[832] = 0;
    *(uint64_u *)&local_c38[824] = 0;
    *(uint128_u *)&local_c38[836] = 0;
    *(uint64_u *)&local_c38[852] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[860] = 0xffffffff;
    *(uint8_t *)&local_c38[864] = 0;
    *(uint8_t *)&local_c38[880] = 0;
    *(v256_u *)&local_c38[928] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[896] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[960] = 0xffffffff;
    *(uint8_t *)&local_c38[964] = 255;
    *(uint16_u *)&local_c38[976] = 0;
    *(uint64_u *)&local_c38[968] = 0;
    *(uint128_u *)&local_c38[980] = 0;
    *(uint64_u *)&local_c38[996] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1004] = 0xffffffff;
    *(uint8_t *)&local_c38[1008] = 0;
    *(uint8_t *)&local_c38[1024] = 0;
    *(v256_u *)&local_c38[1072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1040] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1104] = 0xffffffff;
    *(uint8_t *)&local_c38[1108] = 255;
    *(uint16_u *)&local_c38[1120] = 0;
    *(uint64_u *)&local_c38[1112] = 0;
    *(uint128_u *)&local_c38[1124] = 0;
    *(uint64_u *)&local_c38[1140] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1148] = 0xffffffff;
    *(uint8_t *)&local_c38[1152] = 0;
    *(uint8_t *)&local_c38[1168] = 0;
    *(v256_u *)&local_c38[1216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1184] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1248] = 0xffffffff;
    *(uint8_t *)&local_c38[1252] = 255;
    *(uint16_u *)&local_c38[1264] = 0;
    *(uint64_u *)&local_c38[1256] = 0;
    *(uint128_u *)&local_c38[1268] = 0;
    *(uint64_u *)&local_c38[1284] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1292] = 0xffffffff;
    *(uint8_t *)&local_c38[1296] = 0;
    *(uint8_t *)&local_c38[1312] = 0;
    *(v256_u *)&local_c38[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1392] = 0xffffffff;
    *(uint8_t *)&local_c38[1396] = 255;
    *(uint16_u *)&local_c38[1408] = 0;
    *(uint64_u *)&local_c38[1400] = 0;
    *(uint128_u *)&local_c38[1412] = 0;
    *(uint64_u *)&local_c38[1428] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1436] = 0xffffffff;
    *(uint8_t *)&local_c38[1440] = 0;
    *(uint8_t *)&local_c38[1456] = 0;
    *(v256_u *)&local_c38[1504] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1472] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1536] = 0xffffffff;
    *(uint8_t *)&local_c38[1540] = 255;
    *(uint16_u *)&local_c38[1552] = 0;
    *(uint64_u *)&local_c38[1544] = 0;
    *(uint128_u *)&local_c38[1556] = 0;
    *(uint64_u *)&local_c38[1572] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1580] = 0xffffffff;
    *(uint8_t *)&local_c38[1584] = 0;
    *(uint8_t *)&local_c38[1600] = 0;
    *(v256_u *)&local_c38[1648] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1616] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1680] = 0xffffffff;
    *(uint8_t *)&local_c38[1684] = 255;
    *(uint16_u *)&local_c38[1696] = 0;
    *(uint64_u *)&local_c38[1688] = 0;
    *(uint128_u *)&local_c38[1700] = 0;
    *(uint64_u *)&local_c38[1716] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1724] = 0xffffffff;
    *(uint8_t *)&local_c38[1728] = 0;
    *(uint8_t *)&local_c38[1744] = 0;
    *(v256_u *)&local_c38[1792] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1760] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1824] = 0xffffffff;
    *(uint8_t *)&local_c38[1828] = 255;
    *(uint16_u *)&local_c38[1840] = 0;
    *(uint64_u *)&local_c38[1832] = 0;
    *(uint128_u *)&local_c38[1844] = 0;
    *(uint64_u *)&local_c38[1860] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[1868] = 0xffffffff;
    *(uint8_t *)&local_c38[1872] = 0;
    *(uint8_t *)&local_c38[1888] = 0;
    *(v256_u *)&local_c38[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[1904] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[1968] = 0xffffffff;
    *(uint8_t *)&local_c38[1972] = 255;
    *(uint16_u *)&local_c38[1984] = 0;
    *(uint64_u *)&local_c38[1976] = 0;
    *(uint128_u *)&local_c38[1988] = 0;
    *(uint64_u *)&local_c38[2004] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2012] = 0xffffffff;
    *(uint8_t *)&local_c38[2016] = 0;
    *(uint8_t *)&local_c38[2032] = 0;
    *(v256_u *)&local_c38[2080] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2112] = 0xffffffff;
    *(uint8_t *)&local_c38[2116] = 255;
    *(uint16_u *)&local_c38[2128] = 0;
    *(uint64_u *)&local_c38[2120] = 0;
    *(uint128_u *)&local_c38[2132] = 0;
    *(uint64_u *)&local_c38[2148] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2156] = 0xffffffff;
    *(uint8_t *)&local_c38[2160] = 0;
    *(uint8_t *)&local_c38[2176] = 0;
    *(v256_u *)&local_c38[2224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2192] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2256] = 0xffffffff;
    *(uint8_t *)&local_c38[2260] = 255;
    *(uint16_u *)&local_c38[2272] = 0;
    *(uint64_u *)&local_c38[2264] = 0;
    *(uint128_u *)&local_c38[2276] = 0;
    *(uint64_u *)&local_c38[2292] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2300] = 0xffffffff;
    *(uint8_t *)&local_c38[2304] = 0;
    *(uint8_t *)&local_c38[2320] = 0;
    *(v256_u *)&local_c38[2368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2336] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2400] = 0xffffffff;
    *(uint8_t *)&local_c38[2404] = 255;
    *(uint16_u *)&local_c38[2416] = 0;
    *(uint64_u *)&local_c38[2408] = 0;
    *(uint128_u *)&local_c38[2420] = 0;
    *(uint64_u *)&local_c38[2436] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2444] = 0xffffffff;
    *(uint8_t *)&local_c38[2448] = 0;
    *(uint8_t *)&local_c38[2464] = 0;
    *(v256_u *)&local_c38[2512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2480] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2544] = 0xffffffff;
    *(uint8_t *)&local_c38[2548] = 255;
    *(uint16_u *)&local_c38[2560] = 0;
    *(uint64_u *)&local_c38[2552] = 0;
    *(uint128_u *)&local_c38[2564] = 0;
    *(uint64_u *)&local_c38[2580] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2588] = 0xffffffff;
    *(uint8_t *)&local_c38[2592] = 0;
    *(uint8_t *)&local_c38[2608] = 0;
    *(v256_u *)&local_c38[2656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2624] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2688] = 0xffffffff;
    *(uint8_t *)&local_c38[2692] = 255;
    *(uint16_u *)&local_c38[2704] = 0;
    *(uint64_u *)&local_c38[2696] = 0;
    *(uint128_u *)&local_c38[2708] = 0;
    *(uint64_u *)&local_c38[2724] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2732] = 0xffffffff;
    *(uint8_t *)&local_c38[2736] = 0;
    *(uint8_t *)&local_c38[2752] = 0;
    *(v256_u *)&local_c38[2800] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c38[2768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c38[2832] = 0xffffffff;
    *(uint8_t *)&local_c38[2836] = 255;
    *(uint16_u *)&local_c38[2848] = 0;
    *(uint64_u *)&local_c38[2840] = 0;
    *(uint128_u *)&local_c38[2852] = 0;
    *(uint64_u *)&local_c38[2868] = 0xffffffffbf800000;
    *(uint32_u *)&local_c38[2876] = 0xffffffff;
    *(uint8_t *)&local_c38[2880] = 0;
    local_cac = 0;
    v33 = a1->f0x10828_64;
    if (a1->f0x14_32 == 0) {
        v34 = NULL;
    } else {
        v35 = a1->f0x10_32;
        v36 = v35 + (uint64_t)a1->f0x1c_32 - 1;
        v34 = ((char *)((void *)a1)) + (uint64_t)(v36 - (v36 >= v35 ? v35 : 0)) * 3376 + 32;
    }
    sub_141381ad0(a1, (uint32_t)v26, (uint32_t)v30, &local_cac, ((uint64_t)(v34)), ((uint64_t)(local_c38)), v33);
    v37 = local_cac;
    if ((int32_t)v26 < v37 && a1->f0x14_32 != 0) {
        v38 = a1->f0x10_32;
        v39 = v38 + (uint64_t)a1->f0x1c_32 - 1;
        v40 = ((char *)((void *)a1)) + (uint64_t)(v39 - (v39 >= v38 ? v38 : 0)) * 3376;
        v41 = *(uint32_u *)(((char *)(v40)) + 220);
        *(uint32_u *)(((char *)(v40)) + 188) = (uint32_t)sub_1413801f0(((struct s_1413801f0_0 *)(local_c38)), v41);
        v42 = (struct s_14137dd10_34 *)sub_14137e9d0(local_c38, (uint32_t)v26);
        if (v41 == v42->f0x50_32) {
            v29 = (uint32_t)v26 + ((uint32_t)v42->f0x80_8 ^ 1);
        }
    }
    if ((int32_t)v29 > v37) {
        v43 = 0;
    } else {
        v44 = local_c98;
        *(ptr_u *)local_cb8 = ((char *)((void *)a1)) + 32;
        local_cb0 = v37 - (uint32_t)v29 + 1;
        v43 = 0;
        v45 = ~v37 + (uint32_t)v29;
        for (;;) {
            v46 = (struct s_14137dd10_35 *)sub_14137e9d0(local_c38, (uint32_t)(v29 + v43));
            v46->f0x58_32 = v10;
            v47 = local_ca8;
            local_c78 = v44;
            local_c68 = v47;
            v46->f0x5c_32 = (uint32_t)sub_14137e9f0(v10, &local_c68, &local_c78);
            if ((a1->f0x107e0_32 >> 9) & 1) {
                v48 = 0;
            } else {
                v48 = a1->f0x10814_32;
            }
            v46->f0x74_32 = v48;
            v49 = a1->f0x10_32;
            v50 = a1->f0x14_32;
            if (v50 == 0) {
                v51 = NULL;
            } else {
                v52 = v50 + (uint64_t)a1->f0x18_32 - 1;
                v51 = (struct s_14137dd10_36 *)((uint64_t)(v52 - (v52 < v49 ? 0 : v49)) * 3376 + *(uint64_u *)local_cb8);
            }
            if (v50 == v49) break;
            v53 = (void *)((uint64_t)a1->f0x1c_32 * 3376 + *(uint64_u *)local_cb8);
            sub_14137eab0(((struct s_14137eab0_0 *)(v53)));
            v54 = a1->f0x1c_32;
            v55 = a1->f0x10_32;
            a1->f0x1c_32 = v54 + (uint64_t)-(v54 + 1 < v55 ? 0 : v55) + 1;
            a1->f0x14_32 = a1->f0x14_32 + 1;
            sub_14137ece0(((struct s_140804d40_0 *)(v53)), v46, v51);
            v56 = a1->f0x107e0_16;
            if (((uint8_t)v56 & 8) != 0) {
                sub_14137f7c0(((struct s_14137f7c0_0 *)(v53)), ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 1), (uint8_t)(((uint32_t)v56 & 0x10) >> 4));
            }
            v57 = (struct s_14137dd10_37 *)a1->f0x107f0_64;
            if (v57 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144eb5740(v57->f0x0_16, v57->f0x8_16) != 0 && (a1->f0x107e1_8 & 4) != 0), 0)) {
                    sub_142e4aa00(((struct s_1400ea7f0_45 *)(v53)), v57);
                }
            }
            if (v51 != NULL) {
                v51->f0x8_64 = (uint64_t)v53;
            }
            v58 = (uint32_t)v43 + 1;
            if (v45 + v58 == 0) {
                v43 = local_cb0;
                break;
            }
            v43 = v58;
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v46->f0x68_f32), 0, 32);
            v45 = v45;
        }
    }
    if ((a1->f0x107e0_8 & 0xe0) != 0) {
        sub_141380430(a1, (uint32_t)v43);
    }
    return;
}

void *sub_14137e9d0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (int64_t)(int32_t)(a2 - *(uint32_u *)a1) * 144 + 16;
}

float sub_14137e9f0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8;

    if (0.0f >= as_f32((uint32_t)a1)) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v5));
    v8 = as_f32(rsqrtss((uint32_t)v6));
    return sub_140fad110(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v5), 0.5f), v7, v7) * as_f32((uint32_t)v5)), 0, 32), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v6), 0.5f), v8, v8) * as_f32((uint32_t)v6)), 0, 32));
}

struct s_14137eab0_0 *sub_14137eab0(struct s_14137eab0_0 *a1)
{
    uint64_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 148) = v256(0, 0, 0, 0);
    a1->f0xb4_64 = 0xffffffffffffffff;
    a1->f0xb9_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 196) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 211) = 0;
    a1->f0xe4_64 = 0xbf800000bf800000;
    a1->f0xec_32 = 0xbf800000;
    sub_14137ebf0(((struct s_1406fccd0_0 *)(((char *)((void *)a1)) + 240)));
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_64 = 0;
    v1 = 296;
    do {
        sub_14137eba0(((struct s_14137eba0_0 *)(((char *)((void *)a1)) + v1)));
        v1 = v1 + 16;
    } while (v1 != 3368);
    a1->f0xd28_8 = 0;
    return a1;
}

struct s_14137eba0_0 *sub_14137eba0(struct s_14137eba0_0 *a1)
{
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0x1ffff;
    sub_14137ebd0(a1);
    return a1;
}

void sub_14137ebd0(struct s_14137ebd0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0xff7fffff0001ffff;
    return;
}

struct s_14137ebf0_0 *sub_14137ebf0(struct s_14137ebf0_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x3f8000003f800000;
    a1->f0xc_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    sub_14137ec30(a1);
    return a1;
}

void sub_14137ec30(struct s_14137ec30_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x3f8000003f800000;
    a1->f0xc_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

void sub_14137ec60(void *a1, uint32_t a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2);
    if (v1 != NULL) {
        sub_144e40a00(v1, &local_38);
        sub_144fbe900(v1, &local_48);
        v2 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14abbef4c);
        *(uint128_t *)a1 = v_fmul32x4(v_fsub32x4(local_38, local_48), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    }
    return;
}

int32_t sub_14137ece0(struct s_14137ece0_0 *a1, struct s_14137ece0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v11;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v17, v18, v19, v28, v29;

    v1 = a2->f0x74_32;
    a1->f0xec_32 = v1;
    v2 = ((char *)((void *)a2)) + 64;
    v3 = ((char *)((void *)a2)) + 48;
    v4 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmul32x4(v9, 0x3f800000);
    v11 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v12 = sub_140804d90(v1);
    v13 = *(uint128_t *)v11;
    v14 = v_fsub32x4(v13, *(uint128_u *)v3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = 1.0f / as_f32((uint32_t)v12);
    v20 = (uint32_t)v12;
    v21 = v_fmul32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    v22 = (uint128_t)as_u32(f32_round_ceil(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)) * v19));
    v23 = v_fmul32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    v24 = v_fsub32x4(v13, v23);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v24;
    v25 = v_fsub32x4(v13, *(uint128_u *)v2);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = (uint128_t)as_u32(f32_round_ceil(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)) * v19));
    v31 = v_fmul32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
    v32 = v_fadd32x4(v31, v13);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v32;
    v33 = v_fsub32x4(v24, v32);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    a1->f0x98_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
    v36 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    a1->f0x90_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
    v38 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    a1->f0x94_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v9;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v24;
    a1->f0x9c_32 = a2->f0x68_32;
    a1->f0xa0_64 = a2->f0x58_64;
    a1->f0xbc_32 = a2->f0x50_32;
    a1->f0xc0_8 = a2->f0x54_8;
    a1->f0xe0_8 = a2->f0x60_8;
    a1->f0xe1_8 = a2->f0x61_8;
    a1->f0xa8_32 = 0;
    a1->f0xac_64 = a2->f0x6c_64;
    a1->f0xe2_8 = a2->f0x80_8;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0xd4_32 = (f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))) << 16) | (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v24));
    a1->f0xb4_32 = a2->f0x78_32;
    a1->f0xb8_32 = a2->f0x7c_32;
    return sub_14137f0d0(a1);
}

int32_t sub_14137eff0(uint16_t a1, struct s_14137eff0_1 *a2, int32_t a3, uint128_t a4)
{
    float v1, v6, v9, v12;
    uint32_t v2, v11;
    int32_t v3, v5;
    uint64_t v4, v8;
    void *v7, *v10;

    v1 = *(float_u *)&g_14a01e4fc;
    v2 = a2->f0x15f0_32;
    v3 = v2 - 1;
    if ((a1 >> 8) & 1) {
        v4 = a3;
        v5 = a3 <= v3 ? v3 : a3;
        v6 = as_f32((uint32_t)a4);
        v7 = ((char *)((void *)a2)) + v4 * 160 + 160;
        for (;;) {
            if ((uint64_t)v5 == v4) {
                v8 = (uint32_t)v5;
                if ((int32_t)v8 >= 2 && (*(uint8_t *)(((char *)((void *)a2)) + 16 + (uint64_t)(uint32_t)(v8 - 1) * 160 + 158) & 2) != 0) {
                    v8 = ((int32_t)v8 < v3) + (uint32_t)v8;
                }
                return v8;
            }
            v9 = v6 + *(float_u *)v7;
            v6 = v9;
            if (!(v1 > v9)) {
            L_b10:
                v8 = (uint32_t)v4;
                if ((int32_t)v8 >= 2 && (*(uint8_t *)(((char *)((void *)a2)) + 16 + (uint64_t)(uint32_t)(v8 - 1) * 160 + 158) & 2) != 0) {
                    v8 = ((int32_t)v8 < v3) + (uint32_t)v8;
                }
                return v8;
            }
            v4 = v4 + 1;
            if (v9 - as_f32((uint32_t)a4) > 50.0f) {
                v8 = (uint32_t)v4;
                if ((int32_t)v8 >= 2 && (*(uint8_t *)(((char *)((void *)a2)) + 16 + (uint64_t)(uint32_t)(v8 - 1) * 160 + 158) & 2) != 0) {
                    v8 = ((int32_t)v8 < v3) + (uint32_t)v8;
                }
                return v8;
            }
            v7 = ((char *)(v7)) + 160;
        }
    }
    if (v3 <= a3) {
        v8 = (uint32_t)a3;
    } else {
        v4 = a3;
        v10 = ((char *)((void *)a2)) + v4 * 160 + 160;
        v11 = ~a3 + v2;
        do {
            v12 = as_f32((uint32_t)a4) + *(float_u *)v10;
            a4 = insert128(a4, as_u32(v12), 0, 32);
            if (!(v1 > v12)) goto L_b10;
            v10 = ((char *)(v10)) + 160;
            v4 = v4 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
        v8 = (uint32_t)v3;
    }
    if ((int32_t)v8 >= 2 && (*(uint8_t *)(((char *)((void *)a2)) + 16 + (uint64_t)(uint32_t)(v8 - 1) * 160 + 158) & 2) != 0) {
        v8 = ((int32_t)v8 < v3) + (uint32_t)v8;
    }
    return v8;
}

int32_t sub_14137f0d0(struct s_14137f0d0_0 *a1)
{
    float v1, v23, v25, v29;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v27, v30,
        v31;
    uint32_t v6, v22, v28, v34;
    void *v10, *v11;
    struct s_14137f0d0_32 *v19;
    int32_t v26, v32, v33, v35;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = as_f32((uint32_t)sub_140804d90(a1->f0xec_32));
    v2 = (uint128_t)as_u32(1.0f / v1);
    v3 = v_fmul32x4((uint128_t)a1->f0x90_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = v_ftosi_rtz32x4(v_shuffle32x4(v_fsub32x4(0x42c00000, v3), v_fadd32x4(v3, u128(0x42c0000042c00000, 0x42c0000042c00000)), 0, 5, 2, 3));
    v5 = v_smax32x4(v_smin32x4(v4, u128(0xbf000000bf, 0xbf000000bf)), 0);
    a1->f0xc4_64 = v5;
    v6 = (uint32_t)(v5 >> 32) + (uint64_t)-(uint32_t)v5 + 1;
    a1->f0xcc_32 = v6;
    if ((int32_t)v4 < 1) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v8 = (uint128_t)as_u32(v1 * 96.0f);
        v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a1)) + 80), v7);
        v10 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v10 = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)v10;
    } else {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    }
    sub_140804d40(a1, &local_138, (uint32_t)(v5 >> 32));
    v11 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v11 = local_138;
    v12 = *(uint128_t *)v11;
    v13 = v_fsub32x4(v9, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    a1->f0x98_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
    v16 = v_fsub32x4(v12, v7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    a1->f0x94_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v_fadd32x4(v12, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = (struct s_14137f0d0_32 *)a1->f0x0_64;
    if (v19 == NULL) {
        return v6;
    }
    v20 = *(uint128_t *)(((char *)((void *)v19)) + 64);
    v21 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v19)) + 96), *(uint128_u *)(((char *)((void *)a1)) + 96));
    local_88 = v9;
    local_98 = v20;
    local_f8 = v_fmuladd32x4(v21, u128(0x4120000041200000, 0x4120000041200000), v20);
    local_108 = v12;
    if ((uint8_t)sub_1452232e0(&local_138, &local_148, ((struct s_140005030_32 *)(&local_98)), &local_f8, ((uint64_t)(&local_88)), ((uint64_t)(&local_108))) == 0) {
        v22 = 0;
    } else {
        v23 = as_f32(local_148);
        v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
        v25 = (float)(int32_t)(v19->f0xc4_32 + (uint64_t)v19->f0xc8_32 + 1) * 0.5f;
        local_a8 = v_fmuladd32x4(v_fsub32x4(v12, v9), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v9);
        v26 = f32_to_i32_trunc(v25);
        v22 = (uint32_t)sub_141376f60(a1, &local_a8) - v26;
    }
    v27 = *(uint128_t *)(((char *)((void *)v19)) + 16);
    local_b8 = v9;
    local_c8 = v27;
    local_118 = v_fmuladd32x4(v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x41a0000041a00000, 0x41a0000041a00000), v27);
    local_128 = v12;
    if ((uint8_t)sub_1452232e0(&local_138, &local_148, ((struct s_140005030_32 *)(&local_c8)), &local_118, ((uint64_t)(&local_b8)), ((uint64_t)(&local_128))) == 0) {
        v28 = 0;
    } else {
        v29 = as_f32(local_148);
        local_d8 = v27;
        v30 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
        ((void (*)(FD_ANYARGS))sub_14137f440)(v19, &local_d8,   &v31);
        v32 = f32_to_i32_trunc(as_f32((uint32_t)v31));
        local_e8 = v_fmuladd32x4(v_fsub32x4(v12, v9), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v9);
        v28 = (uint32_t)sub_141376f60(a1, &local_e8) - v32;
    }
    v33 = -v28;
    v34 = v33 < 0 ? v28 : (uint32_t)v33;
    v35 = -v22;
    a1->f0xd0_32 = v34 < (v35 < 0 ? v22 : (uint32_t)v35) ? v28 : v22;
    return v34;
}

void sub_14137f440(struct s_14137f470_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14137f470(a1, sub_141011860(a1, &local_18)); return;
}

float sub_14137f470(struct s_14137f470_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a2) / a1->f0x98_f32;
    return sub_140804d30(a1->f0xc4_32, a1->f0xcc_32, ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32));
}

int32_t sub_14137f4b0(struct s_14137f4b0_0 *a1)
{
    struct s_14137f4b0_32 *v1;
    uint32_t v2, v3, v9;
    uint32_t v4, v5;
    void *v6, *v8;
    uint128_t v7;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[96];

    if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
        v1 = (struct s_14137f4b0_32 *)a1->f0x107e8_64;
        v2 = v1->f0x1684_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v3 = ((int8_t)(*(uint8_t *)(((char *)((void *)v1)) + (int64_t)v2 * 160 + 174) << 6) >> 7) + v2;
        }
    } else {
        v4 = a1->f0x10_32;
        v5 = v4 + (uint64_t)a1->f0x1c_32 - 1;
        v6 = ((char *)((void *)a1)) + (uint64_t)(v5 - (v5 >= v4 ? v4 : 0)) * 3376;
        if (*(uint8_t *)(((char *)(v6)) + 258) == 1) {
            v7 = *(uint128_t *)(((char *)(v6)) + 48);
            *(uint16_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[36] = 0xffffffffffffffff;
            *(uint64_u *)&local_78[44] = 0;
            *(uint8_t *)&local_78[16] = 0;
            *(uint64_u *)&local_78[20] = 0x2300000000;
            *(uint128_t *)local_78 = 0;
            *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
            local_88 = v7;
            *(uint32_u *)&local_78[28] = 0;
            *(uint16_u *)&local_78[17] = 0;
            v8 = (void *)a1->f0x10800_64;
            VCALL(v8, 142)(v8, local_78, 0);
            sub_1451bb950(((struct s_1400016d0_33 *)(a1->f0x107e8_64)), ((struct s_14000bae0_2 *)(&local_88)));
            v1 = (struct s_14137f4b0_32 *)a1->f0x107e8_64;
            v3 = *(uint32_u *)&local_78[36];
        } else {
            v1 = (struct s_14137f4b0_32 *)a1->f0x107e8_64;
            local_98 = *(uint128_t *)(((char *)(v6)) + 48);
            v3 = (int16_t)sub_14515e2e0(v1, &local_98, 0, 0);
        }
    }
    v9 = v1->f0x15f0_32 - 1;
    return v3 > -1 ? (v3 < v9 ? v3 : v9) : 0;
}

void sub_14137f600(struct s_14137f600_0 *a1, struct s_14137f600_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5;
    int32_t v2, v3;
    uint64_t v6, v7;
    uint128_t v8, v11, v13;
    float v9, v12;
    void *v10;
    uint8_t local_98[88];

    v1 = a2->f0x15f0_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    a1->f0x24_32 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    if ((int32_t)a4 < 0) {
        v2 = a2->f0x1684_32;
        if (v2 <= -1) {
            return;
        }
        a4 = (uint32_t)v2;
    }
    v3 = a5;
    v4 = a4 + 20;
    a1->f0x8_32 = a4;
    v5 = v3 > 0 ? (uint32_t)v3 : (v4 < v1 ? v4 : v1);
    v6 = (uint32_t)a4;
    a1->f0xc_32 = v5;
    v7 = v6 * 160 + (uint64_t)a2;
    v8 = *(uint128_t *)(v7 + 48);
    v9 = *(float_u *)(v7 + 160);
    v10 = (void *)(v7 + 320);
    v11 = v8;
    do {
        v6 = v6 + 1;
        if (v6 >= v5) break;
        v12 = v9 + *(float_u *)v10;
        v13 = *(uint128_t *)(((char *)(v10)) - 112);
        v8 = v_fmin_x86_32x4(v8, v13);
        v11 = v_fmax_x86_32x4(v11, v13);
        v9 = v12;
        v10 = ((char *)(v10)) + 160;
    } while (!(v9 > 100.0f));
    if (a3 == 0) {
        sub_1402c1310(((struct s_1402c1310_0 *)(local_98)));
        *(uint128_t *)&local_98[16] = v_fadd32x4(v8, u128(0xc1a00000bf800000, 0xc1a00000c1a00000));
        *(uint128_t *)&local_98[32] = v_fadd32x4(v11, u128(0x41a000003f800000, 0x41a0000041a00000));
        *(ptr_u *)local_98 = (void *)sub_1413491c0;
        *(ptr_u *)&local_98[80] = a1;
        sub_14137f730(((struct s_14137f760_0 *)(local_98)));
    }
    return;
}

uint64_t sub_14137f730(struct s_14137f760_0 *a1)
{
    uint64_t v1;

    v1 = sub_14137f760(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14518bae0(((void *)(*(uint64_u *)&g_14a9e88c0)), a1);
}

int8_t sub_14137f760(struct s_14137f760_0 *a1)
{
    uint8_t v1, v3, v5;
    uint32_t v2, v4;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 64)));
        v3 = (uint8_t)v2 & 7;
        if (__builtin_expect(!!(a1->f0x30_f32 > 0.0f), 0)) {
            if (__builtin_expect(!!(v3 == 7), 1)) {
                return 0;
            }
        } else {
            if (v3 != 7) {
                return 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
                return 0;
            }
            v4 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 32)));
            v5 = ~(uint8_t)v4;
            if (__builtin_expect(!!((v5 & 7) == 0), 1)) {
                return 0;
            }
        }
        v1 = 1;
    }
    return v1;
}

uint64_t sub_14137f7c0(struct s_14137f7c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm12;
    uint128_t xmm1;
    void *v1, *v2, *v14, *v27, *v28, *v48;
    uint128_t v3, v4, v6, v7, v12, v13, v19, v30, v31, v33, v34, v38, v52, v53, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v69, v76, v77, v78, v79, v80, v82, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    uint32_t v5, v8, v20, v24, v41, v45, v66, v67, v72, v83;
    uint64_t v9, v11, v15, v21, v36, v37, v39, v40, v42, v49;
    int32_t v10;
    float v16, v32, v54, v55, v64, v75, v81;
    struct s_14137f7c0_32 *v17, *v50;
    struct s_145755a70_0 *v18, *v68, *v70, *v71, *v84, *v85;
    struct s_14137f7c0_33 *v22;
    uint16_t v23, v44;
    uint8_t v25, v26, v29, v35, v46, v47, v51;
    struct s_14137f7c0_35 *v43;
    bool v73, v74;
    int64_t v86;
    uint8_t local_2f8[144];
    uint8_t local_268[32];
    uint8_t local_248[96];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[108];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    *(uint128_t *)local_248 = v_eq32x4(xmm1, xmm1);
    *(uint32_u *)&local_248[16] = 0xffffffff;
    v4 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_141380160(((struct s_141380160_0 *)(local_158)));
    if (a3 == 0) {
        if (a1->f0xbc_16 != 0xffff) {
            *(uint32_u *)&local_158[104] = 1;
            v5 = a1->f0xbc_32;
            *(uint32_u *)local_248 = v5;
            *(uint32_u *)&local_2f8[68] = v5;
            v6 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
            v8 = 1;
            goto L_b3;
        }
    }
    *(uint128_t *)local_158 = v4;
    *(uint64_u *)&local_158[16] = 0x41a0000000000005;
    *(uint32_u *)&local_158[72] = 9311;
    v9 = (uint64_t)local_2f8 + ((uint64_t)((uint8_t)a2 ^ 1) << 3) + 456;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
    *(ptr_u *)&local_158[88] = local_248;
    sub_141810670(((struct s_1418106a0_0 *)(local_158)));
    v10 = *(uint32_u *)&local_158[104];
    if (v10 == 0 || v10 < 1) {
        v11 = (uint32_t)v10;
        a1->f0xa8_32 = 0;
        return v11;
    }
    v7 = *(uint128_t *)v1;
    v6 = *(uint128_t *)v2;
    *(uint32_u *)&local_2f8[68] = a1->f0xbc_32;
    v8 = v10;
L_b3:
    v12 = v_fsub32x4(v6, v7);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v14 = *(ptr_u *)&g_14a9e88c0;
    *(uint64_u *)&local_2f8[56] = 0;
    *(uint32_u *)&local_2f8[112] = 0xbf800000;
    v15 = v8;
    v16 = -1.0f;
    v17 = NULL;
    v18 = NULL;
    v19 = 0xbf800000;
    do {
        v20 = *(uint32_u *)(local_2f8 + (v15 << 2) + 172);
        *(uint64_u *)&local_248[40] = v15;
        v21 = (uint64_t)v20 & 0xffff;
        if (__builtin_expect(!!(v21 == 0xffff), 1)) {
            v11 = v20;
            goto continue_b46;
        }
        if (__builtin_expect(!!((uint32_t)v21 > 4799), 0)) {
            v11 = v20;
            goto continue_b46;
        }
        v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v21 << 3) + 3120)));
        if (v22 == NULL) {
            v11 = v20;
            goto continue_b46;
        }
        v23 = v22->f0x8_16;
        v24 = v20 >> 16;
        v25 = v23 != 0;
        v26 = v22->f0x48_16 != 0;
        if (v24 >= v23 || (v25 | v26) == 0) {
            v11 = v24;
            goto continue_b46;
        }
        v27 = (void *)v22->f0x0_64;
        if (v27 == NULL) {
            v11 = v24;
            goto continue_b46;
        }
        v11 = (uint64_t)v24 * 52;
        v28 = ((char *)(v27)) + v11;
        if ((*(uint8_t *)(((char *)(v28)) + 16) & 0xc0) != 0) goto continue_b46;
        v29 = *(uint8_t *)(((char *)(v28)) + 43);
        if (v29 <= 9 && ((uint32_t)928 >> ((uint32_t)v29 & 0x1f)) & 1) {
            v11 = v29;
            goto continue_b46;
        }
        v30 = *(uint128_u *)v28;
        *(uint128_t *)&local_2f8[128] = v30;
        v31 = v_fsub32x4(v30, v4);
        *(uint64_u *)&local_248[80] = 0x8000000080000000;
        *(uint64_u *)&local_248[88] = 0x8000000080000000;
        v32 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
        if (f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32) > 3.0f) {
            v11 = v29;
            goto continue_b46;
        }
        v33 = v_fmul32x4(v13, v31);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (v8 != 1 && as_f32((uint32_t)v34) > 0.0f) {
            v11 = v29;
            goto continue_b46;
        }
        v35 = *(uint8_t *)(((char *)(v28)) + 44);
        if (__builtin_expect(!!(v35 == 0), 1)) {
            v11 = v29;
            goto continue_b46;
        }
        v36 = *(uint16_u *)(((char *)(v28)) + 20);
        v37 = *(int16_u *)(((char *)(v28)) + 38);
        *(ptr_u *)&local_248[32] = v28;
        *(uint64_u *)&local_2f8[104] = *(uint64_u *)(*(uint64_u *)(((char *)(v14)) + (v36 << 3) + 3120) + 16);
        v38 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) == 0.0f), 0, 32) & 0x3f800000);
        v39 = v35;
        do {
            v40 = (uint64_t)(uint32_t)v37 << 5;
            v41 = *(uint32_u *)(*(uint64_u *)&local_2f8[104] + v40 + 4);
            v42 = (uint64_t)v41 & 0xffff;
            if (__builtin_expect(!!(v42 == 0xffff || (uint32_t)v42 > 4799), 1)) {
                v11 = v41;
                goto continue_b26;
            }
            v43 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v14)) + (v42 << 3) + 3120)));
            if (v43 == NULL) {
                v11 = v41;
                goto continue_b26;
            }
            v44 = v43->f0x8_16;
            v45 = v41 >> 16;
            v46 = v44 != 0;
            v47 = v43->f0x48_16 != 0;
            if (v45 >= v44 || (v46 | v47) == 0) {
                v11 = v45;
                goto continue_b26;
            }
            v48 = (void *)v43->f0x0_64;
            if (v48 == NULL) {
                v11 = v45;
                goto continue_b26;
            }
            v49 = (uint64_t)v45 * 52;
            v50 = ((struct s_140006c10_32 *)(((char *)(v48)) + v49));
            v51 = *(uint8_t *)(((char *)((void *)v50)) + 43) - 11;
            v11 = (v49 & 0xffffffffffffff00) | v51;
            if (v51 < 2) goto continue_b26;
            v52 = *(uint128_u *)v50;
            v53 = v_fmul32x4(v13, v_fsub32x4(v52, v4));
            v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            if (0.0f > v54) goto continue_b26;
            v55 = as_f32((uint32_t)~(int32_t)-(int32_t)(v54 == 0.0f) & 0x3f800000);
            if (!f32_lessgreater(as_f32((uint32_t)v38), v55) && !f32_unordered(as_f32((uint32_t)v38), v55)) goto continue_b26;
            v56 = *(uint128_t *)&local_2f8[128];
            *(uint128_t *)&local_2f8[80] = v38;
            *(float_u *)&local_2f8[52] = v16;
            v57 = v_fsub32x4(v52, v56);
            v58 = v_fmul32x4(v57, v57);
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v_fmul32x4(v13, v57));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if (0.25881904f > f32_max_x86(as_f32((uint32_t)v63 ^ (uint32_t)*(uint128_u *)&local_248[80]), as_f32((uint32_t)v63))) {
                v38 = *(uint128_t *)&local_2f8[80];
                v16 = *(float_u *)&local_2f8[52];
            } else {
                *(ptr_u *)&local_2f8[72] = a1;
                local_1b8 = v52;
                local_1c8 = v56;
                local_1d8 = v6;
                local_1e8 = v7;
                if (__builtin_expect(!!((uint8_t)sub_1452231b0(local_268, local_1a8, &local_1e8, &local_1d8, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1b8))) == 0), 1)) {
                    v64 = *(float_u *)&local_2f8[52];
                    v66 = *(uint32_u *)&local_2f8[68];
                    v65 = *(uint128_t *)&local_2f8[128];
                    if (*(uint32_u *)(*(uint64_u *)&local_248[32] + 20) != v66) {
                        v67 = *(uint32_u *)&local_2f8[68];
                        if (*(uint32_u *)(((char *)((void *)v50)) + 20) != v67) {
                            v68 = ((struct s_141273c70_39 *)(*(ptr_u *)&local_2f8[56]));
                            v11 = v67;
                            a1 = ((struct s_14137f7c0_0 *)(*(ptr_u *)&local_2f8[72]));
                            v38 = *(uint128_t *)&local_2f8[80];
                            goto L_b78;
                        }
                        v11 = v67;
                    } else {
                        v11 = v66;
                    }
                    v69 = *(uint128_t *)local_268;
                    if (0.0f > as_f32((uint32_t)v69)) {
                        v70 = ((struct s_141273c70_39 *)(*(ptr_u *)&local_2f8[56]));
                        a1 = ((struct s_14137f7c0_0 *)(*(ptr_u *)&local_2f8[72]));
                        v38 = *(uint128_t *)&local_2f8[80];
                        *(ptr_u *)&local_2f8[56] = v70;
                        v16 = v64;
                        goto continue_b26;
                    }
                    if (!(as_f32((uint32_t)v69) > 1.0f)) goto L_b33;
                    v68 = ((struct s_141273c70_39 *)(*(ptr_u *)&local_2f8[56]));
                    a1 = ((struct s_14137f7c0_0 *)(*(ptr_u *)&local_2f8[72]));
                    v38 = *(uint128_t *)&local_2f8[80];
                L_b78:
                    *(ptr_u *)&local_2f8[56] = v68;
                    v16 = v64;
                    goto continue_b26;
                }
                v64 = *(float_u *)&local_2f8[52];
                v69 = *(uint128_t *)local_268;
                v65 = *(uint128_t *)&local_2f8[128];
            L_b33:
                v71 = (struct s_145755a70_0 *)(v40 + *(uint64_u *)&local_2f8[104]);
                a1 = ((struct s_14137f7c0_0 *)(*(ptr_u *)&local_2f8[72]));
                v72 = *(uint32_u *)(((char *)((void *)v71)) + 20);
                v73 = ((uint8_t)v72 & 0x20) != 0;
                if (v73 || *(uint8_t *)(((char *)((void *)v71)) + 27) != 0) {
                    v74 = !(as_f32((uint32_t)v19) >= 0.0f);
                    if (v74) {
                        v75 = as_f32((uint32_t)v63);
                    } else {
                        v75 = *(float_u *)&local_2f8[112];
                        v65 = xmm12;
                    }
                    *(uint128_t *)&local_268[16] = v69;
                    v76 = (uint32_t)v69;
                    v18 = v74 ? v71 : v18;
                    v17 = v74 ? v50 : v17;
                    v77 = v_fmuladd32x4(v12, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v7);
                    if (v74) {
                        v78 = v77;
                        v79 = v52;
                    } else {
                        v78 = *(uint128_t *)&local_248[48];
                        v79 = *(uint128_t *)&local_248[64];
                    }
                    *(uint128_t *)&local_2f8[112] = v65;
                    if (as_f32((uint32_t)v63) > v75) {
                        v78 = v77;
                        v75 = as_f32((uint32_t)v63);
                        v79 = v52;
                        v17 = v50;
                        v18 = v71;
                        v19 = *(uint128_t *)&local_268[16];
                        xmm12 = *(uint128_t *)&local_2f8[128];
                    } else {
                        v80 = *(uint128_t *)&local_268[16];
                        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v19)), v80, v19);
                        v81 = as_f32((uint32_t)v63) - v75;
                        v82 = insert128(v63, as_u32(v81), 0, 32) ^ *(uint128_u *)&local_248[80];
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v80, v19) & (uint32_t)v_fcmp_olt32x4(insert128(v82, as_u32(f32_max_x86(as_f32((uint32_t)v82), v81)), 0, 32), 0x3dcccccd)) & 1) != 0) {
                            v78 = v77;
                            v75 = as_f32((uint32_t)v63);
                            v79 = v52;
                            v17 = v50;
                            v18 = v71;
                            v19 = *(uint128_t *)&local_268[16];
                            xmm12 = *(uint128_t *)&local_2f8[128];
                        } else {
                            xmm12 = *(uint128_t *)&local_2f8[112];
                        }
                    }
                    *(uint128_t *)&local_248[48] = v78;
                    *(float_u *)&local_2f8[112] = v75;
                    v64 = *(float_u *)&local_2f8[52];
                    v38 = *(uint128_t *)&local_2f8[80];
                    v83 = *(uint128_t *)&local_268[16];
                    *(uint128_t *)&local_248[64] = v79;
                    if (v73) {
                        v16 = as_f32(v83);
                        goto L_b44;
                    }
                    v16 = as_f32(v83);
                } else {
                    v16 = as_f32((uint32_t)v69);
                    v38 = *(uint128_t *)&local_2f8[80];
                }
                if (*(uint8_t *)(((char *)((void *)v71)) + 26) == 0) {
                    v84 = ((struct s_141273c70_39 *)(*(ptr_u *)&local_2f8[56]));
                    v11 = v72;
                    *(ptr_u *)&local_2f8[56] = v84;
                    v16 = v64;
                    goto continue_b26;
                }
            L_b44:
                if (v64 >= 0.0f) {
                    if (v16 > v64) {
                        v11 = v72;
                        *(ptr_u *)&local_2f8[56] = v71;
                    } else {
                        v85 = ((struct s_141273c70_39 *)(*(ptr_u *)&local_2f8[56]));
                        v11 = v72;
                        *(ptr_u *)&local_2f8[56] = v85;
                        v16 = v64;
                    }
                } else {
                    v11 = v72;
                    *(ptr_u *)&local_2f8[56] = v71;
                }
            }
        continue_b26:
            v37 = v37 + 1;
            v39 = v39 - 1;
        } while (v39 != 0);
    continue_b46:
        v86 = *(uint64_u *)&local_248[40];
        v15 = v86 - 1;
    } while (v86 > 1);
    if (!(as_f32((uint32_t)v19) >= 0.0f)) {
        if (v16 >= 0.0f) {
            a1->f0xa8_32 = 0x3f800000;
            return v11;
        }
        a1->f0xa8_32 = 0;
        return v11;
    }
    if (__builtin_expect(!!(!(v16 >= 0.0f)), 1)) {
        a1->f0xa8_32 = 0;
        return v11;
    }
    if ((uint64_t)v18 == *(uint64_u *)&local_2f8[56]) {
        a1->f0xa8_32 = v19;
        return v11;
    }
    if (__builtin_expect(!!((int32_t)v17->f0xc_32 < 0), 0)) {
        local_178 = xmm12;
        local_188 = v6;
        local_198 = v7;
        local_168 = v_fadd32x4(xmm12, v13);
        sub_1452231b0(local_268, local_1a8, &local_198, &local_188, ((uint64_t)(&local_178)), ((uint64_t)(&local_168)));
        v87 = v_fmul32x4(v13, v13);
        v88 = *(uint32_u *)local_268;
        v89 = (uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = rsqrtps(v90);
        v92 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
        v93 = v_fmuladd32x4(v12, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v7);
    } else {
        v94 = v_fsub32x4(*(uint128_t *)&local_248[64], xmm12);
        v95 = v_fmul32x4(v94, v94);
        v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = rsqrtps(v97);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
        v93 = *(uint128_t *)&local_248[48];
    }
    v99 = v_shuffle32x4(v_shuffle32x4(v92, v92, 1, 1, 3, 3), v92 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v100 = ((float (*)(FD_ANYARGS))sub_145755a70)(v18, local_268,   &v11);
    v101 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v100), 0.5f, -*(float_u *)local_268));
    v102 = v_fmul32x4(v12, v12);
    v103 = (uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = rsqrtps(v104);
    v106 = v_fmul32x4(v_fadd32x4(v93, v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fneg32x4(v7))), v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105)));
    a1->f0xa8_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) / a1->f0x98_f32;
    return v11;
}

struct s_141380160_0 *sub_141380160(struct s_141380160_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x48_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x4c_16 = 0;
    a1->f0x50_64 = 0x4000000040400000;
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    return a1;
}

float sub_1413801f0(struct s_1413801f0_0 *a1, uint32_t a2)
{
    struct s_1413801f0_32 *v1;

    if (__builtin_expect(!!(a1->f0x10_8 != 1 || a1->f0x60_32 != a2), 0)) {
        if (a1->f0xa0_8 != 1 || a1->f0xf0_32 != a2) {
            if (a1->f0x130_8 != 1 || a1->f0x180_32 != a2) {
                if (a1->f0x1c0_8 != 1 || a1->f0x210_32 != a2) {
                    if (a1->f0x250_8 != 1 || a1->f0x2a0_32 != a2) {
                        if (a1->f0x2e0_8 != 1 || a1->f0x330_32 != a2) {
                            if (a1->f0x370_8 != 1 || a1->f0x3c0_32 != a2) {
                                if (a1->f0x400_8 != 1 || a1->f0x450_32 != a2) {
                                    if (a1->f0x490_8 != 1 || a1->f0x4e0_32 != a2) {
                                        if (a1->f0x520_8 != 1 || a1->f0x570_32 != a2) {
                                            if (a1->f0x5b0_8 != 1 || a1->f0x600_32 != a2) {
                                                if (a1->f0x640_8 != 1 || a1->f0x690_32 != a2) {
                                                    if (a1->f0x6d0_8 != 1 || a1->f0x720_32 != a2) {
                                                        if (a1->f0x760_8 != 1 || a1->f0x7b0_32 != a2) {
                                                            if (a1->f0x7f0_8 != 1 || a1->f0x840_32 != a2) {
                                                                if (a1->f0x880_8 != 1 || a1->f0x8d0_32 != a2) {
                                                                    if (a1->f0x910_8 != 1 || a1->f0x960_32 != a2) {
                                                                        if (a1->f0x9a0_8 != 1 || a1->f0x9f0_32 != a2) {
                                                                            if (a1->f0xa30_8 != 1 || a1->f0xa80_32 != a2) {
                                                                                if (a1->f0xac0_8 != 1 || a1->f0xb10_32 != a2) {
                                                                                    return 0.0f;
                                                                                }
                                                                                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2752));
                                                                            } else {
                                                                                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2608));
                                                                            }
                                                                        } else {
                                                                            v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2464));
                                                                        }
                                                                    } else {
                                                                        v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2320));
                                                                    }
                                                                } else {
                                                                    v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2176));
                                                                }
                                                            } else {
                                                                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 2032));
                                                            }
                                                        } else {
                                                            v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1888));
                                                        }
                                                    } else {
                                                        v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1744));
                                                    }
                                                } else {
                                                    v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1600));
                                                }
                                            } else {
                                                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1456));
                                            }
                                        } else {
                                            v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1312));
                                        }
                                    } else {
                                        v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1168));
                                    }
                                } else {
                                    v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 1024));
                                }
                            } else {
                                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 880));
                            }
                        } else {
                            v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 736));
                        }
                    } else {
                        v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 592));
                    }
                } else {
                    v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 448));
                }
            } else {
                v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 304));
            }
        } else {
            v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 160));
        }
    } else {
        v1 = ((struct s_14004a9e0_33 *)(((char *)((void *)a1)) + 16));
    }
    return as_f32(v1->f0x68_32);
}

void sub_141380430(struct s_141380430_0 *a1, int32_t a2)
{
    struct s_141380430_32 *v1;
    uint8_t v2, v19;
    uint64_t v3, v5, v9, v14, v18;
    void *v4, *v12, *v13, *v17;
    uint32_t v6, v7, v8, v10, v11, v16, v30;
    uint16_t v15;
    float v20, v28, v29;
    uint128_t v21, v22, v24, v25, v26, v27, v31, v32, v33, v34, v35;
    bool v23;
    uint8_t local_91;
    uint64_t local_90;
    uint128_t local_88;

    v1 = (struct s_141380430_32 *)a1->f0x10800_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x107e0_16;
    if (__builtin_expect(!!((v2 & 0xe0) == 0), 0)) {
        return;
    }
    v3 = sub_144e24670(v1->f0x9c_32);
    local_90 = v3;
    if (__builtin_expect(!!(v3 == 0 || a2 < 1), 1)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 32;
    v5 = 0xfffffffe;
    for (;;) {
        v6 = a1->f0x14_32;
        if ((int32_t)((uint32_t)v5 + v6) < 0) goto continue_b13;
        v7 = v6 + a1->f0x18_32;
        v8 = a1->f0x10_32;
        v9 = v5 + v7;
        v10 = v9 + 1;
        v11 = v10 < v8 ? 0 : v8;
        v12 = ((char *)(v4)) + (uint64_t)(v7 - ((uint32_t)v9 < v8 ? 0 : v8) + (uint32_t)v5) * 3376;
        if (__builtin_expect(!!(*(float_u *)(((char *)(v12)) + 228) >= 0.0f), 1)) {
            if (*(float_u *)(((char *)(v12)) + 232) >= 0.0f) goto continue_b13;
        }
        if (*(uint8_t *)(((char *)(v12)) + 240) != 0) goto continue_b13;
        v13 = ((char *)(v4)) + (uint64_t)(v10 - v11) * 3376;
        v14 = sub_1413806f0(*(uint32_u *)(((char *)(v12)) + 188), ((char *)(v13)) + 188);
        if (*(uint8_t *)(((char *)(v12)) + 225) != 0) goto continue_b13;
        if ((v2 & 0x40) == 0) {
            v15 = a1->f0x107e0_16;
            if ((int8_t)v15 < 0) {
                v16 = *(uint32_u *)(((char *)(v12)) + 152);
                v17 = (void *)local_90;
                local_91 = v14;
                v18 = sub_142e4c4f0(v16, ((struct s_14004af20_32 *)(v13)), ((struct s_14000e2a0_36 *)(((char *)(v17)) + 1488)));
                v14 = (v18 & 0xffffffffffffff00) | local_91;
                if ((uint8_t)v18 != 0) goto L_b16;
                v19 = a1->f0x107e0_16;
            } else {
                v19 = v15;
            }
            if ((((uint8_t)v14 ^ 1) | ((v19 & 0x20) == 0)) != 0) goto continue_b13;
        }
    L_b16:
        v20 = *(float_u *)(((char *)(v12)) + 156);
        v21 = *(uint128_t *)(((char *)(v13)) + 16);
        v22 = *(uint128_t *)(((char *)(v12)) + 16);
        v23 = f32_unordered(v20, 3.4028235e38f);
        if (f32_lessgreater(v20, 3.4028235e38f) || v23) {
            v24 = (uint128_t)as_u32(v20);
        } else {
            v25 = v_fsub32x4(v22, v21);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
        }
        if ((uint8_t)v14 != 0) {
            v30 = 0x40800000;
        } else {
            v30 = 0x40200000;
        }
        v31 = v_fsub32x4(v21, v22);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), *(uint128_t *)(((char *)(v12)) + 96));
        sub_142e4bad0(((struct s_142e4bad0_0 *)(v12)), a1->f0x10800_64, a1->f0x107e0_8 >> 7, v24, v30, ((uint64_t)(&local_88)));
    continue_b13:
        if (__builtin_expect(!!((uint32_t)((uint32_t)a2 + v5 - 1) != -2), 1)) {
            v5 = (uint32_t)v5 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1413806f0(uint32_t a1, void *a2)
{
    void *v1, *v8;
    uint32_t v2, v5, v9, v13;
    struct s_1413806f0_32 *v3;
    uint16_t v4, v12;
    bool v6, v7, v14, v15;
    uint64_t v10;
    struct s_1413806f0_33 *v11;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 != 0xffff && v2 <= 4799) {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = a1 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            if (v5 < v4) {
                if ((v6 | v7) != 0) {
                    v8 = (void *)v3->f0x0_64;
                    if (__builtin_expect(!!(v8 != NULL && (*(uint8_t *)(((char *)(v8)) + (uint64_t)v5 * 52 + 49) & 8) != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)a2;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff || (uint32_t)v10 > 4799) {
        return 0;
    }
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v10 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v9 >> 16;
    v14 = v12 != 0;
    v15 = v11->f0x48_16 != 0;
    if (v13 < v12) {
        if ((v14 | v15) != 0) {
            v1 = (void *)v11->f0x0_64;
            if (__builtin_expect(!!(v1 != NULL && (*(uint8_t *)(((char *)(v1)) + (uint64_t)v13 * 52 + 49) & 8) != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1413807d0(void *a1, struct s_1413807d0_1 *a2, void *a3, struct s_1413807d0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v2, *v8, *v42, *v52, *v53, *v56, *v58, *v59, *v63, *v101, *v112, *v119, *v172, *v174, *v186,
        *v187, *v189, *v200, *v210;
    struct s_1413807d0_32 *v3;
    uint64_t v4, v47, v57, v103, v111, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v166, v168, v169,
        v171, v178, v183, v188, v195, v199, v206, v207, v208;
    uint32_t v5, v18, v36, v45, v46, v48, v49, v50, v51, v55, v60, v61, v62, v65, v66, v68, v69, v73,
        v74, v75, v87, v89, v107, v165, v167, v170, v173, v177, v190, v192, v193, v194, v201, v203, v204,
        v205;
    uint128_t v6, v9, v10, v14, v15, v16, v17, v20, v21, v22, v23, v32, v34, v54, v64, v67, v70, v71,
        v77, v80, v84, v88, v93, v94, v95, v96, v97, v102, v104, v106, v108, v109, v198, v209;
    float v7, v11, v12, v13, v19, v25, v26, v27, v28, v29, v30, v31, v33, v35, v39, v40, v41, v43, v44,
        v72, v76, v79, v81, v82, v83, v85, v86, v90, v91, v92, v98, v99, v105, v121;
    struct s_1413807d0_33 *v24;
    uint8_t v37, v113, v175, v181;
    struct s_1413807d0_35 *v38;
    struct s_1413807d0_37 *v78;
    bool v100;
    struct s_141376f90_0 *v110;
    struct s_1413807d0_46 *v114;
    uint32_t v115, v116, v117, v118, v162, v164, v182, v184, v197;
    struct s_1453e93f0_0 *v120;
    struct s_1413807d0_39 *v163;
    struct s_1413807d0_40 *v176;
    struct s_1413807d0_41 *v179;
    struct s_1417b5f60_0 *v180;
    struct s_1413807d0_42 *v185;
    struct s_1413807d0_47 *v191;
    struct s_1413807d0_44 *v196;
    struct s_1413807d0_43 *v202;
    uint8_t local_1e358[112];
    uint32_t local_1e2e8;
    uint8_t local_1e2e4[36];
    uint8_t local_1e2bc[36];
    uint128_t local_1e298;
    uint128_t local_1e288;
    uint128_t local_1e278;
    uint128_t local_1e268;
    uint128_t local_1e258;
    uint128_t local_1e248;
    uint128_t local_1e238;
    uint128_t local_1e228;
    uint128_t local_1e218;
    uint128_t local_1e208;
    uint128_t local_1e1f8;
    uint128_t local_1e1e8;
    uint128_t local_1e1d8;
    uint128_t local_1e1c8;
    uint128_t local_1e1b8;
    uint128_t local_1e1a8;
    uint128_t local_1e198;
    uint128_t local_1e188;
    uint128_t local_1e178;
    uint128_t local_1e168;
    uint128_t local_1e158;
    uint128_t local_1e148;
    uint128_t local_1e138;
    uint128_t local_1e128;
    uint8_t local_1e118[48];

    __chkstk();
    v1 = (void *)a12;
    v2 = (void *)a13;
    v3 = (struct s_1413807d0_32 *)a7;
    v4 = a9;
    v5 = a5;
    *(ptr_u *)&local_1e2e4[12] = a2;
    *(ptr_u *)&local_1e358[104] = a1;
    *(uint32_u *)v1 = 0xffffffff;
    *(uint32_u *)v2 = 0x1ffff;
    v6 = *(uint128_t *)a4;
    v7 = a4->f0x4_f32;
    v8 = ((char *)((void *)v3)) + (uint64_t)v3->f0x8_32 * 3376 + 16;
    *(ptr_u *)&local_1e358[88] = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(v7, a2->f0x4_f32, as_f32((uint32_t)v6) * a2->f0x0_f32);
    v14 = *(uint128_t *)a1;
    *(uint64_u *)&local_1e2e4[28] = v4 != 0 ? v4 + 388 : (uint64_t)&g_14a01e51c;
    local_1e128 = v14;
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32);
    v16 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v17 = sub_1417b5f00(((struct s_140804d40_0 *)(v8)), &local_1e128);
    v18 = *(uint32_u *)&g_14abbef40 - v5;
    if (((as_f32((uint32_t)v17) > 4.0f) | (v18 < 500)) != 0) {
        v19 = 0.0f;
    } else {
        v20 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(*(uint64_u *)&local_1e358[88] + 96)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v22) > -1.0f)) {
            v19 = -1.5707964f;
        } else if (!(1.0f > as_f32((uint32_t)v22))) {
            v19 = 1.5707964f;
        } else {
            v19 = as_f32((uint32_t)as_u128(asinf(v22)));
        }
    }
    v23 = v15 & v16;
    if (!(-1.0f > v13)) {
        v24 = ((struct s_1413807d0_33 *)(*(ptr_u *)&local_1e2e4[28]));
        v25 = f32_max_x86(v13, 0.0f);
        v26 = v24->f0x0_f32;
        v27 = v24->f0x8_f32;
        v28 = v24->f0x14_f32;
        v29 = v24->f0xc_f32;
        v30 = v27 - v26;
        if (v30 >= 1e-6f) {
            v31 = (v25 - v26) / v30;
            v32 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), v28 - v29, v29));
        } else {
            v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 <= v25), (uint128_t)as_u32(v28), (uint128_t)as_u32(v29));
        }
    } else {
        v24 = ((struct s_1413807d0_33 *)(*(ptr_u *)&local_1e2e4[28]));
        v32 = 0x428c0000;
    }
    v33 = v24->f0x18_f32;
    if (!(v33 > 0.0f) || *(uint8_t *)(*(uint64_u *)&local_1e358[88] + 224) != 1) {
        v34 = v32;
    } else {
        v34 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), v33)), 0, 32);
    }
    v35 = v19 * 0.5f;
    v36 = a6;
    v37 = a10;
    v38 = (struct s_1413807d0_35 *)a8;
    *(uint32_u *)&local_1e358[96] = v18;
    if (v18 > 2999) {
        v39 = as_f32((uint32_t)v34);
    } else {
        v40 = v24->f0x1c_f32;
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v40), insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), 0.017453292f * v40)), 0, 32), v34));
    }
    v41 = 0.017453292f * v39;
    v42 = ((char *)((void *)v3)) + 16;
    v43 = f32_max_x86(0.0f, v35 + v41);
    v44 = f32_min_x86(0.0f, v35 - v41);
    local_1e1a8 = *(uint128_t *)a3;
    sub_1417b57c0(v36, *(uint64_u *)&local_1e358[104], &local_1e1a8, v3, ((uint64_t)(v38)), (uint32_t)v23, v44, v43, v37, v5);
    v45 = v38->f0x4_32;
    *(ptr_u *)&local_1e2e4[4] = v42;
    *(ptr_u *)&local_1e2bc[20] = a3;
    *(ptr_u *)&local_1e2e4[20] = a4;
    if (v45 == 0) {
        v46 = v3->f0x4_32;
        v47 = 0;
    } else {
        v48 = v3->f0x4_32;
        v49 = *(uint32_u *)(((char *)((void *)v38)) + (uint64_t)(v45 - 1) * 48 + 48) + 1;
        if (v49 >= v48) {
            v46 = v48;
            v47 = 0;
        } else {
            v50 = v3->f0x0_32;
            v51 = v3->f0x8_32 + v49;
            *(ptr_u *)&local_1e358[88] = ((char *)(v42)) + (uint64_t)(v51 - (v51 >= v50 ? v50 : 0)) * 3376;
            v47 = v49;
            v46 = v48;
        }
    }
    v52 = *(ptr_u *)&local_1e358[104];
    v53 = *(ptr_u *)&local_1e2e4[4];
    *(uint64_u *)&local_1e2bc[28] = v47;
    *(uint128_t *)&local_1e2bc[4] = v23;
    v54 = *(uint128_t *)v52;
    v55 = v47 + 1;
    for (;;) {
        if (v55 >= v46) {
            v56 = *(ptr_u *)&local_1e2e4[12];
            v57 = *(uint64_u *)&local_1e2bc[28];
            v58 = *(ptr_u *)&local_1e2e4[4];
            v59 = *(ptr_u *)&local_1e2e4[20];
            v60 = *(uint32_u *)&local_1e358[96];
            break;
        }
        v61 = v3->f0x8_32;
        v62 = v3->f0x0_32;
        v63 = ((char *)(v53)) + (uint64_t)(v61 - (v55 + v61 < v62 ? 0 : v62) + v55) * 3376;
        v64 = *(uint128_t *)(((char *)(v63)) + 32);
        local_1e258 = *(uint128_t *)(((char *)(v63)) + 96);
        local_1e248 = v64;
        local_1e268 = v54;
        if ((uint8_t)sub_14137cfc0(&local_1e248, &local_1e258, &local_1e268) != 0) goto continue_141380c0c;
        v3 = (struct s_1413807d0_32 *)a7;
        v65 = v55 - 1;
        v66 = v61 + v65;
        v60 = *(uint32_u *)&local_1e358[96];
        v59 = *(ptr_u *)&local_1e2e4[20];
        v56 = *(ptr_u *)&local_1e2e4[12];
        v58 = *(ptr_u *)&local_1e2e4[4];
        *(ptr_u *)&local_1e358[88] = ((char *)(v58)) + (uint64_t)(v66 - (v66 >= v62 ? v62 : 0)) * 3376;
        v57 = v65;
        break;
    continue_141380c0c:
        local_1e238 = *(uint128_t *)*(uint64_u *)&local_1e358[104];
        v67 = sub_1417b5f00(((struct s_140804d40_0 *)(v63)), &local_1e238);
        v3 = (struct s_1413807d0_32 *)a7;
        if (!(as_f32((uint32_t)v67) > 1.5f)) {
            v68 = v55 - 1;
            v69 = v61 + v68;
            v60 = *(uint32_u *)&local_1e358[96];
            v59 = *(ptr_u *)&local_1e2e4[20];
            v56 = *(ptr_u *)&local_1e2e4[12];
            v58 = *(ptr_u *)&local_1e2e4[4];
            *(ptr_u *)&local_1e358[88] = ((char *)(v58)) + (uint64_t)(v69 - (v69 >= v62 ? v62 : 0)) * 3376;
            v57 = v68;
            break;
        }
        v55 = v55 + 1;
    }
    v70 = *(uint128_t *)v56;
    if ((int32_t)v57 < 1) {
        v71 = v70;
        v72 = as_f32((uint32_t)v32);
    } else {
        v73 = v3->f0x8_32;
        v74 = v3->f0x0_32;
        v75 = v57 + v73 - 1;
        v76 = *(float_u *)(*(uint64_u *)&local_1e358[88] + 160) * 0.05f;
        local_1e1c8 = *(uint128_t *)(((char *)(v58)) + (uint64_t)(v75 - (v75 >= v74 ? v74 : 0)) * 3376 + 96);
        v77 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v76 < 0.0f), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), insert128(0x3f19999a, as_u32(f32_fma(-f32_min_x86(1.0f, v76), 0.6f, 0.6f)), 0, 32));
        local_1e1b8 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        local_1e1d8 = v70;
        sub_145180510(local_1e118, &local_1e1b8, &local_1e1c8, &local_1e1d8);
        v71 = *(uint128_t *)local_1e118;
        v78 = ((struct s_1413807d0_37 *)(*(ptr_u *)&local_1e2e4[28]));
        v79 = v78->f0x4_f32;
        v80 = v_fmul32x4((uint128_t)*(uint64_u *)v59, v71);
        v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
        if (v79 >= v81) {
            v82 = v78->f0x0_f32;
            v83 = (v81 - v82) / (v79 - v82);
            v84 = v78->f0x10_32;
            v85 = v78->f0xc_f32;
        } else {
            v83 = (v81 - v79) / (v78->f0x8_f32 - v79);
            v84 = v78->f0x14_32;
            v85 = v78->f0x10_f32;
        }
        v86 = v78->f0x18_f32;
        v87 = *(uint32_u *)&local_1e358[96];
        v72 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(f32_min_x86(1.0f, v83))), as_f32((uint32_t)v84) - v85, v85);
        v88 = insert128(v84, as_u32(v72), 0, 32);
        if (v86 > 0.0f && (v89 = v73 + (uint32_t)v57, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v89 - (v89 >= v74 ? v74 : 0)) * 3376 + 224) == 1)) {
            v88 = insert128(v84, as_u32(f32_max_x86(v72, v86)), 0, 32);
        }
        if (v87 > 2999) {
            v90 = as_f32((uint32_t)v88);
        } else {
            v91 = v78->f0x1c_f32;
            v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v91), insert128(v88, as_u32(f32_max_x86(as_f32((uint32_t)v88), 0.017453292f * v91)), 0, 32), v88));
        }
        v92 = 0.017453292f * v90;
        v60 = v87;
        v43 = f32_max_x86(0.0f, v35 + v92);
        v44 = f32_min_x86(0.0f, v35 - v92);
    }
    if (v13 > 1.0f) {
        v93 = *(uint128_t *)v59;
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v71 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), v93);
    }
    v96 = *(uint64_u *)(*(uint64_u *)&local_1e358[88] + 96);
    v97 = v_fmul32x4(v96, v71);
    v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
    v99 = f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98);
    v100 = v60 < 100;
    if (v100 || 0.2588f > v99) {
        v71 = *(uint128_t *)(*(uint64_u *)&local_1e358[88] + 96);
    }
    if (!(0.2588f > v99)) {
        v101 = *(ptr_u *)&local_1e358[88];
        v102 = *(uint128_t *)(((char *)(v101)) + 32);
        local_1e1f8 = *(uint128_t *)(((char *)(v101)) + 96);
        local_1e1e8 = v102;
        local_1e208 = v54;
        v103 = sub_14137cfc0(&local_1e1e8, &local_1e1f8, &local_1e208);
        if (!v100 && (uint8_t)v103 != 0) {
            v104 = v_fmul32x4(v96, v70);
            v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
            if (!(0.0f > v105)) {
                v106 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                v107 = *(uint128_t *)&local_1e2bc[4];
            } else {
                v108 = *(uint128_t *)*(uint64_u *)&local_1e2bc[20];
                v109 = v_fmul32x4(v96, v108);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > 0.0f) {
                    v108 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v106 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v108, v71)), v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0), v_fneg32x4(v71));
                v107 = *(uint128_t *)&local_1e2bc[4];
            }
            local_1e228 = v106;
            local_1e218 = v54;
            v110 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_1e358[88]));
            v111 = sub_141fe1360(v110, &local_1e218, &local_1e228);
            v112 = *(ptr_u *)&local_1e358[104];
            *(uint32_u *)local_1e2bc = v111;
            local_1e2e8 = v111;
            *(uint32_u *)local_1e2e4 = v111;
            local_1e138 = *(uint128_t *)v112;
            if (!(1.5f > as_f32((uint32_t)sub_1417b5f00(v110, &local_1e138)))) {
                v113 = 1;
                goto L_b47;
            }
            v114 = ((struct s_140983c40_0 *)(*(ptr_u *)&local_1e358[88]));
            v115 = (uint32_t)v111 - 1;
            v116 = v114->f0xc4_32;
            v117 = (uint32_t)v111 + 1;
            *(uint32_u *)local_1e2e4 = v115 > v116 ? v115 : v116;
            v118 = v114->f0xc8_32;
            local_1e2e8 = v117 >= v118 ? v118 : v117;
            v113 = 0;
            goto L_b47;
        }
    }
    v119 = *(ptr_u *)&local_1e358[104];
    local_1e148 = v71;
    local_1e158 = v71;
    v120 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_1e358[88]));
    local_1e168 = *(uint128_t *)v119;
    v113 = (uint8_t)sub_1453e93f0(v120, 0xffffffff, &local_1e168, &local_1e158, ((uint64_t)(&local_1e148)), v44, v43, ((uint64_t)(local_1e2e4)), ((uint64_t)(&local_1e2e8)), ((uint64_t)(local_1e2bc)));
    v107 = *(uint128_t *)&local_1e2bc[4];
L_b47:
    v121 = v72 * 0.017453292f;
    *(uint64_u *)&local_1e118[8] = 0xffffffffffffffff;
    *(uint32_u *)&local_1e118[16] = 0xffffffff;
    *(uint64_u *)&local_1e118[24] = 0;
    *(uint32_u *)&local_1e118[32] = 0xff7fffff;
    *(uint16_u *)&local_1e118[36] = 0;
    v122 = 77;
    do {
        v123 = (uint64_t)local_1e358 + v122;
        *(uint64_u *)(v123 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v123 + 555) = 0xffffffff;
        *(uint64_u *)(v123 + 563) = 0;
        *(uint32_u *)(v123 + 571) = 0xff7fffff;
        *(uint16_u *)(v123 + 575) = 0;
        v122 = v122 + 32;
    } while (v122 != 6221);
    v124 = 6221;
    do {
        v125 = (uint64_t)local_1e358 + v124;
        *(uint64_u *)(v125 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v125 + 555) = 0xffffffff;
        *(uint64_u *)(v125 + 563) = 0;
        *(uint32_u *)(v125 + 571) = 0xff7fffff;
        *(uint16_u *)(v125 + 575) = 0;
        v124 = v124 + 32;
    } while (v124 != 0x304d);
    v126 = 0x304d;
    do {
        v127 = (uint64_t)local_1e358 + v126;
        *(uint64_u *)(v127 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v127 + 555) = 0xffffffff;
        *(uint64_u *)(v127 + 563) = 0;
        *(uint32_u *)(v127 + 571) = 0xff7fffff;
        *(uint16_u *)(v127 + 575) = 0;
        v126 = v126 + 32;
    } while (v126 != 0x484d);
    v128 = 0x484d;
    do {
        v129 = (uint64_t)local_1e358 + v128;
        *(uint64_u *)(v129 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v129 + 555) = 0xffffffff;
        *(uint64_u *)(v129 + 563) = 0;
        *(uint32_u *)(v129 + 571) = 0xff7fffff;
        *(uint16_u *)(v129 + 575) = 0;
        v128 = v128 + 32;
    } while (v128 != 0x604d);
    v130 = 0x604d;
    do {
        v131 = (uint64_t)local_1e358 + v130;
        *(uint64_u *)(v131 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v131 + 555) = 0xffffffff;
        *(uint64_u *)(v131 + 563) = 0;
        *(uint32_u *)(v131 + 571) = 0xff7fffff;
        *(uint16_u *)(v131 + 575) = 0;
        v130 = v130 + 32;
    } while (v130 != 0x784d);
    v132 = 0x784d;
    do {
        v133 = (uint64_t)local_1e358 + v132;
        *(uint64_u *)(v133 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v133 + 555) = 0xffffffff;
        *(uint64_u *)(v133 + 563) = 0;
        *(uint32_u *)(v133 + 571) = 0xff7fffff;
        *(uint16_u *)(v133 + 575) = 0;
        v132 = v132 + 32;
    } while (v132 != 0x904d);
    v134 = 0x904d;
    do {
        v135 = (uint64_t)local_1e358 + v134;
        *(uint64_u *)(v135 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v135 + 555) = 0xffffffff;
        *(uint64_u *)(v135 + 563) = 0;
        *(uint32_u *)(v135 + 571) = 0xff7fffff;
        *(uint16_u *)(v135 + 575) = 0;
        v134 = v134 + 32;
    } while (v134 != 0xa84d);
    v136 = 0xa84d;
    do {
        v137 = (uint64_t)local_1e358 + v136;
        *(uint64_u *)(v137 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v137 + 555) = 0xffffffff;
        *(uint64_u *)(v137 + 563) = 0;
        *(uint32_u *)(v137 + 571) = 0xff7fffff;
        *(uint16_u *)(v137 + 575) = 0;
        v136 = v136 + 32;
    } while (v136 != 0xc04d);
    v138 = 0xc04d;
    do {
        v139 = (uint64_t)local_1e358 + v138;
        *(uint64_u *)(v139 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v139 + 555) = 0xffffffff;
        *(uint64_u *)(v139 + 563) = 0;
        *(uint32_u *)(v139 + 571) = 0xff7fffff;
        *(uint16_u *)(v139 + 575) = 0;
        v138 = v138 + 32;
    } while (v138 != 0xd84d);
    v140 = 0xd84d;
    do {
        v141 = (uint64_t)local_1e358 + v140;
        *(uint64_u *)(v141 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v141 + 555) = 0xffffffff;
        *(uint64_u *)(v141 + 563) = 0;
        *(uint32_u *)(v141 + 571) = 0xff7fffff;
        *(uint16_u *)(v141 + 575) = 0;
        v140 = v140 + 32;
    } while (v140 != 0xf04d);
    v142 = 0xf04d;
    do {
        v143 = (uint64_t)local_1e358 + v142;
        *(uint64_u *)(v143 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v143 + 555) = 0xffffffff;
        *(uint64_u *)(v143 + 563) = 0;
        *(uint32_u *)(v143 + 571) = 0xff7fffff;
        *(uint16_u *)(v143 + 575) = 0;
        v142 = v142 + 32;
    } while (v142 != 0x1084d);
    v144 = 0x1084d;
    do {
        v145 = (uint64_t)local_1e358 + v144;
        *(uint64_u *)(v145 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v145 + 555) = 0xffffffff;
        *(uint64_u *)(v145 + 563) = 0;
        *(uint32_u *)(v145 + 571) = 0xff7fffff;
        *(uint16_u *)(v145 + 575) = 0;
        v144 = v144 + 32;
    } while (v144 != 0x1204d);
    v146 = 0x1204d;
    do {
        v147 = (uint64_t)local_1e358 + v146;
        *(uint64_u *)(v147 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v147 + 555) = 0xffffffff;
        *(uint64_u *)(v147 + 563) = 0;
        *(uint32_u *)(v147 + 571) = 0xff7fffff;
        *(uint16_u *)(v147 + 575) = 0;
        v146 = v146 + 32;
    } while (v146 != 0x1384d);
    v148 = 0x1384d;
    do {
        v149 = (uint64_t)local_1e358 + v148;
        *(uint64_u *)(v149 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v149 + 555) = 0xffffffff;
        *(uint64_u *)(v149 + 563) = 0;
        *(uint32_u *)(v149 + 571) = 0xff7fffff;
        *(uint16_u *)(v149 + 575) = 0;
        v148 = v148 + 32;
    } while (v148 != 0x1504d);
    v150 = 0x1504d;
    do {
        v151 = (uint64_t)local_1e358 + v150;
        *(uint64_u *)(v151 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v151 + 555) = 0xffffffff;
        *(uint64_u *)(v151 + 563) = 0;
        *(uint32_u *)(v151 + 571) = 0xff7fffff;
        *(uint16_u *)(v151 + 575) = 0;
        v150 = v150 + 32;
    } while (v150 != 0x1684d);
    v152 = 0x1684d;
    do {
        v153 = (uint64_t)local_1e358 + v152;
        *(uint64_u *)(v153 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v153 + 555) = 0xffffffff;
        *(uint64_u *)(v153 + 563) = 0;
        *(uint32_u *)(v153 + 571) = 0xff7fffff;
        *(uint16_u *)(v153 + 575) = 0;
        v152 = v152 + 32;
    } while (v152 != 0x1804d);
    v154 = 0x1804d;
    do {
        v155 = (uint64_t)local_1e358 + v154;
        *(uint64_u *)(v155 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v155 + 555) = 0xffffffff;
        *(uint64_u *)(v155 + 563) = 0;
        *(uint32_u *)(v155 + 571) = 0xff7fffff;
        *(uint16_u *)(v155 + 575) = 0;
        v154 = v154 + 32;
    } while (v154 != 0x1984d);
    v156 = 0x1984d;
    do {
        v157 = (uint64_t)local_1e358 + v156;
        *(uint64_u *)(v157 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v157 + 555) = 0xffffffff;
        *(uint64_u *)(v157 + 563) = 0;
        *(uint32_u *)(v157 + 571) = 0xff7fffff;
        *(uint16_u *)(v157 + 575) = 0;
        v156 = v156 + 32;
    } while (v156 != 0x1b04d);
    v158 = 0x1b04d;
    do {
        v159 = (uint64_t)local_1e358 + v158;
        *(uint64_u *)(v159 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v159 + 555) = 0xffffffff;
        *(uint64_u *)(v159 + 563) = 0;
        *(uint32_u *)(v159 + 571) = 0xff7fffff;
        *(uint16_u *)(v159 + 575) = 0;
        v158 = v158 + 32;
    } while (v158 != 0x1c84d);
    v160 = 0x1c84d;
    do {
        v161 = (uint64_t)local_1e358 + v160;
        *(uint64_u *)(v161 + 547) = 0xffffffffffffffff;
        *(uint32_u *)(v161 + 555) = 0xffffffff;
        *(uint64_u *)(v161 + 563) = 0;
        *(uint32_u *)(v161 + 571) = 0xff7fffff;
        *(uint16_u *)(v161 + 575) = 0;
        v160 = v160 + 32;
    } while (v160 != 0x1e04d);
    v162 = local_1e2e8;
    v163 = ((struct s_1401139d0_34 *)(*(ptr_u *)&local_1e358[88]));
    *(uint64_u *)&local_1e118[40] = 0;
    *(uint32_u *)local_1e118 = v162;
    *(float_u *)&local_1e118[4] = v121;
    *(uint32_u *)&local_1e118[8] = v57;
    v164 = *(uint32_u *)local_1e2e4;
    v165 = v163->f0xd4_32;
    *(uint32_u *)&local_1e118[12] = v165;
    *(uint32_u *)&local_1e118[16] = v164;
    v166 = (int64_t)v164 << 4;
    *(uint32_u *)&local_1e118[32] = *(uint32_u *)(((char *)((void *)v163)) + v166 + 296);
    *(uint8_t *)&local_1e118[36] = 1;
    if (v164 <= v162) {
        v167 = v162 + 1;
        v168 = (int64_t)(int32_t)v57 * 6144 + (uint64_t)local_1e118 + 76;
        v169 = (uint64_t)local_1e118;
        v170 = v164;
        do {
            v169 = (v169 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_1e358[88] + v166 + 300);
            if ((uint8_t)sub_144da4370(v169) != 0) goto continue_b92;
            v171 = v168 + (v166 << 1);
            v113 = 1;
            if (*(uint8_t *)v171 == 0) {
                v172 = *(ptr_u *)&local_1e358[88];
                *(uint32_u *)(v171 - 28) = v57;
                *(uint32_u *)(v171 - 24) = v165;
                *(uint32_u *)(v171 - 20) = v170;
                *(uint32_u *)(v171 - 4) = *(uint32_u *)(((char *)(v172)) + v166 + 296);
                *(uint8_t *)v171 = 1;
            }
        continue_b92:
            v173 = v170 + 1;
            v166 = v166 + 16;
            v170 = v173;
        } while (v167 != v170);
    }
    v174 = *(ptr_u *)&local_1e358[104];
    v175 = a11;
    v176 = (struct s_1413807d0_40 *)a9;
    v177 = a5;
    local_1e178 = v71;
    v178 = a12;
    local_1e188 = *(uint128_t *)v174;
    if ((uint8_t)sub_142e4c840(((struct s_142e4c840_0 *)(local_1e118)), v3, ((uint64_t)(&local_1e188)), ((uint64_t)(&local_1e178)), v177, ((uint64_t)(v176)), v175, v178) == 0) {
        v179 = (struct s_1413807d0_41 *)a8;
        v179->f0x4_32 = 0;
    } else {
        v179 = (struct s_1413807d0_41 *)a8;
        sub_140e4feb0(((struct s_140e4feb0_0 *)(*(uint64_u *)&local_1e118[40])), v179, v3, a6, ((uint64_t)(v176)), v107, v177, v175 ^ 1);
    }
    if (v176 == NULL || v176->f0x259_8 != 1) {
        if ((((0.2588f > v99) | v113) & 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)&local_1e358[88] + 3368) == 1) {
                v180 = ((struct s_140804d40_0 *)(*(ptr_u *)&local_1e358[88]));
                local_1e198 = *(uint128_t *)*(uint64_u *)&local_1e358[104];
                if (8.0f > as_f32((uint32_t)sub_1417b5f00(v180, &local_1e198))) {
                    *(uint32_u *)a12 = 0;
                }
            }
        }
    } else {
        *(uint32_u *)a12 = 0xffffffff;
        v181 = *(uint8_t *)&g_147c804a8;
        v182 = v179->f0x4_32;
        v183 = (uint32_t)v181 ^ 1;
        v184 = v57 + v183;
        if (v184 >= v182) {
            return;
        }
        v185 = (struct s_1413807d0_42 *)a7;
        v186 = ((char *)((void *)v179)) + 16;
        *(ptr_u *)&local_1e358[96] = v186;
        *(uint32_u *)&local_1e358[88] = v185->f0x4_32;
        if (v181 == 0) {
            v187 = ((char *)((void *)v185)) + 312;
            v188 = (uint32_t)v184;
            do {
                v189 = ((char *)(v186)) + (uint64_t)(uint32_t)v188 * 48;
                v190 = *(uint32_u *)(((char *)(v189)) + 32);
                if (v190 >= *(uint32_u *)&local_1e358[88]) {
                    return;
                }
                v191 = (struct s_1413807d0_47 *)a7;
                v192 = v190 + v191->f0x8_32;
                v193 = v191->f0x0_32;
                v194 = v192 < v193 ? 0 : v193;
                v195 = v192 - v194;
                v196 = ((struct s_140014c20_0 *)(((char *)(v187)) + v195 * 3376 + ((int64_t)*(int32_u *)(((char *)(v189)) + 36) << 4)));
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144da4370)((v195 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v196)) + 4), (uint8_t)v194)   != 0) goto L_b127;
                v197 = (uint32_t)v188 + 1;
                v188 = (uint32_t)v197;
                v186 = *(ptr_u *)&local_1e358[96];
            } while (v197 < v182);
            return;
        }
        v198 = *(uint128_t *)*(uint64_u *)&local_1e358[104];
        for (;;) {
            v199 = v57 + v183;
            v188 = (uint32_t)v199;
            v200 = ((char *)(v186)) + v188 * 48;
            v201 = *(uint32_u *)(((char *)(v200)) + 32);
            if (v201 >= *(uint32_u *)&local_1e358[88]) {
                return;
            }
            v202 = (struct s_1413807d0_43 *)a7;
            v203 = v201 + v202->f0x8_32;
            v204 = v202->f0x0_32;
            v205 = v203 < v204 ? 0 : v204;
            v206 = v203 - v205;
            v207 = v206 * 3376 + *(uint64_u *)&local_1e2e4[4];
            v208 = ((int64_t)*(int32_u *)(((char *)(v200)) + 36) << 4) + v207;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144da4370)((v206 & 0xffffffffffffff00) | *(uint8_t *)(v208 + 300), (uint8_t)v205)   == 0) goto continue_b111;
            v196 = (struct s_1413807d0_44 *)(v208 + 296);
            if ((uint32_t)v183 != 0) break;
            v209 = *(uint128_t *)(v207 + 32);
            local_1e288 = *(uint128_t *)(v207 + 96);
            local_1e278 = v209;
            local_1e298 = v198;
            if ((uint8_t)sub_14137cfc0(&local_1e278, &local_1e288, &local_1e298) == 0) {
                v188 = (uint32_t)v57;
                break;
            }
        continue_b111:
            if ((int32_t)(v199 + 1) >= v182) {
                return;
            }
            v183 = (uint32_t)v183 + 1;
            v186 = *(ptr_u *)&local_1e358[96];
        }
    L_b127:
        v210 = (void *)a13;
        *(uint32_u *)a12 = v188;
        *(uint32_u *)v210 = v196->f0x8_32;
    }
    return;
}

void sub_141381ad0(struct s_141381ad0_0 *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141381ad0_32 *v1;
    int32_t v2, v6, v7, v8;
    struct s_141381ad0_33 *v3;
    int64_t v4;
    uint64_t v5, v11, v12, v13, v17, v18, v21, v31;
    void *v9, *v10, *v29;
    bool v14;
    uint32_t v15, v16, v19, v30, v35;
    struct s_141383440_0 *v20;
    uint128_t v22, v23, v24, v25;
    float v26, v27, v36, v37;
    uint8_t v28, v34;
    struct s_141381ad0_34 *v32;
    struct s_141381ad0_35 *v33;
    uint8_t local_2a58[64];
    uint8_t local_2a18[5040];
    uint8_t local_1668[5633];

    __chkstk();
    v1 = (struct s_141381ad0_32 *)a1->f0x107e8_64;
    v2 = v1->f0x15f0_32;
    if (v2 < 1) {
        return;
    }
    if (a2 >= a3 || v2 == 1) {
        return;
    }
    v3 = (struct s_141381ad0_33 *)a5;
    if (v3 == NULL) {
        v4 = (uint32_t)a2;
    } else {
        v5 = sub_145479a00(v1, v3->f0xbc_32, (uint32_t)(a2 - 2), (uint32_t)(a2 + 1));
        v6 = a2 - 1;
        v7 = (uint32_t)v5 == -1 ? (uint32_t)v6 : ((int32_t)v5 > a2 ? (uint32_t)v6 : (uint32_t)v5);
        v4 = (uint32_t)(v7 > -1 ? (v7 < a2 ? v7 : a2) : 0);
    }
    *(ptr_u *)local_1668 = v1;
    *(uint64_u *)&local_1668[8] = 0xffffffff00000000;
    *(uint64_u *)&local_1668[16] = 0;
    *(v256_u *)&local_1668[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1668[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_1668[168] = 255;
    *(uint64_u *)&local_1668[172] = 0;
    *(uint64_u *)&local_1668[179] = 0;
    *(v256_u *)&local_1668[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[288] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1668[320] = 0xffffffffffffffff;
    *(uint8_t *)&local_1668[328] = 255;
    *(uint64_u *)&local_1668[339] = 0;
    *(uint64_u *)&local_1668[332] = 0;
    *(v256_u *)&local_1668[448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[416] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[352] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[488] = 255;
    *(uint64_u *)&local_1668[492] = 0;
    *(uint64_u *)&local_1668[480] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[499] = 0;
    *(v256_u *)&local_1668[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[544] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[608] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1668[640] = 0xffffffffffffffff;
    *(uint8_t *)&local_1668[648] = 255;
    *(uint64_u *)&local_1668[652] = 0;
    *(uint64_u *)&local_1668[659] = 0;
    *(v256_u *)&local_1668[672] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[736] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[768] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[808] = 255;
    *(uint64_u *)&local_1668[800] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[819] = 0;
    *(uint64_u *)&local_1668[812] = 0;
    *(v256_u *)&local_1668[928] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[864] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[832] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[968] = 255;
    *(uint64_u *)&local_1668[960] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[979] = 0;
    *(uint64_u *)&local_1668[972] = 0;
    *(v256_u *)&local_1668[1088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[992] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1128] = 255;
    *(uint64_u *)&local_1668[1120] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1139] = 0;
    *(uint64_u *)&local_1668[1132] = 0;
    *(v256_u *)&local_1668[1248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1152] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1288] = 255;
    *(uint64_u *)&local_1668[1280] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1299] = 0;
    *(uint64_u *)&local_1668[1292] = 0;
    *(v256_u *)&local_1668[1408] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1376] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1344] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1312] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1448] = 255;
    *(uint64_u *)&local_1668[1440] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1459] = 0;
    *(uint64_u *)&local_1668[1452] = 0;
    *(v256_u *)&local_1668[1568] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1536] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1504] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1472] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1608] = 255;
    *(uint64_u *)&local_1668[1600] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1619] = 0;
    *(uint64_u *)&local_1668[1612] = 0;
    *(v256_u *)&local_1668[1728] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1696] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1664] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1632] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1768] = 255;
    *(uint64_u *)&local_1668[1760] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1779] = 0;
    *(uint64_u *)&local_1668[1772] = 0;
    *(v256_u *)&local_1668[1888] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1856] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1824] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1792] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[1928] = 255;
    *(uint64_u *)&local_1668[1920] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[1939] = 0;
    *(uint64_u *)&local_1668[1932] = 0;
    *(v256_u *)&local_1668[2048] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2016] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1984] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[1952] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2088] = 255;
    *(uint64_u *)&local_1668[2080] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2099] = 0;
    *(uint64_u *)&local_1668[2092] = 0;
    *(v256_u *)&local_1668[2208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2112] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2248] = 255;
    *(uint64_u *)&local_1668[2240] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2259] = 0;
    *(uint64_u *)&local_1668[2252] = 0;
    *(v256_u *)&local_1668[2368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2272] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2408] = 255;
    *(uint64_u *)&local_1668[2400] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2419] = 0;
    *(uint64_u *)&local_1668[2412] = 0;
    *(v256_u *)&local_1668[2528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2432] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2568] = 255;
    *(uint64_u *)&local_1668[2560] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2579] = 0;
    *(uint64_u *)&local_1668[2572] = 0;
    *(v256_u *)&local_1668[2688] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2624] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2592] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2728] = 255;
    *(uint64_u *)&local_1668[2720] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2739] = 0;
    *(uint64_u *)&local_1668[2732] = 0;
    *(v256_u *)&local_1668[2848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2752] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[2888] = 255;
    *(uint64_u *)&local_1668[2880] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[2899] = 0;
    *(uint64_u *)&local_1668[2892] = 0;
    *(v256_u *)&local_1668[3008] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2944] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[2912] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3048] = 255;
    *(uint64_u *)&local_1668[3040] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3059] = 0;
    *(uint64_u *)&local_1668[3052] = 0;
    *(v256_u *)&local_1668[3168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3072] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3208] = 255;
    *(uint64_u *)&local_1668[3200] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3219] = 0;
    *(uint64_u *)&local_1668[3212] = 0;
    *(v256_u *)&local_1668[3328] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3232] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3368] = 255;
    *(uint64_u *)&local_1668[3360] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3379] = 0;
    *(uint64_u *)&local_1668[3372] = 0;
    *(v256_u *)&local_1668[3488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3456] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3392] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3528] = 255;
    *(uint64_u *)&local_1668[3520] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3539] = 0;
    *(uint64_u *)&local_1668[3532] = 0;
    *(v256_u *)&local_1668[3648] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3584] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3552] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3688] = 255;
    *(uint64_u *)&local_1668[3680] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3699] = 0;
    *(uint64_u *)&local_1668[3692] = 0;
    *(v256_u *)&local_1668[3808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3776] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3712] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[3848] = 255;
    *(uint64_u *)&local_1668[3840] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[3859] = 0;
    *(uint64_u *)&local_1668[3852] = 0;
    *(v256_u *)&local_1668[3968] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3904] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[3872] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4008] = 255;
    *(uint64_u *)&local_1668[4000] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4019] = 0;
    *(uint64_u *)&local_1668[4012] = 0;
    *(v256_u *)&local_1668[4128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4096] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4032] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4168] = 255;
    *(uint64_u *)&local_1668[4160] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4179] = 0;
    *(uint64_u *)&local_1668[4172] = 0;
    *(v256_u *)&local_1668[4288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4192] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4328] = 255;
    *(uint64_u *)&local_1668[4320] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4339] = 0;
    *(uint64_u *)&local_1668[4332] = 0;
    *(v256_u *)&local_1668[4448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4416] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4352] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4488] = 255;
    *(uint64_u *)&local_1668[4480] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4499] = 0;
    *(uint64_u *)&local_1668[4492] = 0;
    *(v256_u *)&local_1668[4608] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4544] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4512] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4648] = 255;
    *(uint64_u *)&local_1668[4640] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4659] = 0;
    *(uint64_u *)&local_1668[4652] = 0;
    *(v256_u *)&local_1668[4768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4736] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4672] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4808] = 255;
    *(uint64_u *)&local_1668[4800] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4819] = 0;
    *(uint64_u *)&local_1668[4812] = 0;
    *(v256_u *)&local_1668[4928] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4864] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4832] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[4968] = 255;
    *(uint64_u *)&local_1668[4960] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[4979] = 0;
    *(uint64_u *)&local_1668[4972] = 0;
    *(v256_u *)&local_1668[5088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[4992] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[5128] = 255;
    *(uint64_u *)&local_1668[5120] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[5139] = 0;
    *(uint64_u *)&local_1668[5132] = 0;
    *(v256_u *)&local_1668[5248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5152] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[5288] = 255;
    *(uint64_u *)&local_1668[5280] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[5299] = 0;
    *(uint64_u *)&local_1668[5292] = 0;
    *(v256_u *)&local_1668[5408] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5376] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5344] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5312] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[5448] = 255;
    *(uint64_u *)&local_1668[5440] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[5459] = 0;
    *(uint64_u *)&local_1668[5452] = 0;
    *(v256_u *)&local_1668[5568] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5536] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5504] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1668[5472] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1668[5608] = 255;
    *(uint64_u *)&local_1668[5600] = 0xffffffffffffffff;
    *(uint64_u *)&local_1668[5619] = 0;
    *(uint64_u *)&local_1668[5612] = 0;
    *(uint8_t *)&local_1668[5632] = 1;
    sub_1413833c0(((struct class_1461ba660 *)(local_1668)), ((void *)(a1->f0x10800_64)), (uint32_t)v4, (uint32_t)a2, a3, a1->f0x14_32, (uint8_t)(((uint32_t)a1->f0x107e0_16 & 4) >> 2));
    v8 = *(uint32_u *)&local_1668[12];
    if (__builtin_expect(!!(v8 <= a2), 0)) {
        *(uint32_u *)a4 = a2 - 1;
    } else {
        v9 = (void *)a7;
        *(uint32_u *)a4 = v8;
        v10 = ((char *)((void *)a1)) + 0x10830;
        sub_141382960(((struct s_141382960_0 *)(v10)), ((uint64_t)(local_1668)), (uint32_t)v4, (uint32_t)v8);
        sub_141382980(((struct s_141382960_0 *)(v10)), v9);
        v11 = 128;
        do {
            v12 = (uint64_t)local_2a58 + v11;
            *(uint32_u *)(v12 - 64) = 0xffffffff;
            *(uint128_t *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 32) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(v12 - 24) = 0xffffffff;
            *(uint32_u *)(v12 - 16) = 0xffffffff;
            *(uint128_t *)v12 = 0;
            *(uint64_u *)(v12 + 16) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(v12 + 24) = 0xffffffff;
            *(v256_u *)(v12 + 32) = v256(0, 0, 0, 0);
            *(uint32_u *)(v12 + 64) = 0x7f7fffff;
            v11 = v11 + 144;
        } while (v11 != 5168);
        v13 = (int32_t)v4;
        v14 = (int32_t)v4 > v8;
        if (!v14) {
            v15 = v8 + 1;
            v16 = v4;
            v17 = v13 * 144 + (uint64_t)local_2a18 + 112;
            do {
                v18 = ((uint64_t)(sub_141383cd0(local_1668, v16)));
                v19 = v16 + 1;
                *(uint128_t *)(v17 - 16) = *(uint128_t *)(v18 + 64);
                *(uint128_t *)v17 = *(uint128_t *)(v18 + 80);
                v16 = v19;
                v17 = v17 + 144;
            } while (v15 != v16);
        }
        v20 = (struct s_141383440_0 *)a5;
        if (v20 != NULL) {
            v21 = (uint64_t)local_2a58 + v13 * 144;
            sub_141383440(v20, ((struct s_141383440_1 *)(v21 + 64)), ((struct s_141383440_1 *)(v21 + 112)));
            v22 = *(uint128_t *)(((char *)((void *)v20)) + 16);
            v23 = v_fsub32x4(*(uint128_t *)sub_141383cd0(local_1668, (uint32_t)(v4 + 1)), v22);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            *(uint32_u *)(v21 + 192) = (uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26);
        }
        v28 = v20 != NULL;
        sub_1413829f0((uint32_t)v4, (uint32_t)v8, ((struct s_1401a3360_32 *)(local_1668)), ((char *)((void *)a1)) + 0x10840, ((uint64_t)(local_2a18)), 0, v28, a1->f0x10810_32);
        sub_1413829f0((uint32_t)v4, (uint32_t)v8, ((struct s_1401a3360_32 *)(local_1668)), ((char *)((void *)a1)) + 0x12050, ((uint64_t)(local_2a18)), 1, v28, a1->f0x10810_32);
        sub_141385d40((uint32_t)v4, (uint32_t)v8, ((struct s_1413852f0_2 *)(local_1668)), ((struct s_1413852f0_2 *)(local_2a18)), v28);
        sub_141385000((uint32_t)v4, (uint32_t)v8, ((uint64_t)(local_1668)), local_2a18, v28);
        v29 = (void *)a6;
        sub_1404610e0(v29, (uint32_t)v4);
        if (v14) {
            return;
        }
        v30 = v8 + 1;
        v31 = v13 * 144 + (uint64_t)local_2a18 + 96;
        do {
            v32 = (struct s_141381ad0_34 *)sub_141382940(v29, (uint32_t)v4);
            v33 = (struct s_141381ad0_35 *)sub_141383cd0(local_1668, (uint32_t)v4);
            *(uint128_t *)(((char *)((void *)v32)) + 16) = *(uint128_t *)v33;
            *(uint128_t *)(((char *)((void *)v32)) + 32) = *(uint128_t *)v31;
            *(uint128_t *)(((char *)((void *)v32)) + 48) = *(uint128_t *)(v31 - 80);
            *(uint128_t *)(((char *)((void *)v32)) + 64) = *(uint128_t *)(v31 - 32);
            v32->f0x50_32 = v33->f0x84_32;
            v32->f0x54_8 = v33->f0x88_8;
            if (v33->f0x94_8 != 0) {
                v34 = 1;
            } else {
                v34 = v33->f0x98_32;
            }
            v32->f0x60_8 = v34;
            v35 = (uint32_t)v4 + 1;
            v32->f0x61_8 = v33->f0x97_8;
            v32->f0x64_32 = v33->f0x80_32;
            v32->f0x68_32 = v33->f0x30_32;
            v32->f0x78_32 = *(uint32_u *)(v31 - 56);
            v32->f0x7c_32 = *(uint32_u *)(v31 - 8);
            v36 = *(float_u *)(v31 - 60);
            v32->f0x6c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 3.4028235e38f), (uint128_t)as_u32(v36), (uint128_t)v33->f0x90_32);
            v37 = *(float_u *)(v31 - 12);
            v32->f0x70_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 3.4028235e38f), (uint128_t)as_u32(v37), (uint128_t)v33->f0x8c_32);
            v32->f0x80_8 = v33->f0x99_8;
            v4 = v35;
            v31 = v31 + 144;
        } while (v30 != v35);
    }
    return;
}

void *sub_141382940(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (int64_t)(int32_t)(a2 - *(uint32_u *)a1) * 144 + 16;
    *(uint8_t *)v1 = 1;
    return v1;
}

void sub_141382960(struct s_141382960_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x14_32 = 0;
    a1->f0x1824_32 = 0;
    return;
}

void sub_141382980(struct s_141382980_0 *a1, void *a2)
{
    uint32_t v1, v2;

    sub_1413834b0(a1, ((struct s_140001550_33 *)(((char *)(a2)) + 32)));
    v1 = a1->f0x14_32;
    if (v1 >= 2) {
        sub_1413857a0(((struct s_141385d10_0 *)(((char *)((void *)a1)) + 32)), ((char *)((void *)a1)) + (uint64_t)v1 * 96 + 32, v1);
    }
    v2 = a1->f0x1824_32;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        return;
    }
    sub_1413857a0(((struct s_141385d10_0 *)(((char *)((void *)a1)) + 6192)), ((char *)((void *)a1)) + (uint64_t)v2 * 96 + 6192, v2); return;
}

void sub_1413829f0(int32_t a1, int32_t a2, struct s_141382af0_0 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    void *v1;
    uint8_t v2, v9;
    uint32_t v3, v8, v10, v11, v12;
    int32_t v4;
    uint64_t v5, v6, v7;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a8;
    v4 = a7 == 0 ? a1 : (a1 > 1 ? a1 : 1) - 1;
    if (a1 > a2) {
        return;
    }
    v5 = (uint32_t)a1;
    v6 = v5;
    v7 = 0;
    for (;;) {
        v8 = v6 + 1;
        v9 = (uint8_t)v7 | ((uint8_t)sub_141382db0(a3, (uint32_t)v6, (int32_t)v6 <= v4 ? 0xffffffff : (uint32_t)(v6 - 1), (int32_t)v6 < a2 ? v8 : 0xffffffff, ((uint64_t)(v1)), ((uint64_t)(a4)), v2, v3) ^ 1);
        if ((uint32_t)v6 != (uint32_t)a2) {
            v6 = v8;
            v7 = (v7 & 0xffffffffffffff00) | v9;
        } else {
            break;
        }
    }
    v10 = (v7 & 0xffffffffffffff00) | v2;
    if ((v9 & 1) != 0) {
        v11 = a2 + 1;
        do {
            sub_141382af0(a3, (uint32_t)v5, v1, v10);
            v12 = (uint32_t)v5 + 1;
            v5 = v12;
        } while (v11 != v12);
    }
    return;
}

void sub_141382af0(struct s_141382af0_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    void *v1, *v4, *v22;
    bool v2, v20, v21;
    uint64_t v3, v12, v16;
    struct s_141382af0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v13, v25, v27;
    float v11, v26;
    uint32_t v14, v15, v19;
    struct s_141382af0_33 *v17;
    uint16_t v18;
    uint8_t v23, v24;

    v1 = ((char *)(a3)) + (int64_t)a2 * 144;
    v2 = a4 != 0;
    v3 = v2 ? (uint64_t)v1 + 48 : (uint64_t)v1;
    v4 = (void *)(v3 + 40);
    if (__builtin_expect(!!(*(uint16_u *)v4 != 0xffff), 0)) {
        return;
    }
    v5 = (struct s_141382af0_32 *)sub_141383cd0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v5->f0x94_8 == 1), 1)) {
        if ((uint8_t)sub_141383fd0(((struct s_14014bac0_33 *)(a1)), (uint32_t)a2, a3, a4) != 0) {
            return;
        }
        if ((uint8_t)sub_141383cf0(((struct s_14014bac0_33 *)(a1)), (uint32_t)a2, a3, a4) != 0) {
            return;
        }
    }
    v6 = *(uint128_t *)(((char *)(v1)) + 112);
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v2) {
        v8 = v6;
    } else {
        v8 = v7;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v7)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + -1.0f, 1.0f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) goto L_b10;
    }
    if (a2 >= 1) {
        if ((int32_t)a1->f0x8_32 <= a2) {
            if ((int32_t)a1->f0xc_32 <= a2) goto L_141382d8e;
            v12 = (uint32_t)(a2 + 1);
        } else {
            v12 = (uint32_t)(a2 - 1);
        }
        v8 = *(uint128_t *)(((char *)(a3)) + v12 * 144 + 112);
        if (v2) goto L_b10;
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        goto L_b10;
    }
L_141382d8e:
    if (v2) {
        v8 = 0x3f800000;
    } else {
        v8 = u128(0x8000000080000000, 0x80000000bf800000);
    }
L_b10:
    if (__builtin_expect(!!(v5->f0x9a_8 != 0), 0)) {
        v13 = sub_140804dc0();
        v14 = as_u32(as_f32((uint32_t)v13) * 5.0f);
    } else {
        v15 = v5->f0x84_32;
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff) {
            v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
        } else if ((uint32_t)v16 > 4799) {
            v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
        } else {
            v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v16 << 3) + 3120)));
            if (v17 == NULL) {
                v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
            } else {
                v18 = v17->f0x8_16;
                v19 = v15 >> 16;
                v20 = v18 != 0;
                v21 = v17->f0x48_16 != 0;
                if (v19 >= v18) {
                    v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
                } else if ((v20 | v21) == 0) {
                    v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
                } else {
                    v22 = (void *)v17->f0x0_64;
                    if (v22 == NULL) {
                        v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
                    } else {
                        v23 = *(uint8_t *)(((char *)(v22)) + (uint64_t)v19 * 52 + 43);
                        v24 = v5->f0x97_8;
                        if (((v23 < 5) & (v24 ^ 1)) == 0) {
                            v14 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
                            if (__builtin_expect(!!((((v23 > 5) | v24) & 1) == 0), 1)) {
                                v14 = as_u32(as_f32(v14) + 0.5f);
                            }
                        } else if (v23 < 2 || v5->f0x98_8 != 0) {
                            v25 = sub_140804dc0();
                            v14 = as_u32(as_f32((uint32_t)v25) * 96.0f);
                        } else {
                            v26 = *(float_u *)(((char *)((void *)v5)) + ((uint64_t)(a4 ^ 1) << 2) + 140);
                            v14 = as_u32(v26 + 0.5f);
                        }
                    }
                }
            }
        }
    }
    v27 = v14;
    *(uint128_t *)(v3 + 16) = v_fmuladd32x4(v8, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v5);
    *(uint32_u *)(v3 + 32) = v14;
    *(uint32_u *)v4 = 0xffffffff;
    return;
}

int8_t sub_141382db0(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    struct s_141382db0_32 *v1, *v4, *v5;
    uint128_t v2, v10, v11, v19, v22, v23, v24, v29, v30, v31, v34, v35, v36, v37, v38, v45, v46, v47,
        v49, v54, v55, v56, v57, v58, v59, v64;
    bool v3, v65;
    uint16_t v6;
    uint64_t v7, v20, v50;
    uint32_t v8, v14, v17, v25, v51;
    struct s_141382db0_33 *v9;
    float v12, v32, v33, v39, v40;
    void *v13, *v15, *v21, *v48, *v61;
    struct s_141382db0_34 *v16;
    struct s_141382db0_35 *v18;
    struct s_141382db0_36 *v26;
    uint8_t v27, v63;
    struct s_141382db0_37 *v28;
    int32_t v41, v42, v43, v44, v52, v53;
    struct s_141382db0_40 *v60;
    struct s_141382db0_41 *v62;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141382db0_32 *)(a5 + (int64_t)a2 * 144);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = a7 != 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = ((struct s_141382db0_32 *)(((char *)((void *)v1)) + 48));
    v5 = v3 ? v4 : v1;
    v6 = v5->f0x28_16;
    local_120 = (uint64_t)v5;
    if (__builtin_expect(!!(v6 != 0xffff), 0)) {
        return 1;
    }
    v7 = ((uint64_t)(sub_141383cd0(a1, (uint32_t)a2)));
    if (__builtin_expect(!!(*(uint8_t *)(v7 + 154) != 0), 1)) {
        return 0;
    }
    if (v3) {
        v8 = 0x42200000;
    } else {
        v8 = 0x41c80000;
    }
    v9 = (struct s_141382db0_33 *)a6;
    if (*(uint8_t *)(v7 + 151) != 0) {
        v10 = u128(0x40f0000040f00000, 0x40f0000040f00000);
    } else {
        v10 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
    }
    v11 = *(uint128_t *)v7;
    v12 = as_f32(a8);
    local_118 = v7;
    v13 = (void *)local_120;
    local_10c = a4;
    local_110 = a3;
    local_d8 = 0;
    local_e8 = 0;
    v14 = v9->f0x4_32;
    v15 = ((char *)(v13)) + 40;
    v16 = ((struct s_141382db0_34 *)(((char *)((void *)v9)) + 16));
    local_108 = (uint64_t)v16;
    if (!(v14 == 0)) {
        if ((int32_t)v9->f0x60_32 >= a2) {
            v17 = v14;
        } else {
            v18 = ((struct s_141382db0_35 *)(((char *)((void *)v9)) + 32));
            v19 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v20 = 1;
            v17 = v14;
            for (;;) {
                if ((int32_t)v18->f0x44_32 > a2) {
                    local_f8 = v_fmuladd32x4(v2, v10, v11);
                    local_a8 = v11;
                    local_100 = (uint64_t)v15;
                    v21 = ((char *)((void *)v18)) + 16;
                    local_b8 = *(uint128_t *)v21;
                    local_c8 = *(uint128_t *)v18;
                    if (__builtin_expect(!!((uint8_t)sub_1452231b0(&local_d8, &local_e8, &local_c8, &local_b8, ((uint64_t)(&local_a8)), ((uint64_t)(&local_f8))) == 0), 1)) {
                        v15 = (void *)local_100;
                        v9 = (struct s_141382db0_33 *)a6;
                    } else {
                        v22 = local_e8;
                        v15 = (void *)local_100;
                        v9 = (struct s_141382db0_33 *)a6;
                        if ((v_fcmp_uge32x4(v22, v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if (v18->f0x30_8 != 1) {
                                *(uint32_u *)local_120 = 0xffffffff;
                                v23 = 0;
                            } else {
                                *(uint32_u *)local_120 = v20 - 1;
                                v24 = *(uint128_t *)v18;
                                v23 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v21, v24), local_d8, v24);
                            }
                            *(uint128_t *)(local_120 + 16) = v23;
                            v17 = v9->f0x4_32;
                            v19 = v22;
                        }
                    }
                }
                if (v20 >= v17) break;
                if ((int32_t)v18->f0xa0_32 >= a2) break;
                v18 = ((struct s_141382db0_35 *)(((char *)((void *)v18)) + 96));
                v20 = v20 + 1;
            }
        }
        v25 = *(uint32_u *)local_120;
        if (v25 < v17) {
            *(uint32_u *)v15 = *(uint32_u *)(local_108 + (uint64_t)v25 * 96);
            v26 = (struct s_141382db0_36 *)sub_1413789b0(v15);
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v27 = 0;
            } else {
                v27 = v26->f0x28_8 & 1;
            }
            v28 = (struct s_141382db0_37 *)local_120;
            v29 = *(uint128_t *)(((char *)((void *)v28)) + 16);
            v30 = v_fsub32x4(v29, v11);
            v31 = v_fmul32x4(v30, v30);
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v28->f0x24_32 = as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32) & (uint32_t)-(int32_t)(1.1754944e-38f <= v32);
            if (v27 == 0) {
                v34 = v_shuffle32x4(v31, 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                if (as_f32((uint32_t)v36) > 1.1754944e-38f && v12 != 0.0f && *(uint8_t *)(local_118 + 148) == 0) {
                    *(uint128_t *)(local_120 + 16) = v_fmuladd32x4(rsqrtps(v36), v_fmul32x4(v30, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)), v29);
                }
            }
            v4 = (struct s_141382db0_32 *)local_120;
            v4->f0x18_32 = (uint32_t)(v11 >> 64);
            v37 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 16), v11);
            v38 = v_fmul32x4(v37, v37);
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v4->f0x20_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
            return 1;
        }
        v16 = (struct s_141382db0_34 *)(uint64_t)v25;
    } else {
        v17 = 0;
    }
    v41 = local_10c;
    v42 = local_110;
    if (__builtin_expect(!!(v42 == v41), 0)) {
        return *(uint16_u *)v15 != 0xffff;
    }
    v16 = (struct s_141382db0_34 *)local_118;
    if (v16->f0x94_8 != 0) {
        return *(uint16_u *)v15 != 0xffff;
    }
    v16 = (struct s_141382db0_34 *)(uint64_t)v17;
    v43 = v42 == -1 ? a2 : v42;
    v44 = v41 == -1 ? a2 : v41;
    if (v17 == 0) {
        return *(uint16_u *)v15 != 0xffff;
    }
    v45 = *(uint32_u *)(local_120 + 32);
    v46 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(local_118 + ((uint64_t)(a7 ^ 1) << 2) + 140) + -0.25f, 0.1f));
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = ((char *)((void *)v9)) + 100;
    v49 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v50 = 0;
    v51 = 0xffffffff;
    for (;;) {
        v52 = *(uint32_u *)(((char *)(v48)) - 4);
        if (v52 >= v44) break;
        v53 = *(uint32_u *)v48;
        if (__builtin_expect(!!(v53 > v43), 0)) {
            if (v52 >= v43) {
                v54 = v_fmul32x4(v2, v_fsub32x4(*(uint128_t *)(((char *)(v48)) - 68), v11));
                v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                if (((v_fcmp_uge32x4(v56, v49) | v_fcmp_ugt32x4(v47, v56)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = v56;
                    v51 = *(uint8_t *)(((char *)(v48)) - 20) != 0 ? (uint32_t)v50 : 0xffffffff;
                }
            }
            if (v53 <= v44) {
                v57 = v_fmul32x4(v2, v_fsub32x4(*(uint128_t *)(((char *)(v48)) - 52), v11));
                v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                if (((v_fcmp_uge32x4(v59, v49) | v_fcmp_ugt32x4(v47, v59)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = v59;
                    v51 = *(uint8_t *)(((char *)(v48)) - 20) != 0 ? (uint32_t)v50 : 0xffffffff;
                }
            }
        }
        v50 = v50 + 1;
        v48 = ((char *)(v48)) + 96;
        if ((uint64_t)v16 == v50) break;
    }
    if (v51 >= v17) {
        return *(uint16_u *)v15 != 0xffff;
    }
    v60 = (struct s_141382db0_40 *)local_120;
    v61 = (void *)local_108;
    v60->f0x0_32 = v51;
    v60->f0x28_32 = *(uint32_u *)(((char *)(v61)) + (uint64_t)v51 * 96);
    v62 = (struct s_141382db0_41 *)sub_1413789b0(v15);
    if (v62 == NULL) {
        v63 = 1;
    } else {
        v63 = (v62->f0x28_8 & 1) == 0;
    }
    if (v63 != 0) {
        v64 = v_fadd32x4(v49, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0));
    } else {
        v64 = v49;
    }
    v65 = f32_unordered(v12, 0.0f);
    if (!f32_lessgreater(v12, 0.0f) && !v65) {
        v64 = v49;
    }
    v16 = (struct s_141382db0_34 *)local_120;
    *(uint128_t *)(((char *)((void *)v16)) + 16) = v_fmuladd32x4(v64, v2, v11);
    v16->f0x20_32 = v64;
    return *(uint16_u *)v15 != 0xffff;
}

void sub_1413833c0(struct class_1461ba660 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a7;
    v2 = a5;
    a1->f0x14_32 = a6;
    a1->f0x8_32 = (a3 > 1 ? a3 : 1) - 1;
    sub_141386270(a1, a2, (uint32_t)a3, v2, v1);
    if ((int32_t)a1->f0xc_32 <= a4) {
        return;
    }
    ((struct class_1461ba660 *)(a1))->sub_1413879c0();
    ((struct class_1461ba660 *)(a1))->sub_141384640();
    ((struct class_1461ba660 *)(a1))->sub_1413853b0();
    sub_141384d40(((struct s_141384d40_0 *)(a1)), a2); return;
}

void sub_141383440(struct s_141383440_0 *a1, struct s_141383440_1 *a2, struct s_141383440_2 *a3)
{
    a2->f0x0_32 = -(int32_t)(a1->f0xb4_16 == 0xffff);
    a2->f0x20_32 = a1->f0x90_32;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 32);
    a2->f0x28_32 = a1->f0xb4_32;
    a3->f0x0_32 = -(int32_t)(a1->f0xb8_16 == 0xffff);
    a3->f0x20_32 = a1->f0x94_32;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 48);
    a3->f0x28_32 = a1->f0xb8_32;
    return;
}

void sub_1413834b0(struct s_1413834b0_0 *a1, struct s_1413834b0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a2 + (uint64_t)v1 * 80 + 16;
    v3 = ((char *)((void *)a2)) + 16;
    do {
        v4 = *(uint32_u *)v3;
        local_48 = *(uint128_t *)(((char *)(v3)) + 48);
        local_58 = *(uint128_t *)(((char *)(v3)) + 32);
        local_68 = *(uint128_t *)(((char *)(v3)) + 16);
        if (__builtin_expect(!!((uint8_t)sub_141383560(a1, &local_68, &local_58, &local_48, v4) != 0), 0)) {
            if (a1->f0x14_32 + a1->f0x1824_32 >= a1->f0x1820_32 << 1) {
                return;
            }
        }
        v3 = ((char *)(v3)) + 80;
    } while ((uint64_t)v3 != v2);
    return;
}

int8_t sub_141383560(struct s_141383560_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7, v8, v10, v27, v29, v48, v70, v82, v83, v89, v99, v100, v104, v105;
    int32_t v2, v3;
    uint128_t v4, v5, v9, v15, v16, v17, v18, v19, v21, v24, v25, v26, v30, v32, v33, v34, v36, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v51, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64,
        v66, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v86, v87, v88, v90, v91,
        v92, v94, v95, v96, v97, v98, v108, v109;
    uint64_t v6, v50, v53, v60, v71, v84, v93, v101, v102, v106, v107;
    uint8_t v11, v12, v13, v31;
    void *v14, *v20, *v103;
    bool v22, v23, v28, v35, v37, v52, v65, v67;
    int64_t v49;
    uint8_t local_11d;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;

    v1 = a5;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    local_118 = (uint64_t)a4;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = a1->f0x0_64;
    v7 = v3 + 1;
    local_f0 = (uint64_t)a3;
    local_f8 = (uint64_t)a2;
    local_110 = (uint64_t)a1;
    local_11d = 1;
    local_11c = 0;
    *(uint128_t *)local_108 = v4;
    v8 = v2;
    v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = 0xffffffff;
    v11 = 0;
    v12 = 1;
    v13 = 0;
    do {
        v14 = (void *)sub_141383cd0(((void *)(v6)), v8);
        v15 = v_fsub32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v4)), *(uint128_u *)v14);
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(v9, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b17;
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v18)) == 0) goto continue_b17;
        v19 = *(uint128_t *)(((char *)(v14)) + 64);
        v20 = (void *)sub_141383cd0(((void *)(v6)), ((int32_t)v8 > 1 ? v8 : 1) - 1);
        v21 = *(uint128_t *)(((char *)(v20)) + 64);
        v22 = (int32_t)v8 <= v2;
        v23 = (int32_t)v8 >= v3;
        v24 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)(v14)) + 96)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = movemask32x4(v_fcmp_uge32x4(0, v26));
        v28 = v27 == 0;
        v29 = (v6 & 0xffffffffffffff00) | (uint8_t)v28;
        if (__builtin_expect(!!(v28), 0)) {
            v30 = v19;
        } else {
            v30 = v21;
        }
        v31 = v28 ? (uint32_t)v23 : (uint32_t)v22;
        v32 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), 0x3f800000));
        v33 = v_shuffle32x4(v_fmul32x4(v15, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v35) {
            v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v36 = v_fmul32x4(v32, *(uint128_u *)a4);
        if (__builtin_expect(!!(v31 == 0), 0)) {
            v37 = (uint8_t)v27 == 0;
            if (!v37) {
                v19 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v38 = v_shuffle32x4(v_fmul32x4(v15, v19), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v19);
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v41 = v_fmul32x4(v40, v19);
                v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b17;
            }
            if (!v37) {
                v14 = v20;
            }
            v43 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v14)) + 48));
            v44 = v_fmul32x4(v40, v40);
            v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fmul32x4(v43, v43), v_shuffle32x4(v45, v45, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b17;
        }
        v46 = v_shuffle32x4(v36, 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v12 = (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) != 0;
        local_11d = v12;
        local_11c = v35;
        v9 = v18;
        v10 = v8;
        v11 = v29;
        v13 = v35;
    continue_b17:
        v48 = v8 + 1;
        v8 = v48;
    } while (v7 != v8);
    if (__builtin_expect(!!((int32_t)v10 < 0), 1)) {
        return 0;
    }
    v49 = v10;
    v50 = ((uint64_t)(sub_141383cd0(((void *)(v6)), v10)));
    v51 = *(uint128_t *)v50;
    v52 = (v11 & 1) == 0;
    if (v52) {
        v53 = ((uint64_t)(sub_141383cd0(((void *)(v6)), v10 - 1 + (v10 == 0))));
        if (__builtin_expect(!!(v10 != (uint32_t)v2), 0)) {
            v54 = *(uint128_u *)(v53 + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b30;
        }
        v55 = *(uint128_u *)(v53 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        if (v10 != (uint32_t)v3) {
            v54 = *(uint128_t *)(v50 + 80);
            goto L_b30;
        }
        v55 = *(uint128_t *)(v50 + 64);
    }
    v56 = v_fmul32x4(v55, v_fsub32x4(v5, v51));
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v58 = v_fmul32x4(v55, v_fsub32x4(*(uint128_t *)local_108, v51));
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v59, v59, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v52), 0)) {
        v60 = ((uint64_t)(sub_141383cd0(((void *)(v6)), v10 - 1 + (v10 == 0))));
        v54 = *(uint128_u *)(v60 + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v54 = *(uint128_t *)(v50 + 80);
    }
L_b30:
    v61 = *(uint128_t *)a4;
    v62 = v_fmul32x4(v61, v54);
    v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v65 = 25.0f > as_f32((uint32_t)v9);
    if (v65) {
        v66 = u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4);
    } else {
        v66 = u128(0x3f51b3f33f51b3f3, 0x3f51b3f33f51b3f3);
    }
    if ((v_fcmp_uge32x4(v64, v66) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v67 = ((v13 ^ v12) & 1) == 0;
    v68 = *(uint128_t *)(v67 ? (uint64_t)a3 : (uint64_t)a2);
    v69 = *(uint128_t *)(v67 ? (uint64_t)a2 : (uint64_t)a3);
    if ((int32_t)v10 >= v2) {
        v70 = v2 - 1;
        if (!(25.0f > as_f32((uint32_t)v9))) {
            for (;;) {
                v71 = ((uint64_t)(sub_141383cd0(((void *)(v6)), (uint32_t)v49)));
                v72 = *(uint128_t *)(v71 + 64);
                v73 = v_fmul32x4(v61, v72);
                v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v_shuffle32x4(v74, v74, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = (uint32_t)v49 + 1;
                    break;
                }
                v75 = v_fmul32x4(v_fsub32x4(v68, *(uint128_u *)v71), v72);
                v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_shuffle32x4(v76, v76, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                if ((int32_t)v49 <= v2) {
                    v49 = v70;
                    break;
                }
                v49 = (uint32_t)(v49 - 1);
            }
        } else {
            v77 = *(uint128_t *)(v50 + 64);
            v78 = v_fmul32x4(v61, v77);
            v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f7746ea3f7746ea, 0x3f7746ea3f7746ea), v_shuffle32x4(v79, v79, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = (uint32_t)v49 + 1;
            } else {
                v80 = v_fmul32x4(v_fsub32x4(v68, v51), v77);
                v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_shuffle32x4(v81, v81, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((int32_t)v10 <= v2) {
                        v49 = v70;
                    } else {
                        *(uint32_u *)local_108 = v70;
                        v82 = 1;
                        do {
                            v83 = v49 - 1;
                            v84 = ((uint64_t)(sub_141383cd0(((void *)(v6)), v83)));
                            if (v82 == 0) {
                                v85 = u128(0x3f7746ea3f7746ea, 0x3f7746ea3f7746ea);
                            } else {
                                v85 = u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7);
                            }
                            v86 = *(uint128_t *)(v84 + 64);
                            v87 = v_fmul32x4(v61, v86);
                            v88 = (uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v89 = (uint32_t)v49 - 1;
                                v49 = v89 + 1;
                                goto L_b52;
                            }
                            v90 = v_fmul32x4(v_fsub32x4(v68, *(uint128_u *)v84), v86);
                            v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v91, v91, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v49 = (uint32_t)v49 - 1;
                                goto L_b52;
                            }
                            v49 = v83;
                            v82 = v82 + 1;
                        } while ((int32_t)v83 > v2);
                        v49 = *(uint32_u *)local_108;
                    }
                }
            }
        }
    }
L_b52:
    if ((int32_t)v10 <= v3) {
        if ((uint32_t)v49 == v10) {
            v92 = u128(0x3f7746ea3f7746ea, 0x3f7746ea3f7746ea);
        } else {
            v92 = u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7);
        }
        if (!v65) {
            v92 = u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7);
        }
        for (;;) {
            v93 = ((uint64_t)(sub_141383cd0(((void *)(v6)), v10)));
            v94 = *(uint128_t *)(v93 + 64);
            v95 = v_fmul32x4(v61, v94);
            v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v92, v_shuffle32x4(v96, v96, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = v10 - 1;
                break;
            }
            v97 = v_fmul32x4(v_fsub32x4(v69, *(uint128_u *)v93), v94);
            v98 = (uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v99 = v10 + 1;
            if (v7 == v99) {
                v10 = v7;
                break;
            }
            v10 = v99;
        }
    }
    if ((int32_t)v49 >= (int32_t)v10) {
        return 0;
    }
    if ((v13 & 1) == 0) {
        v100 = a1->f0x14_32;
        if (v100 >= a1->f0x10_32) {
            return 0;
        }
        v101 = 32;
        v102 = v100;
        v103 = ((char *)((void *)a1)) + 20;
    } else {
        v104 = a1->f0x1824_32;
        if (v104 >= a1->f0x1820_32) {
            return 0;
        }
        v101 = 6192;
        v102 = v104;
        v103 = ((char *)((void *)a1)) + 6180;
    }
    v105 = v102 + 1;
    *(uint32_u *)v103 = v105;
    v106 = (uint64_t)(uint32_t)v102 * 96 + ((uint64_t)a1 + v101);
    *(uint32_u *)(v106 + 88) = v105;
    *(uint32_u *)(v106 + 80) = v49;
    *(uint32_u *)(v106 + 84) = v10;
    *(uint32_u *)v106 = v1;
    *(uint128_t *)(v106 + 16) = v68;
    *(uint128_t *)(v106 + 32) = v69;
    *(uint128_t *)(v106 + 48) = *(uint128_t *)a4;
    *(uint8_t *)(v106 + 64) = v12 & 1;
    v107 = ((uint64_t)(sub_141383cd0(((void *)(v6)), ~((int32_t)v49 >> 31) & (uint32_t)v49)));
    v108 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v68, *(uint128_u *)v107), *(uint128_u *)(v107 + 64)), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    *(uint32_u *)(v106 + 92) = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    return 1;
}

void *sub_141383cd0(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 160 + 32;
}

int8_t sub_141383cf0(struct s_141384540_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    void *v1, *v8, *v11, *v12, *v19, *v20;
    uint64_t v2, v4, v6, v14, v16;
    uint16_t v3;
    uint8_t v5, v10;
    int32_t v7;
    uint128_t v9, v13, v18, v21, v22, v23, v24, v25;
    bool v15;
    uint32_t v17;
    float v26, v27, v28;
    struct s_141383cf0_32 *v29;
    uint8_t local_129[17];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    *(uint8_t *)local_129 = a4;
    v1 = ((char *)(a3)) + (int64_t)a2 * 144;
    v2 = a4 != 0 ? (uint64_t)v1 + 48 : (uint64_t)v1;
    v3 = *(uint16_u *)(v2 + 40);
    *(uint64_u *)&local_129[1] = v2;
    if (v3 != 0xffff) {
        return 0;
    }
    v4 = ((uint64_t)(sub_141383cd0(a1, (uint32_t)a2)));
    if (*(uint8_t *)(v4 + 148) != 1) {
        return 0;
    }
    v5 = *(uint8_t *)(v4 + 151);
    *(uint64_u *)&local_129[9] = v4;
    if (v5 != 0) {
        return 0;
    }
    *(ptr_u *)local_b8 = local_129;
    *(ptr_u *)local_88 = local_b8;
    *(ptr_u *)&local_b8[8] = a3;
    *(ptr_u *)&local_88[8] = (void *)sub_142e4a8d0;
    *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v6 = sub_1413845c0(a1, (uint32_t)(a2 - 1), ((struct s_140007b80_0 *)(local_88)));
    *(ptr_u *)local_a8 = local_b8;
    *(ptr_u *)&local_a8[8] = (void *)sub_142e4a8d0;
    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    v7 = (uint32_t)sub_141384540(a1, (uint32_t)(a2 + 1), ((struct s_140007b80_0 *)(local_a8)));
    if (__builtin_expect(!!((int32_t)(v7 | (uint32_t)v6) <= -1), 1)) {
        return 0;
    }
    v8 = *(ptr_u *)&local_129[9];
    v9 = *(uint128_t *)(((char *)(v1)) + 112);
    v10 = *(uint8_t *)local_129;
    v11 = ((char *)(a3)) + (int64_t)(int32_t)v6 * 144;
    v12 = ((char *)(a3)) + (int64_t)v7 * 144;
    v13 = *(uint128_t *)v8;
    v14 = v10 != 0 ? (uint64_t)v11 + 48 : (uint64_t)v11;
    v15 = v10 == 0;
    v16 = v15 ? (uint64_t)v12 : (uint64_t)v12 + 48;
    if (__builtin_expect(!!(v15), 0)) {
        v17 = 0x41c80000;
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v17 = 0x42200000;
    }
    v18 = v_fmul32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), v9);
    local_e8 = v13;
    local_118 = 0;
    local_c8 = 0;
    local_d8 = v_fadd32x4(v18, v13);
    v19 = (void *)(v16 + 16);
    local_f8 = *(uint128_t *)v19;
    v20 = (void *)(v14 + 16);
    local_108 = *(uint128_t *)v20;
    if ((uint8_t)sub_1452231b0(&local_118, &local_c8, &local_108, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8))) == 0) {
        return 0;
    }
    v21 = *(uint128_t *)v20;
    v22 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v19, v21), local_118, v21);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v23 = v_fsub32x4(v22, v13);
        v24 = v_fmul32x4(v23, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f) {
            v25 = v_fmul32x4(v23, v23);
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
            if (v28 >= *(float_u *)(((char *)(v8)) + ((uint64_t)(v10 ^ 1) << 2) + 140)) {
                v29 = ((struct s_140257430_32 *)(*(ptr_u *)&local_129[1]));
                *(uint128_t *)(((char *)((void *)v29)) + 16) = v22;
                v29->f0x20_f32 = v28;
                v29->f0x28_32 = 0xffffffff;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141383fd0(struct s_141384540_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v8, v18, v19, v22, v24, v30, v35, v36;
    void *v2, *v21, *v26;
    uint16_t v4, v14;
    struct s_141383fd0_32 *v6;
    int8_t v7, v9, v10, v23, v27;
    uint32_t v11, v12, v15, v20, v31;
    struct s_141383fd0_33 *v13;
    bool v16, v17;
    int32_t v25;
    uint128_t v28, v29, v33, v34, v37, v38, v39, v40, v41, v42, v46;
    float v32, v43, v44, v45, v47;
    struct s_141383fd0_34 *v48;
    uint8_t local_338[55];
    uint8_t local_301[41];
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[244];

    *(uint8_t *)local_301 = a4;
    v1 = (int64_t)a2 * 144;
    v2 = ((char *)(a3)) + v1;
    v3 = a4 != 0 ? (uint64_t)v2 + 48 : (uint64_t)v2;
    v4 = *(uint16_u *)(v3 + 40);
    *(uint64_u *)&local_301[9] = v3;
    if (__builtin_expect(!!(v4 != 0xffff), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = (struct s_141383fd0_32 *)sub_141383cd0(a1, (uint32_t)a2);
    if (v6->f0x94_8 != 1 || v6->f0x97_8 != 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = v6->f0x95_8;
    *(ptr_u *)&local_301[33] = v6;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(ptr_u *)local_208 = local_1e8;
        *(ptr_u *)&local_208[8] = (void *)sub_142e4a8b0;
        *(ptr_u *)&local_208[16] = (void *)sub_1401167b0;
        *(uint8_t *)local_2d8 = 0;
        *(ptr_u *)local_1e8 = local_2d8;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        v8 = sub_141384540(a1, (uint32_t)(a2 + 1), ((struct s_140007b80_0 *)(local_208)));
        v9 = *(uint8_t *)local_2d8;
        if (v9 == 1) {
            *(uint8_t *)local_2d8 = 0;
            *(ptr_u *)local_228 = local_1e8;
            *(ptr_u *)&local_228[8] = (void *)sub_142e4a8b0;
            *(ptr_u *)&local_228[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            v8 = sub_1413845c0(a1, (uint32_t)(a2 - 1), ((struct s_140007b80_0 *)(local_228)));
            v10 = *(uint8_t *)local_2d8;
        } else {
            v10 = v9;
        }
        if ((uint32_t)v8 == -1 || (v10 & 1) != 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v6 = (struct s_141383fd0_32 *)sub_141383cd0(a1, (uint32_t)v8);
    }
    v11 = v6->f0x84_32;
    v12 = v11 & 0xffff;
    if (v12 == 0xffff || v12 > 4799) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v13 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v12 << 3) + 3120)));
    if (v13 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v18 = v13->f0x0_64;
    *(uint64_u *)&local_301[1] = v1;
    *(uint64_u *)&local_301[25] = v18;
    if (v18 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    *(ptr_u *)&local_301[17] = a3;
    *(ptr_u *)local_2d8 = local_301;
    *(ptr_u *)&local_2d8[8] = a3;
    *(ptr_u *)local_248 = local_2d8;
    *(ptr_u *)&local_248[8] = (void *)sub_142e4a8d0;
    *(ptr_u *)&local_248[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    v19 = sub_1413845c0(a1, (uint32_t)(a2 - 1), ((struct s_140007b80_0 *)(local_248)));
    *(ptr_u *)local_268 = local_2d8;
    *(ptr_u *)&local_268[8] = (void *)sub_142e4a8d0;
    *(ptr_u *)&local_268[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_268[24] = (void *)sub_140004380;
    v20 = (uint32_t)sub_141384540(a1, (uint32_t)(a2 + 1), ((struct s_140007b80_0 *)(local_268)));
    if (((v20 == -1) | ((uint32_t)v19 == -1)) != 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v21 = *(ptr_u *)&local_301[25];
    v22 = *(uint64_u *)&local_301[17];
    v23 = *(uint8_t *)local_301;
    *(uint32_u *)&local_1e8[240] = 0;
    v24 = v23 == 0 ? (uint64_t)0 : 48;
    sub_141384840(((struct s_141384b80_0 *)(a1)), v23, ((struct s_140581910_39 *)(((char *)(v21)) + (uint64_t)v15 * 52)), ((void *)((uint64_t)(uint32_t)v19 * 144 + v22 + v24)), (uint64_t)v20 * 144 + v22 + v24, ((uint64_t)(local_1e8)));
    v25 = *(uint32_u *)&local_1e8[240];
    if (v25 < 3) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v26 = *(ptr_u *)&local_301[33];
    v27 = *(uint8_t *)local_301;
    v28 = *(uint128_t *)v26;
    v29 = *(uint128_t *)(v22 + *(uint64_u *)&local_301[1] + 112);
    v30 = (uint32_t)v27 ^ 1;
    if (__builtin_expect(!!(v27 != 0), 1)) {
        v31 = 0x42200000;
    } else {
        v31 = 0x41c80000;
        v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v32 = *(float_u *)(((char *)(v26)) + (v30 << 2) + 140);
    v33 = *(uint128_t *)local_1e8;
    v34 = v_fmul32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), v29);
    v35 = (uint64_t)(uint32_t)(v25 - 1) << 4;
    local_278 = 0;
    local_288 = 0;
    v36 = 0;
    v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = 0;
    for (;;) {
        v38 = *(uint128_t *)(local_338 + v36 + 352);
        local_298 = v_fadd32x4(v34, v28);
        local_2a8 = v28;
        local_2c8 = v33;
        local_2b8 = v38;
        if ((uint8_t)sub_1452231b0(&local_278, &local_288, &local_2c8, &local_2b8, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298))) == 0) goto continue_b27;
        v39 = local_288;
        if ((v_fcmp_uge32x4(v39, v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b27;
        v40 = v_fmuladd32x4(v_fsub32x4(v38, v33), local_278, v33);
        v41 = v_fsub32x4(v40, *(uint128_u *)v26);
        v42 = v_fmul32x4(v41, v41);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = f32_fma(v44 * v44 * v43, -0.5f, 0.5f);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v46 = v_fmul32x4(v41, v34), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 0.0f))) goto continue_b27;
        v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(v45, v44, v44) * v43));
        if (v47 >= v32) {
            v48 = ((struct s_140257430_32 *)(*(ptr_u *)&local_301[9]));
            *(uint128_t *)(((char *)((void *)v48)) + 16) = v40;
            v48->f0x20_f32 = v47;
            v48->f0x28_32 = 0xffffffff;
            v37 = v39;
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
    continue_b27:
        v36 = v36 + 16;
        if (__builtin_expect(!!(v35 == v36), 0)) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v33 = v38;
    }
}

int32_t sub_141384540(struct s_141384540_0 *a1, uint32_t a2, struct s_141384540_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    if ((int32_t)a2 < 0) {
        return 0xffffffff;
    }
    v1 = a1->f0x10_32;
    if ((int32_t)v1 < (int32_t)a2) {
        return 0xffffffff;
    }
    if (a3->f0x8_64 == 0 || v1 <= a2) {
        return 0xffffffff;
    }
    v2 = a2;
    v3 = ((char *)((void *)a1)) + v2 * 160 + 32;
    do {
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)((uint32_t)v2, v3);
        } else {
            v6 = ((fn_t)v5)(v4, (uint32_t)v2, v3);
        }
        if ((uint8_t)v6 != 0) {
            return v2;
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 160;
    } while ((int32_t)a1->f0x10_32 > (int32_t)v2);
    return 0xffffffff;
}

int32_t sub_1413845c0(struct s_1413845c0_0 *a1, int32_t a2, struct s_1413845c0_2 *a3)
{
    int64_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (a2 < 0 || (int32_t)a1->f0x10_32 < a2) {
        return 0xffffffff;
    }
    if (a3->f0x8_64 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)a2;
    v2 = ((char *)((void *)a1)) + v1 * 160 + 32;
    for (;;) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)((uint32_t)v1, v2);
        } else {
            v5 = ((fn_t)v4)(v3, (uint32_t)v1, v2);
        }
        if ((uint8_t)v5 != 0) {
            return v1;
        }
        if (v1 > 0) {
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 160;
        } else {
            break;
        }
    }
    return 0xffffffff;
}

void class_1461ba660::sub_141384640()
{
    uint32_t v1, v2, v5, v22;
    int32_t v3, v4;
    uint64_t v6, v23, v24, v25, v26;
    void *v7, *v10;
    uint128_t v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    float v12, v13;

    v1 = this->f0x8_32;
    v2 = this->f0x10_32;
    v3 = v2 - 1;
    v4 = v1 + 1;
    if (v4 < v3) {
        v5 = v4;
        do {
            v6 = ((uint64_t)(sub_141383cd0(this, v5)));
            v7 = (void *)(v6 + 64);
            v8 = *(uint128_t *)v7;
            v9 = *(uint128_t *)(((char *)(sub_141383cd0(this, v5 - 1))) + 64);
            v10 = (void *)(v6 + 96);
            *(uint128_t *)v10 = *(uint128_t *)v7;
            v11 = v_fmul32x4(v8, v9);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) || (v13 = -1.0f + v12, 1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) goto continue_141384746;
            v14 = v_fsub32x4(v8, v9);
            v15 = v_fmul32x4(v14, v14);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.1f)) goto continue_141384746;
            v16 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v16);
            v20 = v_fmul32x4(v8, v19);
            *(uint128_t *)v10 = v19;
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v10 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        continue_141384746:
            v22 = v5 + 1;
            v5 = v22;
        } while (v5 != (uint32_t)v3);
    }
    v23 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v4)));
    v24 = ((uint64_t)(sub_141383cd0(this, v1)));
    *(uint128_t *)(v24 + 96) = *(uint128_t *)(v23 + 64);
    v25 = ((uint64_t)(sub_141383cd0(this, v2 - 2)));
    v26 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v3)));
    *(uint128_t *)(v26 + 96) = *(uint128_t *)(v25 + 64);
    return;
}

void sub_141384840(struct s_141384b80_0 *a1, uint8_t a2, struct s_141384840_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8, v14, v31, v34, v53;
    struct s_141384840_32 *v2;
    uint128_t v3, v5, v6, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v37, v38, v39, v40,
        v41, v42, v43, v54;
    bool v4, v12;
    int32_t v7, v51;
    uint32_t v9, v32, v50;
    uint8_t v10, v11, v13;
    void *v17, *v33, *v35, *v36, *v49, *v52;
    float v28, v29, v30, v44, v45, v46, v47, v48;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = a5;
    v2 = (struct s_141384840_32 *)a6;
    local_f0 = (uint64_t)a4;
    v3 = *(uint128_u *)a3;
    v4 = a2 != 0;
    v5 = *(uint128_t *)((v4 ? v1 : (uint64_t)a4) + 16);
    v6 = *(uint128_t *)((v4 ? (uint64_t)a4 : v1) + 16);
    v7 = v2->f0xf0_32;
    v8 = (int64_t)v7 << 4;
    v2->f0xf0_32 = v7 + 1;
    *(uint128_t *)(((char *)((void *)v2)) + v8) = *(uint128_t *)(((char *)(a4)) + 16);
    v9 = v2->f0xf0_32;
    v10 = a3->f0x2c_8;
    v11 = v10;
    v12 = v9 == 15;
    v13 = v12;
    if (__builtin_expect(!!(v10 == 0 || v12), 0)) {
        v14 = v9;
    } else {
        v15 = v_fsub32x4(v6, v3);
        v16 = v_fsub32x4(v5, v3);
        v17 = *(ptr_u *)&g_14a9e88c0;
        v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = rsqrtps(v22);
        v25 = rsqrtps(v23);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v15);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v16);
        v28 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
        v29 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v30 = f32_fma(v29, as_f32((uint32_t)v26), -(as_f32((uint32_t)v27) * v28));
        v31 = 1;
        v14 = v9;
        for (;;) {
            v32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(v31 + (uint32_t)(int16_t)a3->f0x26_16 - 1) << 5) + 4);
            v33 = *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v32 << 3) + 3120);
            if (v33 == NULL) {
                v34 = v32;
            } else {
                v35 = *(ptr_u *)v33;
                if (v35 == NULL) {
                    v34 = v32;
                } else {
                    v36 = ((char *)(v35)) + (uint64_t)(v32 >> 16) * 52;
                    v34 = sub_141384b80(a1, *(uint32_u *)(((char *)(v36)) + 20));
                    if (__builtin_expect(!!((uint8_t)v34 == 0), 0)) {
                        v37 = *(uint128_u *)v36;
                        v38 = v_fsub32x4(v37, *(uint128_u *)a3);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = rsqrtps(v41);
                        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                        v44 = v28 * as_f32((uint32_t)v43);
                        v45 = v29 * as_f32((uint32_t)v43);
                        v46 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
                        v47 = v46 * as_f32((uint32_t)v26);
                        v48 = as_f32((uint32_t)v27) * v46;
                        if (!(v30 >= 0.0f)) {
                            if (!(v44 > v47)) goto L_141384a5b;
                        } else if (v44 > v47) goto L_b10;
                        if (v48 > v45) goto L_b10;
                    L_141384a5b:
                        v2->f0xf0_32 = v14 + 1;
                        v34 = (int64_t)(int32_t)v14 << 4;
                        *(uint128_t *)(((char *)((void *)v2)) + v34) = v37;
                        v14 = v2->f0xf0_32;
                        v11 = a3->f0x2c_8;
                    }
                }
            }
        L_b10:
            v13 = (uint32_t)v14 == 15;
            if ((uint32_t)v31 >= v11) break;
            if ((uint32_t)v14 == 15) break;
            v31 = (uint32_t)v31 + 1;
        }
    }
    if (v13 != 0) {
        v49 = (void *)a5;
        v50 = 15;
    } else {
        v49 = (void *)a5;
        v2->f0xf0_32 = v14 + 1;
        *(uint128_t *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v14 << 4)) = *(uint128_t *)(((char *)(v49)) + 16);
        v51 = v2->f0xf0_32;
        if (v51 < 3) {
            return;
        }
        v50 = v51;
    }
    v52 = (void *)local_f0;
    v53 = v50;
    v54 = v_fsub32x4(*(uint128_t *)(((char *)(v49)) + 16), *(uint128_u *)(((char *)(v52)) + 16));
    *(ptr_u *)local_d8 = &local_e8;
    *(ptr_u *)&local_d8[8] = v52;
    local_e8 = v54;
    sub_141386e30(v2, ((char *)((void *)v2)) + (v53 << 4), v53, ((struct s_141386e30_3 *)(local_d8)));
    return;
}

int8_t sub_141384b80(struct s_141384b80_0 *a1, uint32_t a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = zext256_32(a1->f0x324_32);
    v2 = zext256_32(a1->f0x3c4_32);
    v3 = zext256_32(a1->f0x464_32);
    v4 = zext256_32(a1->f0x504_32);
    v5 = zext256_32(a2);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = concat256_128(v_truncsats32to16x8(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)a1->f0x1224_32, a1->f0x12c4_32, 32, 32), a1->f0x1364_32, 64, 32), a1->f0x1404_32, 96, 32), insert128(insert128(insert128((uint128_t)a1->f0xfa4_32, a1->f0x1044_32, 32, 32), a1->f0x10e4_32, 64, 32), a1->f0x1184_32, 96, 32)), v6)), v_truncsats32to16x8(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)a1->f0xd24_32, a1->f0xdc4_32, 32, 32), a1->f0xe64_32, 64, 32), a1->f0xf04_32, 96, 32), insert128(insert128(insert128((uint128_t)a1->f0xaa4_32, a1->f0xb44_32, 32, 32), a1->f0xbe4_32, 64, 32), a1->f0xc84_32, 96, 32)), v6)));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = concat256_128(v_truncsats32to16x8(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)a1->f0x824_32, a1->f0x8c4_32, 32, 32), a1->f0x964_32, 64, 32), a1->f0xa04_32, 96, 32), insert128(insert128(insert128((uint128_t)a1->f0x5a4_32, a1->f0x644_32, 32, 32), a1->f0x6e4_32, 64, 32), a1->f0x784_32, 96, 32)), v6)), v_truncsats32to16x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)(((char *)((void *)a1)) + 164), a1->f0x144_32, 32, 32), a1->f0x1e4_32, 64, 32), a1->f0x284_32, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v6)));
    v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
    v11 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v8, v8, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v10, v10, 0, 2, 1, 3)));
    return (a1->f0x1544_32 == a2) | (a1->f0x14a4_32 == a2) | (a1->f0x15e4_32 == a2) | (movemask8x32(v_shuffle64x4(v11, v11, 0, 2, 1, 3)) != 0);
}

void sub_141384d40(struct s_141384d40_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v12, v16, v25, v31;
    int32_t v3, v4, v7, v13, v14, v15, v17, v18, v22, v24, v32, v33;
    uint64_t v6, v8, v11, v28, v30;
    struct s_141384d40_32 *v9;
    uint8_t v10;
    struct s_141384d40_35 *v19;
    struct s_141384d40_36 *v20;
    struct s_1451bb950_0 *v21;
    float v23, v26, v27;
    uint128_t v29;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[112];
    uint128_t local_98;

    if (__builtin_expect(!!(a1->f0x1600_8 != 0), 1)) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 + 1;
    v4 = v2 - 1;
    if (__builtin_expect(!!(v3 >= v4), 1)) {
        return;
    }
    v5 = v3;
    v6 = v1;
    v7 = v4;
    v8 = v2;
    do {
        local_110 = v5;
        v9 = (struct s_141384d40_32 *)sub_141383cd0(a1, v5);
        v10 = v9->f0x94_8;
        local_111 = v10;
        if (v10 == 0) {
            v11 = local_110;
            if (v9->f0x99_8 != 1) {
                v12 = v11;
                goto L_b16;
            }
        }
        v11 = (uint32_t)v6;
        v13 = a1->f0x8_32 + 1;
        if ((int32_t)v6 > v13) {
            for (;;) {
                if (*(uint8_t *)(((char *)(sub_141383cd0(a1, (uint32_t)v11))) + 153) != 1) break;
                v14 = (uint32_t)v11 - 1;
                if (v14 <= v13) {
                    v11 = (uint32_t)v13;
                    break;
                }
                v11 = (uint32_t)v14;
            }
        }
        v15 = (uint32_t)v6 + 2;
        if (v15 >= v7) {
            v16 = v15;
        } else {
            v16 = v15;
            for (;;) {
                if (*(uint8_t *)(((char *)(sub_141383cd0(a1, v16))) + 153) != 1) break;
                v17 = v16 + 1;
                if (v17 >= v7) {
                    v12 = v7;
                    goto L_b16;
                }
                v16 = v17;
            }
        }
        v12 = v16;
    L_b16:
        v18 = v12 - (uint32_t)v11;
        if (v18 < 2) goto continue_b26;
        v19 = (struct s_141384d40_35 *)sub_141383cd0(a1, (uint32_t)v11);
        v20 = (struct s_141384d40_36 *)sub_141383cd0(a1, v12);
        v21 = (struct s_1451bb950_0 *)a1->f0x0_64;
        if (local_111 == 0) {
            v22 = v19->f0x80_32;
            v23 = 0.0f;
        } else {
            v25 = v19->f0x80_32;
            v24 = v9->f0x80_32;
            if ((uint32_t)v24 == v25) {
                v22 = v25;
                v23 = 0.0f;
            } else {
                v22 = v25;
                v23 = *(float_u *)(((char *)((void *)v21)) + (int64_t)v24 * 160 + 160);
            }
        }
        v26 = v23 + *(float_u *)(((char *)((void *)v21)) + (int64_t)v22 * 160 + 160);
        v27 = 1.0f / (float)v18;
        v28 = 1;
        do {
            v29 = *(uint128_t *)v19;
            *(uint16_u *)&local_108[48] = 0;
            *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[60] = 0;
            *(uint8_t *)&local_108[32] = 0;
            *(uint8_t *)&local_108[34] = 0;
            *(uint128_t *)&local_108[16] = 0;
            *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_108 = v29;
            *(float_u *)&local_108[44] = v27 * (v26 * (float)(int32_t)v28);
            *(uint8_t *)&local_108[33] = 0;
            *(uint32_u *)&local_108[36] = v19->f0x80_32 - 1;
            *(uint32_u *)&local_108[40] = v20->f0x80_32;
            if (__builtin_expect(!!(a2 != NULL), 1)) {
                VCALL(a2, 142)(a2, &local_98, 0);
                *(uint128_t *)&local_108[16] = local_98;
            }
            sub_1451bb950(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14000bae0_2 *)(local_108)));
            v30 = ((uint64_t)(sub_141383cd0(a1, (uint32_t)(v11 + v28))));
            v31 = (uint32_t)v28 + 1;
            *(uint128_t *)v30 = *(uint128_t *)&local_108[80];
            v28 = v31;
        } while ((uint32_t)v18 != v31);
        v8 = a1->f0x10_32;
    continue_b26:
        v6 = local_110;
        v32 = v8 - 1;
        v33 = v6 + 1;
        v5 = v33;
        v7 = v32;
    } while ((int32_t)v5 < v7);
    return;
}

void sub_141385000(int32_t a1, int32_t a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v15, v16;
    uint32_t v5;
    void *v9, *v13;
    uint128_t v11, v12, v14;
    struct s_1413861f0_2 *v17;
    struct s_1413861f0_3 *v18;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 > a2) {
        return;
    }
    v1 = a1;
    v2 = a2;
    v3 = a5 == 0 ? a1 : (a1 > 1 ? a1 : 1) - 1;
    v4 = v2 - v1;
    v5 = a2 - a1 + 1;
    v6 = v2 * 144;
    local_140 = v3 - v1;
    v7 = v3 * 144 + (uint64_t)a4;
    local_158 = v7 + 144;
    local_160 = v7 + 192;
    local_150 = v6 + (uint64_t)a4 - 96;
    local_148 = (uint64_t)a4 - 144 + v6;
    v8 = 0;
    v9 = ((char *)(a4)) + v1 * 144 + 192;
    do {
        v10 = ((uint64_t)(sub_141383cd0(((void *)(a3)), (uint32_t)((uint32_t)a1 + v8))));
        if (*(uint8_t *)(v10 + 152) != 1 || *(uint8_t *)(v10 + 151) != 0) goto continue_b7;
        v11 = *(uint128_t *)(((char *)(v9)) - 80);
        v12 = *(uint128_t *)v10;
        v13 = ((char *)(v9)) - 192;
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (local_140 == v8) {
            local_118 = v14;
            local_108 = v12;
            sub_1413861f0(&local_108, &local_118, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(local_158)), 1, 0x3dcccccd);
            local_138 = v11;
            local_128 = v12;
            local_170 = 0x3dcccccd;
            *(uint8_t *)local_178 = 1;
            v15 = (uint64_t)&local_128;
            v16 = (uint64_t)&local_138;
            v17 = ((struct s_1413852f0_2 *)(((char *)(v9)) - 144));
            v18 = (struct s_1413861f0_3 *)local_160;
        } else {
            if (v4 != v8) {
                local_98 = v14;
                local_88 = v12;
                sub_1413852f0(&local_88, &local_98, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(((char *)(v9)) - 336)), ((uint64_t)(((char *)(v9)) - 48)), 1, 0x3dcccccd);
                local_b8 = v11;
                local_a8 = v12;
                sub_1413852f0(&local_a8, &local_b8, ((struct s_1413852f0_2 *)(((char *)(v9)) - 144)), ((struct s_1413852f0_2 *)(((char *)(v9)) - 288)), ((uint64_t)(v9)), 1, 0x3dcccccd);
                goto continue_b7;
            }
            local_d8 = v14;
            local_c8 = v12;
            sub_1413861f0(&local_c8, &local_d8, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(local_148)), 1, 0x3dcccccd);
            local_f8 = v11;
            local_e8 = v12;
            local_170 = 0x3dcccccd;
            *(uint8_t *)local_178 = 1;
            v15 = (uint64_t)&local_e8;
            v16 = (uint64_t)&local_f8;
            v17 = ((struct s_1413852f0_2 *)(((char *)(v9)) - 144));
            v18 = (struct s_1413861f0_3 *)local_150;
        }
        sub_1413861f0(((void *)(v15)), ((void *)(v16)), v17, v18, *(uint64_u *)local_178, local_170);
    continue_b7:
        v8 = v8 + 1;
        v9 = ((char *)(v9)) + 144;
    } while (v5 != (uint32_t)v8);
    return;
}

void sub_1413852f0(void *a1, void *a2, struct s_1413852f0_2 *a3, struct s_1413852f0_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    float v1, v7, v8, v9;
    struct s_1413852f0_32 *v2;
    uint128_t v3, v4, v5, v6;

    v1 = as_f32(a7);
    v2 = (struct s_1413852f0_32 *)a5;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a6 == 0), 0)) {
        if (a4->f0x28_16 == 0xffff && v2->f0x28_16 == 0xffff) {
            return;
        }
        v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 16), v4), v3);
        v6 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), v4), v3);
        v7 = f32_max_x86(a4->f0x20_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
        v8 = f32_max_x86(v2->f0x20_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    } else {
        v7 = a4->f0x20_f32;
        v8 = v2->f0x20_f32;
    }
    if (v7 == 3.4028235e38f || v8 == 3.4028235e38f) {
        return;
    }
    v9 = (v8 + v7) * 0.5f;
    if (__builtin_expect(!!(a3->f0x28_16 == 0xffff || a3->f0x20_f32 - v9 > v1), 0)) {
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v4);
        a3->f0x20_f32 = v9;
    }
    return;
}

void class_1461ba660::sub_1413853b0()
{
    uint32_t v1, v8, v12, v14, v32;
    int32_t v2, v6, v9, v10, v11, v13, v22, v43;
    uint64_t v3, v4, v5, v7, v15, v18, v26, v28;
    uint128_t v16, v17, v19, v20, v21, v23, v24, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    float v25, v27;
    uint8_t local_10c[36];

    v1 = this->f0x10_32;
    v2 = this->f0x8_32;
    if (v2 >= (int32_t)(v1 - 2)) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    do {
        v5 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v3)));
        if (*(uint8_t *)(v5 + 148) != 0) goto continue_b6;
        if (*(uint8_t *)(v5 + 153) != 0) goto continue_b6;
        *(uint32_u *)local_10c = v3 + 1;
        if ((uint8_t)this->sub_1413856e0((uint32_t)v3, local_10c) != 0) {
            v6 = *(uint32_u *)local_10c;
            v7 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v6)));
            v8 = this->f0x8_32;
            if (__builtin_expect(!!((uint32_t)v3 != v8), 0)) {
                v9 = v8 + 1;
                v10 = v3 - 1;
                v11 = v10 >= v9 ? v9 : v10;
                *(uint32_u *)&local_10c[4] = v11 + 1;
                v12 = v3;
                for (;;) {
                    v13 = v12 - 1;
                    if (v13 <= v9) {
                        v14 = v11;
                        break;
                    }
                    v15 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v13)));
                    if (*(uint8_t *)(v15 + 148) == 1) {
                        v16 = *(uint128_t *)(v7 + 64);
                        v17 = *(uint128_t *)(v7 + 16);
                        goto L_b10;
                    }
                    if (*(uint8_t *)(v15 + 153) == 0) {
                        *(uint32_u *)&local_10c[4] = v12;
                        v14 = v13;
                        break;
                    }
                    v12 = v13;
                }
                v17 = *(uint128_t *)(v7 + 16);
                v16 = *(uint128_t *)(v7 + 64);
                if (*(uint32_u *)&local_10c[4] != 0) {
                    v18 = ((uint64_t)(sub_141383cd0(this, v14)));
                    v19 = *(uint128_t *)(v18 + 64);
                    *(uint128_t *)&local_10c[20] = *(uint128_t *)(v18 + 16);
                    *(uint128_t *)&local_10c[4] = v19;
                    goto L_b11;
                }
            } else {
                v16 = *(uint128_t *)(v7 + 64);
                v17 = *(uint128_t *)(v7 + 16);
            }
        L_b10:
            *(uint128_t *)&local_10c[4] = v16;
            *(uint128_t *)&local_10c[20] = v17;
        L_b11:
            v20 = v_fmul32x4(v16, *(uint128_u *)&local_10c[4]);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                v21 = v_fmul32x4(v17, *(uint128_u *)&local_10c[20]);
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                    v22 = v6 - (uint32_t)v3;
                    if (v6 > (int32_t)v3) {
                        v23 = v_fsub32x4(v17, *(uint128_u *)&local_10c[20]);
                        v24 = v_fsub32x4(v16, *(uint128_u *)&local_10c[4]);
                        v25 = 1.0f / (float)v22;
                        v26 = 0;
                        do {
                            v27 = v25 * (float)(int32_t)v26;
                            v28 = ((uint64_t)(sub_141383cd0(this, (uint32_t)(v3 + v26))));
                            v29 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
                            v30 = v_fmuladd32x4(v29, v23, *(uint128_u *)&local_10c[20]);
                            v31 = v_fmuladd32x4(v24, v29, *(uint128_u *)&local_10c[4]);
                            v32 = (uint32_t)v26 + 1;
                            v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = rsqrtps(v35);
                            v37 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v30);
                            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            *(uint128_t *)(v28 + 16) = v39;
                            v41 = rsqrtps(v40);
                            *(uint128_t *)(v28 + 32) = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
                            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v31);
                            *(uint128_t *)(v28 + 64) = v42;
                            *(uint128_t *)(v28 + 80) = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
                            v26 = v32;
                        } while ((uint32_t)v22 != v32);
                    }
                    v3 = (uint32_t)(v6 - 1);
                }
            }
        }
        v4 = this->f0x10_32;
    continue_b6:
        v43 = (uint32_t)v3 + 1;
        v3 = (uint32_t)v43;
    } while (v43 < (int32_t)(v4 - 2));
    return;
}

int8_t class_1461ba660::sub_1413856e0(uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v6;
    uint8_t v4, v5;
    uint32_t v7, v8;
    uint32_t local_2c;

    v1 = this->f0x10_32;
    v2 = *(uint32_u *)a3;
    for (;;) {
        if ((int32_t)v2 < (int32_t)(v1 - 1)) {
            v3 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v2)));
            if (*(uint8_t *)(v3 + 148) != 0) {
                return 0;
            }
            if (*(uint8_t *)(v3 + 153) == 1) goto continue_14138571d;
        }
        if ((int32_t)v2 >= (int32_t)v1) {
            return 0;
        }
        v4 = *(uint8_t *)(((char *)(sub_141383cd0(this, a2))) + 136);
        if (v4 == 255) {
            return 0;
        }
        v5 = *(uint8_t *)(((char *)(sub_141383cd0(this, (uint32_t)v2))) + 136);
        if (((v4 == v5) | (v5 == 255)) != 0) {
            return 0;
        }
        local_2c = v2 + 1;
        v6 = this->sub_1413856e0((uint32_t)v2, &local_2c);
        if ((uint8_t)v6 != 0) {
            v7 = local_2c;
            *(uint32_u *)a3 = v7;
            v6 = v7;
        }
        return 1;
    continue_14138571d:
        v8 = (uint32_t)v2 + 1;
        *(uint32_u *)a3 = v8;
        v1 = this->f0x10_32;
        v2 = v8;
    }
}

void sub_1413857a0(struct s_141385d10_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v14, v40, v45, v55, v69;
    void *v2, *v3, *v10, *v16, *v19, *v20, *v23, *v25, *v28, *v31, *v32, *v34, *v36, *v47, *v50, *v51,
        *v54, *v57, *v60, *v63;
    struct s_141385d10_0 *v4, *v64, *v65, *v68, *v70, *v75;
    int64_t v7, v8, v9, v13, v15, v24, v39, v41, v42, v43, v44, v46, v56;
    v256_t v11, v12, v17, v18, v21, v22, v26, v27, v29, v30, v33, v35, v37, v38, v48, v49, v52, v53, v58,
        v59, v61, v62, v66, v67, v71, v72, v73, v74;
    uint64_t local_c0;
    uint8_t local_b8[120];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3167), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e49c60(((struct s_142e49c60_0 *)(local_b8)), a1, a2);
                v3 = *(ptr_u *)local_b8;
                v4 = ((struct s_141385d10_0 *)(*(ptr_u *)&local_b8[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1413857a0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1413857a0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 3168) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 5) * 0xaaaaaaaaaaaaaaab;
        local_c0 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_b8[112] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_b8[104] = ((char *)((void *)a1)) + v6 * 96;
        *(ptr_u *)&local_b8[96] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 5);
        do {
            v8 = local_c0;
            v9 = v8 - 1;
            local_c0 = v9;
            v10 = ((char *)((void *)a1)) + v9 * 96;
            v11 = *(v256_u *)v10;
            v12 = *(v256_u *)(((char *)(v10)) + 32);
            *(v256_u *)&local_b8[64] = *(v256_u *)(((char *)(v10)) + 64);
            *(v256_u *)&local_b8[32] = v12;
            *(v256_u *)local_b8 = v11;
            if (v8 <= v7) {
                v13 = local_c0;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v9 = v14 + 1;
                    if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(((char *)((void *)a1)) + v15 * 96)), ((struct s_141385d10_0 *)(((char *)((void *)a1)) + v9 * 96))) == 0) {
                        v9 = v15;
                    }
                    v16 = ((char *)((void *)a1)) + v9 * 96;
                    v17 = *(v256_u *)(((char *)(v16)) + 32);
                    v18 = *(v256_u *)(((char *)(v16)) + 64);
                    v19 = ((char *)((void *)a1)) + v13 * 96;
                    *(v256_u *)v19 = *(v256_u *)v16;
                    *(v256_u *)(((char *)(v19)) + 32) = v17;
                    *(v256_u *)(((char *)(v19)) + 64) = v18;
                    v13 = v9;
                } while (v13 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v20 = *(ptr_u *)&local_b8[104];
                v9 = *(uint64_u *)&local_b8[112];
                v21 = *(v256_u *)v20;
                v22 = *(v256_u *)(((char *)(v20)) + 32);
                v23 = *(ptr_u *)&local_b8[96];
                *(v256_u *)(((char *)(v23)) + 64) = *(v256_u *)(((char *)(v20)) + 64);
                *(v256_u *)(((char *)(v23)) + 32) = v22;
                *(v256_u *)v23 = v21;
            }
            if (v9 >= v8) {
                for (;;) {
                    v24 = (v9 - 1) >> 1;
                    v25 = ((char *)((void *)a1)) + v24 * 96;
                    if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v25)), ((struct s_141385d10_0 *)(local_b8))) == 0) break;
                    v26 = *(v256_u *)v25;
                    v27 = *(v256_u *)(((char *)(v25)) + 32);
                    v28 = ((char *)((void *)a1)) + v9 * 96;
                    *(v256_u *)(((char *)(v28)) + 64) = *(v256_u *)(((char *)(v25)) + 64);
                    *(v256_u *)(((char *)(v28)) + 32) = v27;
                    *(v256_u *)v28 = v26;
                    if (__builtin_expect(!!(v24 < v8), 0)) {
                        v9 = v24;
                        goto continue_b29;
                    }
                    v9 = v24;
                }
            }
        continue_b29:
            v29 = *(v256_u *)local_b8;
            v30 = *(v256_u *)&local_b8[32];
            v31 = ((char *)((void *)a1)) + v9 * 96;
            *(v256_u *)(((char *)(v31)) + 64) = *(v256_u *)&local_b8[64];
            *(v256_u *)(((char *)(v31)) + 32) = v30;
            *(v256_u *)v31 = v29;
        } while (v8 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 97), 1)) {
            return;
        }
        do {
            v32 = ((char *)(a2)) - 96;
            v33 = *(v256_u *)v32;
            v34 = ((char *)(a2)) - 64;
            v35 = *(v256_u *)v34;
            v36 = ((char *)(a2)) - 32;
            *(v256_u *)&local_b8[64] = *(v256_u *)v36;
            *(v256_u *)&local_b8[32] = v35;
            *(v256_u *)local_b8 = v33;
            v37 = *(v256_u *)(((char *)((void *)a1)) + 32);
            v38 = *(v256_u *)(((char *)((void *)a1)) + 64);
            *(v256_u *)v32 = *(v256_u *)a1;
            *(v256_u *)v34 = v37;
            *(v256_u *)v36 = v38;
            v39 = (uint64_t)v32 - (uint64_t)a1;
            v40 = (v39 >> 5) * -6148914691236517205;
            v41 = v40 - 1;
            local_c0 = v41;
            v42 = v41 >> 1;
            if (v42 < 1) {
                v43 = 0;
            } else {
                v44 = 0;
                do {
                    v45 = v44 << 1;
                    v46 = v45 + 2;
                    v43 = v45 + 1;
                    if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(((char *)((void *)a1)) + v46 * 96)), ((struct s_141385d10_0 *)(((char *)((void *)a1)) + v43 * 96))) == 0) {
                        v43 = v46;
                    }
                    v47 = ((char *)((void *)a1)) + v43 * 96;
                    v48 = *(v256_u *)(((char *)(v47)) + 32);
                    v49 = *(v256_u *)(((char *)(v47)) + 64);
                    v50 = ((char *)((void *)a1)) + v44 * 96;
                    *(v256_u *)v50 = *(v256_u *)v47;
                    *(v256_u *)(((char *)(v50)) + 32) = v48;
                    *(v256_u *)(((char *)(v50)) + 64) = v49;
                    v44 = v43;
                } while (v44 < v42);
            }
            if (((uint8_t)v40 & 1) == 0 && v43 == v42) {
                v43 = local_c0;
                v51 = ((char *)((void *)a1)) + v43 * 96;
                v52 = *(v256_u *)v51;
                v53 = *(v256_u *)(((char *)(v51)) + 32);
                v54 = ((char *)((void *)a1)) + v42 * 96;
                *(v256_u *)(((char *)(v54)) + 64) = *(v256_u *)(((char *)(v51)) + 64);
                *(v256_u *)(((char *)(v54)) + 32) = v53;
                *(v256_u *)v54 = v52;
            }
            if (v43 < 1) goto continue_b46;
            for (;;) {
                v55 = v43 - 1;
                v56 = v55 >> 1;
                v57 = ((char *)((void *)a1)) + ((v56 + (v55 & 0xfffffffffffffffe)) << 5);
                if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(v57)), ((struct s_141385d10_0 *)(local_b8))) == 0) break;
                v58 = *(v256_u *)v57;
                v59 = *(v256_u *)(((char *)(v57)) + 32);
                v60 = ((char *)((void *)a1)) + v43 * 96;
                *(v256_u *)(((char *)(v60)) + 64) = *(v256_u *)(((char *)(v57)) + 64);
                *(v256_u *)(((char *)(v60)) + 32) = v59;
                *(v256_u *)v60 = v58;
                if (v55 <= 1) {
                    v43 = 0;
                    break;
                }
                v43 = v56;
            }
        continue_b46:
            v61 = *(v256_u *)local_b8;
            v62 = *(v256_u *)&local_b8[32];
            v63 = ((char *)((void *)a1)) + v43 * 96;
            *(v256_u *)(((char *)(v63)) + 64) = *(v256_u *)&local_b8[64];
            *(v256_u *)(((char *)(v63)) + 32) = v62;
            *(v256_u *)v63 = v61;
            a2 = v32;
        } while (v39 > 96);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v64 = ((struct s_141385d10_0 *)(((char *)((void *)a1)) + 96));
    if (v64 == a2) {
        return;
    }
    v65 = a1;
    for (;;) {
        v66 = *(v256_u *)v64;
        v67 = *(v256_u *)(((char *)((void *)v64)) + 32);
        *(v256_u *)&local_b8[64] = *(v256_u *)(((char *)((void *)v64)) + 64);
        *(v256_u *)&local_b8[32] = v67;
        *(v256_u *)local_b8 = v66;
        if ((uint8_t)sub_141385d10(((struct s_141385d10_0 *)(local_b8)), a1) != 0) {
            sub_140301860(a1, v64, ((char *)((void *)v65)) + 192);
            v68 = a1;
        } else {
            v69 = sub_141385d10(((struct s_141385d10_0 *)(local_b8)), ((struct s_141385d10_0 *)(((char *)((void *)v64)) - 96)));
            v70 = v64;
            v68 = v64;
            while ((uint8_t)v69 != 0) {
                v68 = ((struct s_141385d10_0 *)(((char *)((void *)v70)) - 96));
                v71 = *(v256_u *)v68;
                v72 = *(v256_u *)(((char *)((void *)v70)) - 64);
                *(v256_u *)(((char *)((void *)v70)) + 64) = *(v256_u *)(((char *)((void *)v70)) - 32);
                *(v256_u *)(((char *)((void *)v70)) + 32) = v72;
                *(v256_u *)v70 = v71;
                v69 = sub_141385d10(((struct s_141385d10_0 *)(local_b8)), ((struct s_141385d10_0 *)(((char *)((void *)v70)) - 192)));
                v70 = v68;
            }
        }
        v73 = *(v256_u *)local_b8;
        v74 = *(v256_u *)&local_b8[32];
        v75 = ((struct s_141385d10_0 *)(((char *)((void *)v64)) + 96));
        *(v256_u *)(((char *)((void *)v68)) + 64) = *(v256_u *)&local_b8[64];
        *(v256_u *)(((char *)((void *)v68)) + 32) = v74;
        *(v256_u *)v68 = v73;
        if (v75 == a2) {
            return;
        }
        v65 = v64;
        v64 = v75;
    }
}

int8_t sub_141385d10(struct s_141385d10_0 *a1, struct s_141385d10_1 *a2)
{
    int32_t v1, v2;
    float v3, v4;
    bool v5;

    v1 = a2->f0x50_32;
    v2 = a1->f0x50_32;
    if (__builtin_expect(!!(v2 != v1), 1)) {
        return v2 < v1;
    }
    v3 = a1->f0x5c_f32;
    v4 = a2->f0x5c_f32;
    v5 = f32_unordered(v3, v4);
    if (__builtin_expect(!!(f32_lessgreater(v3, v4) || v5), 0)) {
        return v4 > v3;
    }
    return (int32_t)a1->f0x58_32 < (int32_t)a2->f0x58_32;
}

void sub_141385d40(int32_t a1, uint64_t a2, struct s_1413852f0_2 *a3, struct s_1413852f0_3 *a4, uint8_t a5)
{
    uint64_t r10;
    uint64_t r11;
    int32_t v1, v3, v9, v11, v16, v17, v26, v27, v32, v34;
    uint64_t v2;
    struct s_141385d40_32 *v4;
    uint128_t v5, v7, v15;
    uint64_t v6, v29, v30, v36, v37;
    struct s_141385d40_33 *v8;
    uint32_t v10, v12, v14;
    void *v13, *v25, *v28, *v33, *v35, *v38, *v39, *v40;
    struct s_141385d40_35 *v18;
    uint8_t v19, v20, v21, v22, v23, v24, v31;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_17c;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_178 = (uint64_t)a4;
    local_168 = (uint64_t)a3;
    *(uint64_u *)local_170 = a2;
    local_17c = a5 == 0 ? a1 : (a1 > 1 ? a1 : 1) - 1;
    if (__builtin_expect(!!(a1 > (int32_t)a2), 0)) {
        return;
    }
    local_150 = (int32_t)local_17c;
    v1 = *(uint64_u *)local_170;
    local_158 = v1;
    local_15c = v1 + 1;
    v2 = a1;
    do {
        v3 = v2;
        v4 = (struct s_141385d40_32 *)sub_141383cd0(((void *)(local_168)), (uint32_t)v2);
        if (v4->f0x98_8 != 0) goto continue_b26;
        v5 = *(uint128_t *)v4;
        v6 = v2 * 144;
        v7 = *(uint128_t *)(local_178 + v6 + 112);
        if (__builtin_expect(!!(v2 <= (int64_t)local_150), 1)) {
            v8 = NULL;
            v9 = 0xffffffff;
        } else {
            v10 = v4->f0x80_32;
            v11 = v3;
            for (;;) {
                if (v11 <= (int32_t)local_17c) {
                    v8 = NULL;
                    v9 = 0xffffffff;
                    break;
                }
                v12 = v11 - 1;
                v8 = (struct s_141385d40_33 *)sub_141383cd0(((void *)(local_168)), v12);
                if (v8->f0x80_32 != v10) {
                    v9 = v12;
                    break;
                }
                v11 = v12;
            }
        }
        if (v2 >= (int64_t)local_158) {
            return;
        }
        v13 = (void *)(v6 + local_178);
        v14 = v4->f0x80_32;
        v15 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = *(uint32_u *)(local_168 + 16);
        for (;;) {
            v17 = v3 + 1;
            if (v17 >= v16) {
                return;
            }
            v18 = (struct s_141385d40_35 *)sub_141383cd0(((void *)(local_168)), (uint32_t)v17);
            if (__builtin_expect(!!(v18->f0x80_32 == v14), 0)) {
                v3 = v17;
            } else {
                break;
            }
        }
        if (v3 < -1) {
            return;
        }
        if (v8 == NULL) {
            v19 = v18->f0x94_8;
            v20 = v19;
            a4 = (struct s_1413852f0_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | (v18->f0x96_8 & v19));
            if (v19 == 1 && (v18->f0x95_8 & 1) != 0) {
                r10 = 0;
                r11 = 0;
                v20 = 1;
                v21 = 0;
                goto L_b19;
            }
            v21 = 0;
            v22 = 0;
            r10 = 0;
            r11 = 0;
        } else {
            v23 = v8->f0x94_8;
            v21 = v23;
            if (__builtin_expect(!!(v23 == 1), 1)) {
                v22 = v8->f0x96_8;
                r10 = (r10 & 0xffffffffffffff00) | v8->f0x95_8;
            } else {
                v22 = 0;
                r10 = 0;
            }
            v24 = v18->f0x94_8;
            v20 = v24;
            a4 = (struct s_1413852f0_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | (v18->f0x96_8 & v24));
            r11 = (r11 & 0xffffffffffffff00) | ((v4->f0x88_8 != v8->f0x88_8) & (v24 ^ 1));
            if (v24 == 1 && (v18->f0x95_8 & 1) != 0) {
                v20 = 1;
                goto L_b19;
            }
        }
        if ((uint64_t)v2 != local_150) {
            if (((~v21 | v22 | (v3 >= *(int32_u *)local_170)) & 1) != 0) goto L_b19;
        }
        v25 = (void *)local_178;
        v26 = v17 + (uint32_t)v20;
        v27 = *(uint64_u *)local_170;
        local_a8 = v15;
        local_98 = v5;
        v28 = ((char *)(v25)) + (int64_t)(v26 >= v27 ? v27 : v26) * 144;
        sub_1413861f0(&local_98, &local_a8, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(v28)), 0, 0x3e800000);
        local_c8 = v7;
        local_b8 = v5;
        local_190 = 0x3e800000;
        *(uint8_t *)local_198 = 0;
        a3 = ((struct s_1413852f0_2 *)(((char *)(v13)) + 48));
        v29 = (uint64_t)&local_b8;
        v30 = (uint64_t)&local_c8;
        a4 = ((struct s_1413852f0_2 *)(((char *)(v28)) + 48));
        sub_1413861f0(((void *)(v29)), ((void *)(v30)), a3, a4, *(uint64_u *)local_198, local_190);
        goto continue_b26;
    L_b19:
        if ((uint8_t)r10 == 0 && (uint8_t)r11 == 0) {
            if ((uint64_t)v2 != local_158) {
                v31 = ~v20 | (v9 < (int32_t)local_17c) | (uint8_t)(uint64_t)a4;
                if ((v31 & 1) != 0) {
                    v20 = v31;
                    goto L_b23;
                }
            }
            v32 = local_17c;
            v33 = (void *)local_178;
            local_e8 = v15;
            local_d8 = v5;
            v34 = v9 - (uint32_t)v21;
            v35 = ((char *)(v33)) + (int64_t)(v34 <= v32 ? v32 : v34) * 144;
            sub_1413861f0(&local_d8, &local_e8, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(v35)), 0, 0x3e800000);
            local_108 = v7;
            local_f8 = v5;
            local_190 = 0x3e800000;
            *(uint8_t *)local_198 = 0;
            a3 = ((struct s_1413852f0_2 *)(((char *)(v13)) + 48));
            v36 = (uint64_t)&local_f8;
            v37 = (uint64_t)&local_108;
            a4 = ((struct s_1413852f0_2 *)(((char *)(v35)) + 48));
            sub_1413861f0(((void *)(v36)), ((void *)(v37)), a3, a4, *(uint64_u *)local_198, local_190);
            goto continue_b26;
        }
    L_b23:
        if (v9 < (int32_t)local_17c || v3 >= *(int32_u *)local_170) {
            a3 = (struct s_1413852f0_2 *)(uint64_t)v20;
        } else {
            v38 = (void *)local_178;
            local_128 = v15;
            local_118 = v5;
            v39 = ((char *)(v38)) + (uint64_t)(uint32_t)v17 * 144;
            v40 = ((char *)(v38)) + (int64_t)v9 * 144;
            sub_1413852f0(&local_118, &local_128, ((struct s_1413852f0_2 *)(v13)), ((struct s_1413852f0_2 *)(v40)), ((uint64_t)(v39)), 0, 0x3e800000);
            a3 = ((struct s_1413852f0_2 *)(((char *)(v13)) + 48));
            a4 = ((struct s_1413852f0_2 *)(((char *)(v40)) + 48));
            local_148 = v7;
            local_138 = v5;
            sub_1413852f0(&local_138, &local_148, a3, a4, ((uint64_t)(((char *)(v39)) + 48)), 0, 0x3e800000);
        }
    continue_b26:
        v2 = v2 + 1;
    } while (local_15c != (uint32_t)v2);
    return;
}

void sub_1413861f0(void *a1, void *a2, struct s_1413861f0_2 *a3, struct s_1413861f0_3 *a4, uint8_t a5, uint32_t a6)
{
    float v1, v4;
    uint128_t v2, v3, v5;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    if (a5 != 0) {
        v4 = a4->f0x20_f32;
    } else {
        if (a4->f0x28_16 == 0xffff) {
            return;
        }
        v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 16), v3), v2);
        v4 = f32_max_x86(a4->f0x20_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    }
    if (__builtin_expect(!!(a3->f0x28_16 == 0xffff || (3.4028235e38f > v4 && a3->f0x20_f32 - v4 > v1)), 0)) {
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fmuladd32x4(v2, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v3);
        a3->f0x20_f32 = v4;
    }
    return;
}

void sub_141386270(struct class_1461ba660 *a1, void *a2, int32_t a3, int32_t a4, uint8_t a5)
{
    int32_t v1, v8, v34, v47, v55, v56, v58, v59, v72;
    int32_t v2, v5, v6, v20, v22, v26, v30, v60, v65, v69, v70, v73;
    int64_t v3, v7;
    uint64_t v4, v11, v18, v23, v37, v39, v53, v54, v57, v61, v64, v77, v78;
    struct s_141386be0_3 *v9;
    struct s_141386270_32 *v10;
    void *v12, *v13, *v17, *v29, *v50, *v71;
    uint128_t v14, v15, v16, v31, v35, v38, v40, v41, v42, v68;
    int8_t v19, v21, v27, v28, v48, v49, v76;
    struct s_141386270_33 *v24;
    uint16_t v25;
    struct s_141386270_2 *v32;
    struct s_141386be0_2 *v33;
    bool v36;
    float v43, v44, v45, v46, v62, v63, v67;
    struct s_141386a50_0 *v51, *v74;
    struct s_141386a50_1 *v52, *v75;
    struct s_141386be0_0 *v66;
    uint8_t local_1c8[4];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[112];
    uint64_t local_e8;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > a4), 1)) {
        v2 = v1;
        ((struct class_1461ba660 *)(a1))->vf9(v2);
        return;
    }
    v3 = a4;
    v4 = a3;
    v5 = a4 + 1;
    *(ptr_u *)&local_178[16] = a2;
    *(uint64_u *)&local_178[24] = v4;
    local_184 = v5;
    local_180 = v3;
    v6 = v1 - 1;
    v7 = v1;
    v8 = 0xffffffff;
    v9 = (struct s_141386be0_3 *)(uint64_t)v5;
    for (;;) {
        v10 = (struct s_141386270_32 *)(uint64_t)a1->vt;
        local_1a0 = v6;
        v11 = v7 * 160;
        v12 = ((char *)((void *)v10)) + v11;
        v13 = ((char *)(v12)) + 16;
        if (__builtin_expect(!!(v8 >= 0), 1)) {
            v4 = ((uint64_t)(sub_141383cd0(a1, local_1a0)));
            v14 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)(v12)) + 48));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                v6 = local_1a0;
                goto continue_b24;
            }
        }
        v17 = ((char *)((void *)v10)) + 16;
        local_198 = (uint64_t)v13;
        local_190 = (uint64_t)v10;
        if (__builtin_expect(!!(v7 >= v3 || (*(uint8_t *)(((char *)(v17)) + v11 + 318) & 2) == 0), 1)) {
            if (v7 >= 1 && (*(uint8_t *)(((char *)(v17)) + v11 - 2) & 2) != 0) {
                v6 = local_1a0;
                local_1a4 = 0;
                local_19c = (v4 & 0xffffffffffffff00) | 1;
                v18 = (uint32_t)(v7 - 1);
                goto L_b30;
            }
            v19 = *(uint8_t *)(((char *)(v17)) + v11 + 158) & 2;
            v4 = (v4 & 0xffffffffffffff00) | 1;
            local_19c = v4;
            if (__builtin_expect(!!(v19 == 0), 0)) {
                v20 = 0;
                v21 = 0;
                v9 = (struct s_141386be0_3 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                v6 = local_1a0;
                goto L_b10;
            }
            v18 = (uint32_t)v7;
        } else {
            local_19c = 0;
            v18 = (uint32_t)(v7 + 1);
        }
        v6 = local_1a0;
        local_1a4 = (v4 & 0xffffffffffffff00) | 1;
        if ((int32_t)v18 < 0) {
            v20 = 0;
            v21 = 0;
            v9 = (struct s_141386be0_3 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
            goto L_b10;
        }
    L_b30:
        v22 = *(uint32_u *)(((char *)(v17)) + (uint64_t)(uint32_t)v18 * 160 + 88);
        v23 = (uint64_t)v22 & 0xffff;
        if (__builtin_expect(!!(v23 == 0xffff), 1)) {
            v20 = 0;
            v21 = 0;
            v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
        } else {
            if ((uint32_t)v23 > 4799) {
                v20 = 0;
                v21 = 0;
            } else {
                v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v23 << 3) + 3120)));
                if (__builtin_expect(!!(v24 == NULL), 1)) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v25 = v24->f0x8_16;
                    v26 = v22 >> 16;
                    v27 = v25 != 0;
                    v28 = v24->f0x48_16 != 0;
                    if (v26 >= v25) {
                        v20 = 0;
                        v21 = 0;
                    } else {
                        if ((v27 | v28) == 0) {
                            v20 = 0;
                            v21 = 0;
                            v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
                            goto L_b10;
                        }
                        v29 = (void *)v24->f0x0_64;
                        if (v29 != NULL) {
                            v30 = *(uint32_u *)(((char *)(v29)) + (uint64_t)v26 * 52 + 12) & 0x80000010;
                            v21 = v30 == 16;
                            if ((uint32_t)v18 < 2) {
                                v20 = 0;
                                v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
                                goto L_b10;
                            }
                            if (v30 != 16) {
                                v20 = 0;
                                v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
                                goto L_b10;
                            }
                            v21 = 1;
                            if (__builtin_expect(!!((int32_t)v18 >= (int32_t)(v10->f0x15f0_32 - 2)), 0)) {
                                v20 = 0;
                                v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
                                goto L_b10;
                            }
                            sub_1451bd000(v10, local_158, (uint32_t)(v18 - 2));
                            sub_1451bd000(v10, &local_e8, (uint32_t)v18 + 1);
                            v31 = v_fmul32x4((uint128_t)local_e8, (uint128_t)*(uint64_u *)local_158);
                            v20 = -0.906f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                            v8 = v8;
                            v3 = local_180;
                            v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
                            goto L_b10;
                        }
                        v20 = 0;
                        v21 = 0;
                    }
                }
            }
            v9 = (struct s_141386be0_3 *)(uint64_t)local_1a4;
        }
    L_b10:
        local_1a4 = v20;
        if (v7 > *(int64_u *)&local_178[24]) {
            v32 = (struct s_141386270_2 *)local_190;
            v33 = ((struct s_141386be0_2 *)(((char *)(v17)) + (int64_t)v8 * 160));
            v34 = v32->f0x15f4_32;
            v35 = *(uint128_t *)(local_198 + 32);
            v36 = (v21 & (v7 >= (int64_t)v34 - 1)) != 0;
            v37 = v36 ? (uint64_t)&g_14a01e514 : (uint64_t)&g_14a01e50c;
            v38 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v33)) + 32), v35);
            v39 = v36 ? (uint64_t)&g_14a01e510 : (uint64_t)&g_14a01e508;
            v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = as_f32(rsqrtss((uint32_t)v42));
            v44 = f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f);
            if (__builtin_expect(!!(a5 != 0), 0)) {
                v6 = local_1a0;
            } else {
                v45 = *(float_u *)v37;
                v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(v44, v43, v43) * as_f32((uint32_t)v42)), 0, 32)));
                if ((((v46 > v45) | (uint8_t)v20) & 1) == 0) {
                    v47 = local_1a0;
                    if (__builtin_expect(!!(!(*(float_u *)v39 > v46)), 0)) {
                        v6 = v47;
                    } else {
                        v48 = (uint8_t)local_19c & (uint8_t)(uint64_t)v9;
                        v49 = (v8 < 0) | v48;
                        v4 = (v39 & 0xffffffffffffff00) | v49;
                        if (v49 == 0) {
                            v50 = ((char *)((void *)a1)) + (int64_t)v47 * 160;
                            v51 = ((struct s_141386a50_0 *)(((char *)(v50)) + 32));
                            *(uint128_t *)v51 = v35;
                            sub_1451b0180(v32, local_158, (float)(int32_t)v7);
                            v52 = (struct s_141386a50_1 *)local_198;
                            *(uint128_t *)(((char *)(v50)) + 144) = *(uint128_t *)local_158;
                            *(uint8_t *)local_1c8 = 0;
                            v53 = (uint32_t)v7;
                            v54 = 0;
                            v6 = v47;
                            v4 = sub_141386a50(v51, v52, v53, v54, *(uint32_u *)local_1c8);
                            v8 = v7;
                            v9 = (struct s_141386be0_3 *)__clobbered_r9;
                            goto continue_b24;
                        }
                        if (v48 != 0) {
                            v6 = v47;
                            goto continue_b24;
                        }
                        v6 = v47;
                    }
                } else {
                    v55 = f32_to_i32_trunc(v46 / v45);
                    v56 = (uint8_t)v20 == 0 ? v55 : (v55 > 2 ? v55 : 2);
                    v57 = ((struct class_1461ba660 *)(a1))->sub_141386a10((uint64_t)(16));
                    if ((uint32_t)v57 == 0 || ((int32_t)v57 <= v56 && (int32_t)((uint32_t)v7 - v34) > 1)) {
                        v6 = local_1a0;
                        v2 = v6 + 1;
                        ((struct class_1461ba660 *)(a1))->vf9(v2);
                        return;
                    }
                    v58 = v57 - 1;
                    v59 = (uint32_t)v57 == 1 ? 0 : (v58 < v56 ? v58 : v56);
                    if (v59 < 1) {
                        v6 = local_1a0;
                    } else {
                        v60 = local_1a0;
                        v61 = (uint32_t)-v59;
                        local_190 = (uint64_t)v33;
                        local_19c = v7 - 1;
                        local_188 = v7 + 1;
                        v62 = 1.0f / (float)(v59 + 1);
                        v63 = v62 * v46;
                        v64 = 1;
                        for (;;) {
                            v65 = v60 + 1;
                            v66 = (struct s_141386be0_0 *)((struct class_1461ba660 *)(a1))->sub_1413869d0(v65);
                            v67 = (float)(int32_t)v64;
                            v68 = *(uint128_t *)(((char *)((void *)v33)) + 32);
                            v69 = local_19c;
                            v70 = local_188;
                            *(uint16_u *)&local_158[48] = 0;
                            *(uint64_u *)&local_158[52] = 0xffffffffffffffff;
                            *(uint64_u *)&local_158[60] = 0;
                            *(uint8_t *)&local_158[32] = 0;
                            *(uint8_t *)&local_158[34] = 0;
                            *(uint128_t *)&local_158[16] = 0;
                            *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
                            *(uint128_t *)local_158 = v68;
                            *(float_u *)&local_158[44] = v63 * v67;
                            *(uint8_t *)&local_158[33] = 0;
                            *(uint32_u *)&local_158[36] = v69;
                            *(uint32_u *)&local_158[40] = v70;
                            v71 = *(ptr_u *)&local_178[16];
                            if (v71 != NULL) {
                                VCALL(v71, 142)(v71, local_178, 0, v9);
                                *(uint128_t *)&local_158[16] = *(uint128_t *)local_178;
                            }
                            *(uint8_t *)&local_158[32] = 1;
                            sub_1451bb950(((struct s_1400016d0_33 *)((uint64_t)a1->vt)), ((struct s_14000bae0_2 *)(local_158)));
                            sub_1451ba810(((struct s_1400016d0_33 *)((uint64_t)a1->vt)), local_178, ((struct s_14000bae0_2 *)(local_158)));
                            v9 = (struct s_141386be0_3 *)local_198;
                            *(uint128_t *)v66 = *(uint128_t *)&local_158[80];
                            *(uint128_t *)(((char *)((void *)v66)) + 112) = *(uint128_t *)local_178;
                            v72 = *(uint32_u *)&local_158[52];
                            v33 = (struct s_141386be0_2 *)local_190;
                            sub_141386be0(v66, ((struct s_141386be0_1 *)((uint64_t)a1->vt + (int64_t)v72 * 160 + 16)), v33, v9, v72, v62 * v67, (uint8_t)local_1a4);
                            if ((uint32_t)(v61 + v64 + 1) != 1) {
                                v60 = v65;
                                v64 = (uint32_t)v64 + 1;
                            } else {
                                v6 = v65;
                                v3 = local_180;
                                break;
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)((struct class_1461ba660 *)(a1))->sub_1413869f0() == 0) break;
        v73 = v6 + 1;
        v74 = (struct s_141386a50_0 *)((struct class_1461ba660 *)(a1))->sub_1413869d0(v73);
        v75 = (struct s_141386a50_1 *)local_198;
        *(uint128_t *)v74 = *(uint128_t *)(((char *)((void *)v75)) + 32);
        sub_1451b0180(((struct s_1400016d0_33 *)((uint64_t)a1->vt)), local_158, (float)(int32_t)v7);
        v76 = local_1a4;
        v77 = (__clobbered_r9 & 0xffffffffffffff00) | a5;
        *(uint128_t *)(((char *)((void *)v74)) + 112) = *(uint128_t *)local_158;
        *(uint8_t *)local_1c8 = v76;
        v78 = (uint32_t)v7;
        v6 = v73;
        v4 = sub_141386a50(v74, v75, v78, v77, *(uint32_u *)local_1c8);
        v8 = v7;
        v9 = (struct s_141386be0_3 *)__clobbered_r9;
    continue_b24:
        v7 = v7 + 1;
        if (local_184 == (uint32_t)v7) break;
    }
    v2 = v6 + 1;
    ((struct class_1461ba660 *)(a1))->vf9(v2);
    return;
}

void *class_1461ba660::sub_1413869d0(int32_t a2)
{
    int32_t v1;

    v1 = this->f0xc_32;
    this->f0xc_32 = v1 <= a2 ? a2 : v1;
    return ((char *)((void *)this)) + (int64_t)a2 * 160 + 32;
}

int8_t class_1461ba660::sub_1413869f0()
{
    bool v1;

    v1 = (uint32_t)this->sub_141386a10() != 0;
    return v1;
}

int32_t class_1461ba660::sub_141386a10(uint64_t x1)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5;

    v1 = this->f0xc_32;
    v3 = 34 - v1;
    v2 = v1 - this->f0x8_32;
    v4 = 19 - ((v2 > -1 ? v2 : -1) + this->f0x14_32);
    v5 = v4 >= v3 ? v3 : v4;
    return ~(v5 >> 31) & v5;
}

int8_t sub_141386a50(struct s_141386a50_0 *a1, struct s_141386a50_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v9;
    int8_t v2, v3, v4, v5, v13, v16;
    uint64_t v6, v15;
    struct s_141386a50_32 *v7;
    uint16_t v8;
    bool v10, v11;
    void *v12;
    float v14;
    uint128_t local_28;

    v1 = a2->f0x58_32;
    v2 = a5;
    a1->f0x84_32 = v1;
    v3 = a2->f0x9d_8;
    v4 = v3 << 4;
    a1->f0x88_8 = (int8_t)(v4 == 240 ? (uint32_t)v3 : (uint32_t)v4) >> 4;
    a1->f0x80_32 = a3;
    v5 = (a2->f0x9e_8 >> 1) & 1;
    a1->f0x94_8 = v5;
    a1->f0x98_8 = v5;
    a1->f0x99_8 = 0;
    a1->f0x97_8 = v2;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v1 & 0xffff;
        if (__builtin_expect(!!(v6 != 0xffff && (uint32_t)v6 <= 4799), 0)) {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
            if (v7 != NULL) {
                v8 = v7->f0x8_16;
                v9 = v1 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 < v8 && (v10 | v11) != 0) {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 != NULL) {
                        a1->f0x95_8 = (*(uint32_u *)(((char *)(v12)) + (uint64_t)v9 * 52 + 12) & 0x80000010) == 16;
                    }
                }
            }
        }
    }
    v13 = a2->f0x9d_8;
    v14 = f32_fma((float)(int32_t)((v13 >> 7) + (uint32_t)((int8_t)v13 >> 4)), a2->f0x7c_f32, a2->f0x78_f32);
    a1->f0x8c_f32 = a2->f0x74_f32 - v14;
    a1->f0x90_f32 = v14 + a2->f0x70_f32;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v15 = sub_1410695f0(&local_28, 0, 5.0f, 0.0);
        v16 = (uint8_t)v15 ^ 1;
    } else {
        v16 = 0;
    }
    a1->f0x9a_8 = v16;
    return v16;
}

void sub_141386be0(struct s_141386be0_0 *a1, struct s_141386be0_1 *a2, struct s_141386be0_2 *a3, struct s_141386be0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v5, v13, v14, v28, v30;
    float v2, v29, v31, v32, v33, v34;
    int32_t v3, v4, v9;
    uint64_t v6;
    struct s_141386be0_32 *v7;
    uint16_t v8;
    bool v10, v11;
    void *v12, *v21, *v27;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = a5;
    v4 = a2->f0x58_32;
    a1->f0x84_32 = v4;
    a1->f0x80_32 = v3;
    v5 = (a2->f0x9e_8 & 2) == 0 ? (uint32_t)((a4->f0x9e_8 >> 1) & 1) : 1;
    a1->f0x94_8 = v5;
    a1->f0x98_8 = v5;
    a1->f0x99_8 = 1;
    a1->f0x97_8 = v1;
    if (v5 == 1) {
        v6 = (uint64_t)v4 & 0xffff;
        if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
            if (v7 != NULL) {
                v8 = v7->f0x8_16;
                v9 = v4 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 < v8 && (v10 | v11) != 0) {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 != NULL) {
                        a1->f0x95_8 = (*(uint32_u *)(((char *)(v12)) + (uint64_t)v9 * 52 + 12) & 0x80000010) == 16;
                    }
                }
            }
        }
    }
    v13 = a2->f0x9d_8;
    v14 = v13 << 4;
    a1->f0x88_8 = (int8_t)(v14 == 240 ? (uint32_t)v13 : (uint32_t)v14) >> 4;
    v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a3)) + 32));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v21 = v20;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v21;
    v22 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v27;
    v28 = a3->f0x9d_8;
    v29 = f32_fma((float)(int32_t)((v28 >> 7) + (uint32_t)((int8_t)v28 >> 4)), a3->f0x7c_f32, a3->f0x78_f32);
    v30 = a4->f0x9d_8;
    v31 = a3->f0x74_f32 - v29;
    v32 = v29 + a3->f0x70_f32;
    v33 = f32_fma((float)(int32_t)((v30 >> 7) + (uint32_t)((int8_t)v30 >> 4)), a4->f0x7c_f32, a4->f0x78_f32);
    v34 = a4->f0x70_f32 - v32 + v33;
    a1->f0x8c_f32 = f32_fma(v2, a4->f0x74_f32 - (v31 + v33), v31);
    a1->f0x90_f32 = f32_fma(v2, v34, v32);
    return;
}

void sub_141386e30(void *a1, void *a2, uint64_t a3, struct s_141386e30_3 *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v30, v36, v60, v61, v70, v71, v84;
    void *v2, *v20, *v40, *v43, *v44, *v55, *v63, *v79, *v90, *v92, *v114, *v119, *v124, *v125, *v133,
        *v140, *v143, *v146, *v147, *v155, *v156, *v161;
    int64_t v3, v18, v25, v26, v27, v28, v29, v31, v37, v45;
    uint128_t v9, v14, v15, v16, v17, v19, v21, v22, v23, v24, v32, v33, v34, v35, v38, v39, v41, v42,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v62, v64, v65, v66, v67, v69,
        v72, v73, v74, v75, v78, v80, v82, v83, v85, v86, v87, v88, v91, v93, v95, v96, v97, v98, v99,
        v100, v102, v103, v105, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117, v118, v120,
        v121, v122, v123, v126, v127, v128, v129, v132, v134, v135, v136, v137, v141, v142, v144, v145,
        v148, v149, v150, v151, v152, v154, v157, v158, v159, v160;
    float v68, v77, v81, v94, v104, v106, v130, v131, v138, v139, v153;
    struct s_141386e30_32 *v76, *v89, *v101;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_t *)(((char *)(a1)) + (v8 << 4));
                    if (v3 > (int64_t)v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            v14 = *(uint128_t *)(a4->f0x8_64 + 16);
                            v15 = *(uint64_u *)a4->f0x0_64;
                            v16 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (v13 << 4)), v14), v15);
                            v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (v10 << 4)), v14), v15);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                                v10 = v13;
                            }
                            *(uint128_t *)(((char *)(a1)) + (v11 << 4)) = *(uint128_t *)(((char *)(a1)) + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_t *)v7 = *(uint128_t *)v6;
                        v10 = v4;
                    }
                    if ((int64_t)v10 >= v3) {
                        for (;;) {
                            v18 = (int64_t)(v10 - 1) >> 1;
                            v19 = *(uint128_t *)(a4->f0x8_64 + 16);
                            v20 = ((char *)(a1)) + (v18 << 4);
                            v21 = *(uint64_u *)a4->f0x0_64;
                            v22 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v20, v19), v21);
                            v23 = v_fmul32x4(v21, v_fsub32x4(v9, v19));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) break;
                            *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = *(uint128_t *)v20;
                            if (v18 < v3) {
                                v10 = v18;
                                break;
                            }
                            v10 = v18;
                        }
                    }
                    *(uint128_t *)(((char *)(a1)) + (v10 << 4)) = v9;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 16;
                    *(uint128_t *)a2 = *(uint128_t *)a1;
                    v24 = *(uint128_t *)a2;
                    v25 = (uint64_t)a2 - (uint64_t)a1;
                    v26 = (v25 >> 4) - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        do {
                            v30 = v29 << 1;
                            v31 = v30 + 2;
                            v28 = v30 + 1;
                            v32 = *(uint128_t *)(a4->f0x8_64 + 16);
                            v33 = *(uint64_u *)a4->f0x0_64;
                            v34 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (v31 << 4)), v32), v33);
                            v35 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (v28 << 4)), v32), v33);
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))), 0)) {
                                v28 = v31;
                            }
                            *(uint128_t *)(((char *)(a1)) + (v29 << 4)) = *(uint128_t *)(((char *)(a1)) + (v28 << 4));
                            v29 = v28;
                        } while (v29 < v27);
                    }
                    if (((uint8_t)v25 & 0x10) == 0 && v28 == v27) {
                        *(uint128_t *)(((char *)(a1)) + (v27 << 4)) = *(uint128_t *)(((char *)(a1)) + (v26 << 4));
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b109;
                    for (;;) {
                        v36 = v28 - 1;
                        v37 = v36 >> 1;
                        v38 = *(uint128_t *)(a4->f0x8_64 + 16);
                        v39 = *(uint64_u *)a4->f0x0_64;
                        v40 = ((char *)(a1)) + (v37 << 4);
                        v41 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v40, v38), v39);
                        v42 = v_fmul32x4(v39, v_fsub32x4(v24, v38));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) break;
                        *(uint128_t *)(((char *)(a1)) + (v28 << 4)) = *(uint128_t *)v40;
                        if (v36 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v37;
                    }
                continue_b109:
                    *(uint128_t *)(((char *)(a1)) + (v28 << 4)) = v24;
                    if (v25 <= 16) {
                        return;
                    }
                }
            }
            v43 = ((char *)(a2)) - 16;
            v44 = ((char *)(a1)) + (v3 << 4);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 4;
            if (v45 < 41) {
                v46 = *(uint128_t *)v44;
                v47 = *(uint128_t *)(a4->f0x8_64 + 16);
                v48 = *(uint64_u *)a4->f0x0_64;
                v49 = v_fmul32x4(v_fsub32x4(v46, v47), v48);
                v50 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v47), v48);
                v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > as_f32((uint32_t)v51)) {
                    *(uint128_t *)a1 = v46;
                    *(uint128_t *)v44 = *(uint128_t *)a1;
                    v47 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v48 = *(uint64_u *)a4->f0x0_64;
                    v52 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, v47), v48);
                    v51 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                }
                v53 = *(uint128_t *)v43;
                v54 = v_fmul32x4(v_fsub32x4(v53, v47), v48);
                if (!(as_f32((uint32_t)v51) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) {
                    v55 = v44;
                } else {
                    *(uint128_t *)v43 = *(uint128_t *)v44;
                    *(uint128_t *)v44 = v53;
                    v56 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v57 = *(uint64_u *)a4->f0x0_64;
                    v58 = v_fmul32x4(v_fsub32x4(v53, v56), v57);
                    v59 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v56), v57);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) {
                        v55 = v44;
                    } else {
                        *(uint128_t *)a1 = v53;
                        *(uint128_t *)v44 = *(uint128_t *)a1;
                        v55 = v44;
                    }
                }
            } else {
                v60 = (uint64_t)(v45 + 1) >> 3;
                v61 = v60 << 4;
                v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                v63 = ((char *)(a1)) + v61;
                v64 = *(uint128_t *)v63;
                v65 = *(uint64_u *)a4->f0x0_64;
                v66 = v_fmul32x4(v_fsub32x4(v64, v62), v65);
                v67 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v62), v65);
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > v68) {
                    *(uint128_t *)a1 = v64;
                    *(uint128_t *)v63 = *(uint128_t *)a1;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v69 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v63, v62), v65);
                    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                }
                v70 = v60 << 5;
                v71 = v70 + (uint64_t)a1;
                v72 = *(uint128_t *)v71;
                v73 = v_fmul32x4(v_fsub32x4(v72, v62), v65);
                if (v68 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
                    *(uint128_t *)v71 = *(uint128_t *)v63;
                    *(uint128_t *)v63 = v72;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v74 = v_fmul32x4(v_fsub32x4(v72, v62), v65);
                    v75 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v62), v65);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
                        *(uint128_t *)a1 = v72;
                        *(uint128_t *)v63 = *(uint128_t *)a1;
                        v76 = (struct s_141386e30_32 *)a4->f0x0_64;
                        v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                        v77 = as_f32(v76->f0x4_32);
                        v65 = v76->f0x0_32;
                        goto L_b15;
                    }
                }
                v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
            L_b15:
                v78 = *(uint128_t *)v44;
                v79 = ((char *)(v44)) - v61;
                v80 = v_fsub32x4(v78, v62);
                v81 = f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v80), v77 * as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3)));
                v82 = v_fsub32x4(*(uint128_t *)v79, v62);
                if (f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v82), as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3)) * v77) > v81) {
                    *(uint128_t *)v44 = *(uint128_t *)v79;
                    *(uint128_t *)v79 = v78;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v83 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, v62), v65);
                    v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                }
                v84 = v61 + (uint64_t)v44;
                v85 = *(uint128_t *)v84;
                v86 = v_fsub32x4(v85, v62);
                if (v81 > f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v86), v77 * as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3)))) {
                    *(uint128_t *)v44 = v85;
                    *(uint128_t *)v84 = *(uint128_t *)v44;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v87 = v_fmul32x4(v_fsub32x4(v85, v62), v65);
                    v88 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v79, v62), v65);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))))) {
                        v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                    } else {
                        *(uint128_t *)v79 = v85;
                        *(uint128_t *)v44 = *(uint128_t *)v79;
                        v89 = (struct s_141386e30_32 *)a4->f0x0_64;
                        v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                        v77 = as_f32(v89->f0x4_32);
                        v65 = v89->f0x0_32;
                    }
                }
                v90 = ((char *)(v43)) + (-v60 << 4);
                v91 = *(uint128_t *)v90;
                v92 = ((char *)(v43)) - v70;
                v93 = v_fsub32x4(v91, v62);
                v94 = f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v93), v77 * as_f32((uint32_t)v_shuffle32x4(v93, v93, 1, 1, 3, 3)));
                v95 = v_fsub32x4(*(uint128_t *)v92, v62);
                if (f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v95), as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3)) * v77) > v94) {
                    *(uint128_t *)v92 = v91;
                    *(uint128_t *)v90 = *(uint128_t *)v92;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v96 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v90, v62), v65);
                    v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                    v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
                }
                v97 = *(uint128_t *)v43;
                v98 = v_fsub32x4(v97, v62);
                if (v94 > f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v98), v77 * as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3)))) {
                    *(uint128_t *)v43 = *(uint128_t *)v90;
                    *(uint128_t *)v90 = v97;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v99 = v_fmul32x4(v_fsub32x4(v97, v62), v65);
                    v100 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v92, v62), v65);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))))) {
                        v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                    } else {
                        *(uint128_t *)v90 = *(uint128_t *)v92;
                        *(uint128_t *)v92 = v97;
                        v101 = (struct s_141386e30_32 *)a4->f0x0_64;
                        v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                        v77 = as_f32(v101->f0x4_32);
                        v65 = v101->f0x0_32;
                    }
                }
                v102 = *(uint128_t *)v44;
                v103 = v_fsub32x4(v102, v62);
                v104 = f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v103), v77 * as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3)));
                v105 = v_fsub32x4(*(uint128_t *)v63, v62);
                if (!(f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v105), as_f32((uint32_t)v_shuffle32x4(v105, v105, 1, 1, 3, 3)) * v77) > v104)) {
                    v106 = v104;
                } else {
                    *(uint128_t *)v63 = v102;
                    *(uint128_t *)v44 = *(uint128_t *)v63;
                    v62 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v65 = *(uint64_u *)a4->f0x0_64;
                    v107 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, v62), v65);
                    v77 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                }
                v108 = *(uint128_t *)v90;
                v109 = v_fsub32x4(v108, v62);
                if (!(v106 > f32_fma(as_f32((uint32_t)v109), as_f32((uint32_t)v65), v77 * as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3))))) {
                    v55 = v44;
                } else {
                    *(uint128_t *)v90 = *(uint128_t *)v44;
                    *(uint128_t *)v44 = v108;
                    v110 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v111 = *(uint64_u *)a4->f0x0_64;
                    v112 = v_fmul32x4(v_fsub32x4(v108, v110), v111);
                    v113 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v63, v110), v111);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))))) {
                        v55 = v44;
                    } else {
                        *(uint128_t *)v44 = *(uint128_t *)v63;
                        *(uint128_t *)v63 = v108;
                        v55 = v44;
                    }
                }
            }
            while ((uint64_t)v55 > (uint64_t)a1) {
                v114 = ((char *)(v55)) - 16;
                v115 = *(uint128_t *)(a4->f0x8_64 + 16);
                v116 = *(uint64_u *)a4->f0x0_64;
                v117 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v114, v115), v116);
                v118 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, v115), v116);
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))))) break;
                v55 = v114;
            }
            v119 = ((char *)(v44)) + 16;
            while ((uint64_t)v119 < (uint64_t)a2) {
                v120 = *(uint128_t *)(a4->f0x8_64 + 16);
                v121 = *(uint64_u *)a4->f0x0_64;
                v122 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, v120), v121);
                v123 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, v120), v121);
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))))) break;
                v119 = ((char *)(v119)) + 16;
            }
            v124 = v119;
            v125 = v55;
            for (;;) {
                if ((uint64_t)v119 < (uint64_t)a2) {
                    v126 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v127 = *(uint64_u *)a4->f0x0_64;
                    v128 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, v126), v127);
                    v129 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, v126), v127);
                    v130 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
                    v131 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
                    if (!(v130 > v131)) {
                        if (v131 > v130) goto L_b45;
                        if (v119 != v124) {
                            *(uint128_t *)v124 = *(uint128_t *)v119;
                            v132 = *(uint128_t *)v124;
                            *(uint128_t *)v119 = v132;
                        }
                        v124 = ((char *)(v124)) + 16;
                    }
                    v119 = ((char *)(v119)) + 16;
                    continue;
                }
            L_b45:
                if ((uint64_t)v125 <= (uint64_t)a1) {
                    v133 = v125;
                } else {
                    do {
                        v133 = ((char *)(v125)) - 16;
                        v134 = *(uint128_t *)(a4->f0x8_64 + 16);
                        v135 = *(uint64_u *)a4->f0x0_64;
                        v136 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v133, v134), v135);
                        v137 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, v134), v135);
                        v138 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
                        v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)));
                        if (!(v138 > v139)) {
                            if (v139 > v138) {
                                v133 = v125;
                                goto L_b55;
                            }
                            v140 = ((char *)(v55)) - 16;
                            if (v125 == v55) {
                                v55 = v140;
                            } else {
                                *(uint128_t *)v140 = *(uint128_t *)v133;
                                v141 = *(uint128_t *)v140;
                                *(uint128_t *)v133 = v141;
                                v55 = v140;
                            }
                        }
                        v125 = v133;
                    } while ((uint64_t)v125 > (uint64_t)a1);
                }
            L_b55:
                if (v119 == a2 && v133 == a1) break;
                if (v133 == a1) {
                    v142 = *(uint128_t *)v55;
                    if (__builtin_expect(!!(v124 != v119), 0)) {
                        *(uint128_t *)v124 = v142;
                        *(uint128_t *)v55 = *(uint128_t *)v124;
                        v142 = *(uint128_t *)v55;
                    }
                    *(uint128_t *)v55 = *(uint128_t *)v119;
                    *(uint128_t *)v119 = v142;
                    v119 = ((char *)(v119)) + 16;
                    v55 = ((char *)(v55)) + 16;
                    v124 = ((char *)(v124)) + 16;
                    v125 = v133;
                } else {
                    v125 = ((char *)(v133)) - 16;
                    if (v119 == a2) {
                        v143 = ((char *)(v55)) - 16;
                        if (v133 == v55) {
                            v144 = *(uint128_t *)v143;
                        } else {
                            *(uint128_t *)v125 = *(uint128_t *)v143;
                            v144 = *(uint128_t *)v125;
                            *(uint128_t *)v143 = v144;
                        }
                        v124 = ((char *)(v124)) - 16;
                        *(uint128_t *)v124 = v144;
                        *(uint128_t *)v143 = *(uint128_t *)v124;
                        v55 = v143;
                    } else {
                        *(uint128_t *)v119 = *(uint128_t *)v125;
                        v145 = *(uint128_t *)v119;
                        *(uint128_t *)v125 = v145;
                        v119 = ((char *)(v119)) + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v55 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v124)), 0)) {
                sub_141386e30(v124, a2, a3, a4);
                v2 = v55;
                a2 = v55;
                v124 = a1;
            } else {
                sub_141386e30(a1, v55, a3, a4);
                v2 = a2;
                a1 = v124;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v124;
    }
    if (a1 == a2) {
        return;
    }
    v146 = ((char *)(a1)) + 16;
    if (v146 == a2) {
        return;
    }
    v147 = a1;
    do {
        v148 = *(uint128_t *)(((char *)(v147)) + 16);
        v149 = *(uint128_t *)(a4->f0x8_64 + 16);
        v150 = *(uint64_u *)a4->f0x0_64;
        v151 = v_fmul32x4(v150, v_fsub32x4(v148, v149));
        v152 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v149), v150);
        v153 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) > v153)), 0)) {
            v154 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v146)) - 16), v149), v150);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > v153)) {
                v155 = v146;
            } else {
                v156 = v146;
                do {
                    v155 = ((char *)(v156)) - 16;
                    *(uint128_t *)v156 = *(uint128_t *)v155;
                    v157 = *(uint128_t *)(a4->f0x8_64 + 16);
                    v158 = *(uint64_u *)a4->f0x0_64;
                    v159 = v_fmul32x4(v_fsub32x4(v148, v157), v158);
                    v160 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v156)) - 32), v157), v158);
                    v156 = v155;
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))));
            }
        } else {
            sub_140301860(a1, v146, ((char *)(v147)) + 32);
            v155 = a1;
        }
        *(uint128_t *)v155 = v148;
        v161 = ((char *)(v146)) + 16;
        v147 = v146;
        v146 = v161;
    } while (v146 != a2);
    return;
}

void class_1461ba660::sub_1413879c0()
{
    uint64_t r10;
    uint64_t r11;
    int32_t v1, v2, v8, v33, v74, v98, v101, v102, v103, v105, v106, v116, v120;
    uint32_t v3, v5, v6, v16, v17, v18, v19, v25, v29, v39, v43, v117, v119;
    int64_t v4;
    struct s_1413879c0_32 *v7;
    struct s_1413879c0_33 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v66, v67,
        v68, v69, v70, v71, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v109, v110, v111, v112, v113, v114;
    void *v20, *v54, *v65, *v72, *v73;
    uint64_t v21, v38, v40, v41, v50, v57, v75, v82, v99, v100, v104, v108;
    struct s_144eb5520_1 *v22;
    struct s_1413879c0_34 *v23;
    uint16_t v24, v28, v42;
    struct s_1413879c0_35 *v26;
    struct s_144eb5520_2 *v27;
    uint8_t v30, v32, v34, v36, v37, v44, v46, v47, v48, v49, v51, v52;
    bool v31, v45, v115;
    struct s_1413879c0_36 *v35;
    struct s_1413879c0_39 *v107;
    struct s_1413879c0_40 *v118;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    if (v1 >= v2) {
        v3 = v2;
        v4 = (uint32_t)v1;
    } else {
        local_150 = 0xffffffff;
        v5 = v1;
        v6 = v1 + 3;
        do {
            v7 = (struct s_1413879c0_32 *)sub_141383cd0(this, v5);
            v8 = v5 + 1;
            v9 = (struct s_1413879c0_33 *)sub_141383cd0(this, (uint32_t)v8);
            r10 = (r10 & 0xffffffffffffff00) | 1;
            v10 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
            *(uint128_t *)(((char *)((void *)v7)) + 48) = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v16 = v7->f0x84_32;
            v17 = v9->f0x84_32;
            if (v7->f0x94_8 != 0) {
                v18 = v16;
                v19 = v17;
            } else if ((v7->f0x98_8 & 1) != 0 || v9->f0x94_8 != 0 || (v9->f0x98_8 & 1) != 0) {
                v18 = v16;
                v19 = v17;
            } else if (v7->f0x84_16 == 0xffff || v9->f0x84_16 == 0xffff) {
                v18 = v16;
                v19 = v17;
            } else {
                v20 = *(ptr_u *)&g_14a9e88c0;
                local_14c = v6;
                v21 = (uint64_t)v16 & 0xffff;
                if (v21 == 0xffff) {
                    v22 = NULL;
                } else if ((uint32_t)v21 > 4799) {
                    v22 = NULL;
                } else {
                    v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3) + 3120)));
                    if (__builtin_expect(!!(v23 == NULL), 1)) {
                        v22 = NULL;
                    } else {
                        v24 = v23->f0x8_16;
                        if (((v23->f0x48_16 != 0) | (v24 != 0)) != 1) {
                            v22 = NULL;
                        } else {
                            v25 = v16 >> 16;
                            if (v25 >= v24) {
                                v22 = NULL;
                            } else {
                                v22 = (struct s_144eb5520_1 *)((uint64_t)v25 * 52 + v23->f0x0_64);
                            }
                        }
                    }
                }
                local_138 = v16;
                local_130 = v17;
                v26 = (struct s_1413879c0_35 *)((uint64_t)v17 & 0xffff);
                if (__builtin_expect(!!((uint64_t)v26 == 0xffff), 1)) {
                    v27 = NULL;
                } else if ((uint32_t)(uint64_t)v26 > 4799) {
                    v27 = NULL;
                } else {
                    v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v26 << 3) + 3120)));
                    if (__builtin_expect(!!(v26 == NULL), 0)) {
                        v27 = NULL;
                    } else {
                        v28 = v26->f0x8_16;
                        v29 = v17 >> 16;
                        v30 = v28 != 0;
                        v31 = v26->f0x48_16 != 0;
                        if (v29 >= v28) {
                            r11 = v29;
                            v27 = NULL;
                        } else {
                            v32 = v30 | v31;
                            if (v32 == 0) {
                                r11 = v29;
                                v27 = NULL;
                            } else {
                                r11 = v29;
                                v27 = (struct s_144eb5520_2 *)((uint64_t)v29 * 52 + v26->f0x0_64);
                            }
                        }
                    }
                }
                v33 = this->f0xc_32;
                local_140 = (uint64_t)v9;
                v34 = v22 != NULL;
                v35 = (struct s_1413879c0_36 *)((r11 & 0xffffffffffffff00) | v34);
                v36 = (void *)v22 == v27;
                v37 = v27 != NULL;
                if (__builtin_expect(!!((((int32_t)(v5 + 2) < v33) & (v34 & v37 & v36)) == 1), 1)) {
                    v38 = local_14c;
                    do {
                        local_148 = v38;
                        v39 = *(uint32_u *)(((char *)(sub_141383cd0(this, (uint32_t)v38 - 1))) + 132);
                        v40 = (uint64_t)v39 & 0xffff;
                        if (v40 == 0xffff) {
                            r10 = (r10 & 0xffffffffffffff00) | 1;
                            v27 = NULL;
                            v41 = local_148;
                            v38 = 0xffff;
                            v9 = (struct s_1413879c0_33 *)local_140;
                        } else if ((uint32_t)v40 > 4799) {
                            r10 = (r10 & 0xffffffffffffff00) | 1;
                            v27 = NULL;
                            v41 = local_148;
                            v38 = 0xffff;
                            v9 = (struct s_1413879c0_33 *)local_140;
                        } else {
                            v35 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v40 << 3) + 3120)));
                            v9 = (struct s_1413879c0_33 *)local_140;
                            r10 = (r10 & 0xffffffffffffff00) | 1;
                            if (v35 == NULL) {
                                v38 = 0xffff;
                                v27 = NULL;
                                v41 = local_148;
                            } else {
                                v42 = v35->f0x8_16;
                                v43 = v39 >> 16;
                                v44 = v42 != 0;
                                v45 = v35->f0x48_16 != 0;
                                if (v43 >= v42) {
                                    v38 = ((uint64_t)0xffff & 0xffffffffffffff00) | v44;
                                    v27 = NULL;
                                    v41 = local_148;
                                } else {
                                    v46 = v44 | v45;
                                    v38 = ((uint64_t)0xffff & 0xffffffffffffff00) | v46;
                                    v41 = local_148;
                                    if (v46 == 0) {
                                        v27 = NULL;
                                    } else {
                                        v27 = (struct s_144eb5520_2 *)((uint64_t)v43 * 52 + v35->f0x0_64);
                                    }
                                }
                            }
                        }
                        v47 = (void *)v22 == v27;
                        if ((void *)v22 != v27) break;
                        v38 = (uint32_t)(v41 + 1);
                    } while ((int32_t)v41 < v33);
                    v35 = (struct s_1413879c0_36 *)(((uint64_t)v35 & 0xffffffffffffff00) | 1);
                    v48 = v27 != NULL;
                } else {
                    v48 = v37;
                    v47 = v36;
                }
                v49 = (uint8_t)(uint64_t)v35 & v48;
                r11 = ((uint64_t)v35 & 0xffffffffffffff00) | v49;
                if (v47 == 0 && v49 != 0) {
                    v50 = ((uint64_t)(sub_144eb5520(v20, v22, v27)));
                    v19 = local_130;
                    if (__builtin_expect(!!(v50 != 0), 0)) {
                        v51 = *(uint8_t *)(v50 + 26);
                        v52 = *(uint8_t *)(v50 + 27);
                        if (((v52 != 0) & (v51 != 0)) == 0 && v51 > v52) {
                            sub_1451b5e10(v20, &local_f8, v27, v22, 0);
                            v53 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                            goto L_b26;
                        }
                    }
                    sub_1451b5e10(v20, &local_128, v22, v27, 0);
                    v53 = local_128;
                L_b26:
                    v54 = ((char *)((void *)v7)) + 16;
                    *(uint128_t *)v54 = v53;
                    v6 = local_14c;
                    v18 = local_138;
                    v9 = (struct s_1413879c0_33 *)local_140;
                    *(uint128_t *)(((char *)((void *)v7)) + 64) = *(uint128_t *)v54;
                    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    r10 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))));
                    r11 = __clobbered_r11;
                    goto L_b43;
                }
                v19 = local_130;
                if (__builtin_expect(!!((v47 & v49) != 1), 1)) {
                    v18 = local_138;
                    v6 = local_14c;
                } else {
                    v6 = local_14c;
                    v18 = local_138;
                    if ((int32_t)local_150 >= 1) {
                        if (v7->f0x99_8 == 0 && v9->f0x99_8 != 1) {
                            v53 = 0;
                            goto L_b43;
                        }
                        v57 = ((uint64_t)(((char *)(sub_141383cd0(this, local_150))) + 64));
                        *(uint128_t *)(((char *)((void *)v7)) + 16) = *(uint128_t *)v57;
                        *(uint128_t *)(((char *)((void *)v7)) + 64) = *(uint128_t *)v57;
                        r10 = 0;
                    }
                }
            }
            v53 = 0;
        L_b43:
            v58 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v58)) & 7) == 0) {
                v59 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)v7);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
            }
            if (__builtin_expect(!!((uint8_t)r10 == 0 && (v64 = v_fmul32x4(v58, v53), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))))), 0)) {
                v58 = *(uint128_t *)(((char *)((void *)v7)) + 16);
                local_150 = v5;
            } else {
                v65 = ((char *)((void *)v7)) + 16;
                *(uint128_t *)v65 = v58;
                v66 = *(uint128_t *)v65;
                local_150 = v18 != v19 ? v5 : local_150;
                *(uint128_t *)(((char *)((void *)v7)) + 64) = v66;
            }
            v67 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), 0x3f800000));
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = ((char *)((void *)v7)) + 32;
            *(uint128_t *)v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
            v73 = ((char *)((void *)v7)) + 80;
            *(uint128_t *)v73 = *(uint128_t *)v72;
            if ((int32_t)v5 <= (int32_t)this->f0x8_32) goto continue_b50;
            v74 = v5 + 2;
            if (v74 >= (int32_t)(this->f0x10_32 - 1)) goto continue_b50;
            v75 = ((uint64_t)(sub_141383cd0(this, v5 - 1)));
            v76 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v75);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
            v82 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v74)));
            v83 = v_fsub32x4(*(uint128_t *)v82, *(uint128_u *)v9);
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rsqrtps(v86);
            v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
            v89 = v_fmul32x4(v81, v88);
            v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c), v_shuffle32x4(v90, v90, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v91 = v_fadd32x4(v81, v88);
                v92 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v91);
                *(uint128_t *)(((char *)((void *)v7)) + 64) = v92;
                v93 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f000000, v_shuffle32x4(v91, v91, 1, 2, 4, 7)));
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                *(uint128_t *)v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
            }
        continue_b50:
            v98 = this->f0xc_32;
            v5 = v8;
            v6 = v6 + 1;
        } while ((int32_t)v5 < v98);
        v3 = v98;
        v4 = this->f0x8_32;
    }
    if (__builtin_expect(!!((int32_t)v3 >= 1 && (int32_t)v4 < (int32_t)v3), 1)) {
        v99 = ((uint64_t)(sub_141383cd0(this, v3)));
        v100 = ((uint64_t)(sub_141383cd0(this, v3 - 1)));
        *(uint64_u *)(v99 + 48) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v99 + 48))) + 8) = 0x7f7fffff7f7fffff;
        *(uint128_t *)(v99 + 16) = *(uint128_t *)(v100 + 16);
        *(uint128_t *)(v99 + 32) = *(uint128_t *)(v100 + 32);
        *(uint128_t *)(v99 + 64) = *(uint128_t *)(v100 + 64);
        *(uint128_t *)(v99 + 80) = *(uint128_t *)(v100 + 80);
        v4 = this->f0x8_32;
        v3 = this->f0xc_32;
    }
    if (__builtin_expect(!!((int32_t)v4 >= (int32_t)v3), 0)) {
        return;
    }
    do {
        if (*(uint8_t *)(((char *)(sub_141383cd0(this, (uint32_t)v4))) + 148) != 1) goto continue_b62;
        v101 = this->f0x8_32;
        v102 = v4 - 1;
        *(ptr_u *)&local_118[8] = (void *)sub_142e4c590;
        *(ptr_u *)local_118 = &local_128;
        v103 = v102 > v101 ? v102 : v101;
        *(ptr_u *)&local_118[16] = (void *)sub_140004380;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v104 = sub_141384540(((struct s_14014bac0_33 *)(this)), (uint32_t)v4, ((struct s_140007b80_0 *)(local_118)));
        v105 = this->f0xc_32;
        v106 = (uint32_t)v104 == -1 ? (uint32_t)v105 : (uint32_t)v104;
        v107 = (struct s_1413879c0_39 *)sub_141383cd0(this, (uint32_t)v103);
        v108 = ((uint64_t)(sub_141383cd0(this, (uint32_t)v106)));
        v109 = v107->f0x40_64;
        v110 = v_fsub32x4(*(uint128_t *)v108, *(uint128_u *)v107);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = (uint64_t)v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))), v110);
        v114 = v_fmul32x4(v_shuffle64x2(v113, v113, 0, 0), v_shuffle64x2(v109, v109, 0, 0));
        v115 = (v_fcmp_ugt32x4(u128(0x3f7f069e3f7f069e, 0x3f7f069e3f7f069e), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v116 = v103 + 1;
        if (v116 < v106) {
            v117 = v116;
            do {
                v118 = (struct s_1413879c0_40 *)sub_141383cd0(this, v117);
                v119 = v117 + 1;
                v118->f0x96_8 = v115;
                v117 = v119;
            } while ((uint32_t)v106 != v117);
        }
        v4 = (uint32_t)v106;
        v3 = v105;
    continue_b62:
        v120 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v120;
    } while (v120 < (int32_t)v3);
    return;
}

void sub_1413882d0(struct s_1413882d0_0 *a1, uint64_t a2)
{
    uint128_t xmm10;
    struct s_1413882d0_32 *v1, *v32, *v38, *v58, *v60, *v64, *v65;
    struct s_1413882d0_33 *v2;
    uint64_t v3, v10, v14, v19, v21, v25, v41, v51, v54, v57, v59, v72, v91, v101, v103, v104, v107, v109,
        v125, v151, v163, v168, v171, v177, v180, v182, v186;
    uint32_t v4, v6, v7, v11, v13, v16, v17, v23, v24, v27, v28, v42, v44, v45, v46, v47, v48, v52, v53,
        v63, v69, v87, v116, v118, v128, v149, v150, v170, v173, v174, v190, v191, v192, v205, v206;
    struct s_1413882d0_49 *v5;
    struct s_142e4e090_1 *v8, *v12, *v31;
    void *v9, *v18, *v29, *v49, *v73, *v78, *v90, *v94, *v152, *v153, *v156, *v157, *v181, *v185;
    struct s_1413882d0_35 *v15;
    struct s_141389d50_1 *v20;
    uint8_t v22, v56, v79, v92, v119, v121, v126, v164, v172, v184, v194;
    struct s_1413882d0_36 *v26;
    bool v30, v188;
    struct s_1413882d0_37 *v33;
    uint128_t v34, v35, v37, v39, v50, v61, v66, v67, v68, v70, v71, v74, v75, v76, v77, v81, v82, v83,
        v84, v85, v95, v96, v97, v98, v99, v108, v110, v111, v114, v127, v130, v131, v134, v135, v136,
        v137, v138, v139, v143, v144, v145, v146, v147, v155, v158, v159, v160, v162, v165, v167, v169,
        v175, v178, v179, v189, v193, v197, v198, v199, v200, v203, v204;
    float v36, v86, v88, v100, v129, v132, v133, v140, v141, v187, v201, v202;
    struct s_1413882d0_34 *v40, *v62, *v183;
    struct s_1413882d0_50 *v43;
    struct s_1413882d0_38 *v55;
    struct s_1413882d0_39 *v80;
    struct s_144dc4120_0 *v89;
    struct s_1413882d0_40 *v93;
    int32_t v102, v124;
    v256_t v105, v106, v112, v113, v115;
    struct s_1413882d0_41 *v117;
    struct s_1413882d0_44 *v120;
    struct s_1413882d0_42 *v122;
    struct s_1413882d0_43 *v123;
    struct s_14137ca80_0 *v142;
    uint64_t v148;
    struct s_140ce54c0_0 *v154;
    struct s_140ce54c0_0 *v161;
    struct s_140ce54c0_0 *v166;
    struct s_14138aa90_3 *v176;
    struct s_14138aa90_3 *v195;
    struct s_14138aa90_0 *v196;
    uint8_t local_5b8[136];
    uint8_t local_52c[12];
    uint8_t local_51c[36];
    uint32_t local_4f8;
    uint8_t local_4f4[12];
    uint8_t local_4e8[32];
    uint128_t local_4c8;
    uint8_t local_4b8[48];
    uint8_t local_488[128];
    uint128_t local_408;
    uint8_t local_3f8[112];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint64_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[8];

    v1 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
    *(uint64_u *)&local_4b8[40] = a2;
    v2 = (struct s_1413882d0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14138a5d0(a1->f0x2a298_32, ((struct s_14020b840_33 *)(a1->f0x2a2c0_64)));
    v4 = a1->f0x2a49c_32;
    *(uint8_t *)&local_5b8[112] = v3;
    *(ptr_u *)&local_5b8[96] = a1;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v8 = NULL;
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        } else {
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_142e4e090_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        }
    } else {
        v8 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x2a4ac_32 != 0 && (*(uint8_t *)&local_5b8[112] & (v8 != NULL)) == 0), 0)) {
        sub_142e4ddd0(a1);
    }
    v9 = (void *)VCALL(&v2->f0x9e0_64, 1)(((char *)((void *)v2)) + 2528);
    *(ptr_u *)&local_4f4[4] = v2;
    v10 = VCALL(&v2->f0x9e0_64, 2)(((char *)((void *)v2)) + 2528);
    *(uint64_u *)local_1f0 = 32;
    if (__builtin_expect(!!((uint64_t)v9 == v10), 1)) {
        v11 = 0;
        v12 = NULL;
    } else {
        *(ptr_u *)&local_51c[20] = v8;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_51c[20]));
        do {
            v13 = *(uint32_u *)v9;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_b125;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) goto continue_b125;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b125;
            v17 = v15->f0x30_32;
            if ((v16 & v17) != v17) goto continue_b125;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b125;
            v19 = (uint32_t)v14 * v15->f0x8_32;
            *(uint64_u *)&local_5b8[128] = 0;
            *(uint64_u *)&local_52c[4] = 0;
            v20 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v19));
            v21 = 0;
            for (;;) {
                if ((uint8_t)sub_141389d50(((struct s_141375cb0_0 *)(*(uint64_u *)&local_5b8[96])), v20) == 0) {
                    if (*(uint8_t *)&local_5b8[112] != 0) {
                        v22 = (uint8_t)sub_142e4de60(((struct s_142e4de60_0 *)(*(uint64_u *)&local_5b8[96])), v20);
                        *(uint64_u *)&local_52c[4] = v22 != 0 ? (uint64_t)v20 : *(uint64_u *)&local_52c[4];
                        *(uint64_u *)&local_5b8[128] = (uint32_t)*(uint64_u *)&local_5b8[128] + v22;
                    }
                    v23 = v21 + 1;
                    *(uint32_u *)&local_1f0[4] = v23;
                    *(ptr_u *)(local_5b8 + ((uint64_t)(uint32_t)v21 << 3) + 976) = v20;
                    v21 = v23;
                }
                for (;;) {
                    v9 = ((char *)(v9)) + 4;
                    if (__builtin_expect(!!((uint64_t)v9 == v10), 1)) {
                        v11 = *(uint64_u *)&local_5b8[128];
                        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_52c[4]));
                        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_51c[20]));
                        a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
                        goto L_b23;
                    }
                    v24 = *(uint32_u *)v9;
                    v25 = (uint64_t)v24 & 0x1ffff;
                    if (v25 == 0x1ffff) continue;
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 == NULL) continue;
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v27 >> 17) & 0x3ff) != v24 >> 22) continue;
                    v28 = v26->f0x30_32;
                    if ((v27 & v28) != v28) continue;
                    v29 = (void *)v26->f0x0_64;
                    if (v29 != NULL) break;
                }
                v20 = ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32));
            }
        continue_b125:
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
            v9 = ((char *)(v9)) + 4;
        } while ((uint64_t)v9 != v10);
        v11 = 0;
        v12 = NULL;
    }
L_b23:
    v30 = v8 != NULL;
    v31 = (struct s_142e4e090_1 *)(v30 ? (uint64_t)v8 : (*(uint8_t *)&local_5b8[112] == 0 ? 0 : (v30 ? 0 : (v11 != 1 ? 0 : (uint64_t)v12))));
    if (v31 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_142e4e090(a1, v31) == 0), 0)) {
            if ((uint8_t)sub_142e4e3a0(((struct s_142e4e3a0_0 *)(*(uint64_u *)&local_5b8[96])), v31) == 0) {
                a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
                sub_142e4edc0(a1, v31);
            } else {
                a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
                sub_142e4e8a0(a1, v31);
            }
        } else {
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
            sub_142e4ddd0(a1);
        }
    }
    v32 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
    v33 = (struct s_1413882d0_37 *)sub_144fe39f0(v32->f0x9c_32);
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        *(uint8_t *)&local_5b8[111] = 1;
    } else {
        *(uint8_t *)&local_5b8[111] = (v33->f0x60_8 & 2) == 0;
    }
    sub_144fe3470(local_4b8, v32, 1);
    v34 = *(uint128_t *)local_4b8;
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = *(float_u *)&g_14a01e518;
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (v36 * v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
        v38 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
        VCALL(v38, 142)(v38, local_488, 0);
        v39 = *(uint32_u *)&g_14a01e518;
        *(uint128_t *)local_4b8 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)local_488);
    }
    *(uint8_t *)&local_5b8[127] = (uint8_t)sub_141807620(((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)));
    v40 = (struct s_1413882d0_34 *)a1->f0x2a2c0_64;
    if (__builtin_expect(!!(v40 == NULL || v40->f0x24c_8 != 1), 1)) {
        *(uint64_u *)&local_51c[4] = 0;
    } else {
        v41 = ((uint64_t)(sub_1451b1440(((struct s_1451b1440_0 *)(*(uint64_u *)&local_4f4[4] + 96)))));
        if (v41 == 0) {
            *(uint64_u *)&local_51c[4] = 0;
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        } else {
            v42 = *(uint32_u *)v41;
            if (v42 == 0x1ffff) {
                *(uint64_u *)&local_51c[4] = 0;
            } else {
                v43 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v44 = v42 & 0x1ffff;
                v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                if (__builtin_expect(!!((~v45 & v43->f0x30_32) != 0), 0)) {
                    *(uint64_u *)&local_51c[4] = 0;
                } else if ((v45 & 0x7fe0000) != (v42 & 0xfffe0000)) {
                    *(uint64_u *)&local_51c[4] = 0;
                } else {
                    *(uint64_u *)&local_51c[4] = v44 * v43->f0x8_32 + v43->f0x0_64;
                }
            }
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        }
    }
    v46 = *(uint32_u *)&local_1f0[4];
    if (v46 == 0) {
        return;
    }
    v47 = a1->f0x13870_32;
    v48 = a1->f0x13874_32;
    if (v48 == v47) {
        return;
    }
    v49 = ((char *)((void *)a1)) + 0x13880;
    v50 = v_eq32x4(xmm10, xmm10);
    *(ptr_u *)&local_4e8[24] = ((char *)((void *)local_5b8)) + ((uint64_t)v46 << 3) + 968;
    *(ptr_u *)&local_4f4[4] = ((char *)((void *)a1)) + 48;
    *(ptr_u *)&local_4b8[32] = ((char *)((void *)a1)) + 0x13a40;
    *(ptr_u *)&local_4b8[24] = ((char *)((void *)a1)) + 0x138a0;
    v51 = (uint64_t)local_1f0;
    v52 = v48;
    v53 = v47;
    do {
        v54 = v51 + 8;
        for (;;) {
            if (v52 == v53) goto continue_b122;
            v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)v54));
            if (v55 == NULL) break;
            if (((uint64_t)(sub_140bc0170(a1->f0x2a49c_32))) != (uint64_t)v55) break;
        continue_b122:
            if (__builtin_expect(!!(v54 == *(uint64_u *)&local_4e8[24]), 1)) {
                return;
            }
            v54 = v54 + 8;
        }
        v56 = *(uint8_t *)&local_5b8[127];
        *(uint64_u *)&local_51c[20] = v54;
        if (__builtin_expect(!!(v56 != 0), 0)) {
            v57 = sub_141807620(v55);
            v58 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
            if ((uint8_t)v57 == 0) {
                *(uint32_u *)&local_5b8[128] = 0;
            } else {
                v59 = sub_14138af20(v58->f0x9c_32, v55);
                *(uint32_u *)&local_5b8[128] = (v59 & 0xffffffffffffff00) | ((uint8_t)v59 ^ 1);
            }
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        } else {
            v58 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
            *(uint32_u *)&local_5b8[128] = 0;
        }
        VCALL(v58, 142)(v58, local_488, 0);
        v60 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
        VCALL(v60, 138)(v60, local_3f8, 0);
        v61 = sub_14137cff0(local_3f8, v55, local_488);
        v62 = (struct s_1413882d0_34 *)a1->f0x2a2c0_64;
        if (__builtin_expect(!!(v62 == NULL), 1)) {
            v63 = 0;
        } else {
            v63 = (as_f32((uint32_t)v61) > 0.0f) & v62->f0x1f4_8;
        }
        local_348 = *(uint128_t *)(((char *)((void *)v55)) + 112);
        sub_144dc3790(&local_348, local_488);
        v64 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
        VCALL(v64, 138)(v64, &local_288, 0);
        v65 = (struct s_1413882d0_32 *)a1->f0x2a2a0_64;
        v66 = v_fsub32x4(*(uint128_t *)local_488, local_288);
        VCALL(v65, 142)(v65, &local_298, 0);
        v67 = local_298;
        if (__builtin_expect(!!((uint8_t)v63 != 0), 0)) {
            local_4c8 = 0;
            v68 = 0;
        } else {
            sub_144fe3470(&local_4c8, v55, 1);
            v68 = local_4c8;
        }
        if (__builtin_expect(!!((uint64_t)v55 == *(uint64_u *)&local_51c[4]), 0)) {
            v68 = v_fmul32x4(v68, u128(0x3f6666663f666666, 0x3f6666663f666666));
            local_4c8 = v68;
        }
        v69 = a1->f0x13874_32;
        v70 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = (uint64_t)v69 * 2896;
        v73 = ((char *)(v49)) + v72;
        v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75);
        v77 = *(uint128_t *)local_4b8;
        a1->f0x13874_32 = v69 + 1;
        *(uint32_u *)v73 = 0x1ffff;
        v78 = ((char *)(v73)) + 8;
        *(uint32_u *)v78 = 0;
        *(uint64_u *)(((char *)(v73)) + 48) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 56) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 64) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 72) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 80) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 88) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 32) = 0;
        *(uint64_u *)(((char *)(v73)) + 16) = 0;
        *(uint64_u *)(((char *)(v73)) + 192) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 200) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 208) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 216) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 224) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 232) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 176) = 0;
        *(uint64_u *)(((char *)(v73)) + 160) = 0;
        *(uint64_u *)(((char *)(v73)) + 336) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 344) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 352) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 360) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 368) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 376) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 320) = 0;
        *(uint64_u *)(((char *)(v73)) + 304) = 0;
        *(uint64_u *)(((char *)(v73)) + 480) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 488) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 496) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 504) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 512) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 520) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 464) = 0;
        *(uint64_u *)(((char *)(v73)) + 448) = 0;
        *(uint64_u *)(((char *)(v73)) + 624) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 632) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 640) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 648) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 656) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 664) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 608) = 0;
        *(uint64_u *)(((char *)(v73)) + 592) = 0;
        *(uint64_u *)(((char *)(v73)) + 768) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 776) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 784) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 792) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 800) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 808) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 752) = 0;
        *(uint64_u *)(((char *)(v73)) + 736) = 0;
        *(uint64_u *)(((char *)(v73)) + 912) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 920) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 928) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 936) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 944) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 952) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 896) = 0;
        *(uint64_u *)(((char *)(v73)) + 880) = 0;
        *(uint64_u *)(((char *)(v73)) + 1056) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1064) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1072) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1080) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1088) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1096) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1040) = 0;
        *(uint64_u *)(((char *)(v73)) + 1024) = 0;
        *(uint64_u *)(((char *)(v73)) + 1200) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1208) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1216) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1224) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1232) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1240) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1184) = 0;
        *(uint64_u *)(((char *)(v73)) + 1168) = 0;
        *(uint64_u *)(((char *)(v73)) + 1344) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1352) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1360) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1368) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1376) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1384) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1328) = 0;
        *(uint64_u *)(((char *)(v73)) + 1312) = 0;
        *(uint64_u *)(((char *)(v73)) + 1488) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1496) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1504) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1512) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1520) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1528) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1472) = 0;
        *(uint64_u *)(((char *)(v73)) + 1456) = 0;
        *(uint64_u *)(((char *)(v73)) + 1632) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1640) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1648) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1656) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1664) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1672) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1616) = 0;
        *(uint64_u *)(((char *)(v73)) + 1600) = 0;
        *(uint64_u *)(((char *)(v73)) + 1776) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1784) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1792) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1800) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1808) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1816) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1760) = 0;
        *(uint64_u *)(((char *)(v73)) + 1744) = 0;
        *(uint64_u *)(((char *)(v73)) + 1920) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1928) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1936) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1944) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1952) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 1960) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 1904) = 0;
        *(uint64_u *)(((char *)(v73)) + 1888) = 0;
        *(uint64_u *)(((char *)(v73)) + 2064) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2072) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2080) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2088) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2096) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2104) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2048) = 0;
        *(uint64_u *)(((char *)(v73)) + 2032) = 0;
        *(uint64_u *)(((char *)(v73)) + 2208) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2216) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2224) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2232) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2240) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2248) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2192) = 0;
        *(uint64_u *)(((char *)(v73)) + 2176) = 0;
        *(uint64_u *)(((char *)(v73)) + 2352) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2360) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2368) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2376) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2384) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2392) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2336) = 0;
        *(uint64_u *)(((char *)(v73)) + 2320) = 0;
        *(uint64_u *)(((char *)(v73)) + 2496) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2504) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2512) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2520) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2528) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2536) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2480) = 0;
        *(uint64_u *)(((char *)(v73)) + 2464) = 0;
        *(uint64_u *)(((char *)(v73)) + 2640) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2648) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2656) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2664) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2672) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2680) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2624) = 0;
        *(uint64_u *)(((char *)(v73)) + 2608) = 0;
        *(uint64_u *)(((char *)(v73)) + 2784) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2792) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2800) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2808) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2816) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v73)) + 2824) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)(v73)) + 2768) = 0;
        *(uint64_u *)(((char *)(v73)) + 2752) = 0;
        v79 = v55->f0x30_8;
        v80 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v79 << 3))));
        v81 = v_fmul32x4(v68, v68);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v77, v68), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74), v_fmul32x4(v76, v66), v67)), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = as_f32(rsqrtss((uint32_t)v82));
        v87 = (uint32_t)(((uint64_t)v55 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
        v88 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v82)), 0, 32) & insert128(v82, as_u32(f32_fma(f32_fma(v86 * v86 * as_f32((uint32_t)v82), -0.5f, 0.5f), v86, v86) * as_f32((uint32_t)v82)), 0, 32)));
        *(uint32_u *)v73 = (((uint32_t)v79 & 0x1f) << 17) | v87 | ((*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v87 << 2)) << 5) & 0xffc00000);
        v89 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4b8[40]));
        if (__builtin_expect(!!(v89 == NULL), 0)) {
            v90 = ((char *)(v73)) + 4;
            *(uint8_t *)v90 = 0;
            *(uint32_u *)v78 = v85;
        } else {
            v91 = sub_144dc4120(v89, v55->f0x9c_32, 2);
            v90 = ((char *)(v73)) + 4;
            v92 = (uint8_t)v91 | *(uint8_t *)&local_5b8[111];
            *(uint8_t *)v90 = (uint8_t)v91 ^ 1;
            *(uint32_u *)v78 = v85;
            if (__builtin_expect(!!(v92 == 0), 1)) {
                v93 = (struct s_1413882d0_40 *)sub_144fe39f0(v55->f0x9c_32);
                if (__builtin_expect(!!(v93 != NULL && (v93->f0x60_8 & 2) != 0), 0)) {
                    v94 = *(ptr_u *)(*(uint64_u *)&local_5b8[96] + 0x2a2a0);
                    VCALL(v94, 142)(v94, local_488, 0, v76);
                    VCALL(v55, 142)(v55, &local_2a8, 0);
                    v95 = v_fmul32x4((uint128_t)local_2a8, (uint128_t)*(uint64_u *)local_488);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) > 0.0f) {
                        sub_144fe3470(local_488, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_5b8[96] + 0x2a2a0))), 1);
                        v96 = *(uint128_t *)local_488;
                        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = as_f32(rsqrtss((uint32_t)v99));
                        *(uint8_t *)v90 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(f32_fma(f32_fma(v100 * v100 * as_f32((uint32_t)v99), -0.5f, 0.5f), v100, v100) * as_f32((uint32_t)v99)), 0, 32))) + -4.0f > v88;
                    }
                }
            }
        }
        v101 = sub_144e24610(v55->f0x9c_32, 44);
        if (__builtin_expect(!!(*(uint8_t *)&local_5b8[128] != 0 && ((*(uint8_t *)v90 ^ 1) | (uint8_t)v101) == 0), 0)) {
            *(uint8_t *)v90 = (uint8_t)sub_142e4f260(((struct s_142e4f260_0 *)(*(uint64_u *)&local_5b8[96])), v55);
        }
        a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
        v102 = a1->f0x24_32;
        if (v102 >= 1) {
            v103 = (uint32_t)(v102 + 3) >> 2;
            v104 = (v103 << 6) + (v103 << 9);
            v105 = zext256_64((uint64_t)((int64_t)v102 - 1));
            v106 = v_shuffle64x4(v105, v105, 0, 0, 0, 0);
            v107 = *(uint64_u *)&local_4b8[32] + v72;
            v108 = u128(0x1, 0x0);
            v109 = 0;
            v110 = u128(0x3, 0x2);
            do {
                v111 = v_sgt64x2(v108 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v106) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (__builtin_expect(!!(((uint8_t)~(uint32_t)v111 & 1) != 0), 0)) {
                    *(uint64_u *)(v107 + v109 - 432) = 0;
                }
                if (((uint8_t)((v50 ^ v_shuffle32x4(v111, v111, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                    *(uint64_u *)(v107 + v109 - 288) = 0;
                }
                v112 = concat256_128(v110, v108);
                v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v114 = extract64_256(v113, 128);
                if (((uint8_t)((v50 ^ v_shuffle64x2(v114, v114, 0, 0)) >> 64) & 1) != 0) {
                    *(uint64_u *)(v107 + v109 - 144) = 0;
                }
                if (((uint8_t)((v50 ^ v_shuffle32x4(extract128_256(v113, 128), extract128_256(v113, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                    *(uint64_u *)(v107 + v109) = 0;
                }
                v109 = v109 + 576;
                v115 = v_add64x4(v112, v256(0x4, 0x4, 0x4, 0x4));
                v108 = trunc128_256(v115);
                v110 = extract128_256(v115, 128);
            } while (v104 != v109);
        }
        *(uint32_u *)&local_51c[12] = v63;
        v116 = v55->f0x9c_32;
        v117 = (struct s_1413882d0_41 *)sub_144e24670(v116);
        *(ptr_u *)&local_52c[4] = v73;
        if (v117 != NULL) {
            v118 = v117->f0x130_32;
            if ((v118 >> 26) & 1) {
                *(uint64_u *)&local_5b8[112] = 0;
                v119 = 0;
                goto L_b73;
            }
            v120 = (struct s_1413882d0_44 *)sub_144f581d0((uint8_t)v118, v117->f0x178_64);
            if (v120 == NULL) {
                v121 = 0;
            } else {
                v121 = 10.0f >= v120->f0x48_f32;
            }
        } else {
            v121 = 0;
        }
        v122 = (struct s_1413882d0_42 *)sub_144fe39f0(v116);
        *(uint64_u *)&local_5b8[112] = 0;
        if (v121 != 0) {
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
            v119 = 0;
        } else {
            a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
            if (__builtin_expect(!!(v122 == NULL), 0)) {
                v119 = 0;
            } else if (((uint8_t)v101 | (uint8_t)sub_1450c9980(((struct class_146628a10 *)(v122->f0x90_64)), 0xffffffff)) != 0) {
                *(uint64_u *)&local_5b8[112] = 0;
                v119 = 0;
            } else if ((v122->f0x61_8 & 0x40) != 0) {
                *(uint64_u *)&local_5b8[112] = 0;
                v119 = 0;
            } else {
                v123 = (struct s_1413882d0_43 *)sub_14522be80(v116);
                if (v123 == NULL) {
                    *(uint64_u *)&local_5b8[112] = 0;
                    v119 = 0;
                } else {
                    v124 = v123->f0x15f0_32;
                    *(ptr_u *)&local_5b8[112] = v123;
                    if (v124 < 1) {
                        v119 = 0;
                    } else if (v123->f0x1730_8 != 1) {
                        v119 = 0;
                    } else {
                        v125 = sub_14038cef0(v123);
                        if (__builtin_expect(!!(*(uint8_t *)&local_5b8[128] != 0), 1)) {
                            v126 = v123->f0x1640_32 == 4;
                        } else {
                            v126 = 0;
                        }
                        v119 = (uint8_t)v125 | v126;
                    }
                }
            }
        }
    L_b73:
        *(uint32_u *)local_4f4 = 0;
        local_4f8 = 0;
        sub_144fe3370(v55, local_4f4, &local_4f8, 1);
        v127 = *(uint128_t *)local_4b8;
        v128 = *(uint32_u *)local_4f4;
        v129 = as_f32(local_4f8);
        *(uint32_u *)local_52c = 0;
        *(uint32_u *)local_51c = 0;
        v130 = v_fmul32x4(v127, v127);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = as_f32(rsqrtss((uint32_t)v131));
        sub_14138a6a0(((struct s_14138a6a0_0 *)(a1->f0x2a2c0_64)), a1->f0x2a2a0_64, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v131)), 0, 32) & insert128(v131, as_u32(f32_fma(f32_fma(v132 * v132 * as_f32((uint32_t)v131), -0.5f, 0.5f), v132, v132) * as_f32((uint32_t)v131)), 0, 32), v55, v88, v128, v129, ((uint64_t)(local_51c)), ((uint64_t)(local_52c)));
        if (v119 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)&local_51c[12] != 0), 0)) {
                v133 = 0.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_14138a620)(v55->f0x9c_32,   &v134);
                v133 = 0.5f * as_f32((uint32_t)v134);
            }
            *(float_u *)&local_51c[32] = v133;
            sub_140a16190(local_4e8, v55);
            v135 = *(uint128_t *)(((char *)((void *)v55)) + 80);
            VCALL(v55, 138)(v55, &local_2b8, 0);
            v136 = v_fsub32x4(*(uint128_t *)local_4e8, local_2b8);
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = as_f32(rsqrtss((uint32_t)v139));
            v141 = f32_fma(v140 * v140 * as_f32((uint32_t)v139), -0.5f, 0.5f);
            if ((int32_t)a1->f0x24_32 >= 1) {
                v142 = (struct s_14137ca80_0 *)(v72 + *(uint64_u *)&local_4b8[24]);
                *(uint64_u *)&local_51c[12] = 0;
                v143 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                *(uint128_t *)&local_488[112] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v139)), 0, 32) & insert128(v139, as_u32(f32_fma(v141, v140, v140) * as_f32((uint32_t)v139)), 0, 32);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = rsqrtps(v145);
                v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v135);
                v148 = 0;
                for (;;) {
                    v149 = a1->f0x28_32;
                    v150 = a1->f0x20_32;
                    v151 = *(uint64_u *)&local_4f4[4] + (uint64_t)(v149 - ((uint32_t)(v148 + (uint64_t)v149) < v150 ? 0 : v150) + (uint32_t)v148) * 3376;
                    v152 = (void *)(v151 + 164);
                    if (*(float_u *)v152 > 20.0f) {
                        *(uint8_t *)(((char *)((void *)v142)) - 16) = 0;
                        break;
                    }
                    *(uint16_u *)&local_488[48] = 0;
                    *(uint64_u *)&local_488[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_488[60] = 0;
                    *(uint8_t *)&local_488[32] = 0;
                    v153 = ((char *)((void *)v142)) - 16;
                    *(uint64_u *)&local_488[36] = 0x2300000000;
                    *(uint32_u *)&local_488[44] = 0;
                    *(uint16_u *)&local_488[33] = 0;
                    *(uint128_t *)&local_488[16] = 0;
                    *(v256_u *)&local_488[80] = v256(0, 0, 0, 0);
                    v154 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5b8[112]));
                    v155 = v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(v151 + 80));
                    v156 = (void *)(v151 + 32);
                    v157 = (void *)(v151 + 48);
                    v158 = v_fadd32x4(v155, *(uint128_u *)v157);
                    v159 = v_fsub32x4(*(uint128_t *)v156, v155);
                    local_2c8 = v158;
                    local_2d8 = v159;
                    if (__builtin_expect(!!((uint8_t)sub_140ce54c0(v154, ((struct s_140005030_32 *)(&local_2d8)), ((struct s_140005030_32 *)(&local_2c8)), ((struct s_140ce54c0_3 *)(local_488))) == 0), 0)) {
                        v160 = *(uint128_t *)(v151 + 16);
                        v161 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5b8[112]));
                        v162 = v_fmul32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(v151 + 96));
                        local_2e8 = v_fsub32x4(v160, v162);
                        local_2f8 = v_fadd32x4(v162, v160);
                        v163 = sub_140ce54c0(v161, ((struct s_140005030_32 *)(&local_2f8)), ((struct s_140005030_32 *)(&local_2e8)), ((struct s_140ce54c0_3 *)(local_488)));
                        v164 = v163;
                        if ((uint8_t)v163 == 0 && v129 > 8.0f) {
                            v165 = *(uint32_u *)local_52c;
                            v166 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5b8[112]));
                            v167 = v_fmul32x4(v147, v_shuffle32x4(v165, v165, 0, 0, 0, 0));
                            local_218 = v_fadd32x4(v167, v158);
                            local_228 = v_fadd32x4(v159, v167);
                            v163 = sub_140ce54c0(v166, ((struct s_140005030_32 *)(&local_228)), ((struct s_140005030_32 *)(&local_218)), ((struct s_140ce54c0_3 *)(local_488)));
                            v164 = v163;
                        }
                        if (v164 == 0) {
                            v168 = (v163 & 0xffffffffffffff00) | 1;
                            goto L_b93;
                        }
                    }
                    *(uint16_u *)&local_3f8[48] = 0;
                    *(uint64_u *)&local_3f8[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_3f8[60] = 0;
                    *(uint8_t *)&local_3f8[32] = 0;
                    v169 = local_4c8;
                    local_318 = v147;
                    *(uint64_u *)&local_3f8[36] = 0x2300000000;
                    *(uint32_u *)&local_3f8[44] = 0;
                    *(uint16_u *)&local_3f8[33] = 0;
                    *(uint128_t *)&local_3f8[16] = 0;
                    *(v256_u *)&local_3f8[80] = v256(0, 0, 0, 0);
                    local_308 = *(uint128_t *)local_4e8;
                    v170 = *(uint32_u *)v152;
                    local_358 = v169;
                    v171 = sub_14138a460(((struct s_14000bae0_2 *)(local_3f8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_5b8[112])), &local_358, *(uint32_u *)&local_51c[32], v170, ((uint64_t)(&local_318)), ((uint64_t)(&local_308)), (uint32_t)*(uint128_t *)&local_488[112]);
                    v168 = (v171 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_51c[12] = v168;
                    if ((uint8_t)v171 != 0 && *(uint8_t *)&local_3f8[49] == 0) {
                        v172 = *(uint32_u *)&local_5b8[128];
                        v173 = *(uint32_u *)local_51c;
                        v174 = *(uint32_u *)local_52c;
                        v175 = *(uint128_t *)local_4e8;
                        v176 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5b8[112]));
                        local_338 = v147;
                        local_328 = v175;
                        sub_14138aa90(a1, v153, v55, v176, ((uint64_t)(local_3f8)), ((uint64_t)(local_488)), ((uint64_t)(&local_338)), ((uint64_t)(&local_328)), v172, v174, v173, v88);
                        v168 = 0;
                    }
                L_b93:
                    if (__builtin_expect(!!(((v148 == 0) | ((uint8_t)v168 ^ 1)) == 0 && *(uint8_t *)(((char *)((void *)v142)) - 160) == 1 && *(uint8_t *)(((char *)((void *)v142)) - 159) == 1), 0)) {
                        v177 = sub_14137cc40(a1, (uint32_t)v148, ((void *)(*(uint64_u *)&local_52c[4])));
                        v168 = (v177 & 0xffffffffffffff00) | ((uint8_t)v177 ^ 1);
                    }
                    if ((uint8_t)v168 != 0) {
                        *(uint8_t *)v153 = 0;
                    } else {
                        v178 = *(uint128_t *)v156;
                        *(uint8_t *)v153 = 1;
                        *(uint128_t *)local_3f8 = *(uint128_t *)v157;
                        local_408 = v178;
                        v179 = ((float (*)(FD_ANYARGS))sub_14137c810)(v142, &local_408, local_3f8,   &v180);
                        v181 = ((char *)((void *)v142)) - 12;
                        *(uint32_u *)v181 = v179;
                        if (0.0f >= as_f32((uint32_t)v179)) {
                            v182 = (v180 & 0xffffffffffffff00) | 1;
                        } else {
                            v182 = sub_14137cc40(a1, (uint32_t)v148, ((void *)(*(uint64_u *)&local_52c[4])));
                        }
                        v183 = (struct s_1413882d0_34 *)a1->f0x2a2c0_64;
                        if (__builtin_expect(!!(v183 == NULL), 0)) {
                            v184 = 0;
                        } else {
                            v184 = (v183->f0x1f6_8 ^ 1) & (as_f32((uint32_t)v61) > 0.0f);
                        }
                        v185 = ((char *)((void *)v142)) - 15;
                        *(uint8_t *)v185 = (v184 ^ 1) & ((5.0f >= as_f32((uint32_t)v179)) | (uint8_t)v182) & !(v183->f0x208_f32 > *(float_u *)(*(uint64_u *)&local_52c[4] + 8));
                        if (__builtin_expect(!!((uint8_t)v182 != 0), 1)) {
                            v186 = 0;
                        } else {
                            v187 = v183->f0x48_f32;
                            v188 = f32_unordered(v187, 0.0f);
                            if (f32_lessgreater(v187, 0.0f) || v188) {
                                *(uint16_u *)&local_3f8[48] = 0;
                                *(uint64_u *)&local_3f8[52] = 0xffffffffffffffff;
                                *(uint64_u *)&local_3f8[60] = 0;
                                *(uint64_u *)&local_3f8[36] = 0x2300000000;
                                *(uint8_t *)&local_3f8[32] = 0;
                                *(uint32_u *)&local_3f8[44] = 0;
                                *(uint16_u *)&local_3f8[33] = 0;
                                *(uint128_t *)&local_3f8[16] = 0;
                                *(v256_u *)&local_3f8[80] = v256(0, 0, 0, 0);
                                v189 = *(uint128_t *)local_4e8;
                                local_248 = v147;
                                local_238 = v189;
                                v190 = *(uint32_u *)v152;
                                local_278 = 0;
                                if (__builtin_expect(!!((uint8_t)sub_14138a460(((struct s_14000bae0_2 *)(local_3f8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_5b8[112])), &local_278, 0.0f, v190, ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), (uint32_t)*(uint128_t *)&local_488[112]) != 0 && *(uint8_t *)&local_3f8[49] == 0), 0)) {
                                    v191 = *(uint32_u *)local_51c;
                                    v192 = *(uint32_u *)local_52c;
                                    v193 = *(uint128_t *)local_4e8;
                                    v194 = *(uint32_u *)&local_5b8[128];
                                    v195 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5b8[112]));
                                    local_268 = v147;
                                    v196 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
                                    local_258 = v193;
                                    sub_14138aa90(v196, v153, v55, v195, ((uint64_t)(local_3f8)), ((uint64_t)(local_488)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), v194, v192, v191, v88);
                                    v197 = *(uint128_t *)v156;
                                    local_408 = *(uint128_t *)v157;
                                    local_208 = v197;
                                    *(uint32_u *)v181 = (uint32_t)sub_14137c810(v142, &local_208, &local_408);
                                    *(uint8_t *)v185 = 0;
                                    *(uint8_t *)(((char *)((void *)v142)) - 13) = 1;
                                    v198 = *(uint128_t *)local_4b8;
                                    v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                                    v201 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)));
                                    v202 = as_f32(rsqrtss(as_u32(v201)));
                                    *(uint32_u *)(*(uint64_u *)&local_52c[4] + 8) = (uint32_t)-(int32_t)(1.1754944e-38f <= v201) & as_u32(f32_fma(f32_fma(-0.5f, v202 * v202 * v201, 0.5f), v202, v202) * v201);
                                }
                                v179 = *(uint32_u *)v181;
                                a1 = ((struct s_141375cb0_0 *)(*(ptr_u *)&local_5b8[96]));
                            }
                            v203 = *(uint128_t *)v156;
                            v204 = *(uint128_t *)v142;
                            local_378 = *(uint128_t *)(v151 + 96);
                            local_368 = v203;
                            local_388 = v204;
                            v186 = sub_14137c7c0(&local_368, &local_378, v179, &local_388);
                        }
                        *(uint8_t *)(((char *)((void *)v142)) - 14) = v186;
                    }
                    v148 = v148 + 1;
                    if (v148 >= (int32_t)a1->f0x24_32) break;
                    v142 = ((struct s_14096bda0_0 *)(((char *)((void *)v142)) + 144));
                }
                if ((*(uint8_t *)&local_51c[12] & 1) != 0) goto L_b75;
            }
        }
        sub_14137bca0(a1, v55, ((void *)(*(uint64_u *)&local_52c[4])), *(uint32_u *)local_52c, *(uint32_u *)local_51c);
    L_b75:
        v205 = a1->f0x13870_32;
        v206 = a1->f0x13874_32;
        v51 = *(uint64_u *)&local_51c[20];
        if (__builtin_expect(!!(v206 == v205), 1)) {
            return;
        }
        v52 = v206;
        v53 = v205;
    } while (v51 != *(uint64_u *)&local_4e8[24]);
    return;
}

int32_t sub_141389d50(struct s_141389d50_0 *a1, struct s_141389d50_1 *a2)
{
    uint8_t v1, v29, v37;
    struct s_141389d50_32 *v2, *v9, *v17, *v39, *v52, *v54;
    uint32_t v3, v19, v27, v30, v32, v33, v35, v45, v56, v61;
    struct s_141389d50_35 *v4;
    uint64_t v5, v18, v34, v48, v50, v53, v60, v65, v67;
    struct s_141389d50_36 *v6;
    void *v7, *v20, *v51, *v57, *v59, *v62, *v63, *v64, *v66;
    struct s_1400825f0_0 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v23, v24, v25, v41, v42, v43, v44, v49, v55;
    struct s_141389d50_33 *v21;
    struct s_141389d50_34 *v22;
    float v26, v46;
    struct s_141389d50_38 *v28;
    struct s_141389d50_39 *v31;
    struct s_141389d50_40 *v36;
    bool v38, v47;
    struct s_141389d50_37 *v40;
    struct s_141389d50_41 *v58;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (((uint64_t)(sub_140bc0170(a1->f0x2a49c_32))) == (uint64_t)a2) {
        return 0;
    }
    v1 = a2->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_141389d50_35 *)sub_144da0df0(v3);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = v3;
        } else if ((v4->f0x28_8 & 4) == 0) {
            v5 = v3;
        } else if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v2->f0x20_64)), v3) == 0) {
            v5 = v3;
        } else {
            v6 = (struct s_141389d50_36 *)sub_144da0df0(a2->f0x9c_32);
            if (v6 == NULL) {
                v5 = v3;
            } else {
                v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                if ((v6->f0x28_8 & 4) != 0) {
                    return v5;
                }
            }
        }
        if (((a1->f0x2a2c0_64 == 0) | ((uint8_t)(v1 - 9) < 254)) != 0) {
            v7 = ((char *)((void *)a1)) + 0x2a2c0;
        } else {
            v8 = (struct s_1400825f0_0 *)sub_144eb3750(a2->f0x9c_32);
            if (v8 == NULL) {
                v7 = ((char *)((void *)a1)) + 0x2a2c0;
            } else if ((uint8_t)sub_1400825f0(v8) == 0) {
                v7 = ((char *)((void *)a1)) + 0x2a2c0;
            } else {
                v5 = (v5 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(a1->f0x2a2c0_64 + 497) != 0) {
                    return v5;
                }
                v7 = ((char *)((void *)a1)) + 0x2a2c0;
            }
        }
    } else {
        v7 = ((char *)((void *)a1)) + 0x2a2c0;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_128);
    v9 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
    VCALL(v9, 138)(v9, &local_98, 0);
    v5 = ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
    v10 = v_fsub32x4(*(uint128_t *)local_128, local_98);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v15, v13);
    if (as_f32((uint32_t)v16) > 100.0f) {
        return v5;
    }
    if ((uint8_t)sub_144dd0b00(a2) != 0) {
        return v5;
    }
    if ((uint8_t)sub_144dc3fc0(a2->f0x9c_32) != 0) {
        return v5;
    }
    if ((uint8_t)sub_141807620(((struct s_1400016d0_33 *)(a1->f0x2a2a0_64))) == 0) {
        v17 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
    } else {
        v18 = sub_141807620(a2);
        v17 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
        if ((uint8_t)v18 != 0) {
            v19 = v17->f0x9c_32;
            if ((uint8_t)sub_14138af20(v19, a2) == 0) {
                v20 = (void *)sub_140649910(v19);
                if (v20 != NULL) {
                    v21 = (struct s_141389d50_33 *)sub_14187f9a0(v20, v17);
                    v22 = (struct s_141389d50_34 *)sub_14187f9a0(v20, a2);
                    if (__builtin_expect(!!(((v22 == NULL) | (v21 == NULL)) == 0), 1)) {
                        if (v21->f0x164_16 == v22->f0x164_16) {
                            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((int32_t)v21->f0x16c_32 < (int32_t)v22->f0x16c_32);
                        }
                    }
                }
            }
        }
    }
    VCALL(v17, 142)(v17, local_128, 0);
    sub_144fe3470(local_108, ((struct s_1400016d0_33 *)(a1->f0x2a2a0_64)), 1);
    v23 = *(uint128_t *)local_108;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = *(float_u *)&g_14a01e518;
    if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
        *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), *(uint128_u *)local_128);
    }
    v27 = a2->f0x9c_32;
    v28 = (struct s_141389d50_38 *)sub_144e24670(v27);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = v28->f0x12_8 & 1;
    }
    v30 = a1->f0x2a298_32;
    if (v30 != 0x1ffff) {
        v31 = ((struct s_140002320_36 *)(*(ptr_u *)&g_147c748f0));
        v32 = v30 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((v30 ^ v33) > 0x1ffff) {
            v34 = 0;
        } else {
            v35 = v31->f0x30_32;
            if ((v33 & v35) != v35) {
                v34 = 0;
            } else {
                v34 = v32 * v31->f0x8_32 + v31->f0x0_64;
            }
        }
    } else {
        v34 = 0;
    }
    v36 = (struct s_141389d50_40 *)sub_144eb3750(v27);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = (uint8_t)sub_144e238f0(v36->f0x9c_32);
    }
    *(uint64_u *)&local_128[24] = v34;
    v38 = v34 != 0;
    sub_144fe3470(&local_a8, a2, 1);
    v39 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
    VCALL(v39, 142)(v39, &local_b8, 0);
    v40 = (struct s_141389d50_37 *)a1->f0x2a2c0_64;
    v41 = *(uint128_t *)local_108;
    v42 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v41, local_a8), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v15, v10), local_b8)), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = (uint32_t)v_fcmp_uge32x4(0x3c23d70a, v44) | (uint32_t)v_fcmp_olt32x4(0x40800000, v_fdiv32x4(v16, v44));
    if (v40 == NULL) {
        v46 = 25.0f;
    } else {
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v40->f0x48_f32), u128(0x4248000042480000, 0x4248000042480000), u128(0x41c8000041c80000, 0x41c8000041c80000)));
    }
    v5 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint8_t)v45 & 1) != 0 && as_f32((uint32_t)v16) > v46), 0)) {
        return v5;
    }
    v47 = (v38 & (v29 | v37)) == 0;
    if (v47) {
        v48 = v45;
    } else {
        local_c8 = *(uint128_t *)local_128;
        v48 = sub_142e4fe80(a1, a2, &local_c8, v37, (uint32_t)v44);
        if ((uint8_t)v48 != 0) {
            return v5;
        }
        v41 = *(uint64_u *)local_108;
    }
    v49 = v_fmul32x4(v41, (uint128_t)*(uint64_u *)local_128);
    if (-1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
        v50 = (v48 & 0xffffffffffffff00) | 1;
    } else {
        v50 = sub_144e24610(*(uint32_u *)(a1->f0x2a2a0_64 + 156), 44);
    }
    if (40.0f > as_f32((uint32_t)v16) && (uint8_t)v50 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v47), 1)) {
        v51 = *(ptr_u *)v7;
        if (v51 == NULL) {
            v53 = *(uint64_u *)&local_128[24];
            v52 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
            VCALL(v52, 138)(v52, local_f8, 1);
        } else {
            v54 = (struct s_141389d50_32 *)a1->f0x2a2a0_64;
            v53 = *(uint64_u *)&local_128[24];
            if (*(uint8_t *)(((char *)(v51)) + 501) != 1) {
                VCALL(v54, 138)(v54, local_f8, 1);
            } else {
                local_e8 = *(uint128_t *)(((char *)((void *)v54)) + 112);
                sub_144dc3790(&local_e8, local_f8);
            }
        }
        v55 = sub_14137cff0(local_f8, a2, local_128);
        if (__builtin_expect(!!(v53 != 0), 0)) {
            if (as_f32((uint32_t)v55) > 0.0f) {
                v5 = (v53 & 0xffffffffffffff00) | 1;
                if (!(as_f32((uint32_t)v44) > -1.0f)) {
                    return v5;
                }
                if (!(as_f32((uint32_t)v55) > 12.0f)) goto L_b54;
                return v5;
            }
        }
        v5 = (v53 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v55) > 0.0f) {
            return v5;
        }
    }
L_b54:
    v56 = a2->f0x9c_32;
    v57 = (void *)sub_144e24670(v56);
    if (v57 != NULL) {
        v58 = (struct s_141389d50_41 *)sub_144f855e0(v56);
        if (!(as_f32((uint32_t)v16) > 12.0f) || v58->f0x1e0_8 != 7) {
            v5 = (uint64_t)v57;
        } else {
            v59 = ((char *)(v57)) + 4288;
            v60 = sub_140072c40(v59, 0.0f);
            v5 = ((uint64_t)v59 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v60 == 0) {
                return v5;
            }
        }
    }
    v61 = *(uint32_u *)(a1->f0x2a2a0_64 + 156);
    v62 = (void *)sub_144eb3640(v61);
    if (v62 != NULL) {
        v63 = ((char *)(v62)) + 0x3c04;
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v63)), v56, 2) == 0) {
            v5 = (uint64_t)v62;
        } else if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v63)), v56, 4) == 0) {
            v64 = ((char *)(v62)) + 0x3d70;
            v65 = sub_1452e9f30(v64);
            v5 = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v65 == 0) {
                return v5;
            }
            if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v63)), v56, 8) != 0) {
                return v5;
            }
        } else {
            v5 = (uint64_t)v62;
        }
    }
    v66 = *(ptr_u *)v7;
    if (v66 != NULL && *(uint8_t *)(((char *)(v66)) + 499) == 1) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), v56) != 0) {
            v67 = sub_14138aa50(v61, a2);
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v67 == 0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_14138a460(struct s_14138a460_0 *a1, struct s_1451bb950_0 *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v2, *v13;
    float v3, v7, v8, v14;
    uint128_t v4, v5, v6, v9;
    v256_t v10, v11, v12;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = as_f32(a8);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = sub_14138a5b0(a5, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32), a4);
    v10 = *(v256_u *)(((char *)((void *)a2)) + 5712);
    v11 = *(v256_u *)(((char *)((void *)a2)) + 5744);
    v12 = *(v256_u *)(((char *)((void *)a2)) + 5792);
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 5776);
    *(v256_u *)a1 = v10;
    *(v256_u *)&a1->f0x20_8 = v11;
    v13 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v13 = v12;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v1;
    a1->f0x20_8 = 1;
    v14 = f32_max_x86(as_f32((uint32_t)v9), 0.0f);
    a1->f0x2c_f32 = v14;
    if (v14 != 0.0f) {
        if (__builtin_expect(!!(!(v3 > v14)), 1)) {
            a1->f0x2c_f32 = f32_max_x86(v14 - v3, 0.0f);
            return sub_1451bb950(a2, a1);
        }
        *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), *(uint128_t *)v1, *(uint128_u *)v2);
    } else {
        *(uint128_t *)v13 = *(uint128_t *)v2;
    }
    return 1;
}

float sub_14138a5b0(float a1, float a2, float a3)
{
    return f32_fma(a3, a1 * 0.5f, a2) * a1;
}

int32_t sub_14138a5d0(uint32_t a1, struct s_14138a5d0_1 *a2)
{
    struct s_14138a5d0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x1c4_8 != 1), 1)) {
        return 0;
    }
    if (a1 != 0x1ffff) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_147c748f0));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) > 0x1ffff || (v3 = v1->f0x30_32, (v2 & v3) != v3)) {
            return 0;
        }
        return (uint32_t)(v1->f0x0_64 != 0);
    }
    return 0;
}

void sub_14138a620(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    uint128_t local_18;

    v1 = sub_144e24670(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 3840);
        local_18 = 0;
        if ((uint8_t)sub_14138a660(((struct s_14138a660_0 *)(v2)), &local_18) != 0) {
            return;
        }
    }
    return;
}

int8_t sub_14138a660(struct s_14138a660_0 *a1, void *a2)
{
    int32_t v1;

    v1 = a1->f0x0_32;
    if (v1 >= 1) {
        *(uint128_u *)a2 = *(uint128_u *)sub_14138a690(a1, (uint32_t)(v1 - 1));
    }
    return v1 > 0;
}

uint64_t sub_14138a690(struct s_1451afbc0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1451afbc0(a1, a2)));
}

void sub_14138a6a0(struct s_14138a6a0_0 *a1, uint64_t a2, uint128_t a3, struct s_14138a6a0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1;
    struct s_14138a6a0_32 *v2;
    uint8_t v3, v5, v8, v11;
    struct s_14138a6a0_33 *v4;
    float v6, v12, v21;
    struct s_14138a6a0_34 *v7;
    uint64_t v9;
    bool v10, v17;
    struct s_14138a6a0_35 *v13;
    uint128_t v14, v18, v19;
    void *v15, *v16;
    struct s_144eb41a0_0 *v20;
    uint8_t local_9c[4];
    uint64_t local_98;
    uint8_t local_90[4];
    uint32_t local_8c;

    v1 = a4->f0x9c_32;
    local_98 = a2;
    v2 = (struct s_14138a6a0_32 *)sub_144e24670(v1);
    if (v2 != NULL) {
        *(uint32_u *)local_9c = ((uint64_t)v2 & 0xffffffffffffff00) | (v2->f0x12_8 & 1);
    } else {
        *(uint32_u *)local_9c = 0;
    }
    v3 = a4->f0xfa_8;
    v4 = (struct s_14138a6a0_33 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (uint8_t)sub_144e238f0(v4->f0x9c_32);
    } else {
        v5 = 0;
    }
    v6 = as_f32(a7);
    v7 = (struct s_14138a6a0_34 *)sub_144da0df0(v1);
    if (v7 == NULL) {
        v8 = 1;
    } else {
        v8 = (v7->f0x28_8 & 4) >> 2;
    }
    v9 = sub_1451bb750(v1);
    v10 = v6 > 10.0f;
    if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a4->f0x20_64)), v1) != 0), 0)) {
        v11 = (uint8_t)sub_14138aa50(*(uint32_u *)(local_98 + 156), a4);
    } else {
        v11 = 0;
    }
    v12 = as_f32(a6);
    v13 = (struct s_14138a6a0_35 *)sub_144fe39f0(v1);
    if (v13 != NULL) {
        if (v5 != 0) {
            v14 = a1->f0x10c_64;
            v15 = (void *)a8;
            v16 = (void *)a9;
            goto L_b17;
        }
        if ((v13->f0x61_8 & 0x40) != 0) {
            v14 = a1->f0x12c_64;
            v15 = (void *)a8;
            v16 = (void *)a9;
            goto L_b17;
        }
    } else if (v5 != 0) {
        v14 = a1->f0x10c_64;
        v15 = (void *)a8;
        v16 = (void *)a9;
        goto L_b17;
    }
    if (__builtin_expect(!!(*(uint8_t *)local_9c != 0), 0)) {
        v14 = a1->f0x114_64;
        v15 = (void *)a8;
        v16 = (void *)a9;
    } else {
        v17 = v3 > 6;
        if (v17 || !(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
            if (v17) {
                v14 = a1->f0x134_64;
                v15 = (void *)a8;
                v16 = (void *)a9;
            } else if (v11 != 0) {
                v14 = a1->f0x124_64;
                v15 = (void *)a8;
                v16 = (void *)a9;
            } else {
                v15 = (void *)a8;
                v16 = (void *)a9;
                if (__builtin_expect(!!(((3.0f > as_f32(a5)) | v8 | (v10 | (uint8_t)v9)) != 1), 0)) {
                    v14 = a1->f0x104_64;
                } else {
                    v18 = a1->f0x11c_64;
                    v14 = v_shuffle32x4(v18, v18, 1, 0, 6, 7);
                }
            }
        } else {
            v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v12), 0, 4, 2, 3), 0xbf266666bf19999a);
            v15 = (void *)a8;
            v16 = (void *)a9;
        }
    }
L_b17:
    *(float_u *)v15 = v12 + as_f32((uint32_t)sub_14138a950(v_shuffle32x4(v14, v14, 1, 1, 3, 3), a3, ((struct s_1409665a0_0 *)(a1))));
    v19 = sub_14138a950(v14, a3, ((struct s_1409665a0_0 *)(a1)));
    v20 = (struct s_144eb41a0_0 *)local_98;
    *(float_u *)v16 = v6 + as_f32((uint32_t)v19);
    local_8c = 0;
    sub_144fe3370(v20, &local_8c, local_90, 1);
    v21 = as_f32(local_8c);
    *(float_u *)v15 = v21 + *(float_u *)v15;
    *(float_u *)v16 = v21 + *(float_u *)v16;
    return;
}

uint128_t sub_14138a950(uint128_t a1, float a2, struct s_14138a950_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;

    v1 = a3->f0x144_f32;
    if (a2 > v1) {
        return a1;
    }
    v2 = a3->f0x148_f32;
    v3 = v2 + -1.0f;
    if (!(0.01f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) || (v4 = a3->f0x14c_f32, !(0.01f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)))) {
        v5 = a3->f0x150_f32;
        v6 = v1 - v5;
        if (!(v6 >= 1e-6f)) {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= a2), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v2));
            if (a2 >= v1) {
                v8 = 0.0f;
            } else {
                v8 = a3->f0x14c_f32;
            }
        } else {
            v9 = (a2 - v5) / v6;
            v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
            v11 = a3->f0x14c_f32;
            v7 = insert128(0x3f800000, as_u32(f32_fma(v10, 1.0f - v2, v2)), 0, 32);
            v8 = f32_fma(-v10, v11, v11);
        }
        a1 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) * as_f32((uint32_t)a1), as_f32((uint32_t)a1)) + v8), 0, 32);
    }
    return a1;
}

int8_t sub_14138aa50(uint32_t a1, struct s_14138aa50_1 *a2)
{
    struct s_14138aa50_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14138af20(a1, a2) == 0), 1)) {
        v1 = (struct s_14138aa50_32 *)sub_144ef6310(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return (v1->f0x10_8 & 0x10) >> 4;
        }
    }
    return 0;
}

uint64_t sub_14138aa90(struct s_14138aa90_0 *a1, void *a2, void *a3, struct s_14138aa90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    float v1, v10, v11, v21, v22, v23, v28, v31, v36, v37, v38, v39, v40, v42, v44, v45, v47, v48;
    uint8_t v2, v32, v34;
    struct s_14138aa90_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v12, v13, v14, v15, v18, v19, v20, v24, v25, v26, v27, v30, v43, v46;
    int32_t v5, v33;
    void *v16;
    struct s_14138aa90_34 *v17;
    struct s_14138aa90_33 *v29;
    uint64_t v35;
    bool v41;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = as_f32(a10);
    v2 = a9;
    v3 = (struct s_14138aa90_32 *)a5;
    v4 = VCALL(a4, 19)(a4);
    v5 = v3->f0x34_32;
    if (__builtin_expect(!!(!(v5 < 2)), 0)) {
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v7 = v_fsub32x4(v6, *(uint128_u *)a8);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (!(v1 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)))) {
            sub_1451bd000(a4, &local_118, (uint32_t)v5);
        } else {
            local_118 = *(uint128_t *)a7;
        }
    } else {
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        local_118 = *(uint128_t *)a7;
    }
    v12 = local_118;
    v13 = (uint32_t)v4;
    v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), 0x3f800000);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v14), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v16 = (void *)a1->f0x2a2a0_64;
        v17 = (struct s_14138aa90_34 *)a6;
        VCALL(v16, 138)(v16, &local_b8, 0, v14);
        VCALL(a3, 138)(a3, &local_c8, 1);
        v18 = v_fsub32x4(local_c8, local_b8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21));
        if (!(5.0f > v23)) {
            if (__builtin_expect(!!(!(20.0f >= v23)), 0)) {
            } else {
                v24 = *(uint128_t *)(((char *)((void *)v17)) + 80);
                v25 = (uint128_t)as_u32(f32_fma(v23, 0.06666667f, -0.33333334f));
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v15 = v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 80), v24), v24);
                sub_1451bd000(a4, &local_d8, v3->f0x34_32);
                sub_1451bd000(a4, &local_e8, v17->f0x34_32);
                v27 = local_e8;
                local_118 = v_fmuladd32x4(v26, v_fsub32x4(local_d8, v27), v27);
            }
        } else {
            v15 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            sub_1451bd000(a4, &local_118, v17->f0x34_32);
        }
    }
    v28 = as_f32(a11);
    v29 = (struct s_14138aa90_33 *)a1->f0x2a2c0_64;
    if (v29 == NULL) {
        v30 = (uint128_t)as_u32(v1);
    } else {
        v31 = v29->f0x158_f32;
        if (__builtin_expect(!!(v31 > 0.0f), 0)) {
            v32 = 0;
        } else {
            v32 = !(v29->f0x160_f32 > 0.0f);
        }
        v33 = v3->f0x34_32;
        if (v33 < 0) {
            v30 = (uint128_t)as_u32(v1);
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a4)) + (int64_t)v33 * 160 + 172) != 255), 0)) {
                v34 = 0;
            } else {
                v35 = (uint64_t)(uint32_t)(v33 + 1) * 160;
                v34 = *(uint8_t *)(((char *)((void *)a4)) + 16 + v35 + 156) == 255;
            }
            if (__builtin_expect(!!((v32 | v34) == 0), 0)) {
                v36 = v29->f0x164_f32;
                v37 = v29->f0x168_f32;
                v38 = as_f32(a12);
                v39 = v29->f0x154_f32;
                v40 = v37 - v36;
                v41 = v40 >= 1e-6f;
                if (v41) {
                    v42 = (v38 - v36) / v40;
                    v43 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), v31 - v39, v39));
                } else {
                    v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= v38), (uint128_t)as_u32(v31), (uint128_t)as_u32(v39));
                }
                v44 = v29->f0x15c_f32;
                v45 = v29->f0x160_f32;
                v46 = (uint128_t)as_u32(as_f32((uint32_t)v43) * 0.5f);
                if (v41) {
                    v47 = (v38 - v36) / v40;
                    v48 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47))), v45 - v44, v44);
                } else {
                    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= v38), (uint128_t)as_u32(v45), (uint128_t)as_u32(v44)));
                }
                v30 = insert128(v43, as_u32(as_f32((uint32_t)v43) + v1), 0, 32);
                v15 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), local_118, v15);
                v28 = v48 + v28;
            } else {
                v30 = (uint128_t)as_u32(v1);
            }
        }
    }
    local_108 = local_118;
    local_f8 = v15;
    return sub_14521f310(((struct s_14096bda0_0 *)(((char *)(a2)) + 16)), &local_f8, &local_108, v30, v28, 1);
}

int8_t sub_14138af20(uint32_t a1, struct s_14138af20_1 *a2)
{
    struct s_14138af20_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_14138af20_32 *)sub_140649910(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_1404e2c40(v1->f0x19e0_32)));
        if (v2 == (uint64_t)a2) {
            v3 = 1;
        } else {
            v4 = sub_144eb3750(a2->f0x9c_32);
            v3 = v2 == v4;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14138af70(struct s_14138af70_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v31, v32;
    uint128_t v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v20, v21, v23, v25, v34, v35, v36, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53, v54, v55, v56, v57, v58;
    void *v5, *v22, *v26, *v37;
    uint64_t v7, v27, v33, v38, v59;
    float v9, v49, v50;
    int32_t v10, v12, v24, v29, v30, v60, v61, v62;
    bool v19, v51;
    uint8_t v28;
    uint8_t local_27c[4];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[16];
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
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x20_32;
    v2 = a1->f0x28_32;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = ((char *)((void *)a1)) + (uint64_t)(v2 - (v2 >= v1 ? v1 : 0)) * 3376;
    v6 = *(uint128_t *)(((char *)(v5)) + 80);
    local_158 = *(uint128_t *)(((char *)(v5)) + 144);
    local_148 = v6;
    local_168 = v4;
    v7 = sub_14137cfc0(&local_148, &local_158, &local_168);
    if ((uint8_t)v7 != 0) {
        *(uint128_t *)local_278 = 0;
        *(uint128_t *)local_258 = 0;
        local_108 = v4;
        local_f8 = v_fsub32x4(v4, v3);
        v8 = *(uint128_t *)(((char *)(v5)) + 96);
        local_128 = v6;
        local_118 = v8;
        sub_1452231b0(local_278, local_258, &local_128, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
        v9 = *(float_u *)local_278;
        v10 = a1->f0x2a480_32;
        a1->f0x2a480_32 = v10 + 1;
        v11 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v10 << 4) + 0x2a2f0) = v_fmuladd32x4(v_fsub32x4(v8, v6), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6);
    }
    v12 = a1->f0x2a480_32;
    *(ptr_u *)&local_258[24] = a2;
    a1->f0x2a480_32 = v12 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v12 << 4) + 0x2a2f0) = *(uint128_t *)a2;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 0x2a2e0);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = as_f32((uint32_t)v18) > 5.0f;
    if (v19) {
        v20 = rcpps(v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v13);
    } else {
        v21 = 0;
    }
    v22 = ((char *)((void *)a1)) + 0x2a2f0;
    v23 = v_fmuladd32x4(v21, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(((char *)((void *)a1)) + 0x2a2d0));
    *(ptr_u *)&local_278[24] = v22;
    *(uint128_t *)local_278 = v23;
    v24 = a1->f0x24_32;
    if (__builtin_expect(!!(v24 >= 1), 0)) {
        v25 = *(uint128_t *)v22;
        v26 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)local_27c = 0;
        v27 = 0;
        v28 = (uint8_t)v7 ^ 1;
        v29 = v24;
        do {
            v30 = a1->f0x2a480_32;
            if (v30 == 25) {
                return;
            }
            *(uint128_t *)local_258 = 0;
            *(uint128_t *)local_238 = 0;
            v31 = a1->f0x28_32;
            v32 = a1->f0x20_32;
            v33 = (uint64_t)(v31 - ((uint32_t)(v27 + v31) < v32 ? 0 : v32) + (uint32_t)v27) * 3376 + (uint64_t)v26;
            if ((v28 & 1) == 0) {
                v34 = *(uint128_t *)(v33 + 32);
                v35 = *(uint128_t *)*(uint64_u *)&local_258[24];
                local_1f8 = *(uint128_t *)(v33 + 96);
                local_1e8 = v34;
                local_208 = v35;
                if (__builtin_expect(!!((uint8_t)sub_14137cfc0(&local_1e8, &local_1f8, &local_208) != 0), 0)) {
                    v28 = 0;
                    goto continue_b10;
                }
            } else {
                v34 = *(uint128_t *)(v33 + 32);
            }
            v36 = *(uint128_t *)(v33 + 48);
            v37 = *(ptr_u *)&local_278[24];
            v38 = (int64_t)v30 << 4;
            v39 = v_fsub32x4(v36, v34);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = a1->f0x2a2a8_32;
            v45 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v39), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
            v46 = v_fsub32x4(v36, v45);
            v47 = v_fadd32x4(v45, v34);
            local_198 = *(uint128_t *)local_278;
            v48 = *(uint128_t *)(((char *)(v37)) + v38 - 16);
            local_1b8 = v46;
            local_1c8 = v47;
            local_1a8 = v48;
            if (__builtin_expect(!!((uint8_t)sub_1452231b0(local_258, local_238, &local_1c8, &local_1b8, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198))) == 0), 0)) {
                v49 = *(float_u *)local_238;
                v28 = 1;
                if (__builtin_expect(!!(!(0.0f > v49)), 0)) {
                    v50 = *(float_u *)(v33 + 156);
                    v51 = (uint32_t)v27 == (uint32_t)(v29 - 1);
                    if (v51) {
                        v52 = 0x41500000;
                    } else {
                        v52 = insert128(0x40a00000, as_u32(5.0f + v50), 0, 32);
                    }
                    v53 = (uint32_t)-(int32_t)(v50 == 3.4028235e38f);
                    if (v19) {
                        v54 = v21;
                    } else {
                        v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), u128(0x8000000080000000, 0xbf80000080000000), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000)));
                    }
                    v55 = (uint32_t)v_select32x4(v53, u128(0x4150000041500000, 0x4150000041500000), v52);
                    v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v54);
                    v57 = *(uint128_t *)local_258;
                    v58 = v_fmuladd32x4(v57, v_fsub32x4(v46, v47), v47);
                    if (!(v49 > 1.0f)) {
                        if (0.0f > as_f32((uint32_t)v57)) {
                            local_138 = v25;
                            local_188 = v56;
                            local_178 = v47;
                            sub_145755b00(a1, local_278, &local_178, &local_188, ((uint64_t)(&local_138)), (uint8_t)*(uint32_u *)local_27c & 1, v51);
                            v25 = v47;
                        } else if (!(as_f32((uint32_t)v57) > 1.0f)) {
                            v25 = v58;
                        } else {
                            local_1d8 = v25;
                            local_228 = v56;
                            local_218 = v46;
                            sub_145755b00(a1, local_278, &local_218, &local_228, ((uint64_t)(&local_1d8)), (uint8_t)*(uint32_u *)local_27c & 1, v51);
                            v25 = v46;
                        }
                    } else {
                        if ((*(uint8_t *)local_27c & 1) == 0) {
                            v59 = *(uint64_u *)&local_278[24];
                            a1->f0x2a480_32 = v30 + 1;
                            *(uint128_t *)(v59 + v38) = *(uint128_t *)local_278;
                            *(uint32_u *)local_27c = (v59 & 0xffffffffffffff00) | 1;
                        }
                        *(uint128_t *)local_278 = v_fadd32x4(v58, v56);
                        v25 = v58;
                    }
                }
            } else {
                v25 = v_fmuladd32x4(v_fsub32x4(v46, v47), *(uint128_u *)local_258, v47);
                v28 = 1;
            }
        continue_b10:
            v60 = a1->f0x24_32;
            v61 = (uint32_t)v27 + 1;
            v27 = (uint32_t)v61;
            v29 = v60;
        } while (v61 < v29);
    }
    v62 = a1->f0x2a480_32;
    if (v62 == 25) {
        return;
    }
    a1->f0x2a480_32 = v62 + 1;
    *(uint128_t *)(*(uint64_u *)&local_278[24] + ((int64_t)v62 << 4)) = *(uint128_t *)local_278;
    return;
}
