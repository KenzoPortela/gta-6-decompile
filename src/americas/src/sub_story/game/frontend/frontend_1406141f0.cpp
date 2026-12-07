#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/physics/physics_140654090.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/scene/scene_141345e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141747240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/script/script_141adf090.h"
#include "americas/src/sub_story/game/network/network_141b3cc20.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/audio/audio_142076560.h"
#include "americas/src/sub_story/game/audio/audio_1421424a0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/scene/scene_143cf53c0.h"
#include "americas/src/sub_story/game/scene/scene_143cf5940.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/physics/physics_144445ac0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/network/network_1453478f0.h"
#include "americas/src/sub_story/game/network/network_145347bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456ce510.h"

void sub_1406141f0(void *a1, struct s_1406141f0_1 *a2, struct s_1406141f0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int16_t v1, v11, v12;
    uint32_t v2, v3, v4, v20, v22, v28, v32, v42;
    void *v5, *v21, *v31, *v33, *v34, *v35, *v39, *v44, *v48;
    uint64_t v6, v7, v9, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v29, v37, v38, v41, v43,
        v45, v46, v50, v51, v52;
    struct s_1406141f0_39 *v8;
    struct s_1406141f0_33 *v10;
    struct s_1406141f0_35 *v23;
    struct s_1406141f0_40 *v30;
    struct s_1406141f0_41 *v36;
    struct s_1406141f0_42 *v40;
    struct s_1406141f0_43 *v47;
    struct s_1406141f0_44 *v49;
    uint8_t local_c8[88];
    uint8_t local_70[16];
    uint8_t local_60[24];
    uint8_t local_41;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x7e_16;
    v2 = a3->f0x8_32;
    *(uint64_u *)&local_c8[72] = a2->f0x8c_8 != 0 ? (uint64_t)1960 : 40;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)a3->f0x0_64;
        v6 = (uint64_t)v2 << 3;
        if (v1 == 0) {
            v7 = 0;
            v3 = 0;
            v4 = 0;
            for (;;) {
                v8 = ((struct s_14048d790_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                v7 = v7 + 8;
                v3 = v3 + v8->f0x80_16;
                v4 = v4 + v8->f0x82_16;
                if (v6 == v7) break;
            }
        } else {
            v9 = 0;
            v4 = 0;
            v3 = 0;
            do {
                v10 = ((struct s_14048d790_32 *)(*(ptr_u *)(((char *)(v5)) + v9)));
                if ((void *)v10 != a2) {
                    v4 = v4 + v10->f0x82_16;
                }
                v9 = v9 + 8;
                v3 = v3 + v10->f0x80_16;
            } while (v6 != v9);
        }
    }
    v11 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v12 = v11 + 1;
    if (v11 == 0xffff) {
        v13 = 0;
        v14 = (uint64_t)local_c8;
    } else {
        v15 = (uint32_t)(((uint64_t)v12 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v13 = (uint64_t)local_c8 - v15;
        v14 = v13;
    }
    *(uint64_u *)&local_c8[56] = a4;
    *(ptr_u *)&local_c8[64] = a1;
    if (__builtin_expect(!!((uint16_t)v3 == 0), 1)) {
        v16 = 0;
    } else {
        v17 = (uint32_t)(((uint64_t)(uint16_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v14 = v14 - v17;
        v16 = v14;
    }
    *(uint16_u *)(v14 - 16) = v3;
    sub_14527dee0(((struct s_14527dee0_0 *)(local_c8)), v13, v12, ((void *)(v16)), __unset(stack_28));
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v18 = (((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v19 = v14 - v18;
    } else {
        v19 = 0;
    }
    *(uint32_u *)&local_70[4] = 0;
    *(uint64_u *)&local_70[8] = v19;
    *(uint32_u *)local_70 = v4;
    v20 = a3->f0x8_32;
    if (v20 != 0) {
        v21 = (void *)a3->f0x0_64;
        *(ptr_u *)&local_c8[48] = ((char *)(v21)) + ((uint64_t)v20 << 3);
        v22 = v1;
        do {
            v23 = ((struct s_1406141f0_35 *)(*(ptr_u *)v21));
            *(ptr_u *)local_60 = local_c8;
            *(ptr_u *)&local_60[8] = &local_41;
            local_41 = ((void *)v23 != a2) | ((uint16_t)v22 == 0);
            *(ptr_u *)&local_60[16] = local_70;
            if (v23->f0x0_32 != 0) {
                v24 = 0;
                do {
                    sub_140614700(((struct s_140614700_0 *)(local_60)), ((struct s_140614700_1 *)(*(uint64_u *)(v23->f0x20_64 + (v24 << 3)))));
                    v24 = v24 + 1;
                } while (v24 < v23->f0x0_32);
            }
            if (v23->f0x8_32 == 0) goto continue_b17;
            v25 = 0;
            v26 = 0;
            for (;;) {
                v27 = v23->f0x40_64;
                *(uint64_u *)&local_c8[80] = v25;
                sub_140614700(((struct s_140614700_0 *)(local_60)), ((struct s_140614700_1 *)(v27 + v26)));
                v25 = *(uint64_u *)&local_c8[80] + 1;
                v26 = v26 + 96;
                if (v25 >= v23->f0x8_32) break;
            }
        continue_b17:
            v21 = ((char *)(v21)) + 8;
            v22 = v22;
        } while ((uint64_t)v21 != *(uint64_u *)&local_c8[48]);
    }
    v28 = *(uint32_u *)&local_c8[20];
    if ((uint16_t)v28 != 0) {
        v29 = *(uint64_u *)&local_c8[64];
        *(uint32_u *)&local_60[20] = 0;
        *(uint16_u *)&local_60[16] = 0;
        *(ptr_u *)local_60 = local_c8;
        *(uint64_u *)&local_60[8] = v29 + 0x8af0;
        if (__builtin_expect(!!((uint16_t)v28 != 1), 0)) {
            v30 = (struct s_1406141f0_40 *)sub_1452a8440();
            if (v30 == NULL) {
                sub_140614e00(((struct s_140614e00_0 *)(local_60)));
                v31 = *(ptr_u *)&local_c8[56];
                *(uint16_u *)v31 = *(uint16_u *)v31 + *(uint16_u *)&local_60[16];
            } else {
                v32 = *(uint32_u *)(v29 + *(uint64_u *)&local_c8[72] + 1688);
                sub_14048fef0(((struct s_14048fef0_0 *)(v30)), ((uint64_t)(sub_1421424a0)), (uint8_t)(((uint16_t)v28 >= (uint16_t)v32 ? v32 : v28) - 1));
                v30->f0x76c_32 = (uint32_t)sub_1451f71b0() == 1;
                sub_144da4020(((struct s_14048fef0_0 *)(v30)), local_60);
                sub_140614e00(((struct s_140614e00_0 *)(local_60)));
                sub_14048fec0(((struct s_14048fef0_0 *)(v30)));
                v33 = *(ptr_u *)&local_c8[56];
                *(uint16_u *)v33 = *(uint16_u *)v33 + *(uint16_u *)&local_60[16];
            }
        } else {
            sub_140614e00(((struct s_140614e00_0 *)(local_60)));
            v34 = *(ptr_u *)&local_c8[56];
            *(uint16_u *)v34 = *(uint16_u *)v34 + *(uint16_u *)&local_60[16];
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_70[4] == 0), 1)) {
        sub_14527df60(((struct s_140123d80_1 *)(local_c8)));
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v37 = *(uint64_u *)v35 + 4976;
        *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
        if (v36->f0x8_8 != 0) {
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
        } else {
            sub_1455db994();
            v39 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v38 = *(uint64_u *)v39 + 4840;
            *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
            if (v40->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
        *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
    }
    v42 = *(uint32_u *)&local_70[4];
    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v43 = *(uint16_u *)v43 + 1;
    if (v42 != 0) {
        v44 = *(ptr_u *)&local_70[8];
        v45 = (uint64_t)v42 << 3;
        v46 = 0;
        do {
            sub_140614980(((struct class_14668af90 *)(*(uint64_u *)(((char *)(v44)) + v46))), 0);
            v46 = v46 + 8;
        } while (v45 != v46);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint16_u *)v43 = *(uint16_u *)v43 - 1;
        if (v47->f0x8_8 == 0) {
            sub_1455db994();
            v48 = (void *)*(uint64_t __seg_gs *)0x58;
            v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v48)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v50 = *(uint64_u *)v48 + 4976;
            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
            if (v49->f0x8_8 != 0) {
                *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                sub_14527df60(((struct s_140123d80_1 *)(local_c8)));
                return;
            }
            sub_1455db994();
            *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
            sub_14527df60(((struct s_140123d80_1 *)(local_c8)));
            return;
        }
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v51 = *(uint16_u *)v51 - 1;
    } else {
        *(uint16_u *)v43 = *(uint16_u *)v43 - 1;
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
    }
    *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
    sub_14527df60(((struct s_140123d80_1 *)(local_c8)));
    return;
}

void sub_140614700(struct s_140614700_0 *a1, struct s_140614700_1 *a2)
{
    uint8_t v1, v18, v22, v32;
    struct s_140614700_33 *v2, *v19, *v20, *v31;
    void *v3, *v6, *v8, *v13, *v17;
    uint16_t v4, v10, v25, v35;
    struct s_140614700_34 *v5;
    uint32_t v7, v12, v16, v23, v26, v28, v33, v36, v38;
    struct s_140614700_36 *v9;
    struct s_140614700_39 *v11;
    struct s_140614700_40 *v14;
    struct s_140614700_41 *v15;
    struct s_140614700_37 *v21;
    uint64_t v24, v34, v37, v40;
    struct s_140614700_32 *v27, *v30;
    bool v29, v39;

    v1 = a2->f0x5a_8;
    if (v1 == 4) {
        if (*(uint8_t *)a1->f0x8_64 != 1) {
            return;
        }
        if ((uint8_t)sub_140614bc0(((struct class_14668af90 *)(a2->f0x0_64))) == 0) {
            return;
        }
        v2 = (struct s_140614700_33 *)a2->f0x0_64;
        v3 = (void *)v2->f0x28_64;
        v4 = *(uint16_u *)v3;
        v5 = (struct s_140614700_34 *)sub_145033d30();
        v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = *(uint32_u *)(v5->f0x8_64 + v4 * v5->f0x14_32 + 56);
        v8 = ((char *)(v6)) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(((char *)(v8)) + 8) != (uint16_t)(v7 >> 16)) {
            v9 = NULL;
        } else {
            v9 = ((struct s_14002d130_34 *)(*(ptr_u *)v8));
        }
        v10 = *(uint16_u *)(((char *)(v3)) + ((uint64_t)(v2->f0x24_32 - 1) << 1));
        v11 = (struct s_140614700_39 *)sub_145033d30();
        v12 = *(uint32_u *)(v11->f0x8_64 + v10 * v11->f0x14_32 + 56);
        v13 = ((char *)(v6)) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v12 >> 16)) {
            v14 = NULL;
        } else {
            v14 = ((struct s_14002d130_34 *)(*(ptr_u *)v13));
        }
        if ((v9 != NULL && v9->f0x156_8 == 1) || (v14 != NULL && v14->f0x156_8 == 1)) {
            v15 = (struct s_140614700_41 *)a1->f0x10_64;
            v17 = (void *)v15->f0x8_64;
            v16 = v15->f0x4_32;
            v15->f0x4_32 = v16 + 1;
            *(uint64_u *)(((char *)(v17)) + ((uint64_t)v16 << 3)) = a2->f0x0_64;
        }
    } else {
        if (v1 != 0) {
            return;
        }
        v18 = a2->f0x18_8;
        if ((v18 & 1) == 0) {
            if ((v18 & 2) == 0) {
                v19 = NULL;
            } else {
                v19 = (struct s_140614700_33 *)a2->f0x8_64;
            }
            v20 = (struct s_140614700_33 *)a2->f0x0_64;
        } else {
            v20 = (struct s_140614700_33 *)a2->f0x0_64;
            v19 = v20;
        }
        v21 = (struct s_140614700_37 *)a1->f0x0_64;
        if (v20 != NULL) {
            v22 = v20->f0x1d_8;
            if ((v22 & 0x20) != 0 && v19 != v20) {
                if ((v22 & 0x40) != 0) {
                    if ((*(uint8_t *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(v20))) + 31) & 2) == 0) {
                        v23 = v20->f0x10_32;
                        v24 = v21->f0x8_64 + ((uint64_t)(uint16_t)v23 << 1);
                        v25 = *(uint16_u *)v24;
                        if (v25 >= (uint16_t)v21->f0x14_32 || *(uint32_u *)(v21->f0x18_64 + ((uint64_t)v25 << 2)) != v23) {
                            v26 = v21->f0x10_32;
                            if ((uint16_t)v21->f0x14_32 < (uint16_t)v26) {
                                *(uint16_u *)v24 = v21->f0x14_32;
                                v27 = (struct s_140614700_32 *)(uint64_t)v21->f0x14_32;
                                for (;;) {
                                    if ((uint32_t)(uint64_t)v27 == v26) break;
                                    v28 = atomic_cas32((uint64_t)&v21->f0x14_32, (uint32_t)(uint64_t)v27, (uint32_t)((uint64_t)v27 + 1));
                                    v29 = (uint32_t)(uint64_t)v27 == v28;
                                    v30 = (struct s_140614700_32 *)(v29 ? (uint64_t)v27 : (uint64_t)v28);
                                    if ((uint32_t)(uint64_t)v27 == v28) {
                                        *(uint32_u *)(v21->f0x18_64 + ((uint64_t)(uint32_t)(uint64_t)v30 << 2)) = v23;
                                        break;
                                    }
                                    v27 = v30;
                                }
                            }
                        }
                    }
                }
            }
        }
        v31 = (struct s_140614700_33 *)a2->f0x8_64;
        if (v31 == NULL) {
            return;
        }
        v32 = v31->f0x1d_8;
        if ((v32 & 0x20) == 0 || v19 == v31) {
            return;
        }
        if ((v32 & 0x40) == 0) {
            return;
        }
        if ((*(uint8_t *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(v31))) + 31) & 2) != 0) {
            return;
        }
        v33 = v31->f0x10_32;
        v34 = v21->f0x8_64 + ((uint64_t)(uint16_t)v33 << 1);
        v35 = *(uint16_u *)v34;
        if (v35 < (uint16_t)v21->f0x14_32 && *(uint32_u *)(v21->f0x18_64 + ((uint64_t)v35 << 2)) == v33) {
            return;
        }
        v36 = v21->f0x10_32;
        if ((uint16_t)v21->f0x14_32 >= (uint16_t)v36) {
            return;
        }
        *(uint16_u *)v34 = v21->f0x14_32;
        v37 = v21->f0x14_32;
        for (;;) {
            if ((uint32_t)v37 == v36) {
                return;
            }
            v38 = atomic_cas32((uint64_t)&v21->f0x14_32, (uint32_t)v37, (uint32_t)(v37 + 1));
            v39 = (uint32_t)v37 == v38;
            v40 = v39 ? v37 : (uint64_t)v38;
            if ((uint32_t)v37 != v38) {
                v37 = v40;
            } else {
                break;
            }
        }
        *(uint32_u *)(v21->f0x18_64 + ((uint64_t)(uint32_t)v40 << 2)) = v33;
    }
    return;
}

void sub_140614980(struct s_140614980_0 *a1, uint64_t a2)
{
    float v1, v3, v22, v28, v30, v31, v32;
    uint128_t v2, v19, v27;
    void *v4, *v7, *v9;
    uint16_t v5, v11;
    struct s_140614980_32 *v6;
    uint32_t v8, v13;
    struct s_140614980_34 *v10;
    struct s_140614980_35 *v12;
    uint64_t v14;
    struct s_140614980_37 *v15;
    struct s_140614980_38 *v16;
    struct s_140614980_39 *v17;
    bool v18, v24;
    uint8_t v20, v21, v25, v26;
    struct s_140614980_36 *v23;
    struct s_140614980_40 *v29;

    if ((uint8_t)sub_140614bc0(a1) == 0) {
        return;
    }
    v1 = a1->f0x38_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_140614c30)(a1,   &v2);
    v3 = as_f32((uint32_t)v2) - v1;
    if (0.0f > v3) {
        return;
    }
    v4 = (void *)a1->f0x28_64;
    v5 = *(uint16_u *)v4;
    v6 = (struct s_140614980_32 *)sub_145033d30();
    v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v8 = *(uint32_u *)(v6->f0x8_64 + v6->f0x14_32 * v5 + 56);
    v9 = ((char *)(v7)) + ((uint32_t)(uint16_t)v8 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v8 >> 16)), 0)) {
        v10 = NULL;
    } else {
        v10 = ((struct s_140614980_34 *)(*(ptr_u *)v9));
    }
    v11 = *(uint16_u *)(((char *)(v4)) + ((uint64_t)(a1->f0x24_32 - 1) << 1));
    v12 = (struct s_140614980_35 *)sub_145033d30();
    v13 = *(uint32_u *)(v12->f0x8_64 + v12->f0x14_32 * v11 + 56);
    v14 = (uint64_t)v7 + ((uint32_t)(uint16_t)v13 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)), 0)) {
        v15 = NULL;
    } else {
        v15 = ((struct s_140614980_37 *)(*(ptr_u *)v14));
    }
    if (v10 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_140614980_38 *)v10->f0x20_64;
    }
    if (v15 == NULL) {
        v17 = NULL;
    } else {
        v17 = (struct s_140614980_39 *)v15->f0x20_64;
    }
    if ((void *)v16 == v17) {
        return;
    }
    v18 = v16 == NULL;
    if (__builtin_expect(!!(v18), 1)) {
        v19 = 0;
    } else {
        v20 = v10->f0x1a_8;
        v21 = (v10->f0x1c_8 & 8) == 0;
        if ((v20 & 0x10) != 0) {
            v19 = 0;
        } else if (((v20 >> 5) & v21) != 0 || v10->f0x28_64 != 0) {
            v19 = 0;
        } else {
            v22 = v16->f0x2c_f32;
            v23 = (struct s_140614980_36 *)sub_145033d30();
            v19 = (uint128_t)as_u32(v22 * *(float_u *)(v23->f0x8_64 + v5 * v23->f0x14_32 + 28));
        }
    }
    v24 = v17 != NULL;
    if (v24) {
        v25 = v15->f0x1a_8;
        v26 = (v15->f0x1c_8 & 8) == 0;
        if ((v25 & 0x10) != 0) {
            v27 = 0;
        } else if (((v25 >> 5) & v26) != 0 || v15->f0x28_64 != 0) {
            v27 = 0;
        } else {
            v28 = v17->f0x2c_f32;
            v29 = (struct s_140614980_40 *)sub_145033d30();
            v27 = (uint128_t)as_u32(v28 * *(float_u *)(v29->f0x8_64 + v11 * v29->f0x14_32 + 28));
        }
    } else {
        v27 = 0;
    }
    v30 = as_f32((uint32_t)v19) + as_f32((uint32_t)v27);
    if (v30 == 0.0f) {
        return;
    }
    if (!v18) {
        v31 = as_f32((uint32_t)v19) / v30;
        sub_140615d80(a1, v16, insert128(v19, as_u32(v31 * v3), 0, 32), insert128(v19, as_u32(v31 * 0.01f), 0, 32), a2);
    }
    if (v24) {
        v32 = as_f32((uint32_t)v27) / v30;
        sub_140617cb0(a1, ((struct class_14667ad00 *)(v17)), insert128(v27, as_u32(v32 * v3), 0, 32), insert128(v27, as_u32(v32 * 0.01f), 0, 32), a2);
    }
    return;
}

int32_t sub_140614bc0(struct s_140614bc0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint16_t v3, v5;
    struct s_140614bc0_32 *v4;
    uint64_t v6, v8;
    struct s_140614bc0_33 *v7;

    if ((a1->f0x50_8 & 2) != 0) {
        v1 = a1->f0x24_32;
        if (v1 >= 2) {
            v2 = (void *)a1->f0x28_64;
            v3 = *(uint16_u *)v2;
            v4 = (struct s_140614bc0_32 *)sub_145033d30();
            v5 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)(v1 - 1) << 1));
            v6 = *(uint64_u *)(v4->f0x8_64 + v3 * v4->f0x14_32 + 56);
            v7 = (struct s_140614bc0_33 *)sub_145033d30();
            v8 = *(uint64_u *)(v7->f0x8_64 + v5 * v7->f0x14_32 + 56);
            if ((uint8_t)sub_140654100(v6) != 0) {
                return sub_140654100(v8);
            }
        }
    }
    return 0;
}

__regs_t sub_140614c30(struct s_140614c30_0 *a1)
{
    uint64_t rax;
    int32_t v1;
    uint16_t v2, v14;
    struct s_140614c30_32 *v3;
    uint64_t v4, v5, v11, v16;
    uint128_t v6, v8, v9, v10, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v7;
    struct s_140614c30_33 *v15;
    uint8_t local_c8[64];

    v1 = a1->f0x24_32;
    if (v1 >= 2) {
        v2 = *(uint16_u *)a1->f0x28_64;
        v3 = (struct s_140614c30_32 *)sub_145033d30();
        v4 = v3->f0x8_64 + v2 * v3->f0x14_32;
        v5 = *(uint64_u *)(v4 + 56);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        v7 = (uint32_t)(uint16_t)v6 | 0x10000;
        sub_1402b26e0(v5, local_c8, v7);
        v8 = *(uint32_u *)(v4 + 16);
        v9 = *(uint32_u *)(v4 + 20);
        v10 = *(uint32_u *)(v4 + 24);
        v11 = 1;
        v12 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_c8[16], v_fmuladd32x4(*(uint128_t *)local_c8, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_c8[48])));
        v13 = 0;
        for (;;) {
            v14 = *(uint16_u *)(a1->f0x28_64 + (v11 << 1));
            v15 = (struct s_140614c30_33 *)sub_145033d30();
            v16 = v15->f0x8_64 + v14 * v15->f0x14_32;
            rax = sub_1402b26e0(*(uint64_u *)(v16 + 56), local_c8, v7);
            v17 = *(uint32_u *)(v16 + 16);
            v18 = *(uint32_u *)(v16 + 20);
            v19 = *(uint32_u *)(v16 + 24);
            v11 = v11 + 1;
            v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_c8[16], v_fmuladd32x4(*(uint128_t *)local_c8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_c8[48])));
            v21 = v_fsub32x4(v20, v12);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v13 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v13);
            if ((uint64_t)v1 == v11) {
                return __regs(  rax,   v13);
            }
            v12 = v20;
        }
    }
    return __regs(  rax,   0);
}

void sub_140614e00(struct s_140614e00_0 *a1)
{
    void *v1, *v5, *v17, *v21;
    struct s_140614e00_41 *v2;
    uint64_t v3, v4, v7, v8, v9, v12, v15, v23, v25;
    struct s_140614e00_42 *v6;
    uint32_t v10, v11, v13, v14, v20;
    struct s_140614e00_37 *v16;
    struct s_140004b40_0 *v18, *v19;
    struct s_140614e00_43 *v22;
    struct s_140614e00_44 *v24;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v3 = *(uint64_u *)v1 + 4994;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        if (v2->f0x8_8 != 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        } else {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = *(uint64_u *)v5 + 4976;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
    v10 = (uint16_t)*(uint32_u *)(a1->f0x0_64 + 20);
    v11 = atomic_add32((uint64_t)&a1->f0x14_32, 1);
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    v13 = v11;
    while (v13 < v10) {
        v14 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + ((uint64_t)(v13 & 0xffff) << 2));
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v14 & 0xffff) << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = NULL;
        } else {
            v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
        v17 = (void *)VCALL(v16, 3)(v16);
        v18 = (struct s_140004b40_0 *)VCALL(v17, 133)(v17);
        if (v18 != NULL) {
            sub_140004b40(v18);
        }
        v19 = (struct s_140004b40_0 *)VCALL(v16, 133)(v16);
        if (v19 != NULL && v19 != v18) {
            sub_144d9dab0(v18);
            sub_140004b40(v19);
            v18 = v19;
        }
        sub_1406150f0(v16, ((struct s_14002cd70_0 *)(sub_1402c4ea0(v16))), ((struct s_1400ffb50_32 *)(a1)));
        if (v18 != NULL) {
            sub_144d9dab0(v18);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v12 = *(uint16_u *)v12 - 1;
        v20 = atomic_add32((uint64_t)&a1->f0x14_32, 1);
        v13 = v20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v23 = *(uint64_u *)v21 + 4976;
        *(uint16_u *)v23 = *(uint16_u *)v23 - 1;
        if (v22->f0x8_8 == 0) {
            sub_1455db994();
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint16_u *)v9 = *(uint16_u *)v9 - 1;
            if (v24->f0x8_8 != 0) {
                *(uint16_u *)v3 = *(uint16_u *)v3 - 1;
                return;
            }
            sub_1455db994();
            *(uint16_u *)v3 = *(uint16_u *)v3 - 1;
            return;
        }
    } else {
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v25 = *(uint16_u *)v25 - 1;
    }
    *(uint16_u *)v9 = *(uint16_u *)v9 - 1;
    *(uint16_u *)v3 = *(uint16_u *)v3 - 1;
    return;
}

void sub_1406150f0(struct s_1406150f0_0 *a1, struct s_140619950_0 *a2, struct s_1406150f0_2 *a3)
{
    uint16_t v1, v2;

    if ((a1->f0x1d_8 & 0x40) == 0) {
        return;
    }
    VCALL(a1, 75)(a1);
    a1->f0x1d_8 = a1->f0x1d_8 & 0xbf;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95dea8 == 1), 0)) {
        if ((uint8_t)sub_1453478f0(a1, 0) != 0) {
            v1 = (uint16_t)sub_140619950(a2, ((void *)(a3->f0x8_64)));
            if (v1 != 0) {
                v2 = atomic_add16((uint64_t)&a3->f0x10_16, v1);
            }
        }
    }
    return;
}

void sub_140615150(struct s_140615150_0 *a1)
{
    struct s_140615150_32 *v1;
    void *v2;

    if ((a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_140615150_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 30)(v2, a1); return;
            }
        }
    }
    return;
}

void *sub_1406151a0(void *a1)
{
    return a1;
}

void class_146545240::vf30(struct s_1400535c0_34 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        return;
    }
    sub_1406152b0(this, ((struct s_140031d50_32 *)(a2))); return;
}

void class_14653e240::vf30(struct s_14002cd70_0 *a2)
{
    struct s_1406151f0_32 *v1;

    if ((uint8_t)sub_1451edfd0(a2) != 0) {
        v1 = (struct s_1406151f0_32 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_1406158f0(v1->f0x8_64, ((struct s_14002cd70_0 *)(v1->f0x28_64))); return;
        }
    }
    return;
}

void class_146208c80::vf75()
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL) {
            VCALL(v1, 75)(v1); return;
        }
    }
    return;
}

void class_146528920::vf30(struct s_140618740_0 *a2)
{
    struct s_140615270_32 *v1;

    if (__builtin_expect(!!(*(uint64_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56) == (uint64_t)a2), 0)) {
        v1 = (struct s_140615270_32 *)sub_140618740(a2);
        if (v1 != NULL) {
            sub_1406158f0(v1->f0x8_64, ((struct s_14002cd70_0 *)(v1->f0x28_64))); return;
        }
    }
    return;
}

void sub_1406152b0(struct s_1406152b0_0 *a1, struct s_1406152b0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140619ce0_0 *v4;
    uint8_t local_b18[28];
    uint8_t local_af8[64];
    uint8_t local_ab8[1376];
    uint8_t local_558[1312];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e98ae0(((struct s_140007c20_0 *)(a2->f0x170_64)));
    v3 = sub_140615770(a1);
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_558)), ((struct class_146208640 *)(a2)));
    sub_140615cb0(((struct s_140615cb0_0 *)(local_ab8)), ((struct class_1461bf888 *)(local_558)));
    *(ptr_u *)local_b18 = local_ab8;
    *(uint128_u *)&local_b18[8] = 0;
    *(uint32_u *)&local_b18[24] = 0xffffffff;
    sub_145347bb0(((struct s_140615480_0 *)(local_b18)));
    if (__builtin_expect(!!(*(uint64_u *)local_b18 != 0), 0)) {
        if (((uint8_t)v3 & (v2 != 0)) != 0) {
            for (;;) {
                sub_140615410(((struct s_140615410_0 *)(local_b18)), ((struct s_1401936f0_32 *)(local_af8)));
                sub_140616830(a1, ((struct s_140080cb0_32 *)(v1)), a2, ((struct s_1401936f0_32 *)(local_af8)));
                sub_140619080(a1, ((struct s_1400016d0_33 *)(v1)), ((struct s_14002cd70_0 *)(a2)), ((struct s_1401936f0_32 *)(local_af8)), v2);
                sub_140615480(((struct s_140615480_0 *)(local_b18)));
                if (*(uint64_u *)local_b18 == 0) break;
            }
        } else {
            do {
                sub_140615410(((struct s_140615410_0 *)(local_b18)), ((struct s_1401936f0_32 *)(local_af8)));
                sub_140616830(a1, ((struct s_140080cb0_32 *)(v1)), a2, ((struct s_1401936f0_32 *)(local_af8)));
                sub_140615480(((struct s_140615480_0 *)(local_b18)));
            } while (*(uint64_u *)local_b18 != 0);
        }
    }
    sub_140615cd0(((struct s_140615480_32 *)(local_ab8)));
    v4 = (struct s_140619ce0_0 *)sub_144f80af0(*(uint32_u *)(((char *)(v1)) + 156));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140619ce0(v4, ((struct class_146208640 *)(a2)));
    }
    return;
}

void sub_140615410(struct s_140615410_0 *a1, struct s_140615410_1 *a2)
{
    struct s_140615410_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v7;
    bool v6;

    v1 = (struct s_140615410_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x18_32;
    v4 = a1->f0x10_64;
    v5 = v1->f0x0_64;
    a2->f0x10_8 = v1->f0x550_8;
    a2->f0x18_64 = v2;
    v6 = v3 == 1;
    a2->f0x28_64 = v6 ? v5 : v4;
    a2->f0x20_64 = v6 ? v4 : v5;
    a2->f0x0_64 = 0x100000000;
    sub_145464ab0(a2);
    v7 = a1->f0x18_32;
    a2->f0x0_32 = v7;
    a2->f0x4_32 = 1 - v7;
    return;
}

struct s_140615480_0 *sub_140615480(struct s_140615480_0 *a1)
{
    struct s_140615480_32 *v1;
    uint16_t v2;

    sub_140615610(((struct s_140615480_32 *)(a1->f0x0_64)));
    v1 = (struct s_140615480_32 *)a1->f0x0_64;
    v2 = v1->f0x538_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v1->f0x53a_16 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v1->f0x53a_16 * 9) << 4) + 86);
    } else {
        v1->f0x538_16 = *(uint16_u *)(v1->f0x520_64 + ((uint32_t)((uint64_t)v2 * 9) << 4) + 82);
    }
    sub_145347bb0(a1);
    return a1;
}

void sub_1406154f0(struct s_1406154f0_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v9;
    void *v4, *v5;
    uint32_t v6, v7, v10, v12, v14;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = a1->f0x538_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x53a_16;
    }
    v3 = a1->f0x520_64 + ((uint32_t)((uint64_t)v2 * 9) << 4);
    v4 = (void *)(v3 + 56);
    v5 = (void *)(v3 + 48);
    v6 = *(uint32_u *)v5;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)v5, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                a1->f0x551_8 = 1;
                return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)v5, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)*(uint64_u *)v4 >> 7) & 0xffffff;
            v13 = *(uint64_u *)v4;
            v14 = v12;
            while (v14 != 0) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)v4;
                } else {
                    v15 = atomic_cas64((uint64_t)v4, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b18;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = *(uint64_u *)v4;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(v4, 1, &local_40) != 0) goto L_b18;
                }
                v19 = atomic_cas64((uint64_t)v4, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b18:
            v6 = v9;
        }
    }
}

void sub_140615610(struct s_140615610_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v14, v18, v21;
    void *v4, *v12, *v17;
    uint32_t v5, v6, v7, v8, v10, v11, v19;
    bool v9, v16, v20, v22, v25;
    int64_t v13, v15, v23, v24;
    uint64_t local_40;

    v1 = a1->f0x538_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x53a_16;
    }
    v3 = a1->f0x520_64 + ((uint32_t)((uint64_t)v2 * 9) << 4);
    v4 = (void *)(v3 + 48);
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    v6 = v5 - 1;
    if ((uint8_t)v6 != 0) {
        a1->f0x551_8 = 0;
        return;
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            a1->f0x551_8 = 0;
            return;
        }
        v7 = *(uint32_u *)v4;
        for (;;) {
            v8 = atomic_cas32((uint64_t)v4, v7, v7 & 0xffff00ff);
            v9 = v7 == v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            a1->f0x551_8 = 0;
            return;
        }
        v12 = (void *)(v3 + 56);
        v13 = *(uint64_u *)v12;
        v14 = (uint64_t)v11 << 32;
        local_40 = v13;
        for (;;) {
            if (v13 < 0) {
                if ((uint8_t)sub_1400062d0(v12, v11, &local_40) != 0) break;
                v13 = local_40;
            } else {
                v15 = atomic_cas64((uint64_t)v12, (uint64_t)v13, v13 + v14);
                v16 = v13 == v15;
                v13 = v16 ? v13 : v15;
                if (local_40 == (uint64_t)v13) break;
                local_40 = v13;
            }
        }
    } else {
        v17 = (void *)(v3 + 64);
        v18 = v6;
        do {
            if (((uint32_t)v18 & 0xff0000) == 0) {
                a1->f0x551_8 = 0;
                return;
            }
            v19 = atomic_cas32((uint64_t)v4, (uint32_t)v18, (uint32_t)(v18 - 0x10000));
            v20 = (uint32_t)v18 == v19;
            v21 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
            v22 = (uint32_t)v18 != v19;
            if (v22) {
                v18 = v21;
            } else {
                v23 = *(uint64_u *)v17;
                for (;;) {
                    local_40 = v23;
                    for (;;) {
                        if (v23 > -1) {
                            v24 = atomic_cas64((uint64_t)v17, (uint64_t)v23, (uint64_t)(v23 + 4294967296));
                            v25 = v23 == v24;
                            v23 = v25 ? v23 : v24;
                            if (local_40 == (uint64_t)v23) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v17, 1, &local_40) != 0) goto break_b16;
                        v23 = local_40;
                    }
                }
            }
        break_b16:;
        } while (v22);
    }
    a1->f0x551_8 = 0;
    return;
}

int32_t sub_140615770(struct s_140615770_0 *a1)
{
    void *v1, *v3;
    struct s_140615770_32 *v2;
    struct s_140615770_34 *v4;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)&g_1492e1528 != 1) {
        return 0;
    }
    v1 = (void *)sub_144e98af0(a1->f0x8_64);
    v2 = (struct s_140615770_32 *)VCALL(v1, 53)(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14048f6d0(v2->f0x12c_32, ((void *)(v2->f0x130_64)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140615870)(v2, 0, 0)   != 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v2->f0x78_64 + 264);
    sub_1406158d0(v3, &local_38);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_38, 0)) & 7) == 0) {
        return 0;
    }
    sub_1406158d0(v3, &local_48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
        v4 = (struct s_140615770_34 *)sub_144db7b80(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v4 == NULL || (v4->f0x10_8 & 2) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140615870(struct s_140615870_0 *a1, uint32_t a2)
{
    struct s_140615870_32 *v1;
    uint64_t v2;
    struct s_140615870_33 *v3;
    int8_t v4;

    v1 = (struct s_140615870_32 *)a1->f0x78_64;
    if (__builtin_expect(!!(v1->f0x38_16 <= a2), 1)) {
        return 0;
    }
    v2 = a2;
    if ((*(uint8_t *)(v1->f0x30_64 + v2 * 22) & 4) != 0 && (*(uint8_t *)(a1->f0x130_64 + v2) & 0x26) == 32) {
        v3 = (struct s_140615870_33 *)a1->f0xe0_64;
        if (v3 != NULL) {
            v4 = *(uint8_t *)(v3->f0x38_64 + (v2 << 2) + 2) + 1;
            if (v4 > 1) {
                return 0;
            }
            v2 = (v2 & 0xffffffffffffff00) | v4;
        }
        return 1;
    }
    return 0;
}

void sub_1406158d0(void *a1, void *a2)
{
    uint128_t v1;

    if (a1 == NULL) {
        v1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v1 = *(uint128_t *)a1;
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_1406158f0(uint64_t a1, struct s_1406158f0_1 *a2)
{
    uint64_t v1, v2, v15, v24, v26;
    void *v3, *v12, *v20;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1406158f0_33 *v11;
    struct s_1406158f0_35 *v13, *v25;
    uint16_t v14, v17, v23;
    struct s_1406158f0_36 *v16;
    struct s_1406158f0_37 *v18;
    struct s_1406158f0_38 *v19;
    struct s_1406158f0_39 *v21;
    struct s_1406158f0_40 *v22;
    uint8_t local_b54[4];
    uint8_t local_b50[28];
    uint8_t local_b30[24];
    uint8_t local_b18[64];
    uint8_t local_ad8[1312];
    uint8_t local_5b8[1376];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x10_32 == 0) {
        return;
    }
    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140001140_32 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
    if (v11 == NULL) {
        return;
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_ad8)), ((struct class_146208640 *)(a2)));
    sub_140615cb0(((struct s_140615cb0_0 *)(local_5b8)), ((struct class_1461bf888 *)(local_ad8)));
    *(ptr_u *)local_b50 = local_5b8;
    *(uint128_u *)&local_b50[8] = 0;
    *(uint32_u *)&local_b50[24] = 0xffffffff;
    sub_145347bb0(((struct s_140615480_0 *)(local_b50)));
    while (*(uint64_u *)local_b50 != 0) {
        sub_140615410(((struct s_140615410_0 *)(local_b50)), ((struct s_1401936f0_32 *)(local_b18)));
        sub_140615d00(((void *)(v11->f0x8_64)), local_b18);
        sub_140615480(((struct s_140615480_0 *)(local_b50)));
    }
    sub_140615cd0(((struct s_140615480_32 *)(local_5b8)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = ((struct s_1406158f0_35 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = *(uint16_u *)(*(uint64_u *)v12 + 5026);
        if (v13->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v13);
        }
    } else {
        v13 = ((struct s_1406158f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v14 = v13->f0x13a2_16;
    }
    if (__builtin_expect(!!(v14 != 0), 0)) {
        *(uint32_u *)local_b54 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        v15 = 0;
        v16 = NULL;
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v17 = *(uint16_u *)v15;
        *(uint16_u *)v15 = (uint32_t)v17 + 1;
        if (v17 != 0) {
            v16 = (struct s_1406158f0_36 *)&g_14aad4568;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v16 = (struct s_1406158f0_36 *)&g_14aad4568;
        }
        *(uint32_u *)local_b54 = 0;
    }
    sub_145411a60(((struct s_1450f0720_0 *)(local_b30)), a2);
    v18 = ((struct s_1406158f0_37 *)(*(ptr_u *)&local_b30[16]));
    if (v18 != NULL) {
        v19 = (struct s_1406158f0_38 *)v18->f0xa0_64;
        for (;;) {
            v20 = (void *)v18->f0x98_64;
            if (v20 != NULL) break;
            v18 = (struct s_1406158f0_37 *)v18->f0x88_64;
            if (v18 == NULL) {
                v20 = NULL;
                break;
            }
        }
        while (v19 != v20) {
            v21 = (struct s_1406158f0_39 *)v19->f0x80_64;
            if ((v21->f0x154_8 & 1) == 0) goto continue_b26;
            v22 = (struct s_1406158f0_40 *)v21->f0x48_64;
            if (v22 == NULL || !(((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1)) goto continue_b26;
            sub_1453725b0(((struct s_144ee9d60_0 *)(local_ad8)), v21);
            sub_140615cb0(((struct s_140615cb0_0 *)(local_5b8)), ((struct class_1461bf888 *)(local_ad8)));
            *(ptr_u *)local_b50 = local_5b8;
            *(uint128_u *)&local_b50[8] = 0;
            *(uint32_u *)&local_b50[24] = 0xffffffff;
            sub_145347bb0(((struct s_140615480_0 *)(local_b50)));
            while (*(uint64_u *)local_b50 != 0) {
                sub_140615410(((struct s_140615410_0 *)(local_b50)), ((struct s_1401936f0_32 *)(local_b18)));
                sub_140615d40(((void *)(v11->f0x8_64)), local_b18);
                sub_140615480(((struct s_140615480_0 *)(local_b50)));
            }
            sub_140615cd0(((struct s_140615480_32 *)(local_5b8)));
        continue_b26:
            v19 = (struct s_1406158f0_38 *)v19->f0xa0_64;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_b30)));
    if (*(uint8_t *)local_b54 != 0) {
        return;
    }
    v23 = *(uint16_u *)v15;
    *(uint16_u *)v15 = v23 - 1;
    if (__builtin_expect(!!(v23 != 1), 1)) {
        return;
    }
    v24 = v16->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v25 = ((struct s_1406158f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v25->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v25->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v26 != v24) {
        sub_1402c59f0(v16);
    }
    return;
}

struct s_140615cb0_0 *sub_140615cb0(struct s_140615cb0_0 *a1, struct s_1451f5590_1 *a2)
{
    sub_1451f5590(((struct s_1451f5590_0 *)(a1)), a2);
    a1->f0x550_16 = 1;
    return a1;
}

void sub_140615cd0(struct s_140615cd0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x551_8 == 1), 0)) {
        sub_140615610(a1);
    }
    sub_1451f5ac0(((struct s_1451f5ac0_0 *)(a1))); return;
}

void sub_140615d00(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint32_u *)&g_14abbef4c;
    sub_14435e700(((struct s_14435e700_0 *)(sub_1452051f0(a1))), a2, v1, 0); return;
}

void sub_140615d40(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint32_u *)&g_14abbef4c;
    sub_14435e700(((struct s_14435e700_0 *)(sub_1452051f0(a1))), a2, v1, 1); return;
}

void sub_140615d80(struct s_140615d80_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v7, v19, v54, v60, v65, v83;
    uint64_t v2, v3, v10, v12, v16, v20, v27, v34, v57, v58, v66, v105, v106, v115, v123, v131, v133,
        v136, v138;
    void *v4, *v6, *v11, *v69, *v70, *v86, *v134;
    struct s_140615d80_33 *v5;
    struct s_140615d80_34 *v8;
    uint128_t v9, v21, v22, v23, v25, v28, v29, v30, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v59, v61, v62, v63, v64, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v87, v88, v89, v90, v91, v92, v93, v98, v99, v100, v101, v102, v103, v104;
    uint16_t v13, v17, v24, v31, v55, v67, v84, v116, v125, v130, v135;
    struct s_140615d80_41 *v14;
    struct s_140615d80_42 *v15;
    struct s_140615d80_43 *v18;
    struct s_140615d80_45 *v26;
    struct s_140615d80_47 *v33;
    float v51, v52, v53, v81, v94, v96;
    struct s_140615d80_35 *v56;
    struct s_140615d80_36 *v68;
    uint8_t v82, v107, v109, v110, v113, v118, v119, v121, v129;
    struct s_140615d80_37 *v85;
    struct s_140615d80_38 *v95;
    struct s_1450f0720_1 *v97;
    struct s_140615d80_40 *v108;
    bool v111, v114, v122;
    struct s_140615d80_48 *v112;
    struct s_140615d80_50 *v117;
    struct s_140615d80_51 *v120;
    struct s_140615d80_52 *v124;
    struct s_140ae7ce0_0 *v126;
    struct s_144fbbfa0_0 *v127;
    struct s_140615d80_53 *v128;
    struct s_140615d80_49 *v132, *v137;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_13c;
    uint8_t local_138[80];

    if (0.0f >= as_f32((uint32_t)a3)) {
        return;
    }
    v1 = a1->f0x24_32;
    *(ptr_u *)&local_138[72] = a2;
    v2 = v1 - 1;
    if (v1 == 1) {
        v3 = 0;
        v2 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        v5 = (struct s_140615d80_33 *)sub_145033d30();
        v6 = (void *)v5->f0x8_64;
        v7 = v5->f0x14_32;
        v3 = v2;
        do {
            v8 = (struct s_140615d80_34 *)sub_14507deb0(*(uint64_u *)(((char *)(v6)) + *(uint16_u *)(((char *)(v4)) + (v3 << 1)) * v7 + 56));
            if (v8 == NULL) goto continue_140615e4c;
            if (v8->f0x20_64 != (uint64_t)a2) goto continue_140615e4c;
            if (v3 == 0 || !(as_f32((uint32_t)a3) > 0.0f)) goto L_b8;
            local_150 = (uint64_t)a1;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            local_13c = (uint32_t)(uint16_t)v9 | 0x10000;
            v10 = 0;
            for (;;) {
                v11 = (void *)a1->f0x28_64;
                v12 = (uint64_t)(uint32_t)v10 << 1;
                v13 = *(uint16_u *)(((char *)(v11)) + v12);
                v14 = (struct s_140615d80_41 *)sub_145033d30();
                v15 = (struct s_140615d80_42 *)sub_14507deb0(*(uint64_u *)(v14->f0x8_64 + v13 * v14->f0x14_32 + 56));
                if (v15 != NULL) {
                    if (v15->f0x20_64 == *(uint64_u *)&local_138[72]) goto L_b26;
                }
                v16 = (uint32_t)(v10 - 1);
                v17 = *(uint16_u *)(((char *)(v11)) + (v16 << 1));
                local_148 = v16;
                v18 = (struct s_140615d80_43 *)sub_145033d30();
                v19 = local_13c;
                v20 = v18->f0x8_64 + v17 * v18->f0x14_32;
                sub_1402b26e0(*(uint64_u *)(v20 + 56), local_138, v19);
                v21 = *(uint32_u *)(v20 + 16);
                v22 = *(uint32_u *)(v20 + 20);
                v23 = *(uint32_u *)(v20 + 24);
                v24 = *(uint16_u *)(*(uint64_u *)(local_150 + 40) + v12);
                v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
                v26 = (struct s_140615d80_45 *)sub_145033d30();
                v27 = v26->f0x8_64 + v24 * v26->f0x14_32;
                sub_1402b26e0(*(uint64_u *)(v27 + 56), local_138, v19);
                v28 = *(uint32_u *)(v27 + 16);
                v29 = *(uint32_u *)(v27 + 20);
                v30 = *(uint32_u *)(v27 + 24);
                v31 = *(uint16_u *)(*(uint64_u *)(local_150 + 40) + ((uint64_t)(uint32_t)(v10 + 1) << 1));
                v32 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
                v33 = (struct s_140615d80_47 *)sub_145033d30();
                a1 = (struct s_140615d80_0 *)local_150;
                v34 = v33->f0x8_64 + v31 * v33->f0x14_32;
                sub_1402b26e0(*(uint64_u *)(v34 + 56), local_138, v19);
                v35 = *(uint32_u *)(v34 + 16);
                v36 = *(uint32_u *)(v34 + 20);
                v37 = *(uint32_u *)(v34 + 24);
                v38 = v_fsub32x4(v25, v32);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
                v42 = v_fsub32x4(v32, v41);
                v43 = v_fsub32x4(v25, v41);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v50 = rsqrtps(v48);
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                v52 = as_f32(rsqrtss(as_u32(v51)));
                v53 = as_f32(rsqrtss((uint32_t)v49));
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v49), 0.5f), v53, v53) * as_f32((uint32_t)v49)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * v51, 0.5f), v52, v52) * v51)) + as_f32((uint32_t)v_select32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32), insert128(v48, as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000))), v50, v_fneg32x4(v50)))), 0, 32), u128(0x8000000080000000, 0x8000000080000000))))), 0, 32);
                sub_1402b34f0(a1, (uint32_t)v10, __noarg);
                v10 = local_148;
                v3 = (uint32_t)v3 - 1;
                v2 = (uint32_t)v2 - 1;
            L_b26:
                v54 = (uint32_t)v10 + 1;
                if (v54 == (uint32_t)v3) goto L_b8;
                if (!(as_f32((uint32_t)a3) > 0.0f)) goto L_b8;
                v10 = v54;
            }
        continue_140615e4c:
            v3 = v3 - 1;
        } while ((uint32_t)v3 != 0);
        v3 = 0;
    }
L_b8:
    if (0.0f >= as_f32((uint32_t)a3)) {
        return;
    }
    v55 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)v3 << 1));
    v56 = (struct s_140615d80_35 *)sub_145033d30();
    v57 = v56->f0x8_64 + v55 * v56->f0x14_32;
    v58 = *(uint64_u *)(v57 + 56);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v59);
    v60 = (uint32_t)(uint16_t)v59 | 0x10000;
    sub_1402b26e0(v58, local_138, v60);
    v61 = *(uint32_u *)(v57 + 16);
    v62 = *(uint32_u *)(v57 + 20);
    v63 = *(uint32_u *)(v57 + 24);
    v64 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
    v65 = v3 + 1;
    v66 = (uint64_t)v65 << 1;
    v67 = *(uint16_u *)(a1->f0x28_64 + v66);
    v68 = (struct s_140615d80_36 *)sub_145033d30();
    v69 = (void *)v68->f0x8_64;
    v70 = ((char *)(v69)) + v67 * v68->f0x14_32;
    sub_1402b26e0(*(uint64_u *)(((char *)(v70)) + 56), local_138, v60);
    v71 = *(uint32_u *)(((char *)(v70)) + 16);
    v72 = *(uint32_u *)(((char *)(v70)) + 20);
    v73 = *(uint32_u *)(((char *)(v70)) + 24);
    v74 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
    v75 = v_fsub32x4(v74, v64);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
    v81 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v80, as_u32(as_f32((uint32_t)v80) * as_f32((uint32_t)v78)), 0, 32)));
    v82 = (v65 != (uint32_t)v2) & (as_f32((uint32_t)a3) > v81);
    if (v82 != 1) {
        v74 = v64;
    } else {
        sub_1402b34f0(a1, v65, __noarg);
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v81), 0, 32);
        v83 = (uint32_t)v3 - (uint32_t)v2 + 2;
        for (;;) {
            v84 = *(uint16_u *)(a1->f0x28_64 + v66);
            v85 = (struct s_140615d80_37 *)sub_145033d30();
            v2 = v85->f0x8_64;
            v86 = (void *)(v2 + v84 * v85->f0x14_32);
            sub_1402b26e0(*(uint64_u *)(((char *)(v86)) + 56), local_138, v60);
            v87 = *(uint32_u *)(((char *)(v86)) + 16);
            v88 = *(uint32_u *)(((char *)(v86)) + 20);
            v89 = *(uint32_u *)(((char *)(v86)) + 24);
            v90 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
            v75 = v_fsub32x4(v90, v74);
            v91 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v93 = rsqrtps(v78);
            v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93);
            v81 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v80, as_u32(as_f32((uint32_t)v80) * as_f32((uint32_t)v78)), 0, 32)));
            if (!(as_f32((uint32_t)a3) > v81)) break;
            if (v83 == 0) break;
            sub_1402b34f0(a1, v65, __noarg);
            v74 = v90;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v81), 0, 32);
            v83 = v83 + 1;
        }
    }
    v94 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    v95 = ((struct class_14667ad00 *)(*(ptr_u *)&local_138[72]));
    v96 = as_f32((uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(v81, v94)));
    if ((~v82 & (!f32_lessgreater(v96, 0.0f) & !f32_unordered(v96, 0.0f))) != 0) {
        return;
    }
    v97 = (struct s_1450f0720_1 *)v95->f0x8_64;
    v98 = *(uint128_t *)(((char *)((void *)v97)) + 128);
    v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v100 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v98), v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v96), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fmul32x4(v80, v75), v74), v64));
    v101 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v97)) + 96), 4, 5, 6, 3);
    v102 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v97)) + 112), 4, 5, 6, 3);
    *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)v97)) + 80);
    v103 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_138[16] = v101;
    *(uint128_t *)&local_138[32] = v102;
    v104 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103), v100));
    v105 = v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), ((uint128_t)v105 << 64) | v105, 0, 1, 2, 4);
    sub_145221f40(v97, local_138, 3, 0.0, 1);
    v106 = ((uint64_t)(sub_144ece020(v95)));
    if (v106 != 0) {
        sub_14097bc00(v95, ((void *)(v106 + 16)));
    }
    v107 = *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36);
    v108 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v109 = v108->f0x8_8;
    v110 = v109;
    v111 = v107 == 0;
    if (v111) {
        if (__builtin_expect(!!(v109 == 0), 0)) {
            sub_1455db994();
            v112 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v110 = v112->f0x8_8;
        }
        v113 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0;
    } else {
        v113 = 0;
    }
    if (__builtin_expect(!!(v110 == 0), 0)) {
        sub_1455db994();
    }
    v114 = v113 == 0;
    if (v114) {
        local_150 = 0;
        local_148 = 0;
    } else {
        v115 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v116 = *(uint16_u *)v115;
        *(uint16_u *)v115 = (uint32_t)v116 + 1;
        if (v116 == 0) {
            local_148 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            local_150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_150 = v115;
            local_148 = (uint64_t)&g_14aad4568;
        }
    }
    v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v118 = v117->f0x8_8;
    v119 = v118;
    if (v111) {
        if (v118 == 0) {
            sub_1455db994();
            v120 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v119 = v120->f0x8_8;
        }
        v121 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0;
    } else {
        v121 = 0;
    }
    if (v119 == 0) {
        sub_1455db994();
    }
    v122 = v121 == 0;
    if (v122) {
        v123 = 0;
        v124 = NULL;
    } else {
        v123 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v125 = *(uint16_u *)v123;
        *(uint16_u *)v123 = (uint32_t)v125 + 1;
        if (v125 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            v123 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
            v124 = (struct s_140615d80_52 *)&g_14a95de00;
        } else {
            v124 = (struct s_140615d80_52 *)&g_14a95de00;
        }
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_138)), v97);
    v126 = ((struct s_140ae7ce0_0 *)(*(ptr_u *)&local_138[8]));
    if (v126 != NULL) {
        v127 = (struct s_144fbbfa0_0 *)a5;
        v128 = ((struct s_140615d80_53 *)(*(ptr_u *)&local_138[16]));
        v129 = v107 ^ 1;
        if (v127 == NULL) {
            do {
                sub_14546b950(v126, 1, v129);
                if (v128 == NULL) break;
                v128 = (struct s_140615d80_53 *)v128->f0xa0_64;
                if (v128 == NULL) break;
                v126 = (struct s_140ae7ce0_0 *)v128->f0x80_64;
            } while (v126 != NULL);
        } else {
            for (;;) {
                sub_14546b950(v126, 1, v129);
                sub_144fbbfa0(v127, ((struct s_14002cd70_0 *)(v126)), 1);
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(((struct s_14002cd70_0 *)(v126)), v127, 1);
                if (v128 == NULL) break;
                v128 = (struct s_140615d80_53 *)v128->f0xa0_64;
                if (v128 == NULL) break;
                v126 = (struct s_140ae7ce0_0 *)v128->f0x80_64;
                if (v126 == NULL) break;
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_138)));
    if (__builtin_expect(!!(!v122), 1)) {
        v130 = *(uint16_u *)v123;
        *(uint16_u *)v123 = v130 - 1;
        if (v130 == 1) {
            v131 = v124->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v132 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v132->f0x1440_8 = 1;
                v133 = sub_1400063f0();
                v132->f0x1438_64 = v133;
            } else {
                v133 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v133 != v131) {
                sub_1402c59f0(v124);
            }
        }
    }
    if (v114) {
        return;
    }
    v134 = (void *)local_150;
    v135 = *(uint16_u *)v134;
    *(uint16_u *)v134 = v135 - 1;
    if (v135 != 1) {
        return;
    }
    v136 = *(uint64_u *)(local_148 + 24);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v137 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v137->f0x1440_8 = 1;
        v138 = sub_1400063f0();
        v137->f0x1438_64 = v138;
    } else {
        v138 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v138 != v136) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_148)));
    }
    return;
}

void sub_140616830(struct s_140616830_0 *a1, struct s_140616830_1 *a2, void *a3, struct s_140616830_3 *a4)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint8_t v1, v4, v69, v70, v71, v72, v97, v108, v143, v144, v150, v151, v163, v164, v168, v169, v213,
        v244, v245, v251, v252, v255, v265, v266, v270, v271;
    uint64_t v2, v15, v22, v25, v55, v56, v62, v63, v101, v103, v104, v105, v114, v115, v116, v118, v119,
        v120, v121, v131, v135, v138, v149, v154, v157, v158, v159, v160, v161, v170, v173, v175, v176,
        v177, v179, v180, v181, v182, v186, v189, v190, v195, v209, v214, v218, v219, v220, v232, v236,
        v239, v250, v256, v259, v260, v261, v262, v263, v272, v275, v277, v278, v279, v281, v282, v283,
        v284, v288, v291, v292, v297, v309;
    bool v3, v42, v126, v133, v137, v139, v142, v148, v153, v162, v167, v172, v178, v183, v188, v194,
        v197, v202, v206, v223, v227, v234, v238, v240, v243, v249, v254, v264, v269, v274, v280, v285,
        v290, v296, v299, v304, v308;
    uint128_t v5, v8, v13, v16, v17, v18, v19, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43, v44, v45, v46, v47, v48, v49, v52, v67, v68, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v102, v106, v109;
    float v6, v12, v20, v26, v75;
    struct s_140616830_33 *v7, *v60;
    struct s_140616830_34 *v9, *v51;
    uint32_t v10, v11, v21, v54, v61;
    int64_t v14, v24, v27, v130, v132, v140, v141, v199, v201, v203, v204, v205, v231, v233, v241, v242,
        v301, v303, v305, v306, v307;
    struct s_140616830_35 *v23;
    uint32_t v28, v58, v59, v65, v66, v99, v107, v113, v122, v123, v124, v125, v127, v128, v136, v145,
        v146, v165, v174, v184, v192, v193, v196, v198, v200, v221, v222, v224, v225, v226, v228, v229,
        v237, v246, v247, v267, v276, v286, v294, v295, v298, v300, v302;
    struct s_140616830_36 *v50;
    struct s_140616830_37 *v53, *v98;
    struct s_140616830_38 *v57;
    struct s_140616830_39 *v64;
    struct s_140616830_41 *v73;
    struct s_140616830_40 *v74;
    struct s_141ceb440_1 *v96;
    struct s_140616830_50 *v100;
    struct s_140616830_47 *v110;
    struct s_140616830_48 *v111;
    uint16_t v112, v147, v152, v155, v156, v166, v171, v185, v187, v248, v253, v257, v258, v268, v273,
        v287, v289;
    void *v117, *v129, *v134, *v191, *v208, *v210, *v211, *v212, *v215, *v216, *v217, *v230, *v235, *v293;
    struct s_140dd7330_0 *v207;
    uint64_t local_1a40;
    uint8_t local_1a31[33];
    uint32_t local_1a0c;
    uint64_t local_1a08;
    uint8_t local_1a00[104];
    uint128_t local_1998;
    uint8_t local_1988[32];
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint128_t local_1938;
    uint128_t local_1928;
    uint8_t local_1918[6180];

    __chkstk();
    v1 = a2->f0xfa_8;
    *(ptr_u *)&local_1a00[56] = a1;
    v2 = a1->f0x8_64;
    *(ptr_u *)&local_1a00[64] = a3;
    v3 = (uint8_t)(v1 - 9) < 3;
    v4 = v3;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v2,   &v5);
    v6 = as_f32((uint32_t)v5) * *(float_u *)&g_14abbef4c;
    *(uint64_u *)local_1a00 = 0xffffffff00000000;
    local_1a08 = 0xffffffff00000000;
    sub_145464ab0(a4);
    v7 = (struct s_140616830_33 *)a4->f0x30_64;
    *(ptr_u *)&local_1a31[1] = a2;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = a4->f0x8_32;
        v11 = a4->f0xc_32;
        v12 = v6 * *(float_u *)(g_1461788b0 + ((uint64_t)v3 << 2));
        *(uint64_u *)&local_1a31[17] = a4->f0x4_32;
        v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        *(uint128_t *)&local_1988[16] = v13;
        v8 = 0;
        v9 = NULL;
        v14 = v3;
        for (;;) {
            *(uint128_t *)&local_1a00[8] = v8;
            if (v10 >= v11) {
                v15 = *(int32_u *)&local_1a31[17];
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0;
                v20 = 0.0f;
            } else {
                v21 = a4->f0x0_32;
                v22 = *(int32_u *)&local_1a31[17];
                v23 = (struct s_140616830_35 *)a4->f0x38_64;
                v24 = v11;
                *(ptr_u *)&local_1a00[80] = v9;
                *(uint64_u *)&local_1a00[72] = v22;
                v25 = v22 << 4;
                *(uint64_u *)&local_1a31[25] = (int64_t)v21 << 4;
                v18 = 0;
                v26 = 0.0f;
                v19 = 0;
                v16 = 0;
                v17 = 0;
                v27 = v10;
                v28 = v10 + 1;
                do {
                    v29 = *(uint128_t *)(((char *)((void *)v23)) + 64);
                    v30 = v23->f0x60_32;
                    v31 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v32 = (uint32_t)v31;
                    v33 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                    v39 = v23->f0x64_32;
                    v40 = v23->f0x68_32;
                    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29)));
                    v42 = v21 == 0;
                    if (__builtin_expect(!!(!v42), 1)) {
                        v41 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v43 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                    if (!v42) {
                        v43 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v44 = v_fadd32x4(v43, v41);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                    if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v49) != 0), 1)) {
                        v18 = v_fmuladd32x4(v49, *(uint128_u *)(((char *)((void *)v23)) + v25 + 32), v18);
                        v26 = f32_fma(as_f32((uint32_t)v49), v23->f0x3c_f32, v26);
                        v19 = v_fadd32x4(v19, v44);
                        v16 = v_fadd32x4(v49, v16);
                        v17 = v_fmuladd32x4(v49, *(uint128_u *)(((char *)((void *)v23)) + *(uint64_u *)&local_1a31[25] + 32), v17);
                    }
                    v14 = v27 + 1;
                    a4->f0x8_32 = v28;
                    if (v14 < v24) {
                        v50 = (struct s_140616830_36 *)sub_145165400();
                        v23 = (struct s_140616830_35 *)(*(uint16_u *)(((char *)((void *)v7)) + (v27 << 1) + 114) * v50->f0x14_32 + v50->f0x8_64);
                        a4->f0x38_64 = (uint64_t)v23;
                    }
                    v27 = v14;
                    v28 = v28 + 1;
                } while (v27 < v24);
                v15 = *(uint64_u *)&local_1a00[72];
                v13 = *(uint128_t *)&local_1988[16];
                v9 = ((struct s_140616830_34 *)(*(ptr_u *)&local_1a00[80]));
                v20 = v26;
                v4 = v21;
            }
            v51 = ((struct s_140616830_34 *)(*(ptr_u *)(((char *)((void *)a4)) + (v15 << 3) + 32)));
            if (v51 == NULL) {
                v52 = v13;
            } else {
                v53 = (struct s_140616830_37 *)v51->f0x48_64;
                if (__builtin_expect(!!(((v53 == NULL) | ((v51->f0x154_8 & 1) == 0)) != 0), 1)) {
                    v52 = v13;
                } else if (v53->f0x30_8 == 3) {
                    v52 = u128(0x358637bd358637bd, 0x358637bd358637bd);
                } else {
                    v52 = v13;
                }
            }
            if (v_fcmp_olt32x4(v52, v16) != 0) {
                v8 = *(uint128_t *)&local_1a00[8];
                if (v_fcmp_olt32x4(v8, v16) != 0) {
                    v54 = a4->f0x0_32;
                    if (lshr32(v7->f0x8c_32, (uint32_t)(v54 != 0)) & 1) {
                        v55 = ((uint64_t)v14 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v55 = *(uint16_u *)(a4->f0x38_64 + ((int64_t)v54 << 1) + 240);
                    }
                    v56 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v54 << 3) + 32))), *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v54 << 1) + 40));
                    v57 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32)));
                    if (v57 == NULL) {
                        v58 = 0;
                    } else {
                        v59 = v57->f0x10_32;
                        v58 = v59 + (v59 == 0);
                    }
                    *(uint64_u *)local_1a00 = v58 | (((uint64_t)(uint16_t)v56 << 32) | ((uint64_t)(uint16_t)v55 << 48));
                    v60 = (struct s_140616830_33 *)a4->f0x30_64;
                    v61 = a4->f0x4_32;
                    if (lshr32(v60->f0x8c_32, (uint32_t)(v61 != 0)) & 1) {
                        v14 = (v55 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v14 = *(uint16_u *)(a4->f0x38_64 + ((int64_t)v61 << 1) + 240);
                    }
                    v62 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v61 << 3) + 32))), *(uint16_u *)(((char *)((void *)v60)) + ((uint64_t)(uint32_t)v61 << 1) + 40));
                    v63 = (int32_t)a4->f0x4_32;
                    *(uint64_u *)&local_1a31[17] = v63;
                    v64 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + (v63 << 3) + 32)));
                    if (v64 == NULL) {
                        v65 = 0;
                    } else {
                        v66 = v64->f0x10_32;
                        v65 = v66 + (v66 == 0);
                    }
                    v67 = rcpps(v16);
                    local_1a08 = v65 | (((uint64_t)(uint16_t)v62 << 32) | ((uint64_t)(uint16_t)v14 << 48));
                    v7 = (struct s_140616830_33 *)a4->f0x30_64;
                    v68 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67);
                    *(uint64_u *)&local_1a00[48] = *(uint64_u *)(a4->f0x38_64 + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 192);
                    local_1998 = v_fmul32x4(v17, v68);
                    *(uint128_t *)&local_1a00[24] = v_fmul32x4(v18, v68);
                    *(uint128_t *)&local_1a00[88] = v_fmul32x4(v19, v68);
                    *(float_u *)&local_1a31[13] = v20 * as_f32((uint32_t)v68);
                    v9 = v51;
                    v8 = v16;
                }
            } else {
                v8 = *(uint128_t *)&local_1a00[8];
            }
            v7 = (struct s_140616830_33 *)v7->f0x20_64;
            a4->f0x30_64 = (uint64_t)v7;
            if (v7 == NULL) break;
            v69 = v7->f0x8b_8;
            a4->f0x8_32 = 0;
            a4->f0xc_32 = v69;
            if (__builtin_expect(!!(v69 == 0), 0)) {
                v7 = (struct s_140616830_33 *)v7->f0x20_64;
                if (__builtin_expect(!!((a4->f0x10_8 & 1) != 0), 1)) {
                    v70 = v4;
                    for (;;) {
                        if (v7 == NULL) break;
                        v71 = v7->f0x8b_8;
                        v70 = v71;
                        if (v71 != 0 && v7->f0x4c_8 != 1) goto L_b47;
                        v7 = (struct s_140616830_33 *)v7->f0x20_64;
                    }
                }
                for (;;) {
                    if (v7 == NULL) {
                        a4->f0x8_32 = v69;
                        a4->f0x30_64 = 0;
                        a2 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_1a31[1]));
                        xmm9 = *(uint128_t *)&local_1a00[88];
                        xmm10 = *(uint32_u *)&local_1a31[13];
                        goto L_b52;
                    }
                    v72 = v7->f0x8b_8;
                    v4 = v72;
                    if (v72 != 0) {
                        v70 = v4;
                        break;
                    }
                    v7 = (struct s_140616830_33 *)v7->f0x20_64;
                }
            L_b47:
                v73 = (struct s_140616830_41 *)sub_145165400();
                a4->f0x38_64 = v7->f0x70_16 * v73->f0x14_32 + v73->f0x8_64;
                a4->f0xc_32 = v70;
                a4->f0x30_64 = (uint64_t)v7;
                v11 = v70;
                v4 = v70;
            } else {
                v74 = (struct s_140616830_40 *)sub_145165400();
                a4->f0x38_64 = v7->f0x70_16 * v74->f0x14_32 + v74->f0x8_64;
                v11 = v69;
            }
            v10 = 0;
        }
        a2 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_1a31[1]));
        xmm9 = *(uint128_t *)&local_1a00[88];
        xmm10 = *(uint32_u *)&local_1a31[13];
    }
L_b52:
    if (__builtin_expect(!!(v_fcmp_ole32x4(v8, 0) != 0), 0)) {
        return;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        v75 = as_f32((uint32_t)v_shuffle64x2(xmm9, xmm9, 1, 2));
        if (v75 > 0.0f) {
            v76 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v77 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v78 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v79 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
            v80 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
            v81 = (uint32_t)xmm9;
            v82 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(xmm9, xmm9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(xmm9, xmm9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v80, 0, 4, 1, 5), v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
            v83 = v_shuffle64x2(v82, v82, 1, 2);
            if (as_f32((uint32_t)v83) > 0.0f) {
                v84 = v_shuffle32x4(v82, insert128(v83, as_u32(as_f32((uint32_t)v83) * 0.25f), 0, 32), 0, 1, 4, 3);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v8 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87), v8);
            }
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(*(uint64_u *)&local_1a00[56] + 8),   &v89);
            if (as_f32((uint32_t)v89) * 30.0f * *(float_u *)&g_14abbef4c > as_f32((uint32_t)v8) * v75) {
                xmm9 = v_shuffle32x4(xmm9, 0, 0, 1, 6, 3);
                v90 = v_shuffle32x4(v_fmul32x4(xmm9, xmm9), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = rsqrtps(v92);
                v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
                if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v94) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v95 = rcpps(v94);
                    v8 = v_fmul32x4(v94, v8);
                    xmm9 = v_fmul32x4(xmm9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
                } else {
                    v8 = 0;
                }
            }
        }
    }
    v96 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1a00[64]));
    local_1a0c = v8;
    *(uint8_t *)local_1a31 = 0;
    sub_141ceb440(&local_1968, v96);
    if ((uint8_t)sub_143cf53c0(((struct s_1400016d0_33 *)(a2)), v96, local_1a00, ((struct s_1400044d0_16 *)(&local_1998)), ((uint64_t)(v9)), ((uint64_t)(&local_1a08)), (uint32_t)xmm10, (uint32_t)v8, ((uint64_t)(&local_1a0c)), ((uint64_t)(local_1a31))) == 0) {
        return;
    }
    if (v9 == NULL) {
        v97 = 0;
        v98 = NULL;
    } else {
        v98 = (struct s_140616830_37 *)v9->f0x48_64;
        if (((v98 == NULL) | ((v9->f0x154_8 & 1) == 0)) == 0) {
            if (v98->f0x30_8 != 2) {
                v97 = 0;
            } else {
                v99 = *(uint32_u *)(*(uint64_u *)&local_1a31[1] + 156);
                v100 = (struct s_140616830_50 *)sub_144e72cf0(v99);
                v101 = sub_14526c780(v99);
                v97 = 1;
                if (__builtin_expect(!!((void *)v100 != v98 && (uint8_t)v101 != 0 && v100 != NULL), 0)) {
                    sub_143867f10(v100->f0x9c_32, 0);
                }
            }
        } else {
            v97 = 0;
            v98 = NULL;
        }
    }
    if ((uint8_t)sub_1451e64e0(*(uint32_u *)(*(uint64_u *)&local_1a31[1] + 156)) == 0) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
    *(uint64_u *)&local_1918[5632] = 1000;
    *(uint64_u *)&local_1918[5640] = 123;
    *(uint32_u *)&local_1918[6140] = 0x1ffff;
    *(uint64_u *)&local_1918[6144] = 0;
    *(uint64_u *)&local_1918[6152] = 0x100000000;
    *(uint32_u *)&local_1918[6160] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v102 = *(uint128_t *)&local_1a00[24];
    v103 = *(uint64_u *)&local_1a00[48];
    v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v105 = *(uint64_u *)v104;
    if (v105 == 0) {
        *(uint32_u *)&local_1918[6164] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v105 = *(uint64_u *)v104;
        v102 = *(uint128_t *)&local_1a00[24];
    }
    if (v105 == 0) {
        *(uint32_u *)&local_1918[6168] = 0;
    }
    *(uint8_t *)&local_1918[6172] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v105 = *(uint64_u *)v104;
        v102 = *(uint128_t *)&local_1a00[24];
    }
    if (v105 == 0) {
        *(uint32_u *)&local_1918[6176] = 0;
    }
    v106 = local_1968;
    v107 = local_1a0c;
    v108 = *(uint8_t *)local_1a31;
    local_1948 = v102;
    v109 = local_1998;
    *(uint8_t *)&local_1918[6164] = *(uint8_t *)&local_1918[6164] | 1;
    local_1938 = xmm9;
    local_1928 = v106;
    local_1958 = v109;
    sub_143cf5940(((struct s_1404b6850_0 *)(local_1918)), v8, v107, v108, ((uint64_t)(&local_1958)), ((uint64_t)(&local_1948)), ((uint64_t)(&local_1938)), ((uint64_t)(&local_1928)), ((uint64_t)(local_1a00)), ((uint64_t)(&local_1a08)), v103, ((uint64_t)(v98)), v97);
    v110 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a31[1]));
    v111 = (struct s_140616830_48 *)sub_145049640(v110->f0x9c_32);
    if (v111 != NULL) {
        v112 = v111->f0x2be_16;
        v113 = ((uint64_t)local_1a00 & 0xffffffffffffff00) | 1;
        v114 = (uint64_t)v112 & 0xff;
        if (v114 != 255) {
            v115 = (uint64_t)((uint32_t)v114 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v115 + 5008) >> ((uint64_t)v112 & 0x3f)) & 1) goto L_140617343;
            v116 = (uint64_t)1 << ((uint8_t)v112 & 0x3f);
            v117 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v118 = *(uint64_u *)(((char *)(v117)) + v115 + 5016);
            if ((v118 & v116) != 0) {
                *(uint64_u *)(((char *)(v117)) + 5016 + v115) = ~v116 & v118;
                v119 = (uint8_t)v111->f0x2be_16;
                v120 = v119 * 24;
                v121 = v120 + (uint64_t)g_14a9b3708;
                v122 = atomic_add32(v121, 0xffffffff);
                v123 = v122 - 1;
                if ((uint8_t)v123 == 0) {
                    if ((v123 & 0xff0000) == 0) {
                        if ((v123 & 0xff00) != 0) {
                            v124 = *(uint32_u *)v121;
                            for (;;) {
                                v125 = atomic_cas32(v121, v124, v124 & 0xffff00ff);
                                v126 = v124 == v125;
                                v127 = v126 ? (uint64_t)v124 : (uint64_t)v125;
                                if (v124 != v125) {
                                    v124 = v127;
                                } else {
                                    break;
                                }
                            }
                            v128 = (v127 >> 8) & 0xff;
                            if (v128 != 0) {
                                v129 = ((char *)((void *)g_14a9b3710)) + v120;
                                v130 = *(uint64_u *)v129;
                                v131 = (uint64_t)v128 << 32;
                                local_1a40 = v130;
                                for (;;) {
                                    if (v130 < 0) {
                                        if ((uint8_t)sub_1400062d0(v129, v128, &local_1a40) != 0) break;
                                        v130 = local_1a40;
                                    } else {
                                        v132 = atomic_cas64((uint64_t)v129, (uint64_t)v130, v130 + v131);
                                        v133 = v130 == v132;
                                        v130 = v133 ? v130 : v132;
                                        if (local_1a40 == (uint64_t)v130) break;
                                        local_1a40 = v130;
                                    }
                                }
                            }
                        }
                    } else {
                        v134 = ((char *)((void *)g_14a9b3718)) + v120;
                        v135 = v123;
                        for (;;) {
                            if (((uint32_t)v135 & 0xff0000) == 0) break;
                            v136 = atomic_cas32(v121, (uint32_t)v135, (uint32_t)(v135 - 0x10000));
                            v137 = (uint32_t)v135 == v136;
                            v138 = v137 ? (uint64_t)(uint32_t)v135 : (uint64_t)v136;
                            v139 = (uint32_t)v135 != v136;
                            if (v139) {
                                v135 = v138;
                            } else {
                                v140 = *(uint64_u *)v134;
                                for (;;) {
                                    local_1a40 = v140;
                                    for (;;) {
                                        if (v140 > -1) {
                                            v141 = atomic_cas64((uint64_t)v134, (uint64_t)v140, (uint64_t)(v140 + 4294967296));
                                            v142 = v140 == v141;
                                            v140 = v142 ? v140 : v141;
                                            if (local_1a40 == (uint64_t)v140) goto break_b207;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v134, 1, &local_1a40) != 0) goto break_b207;
                                        v140 = local_1a40;
                                    }
                                }
                            }
                        break_b207:
                            if (!v139) break;
                        }
                    }
                }
                v143 = v111->f0x2bf_8;
                v144 = v111->f0x2be_8;
                v145 = (uint64_t)v143 - 1;
                v146 = ((uint32_t)v143 << 8) | v144;
                v147 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v146, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v145 == 0) | v144) | ((uint32_t)(uint8_t)v145 << 8)));
                v148 = (uint16_t)v146 == v147;
                v149 = v148 ? (uint64_t)v146 : ((uint64_t)v146 & 0xffffffffffff0000) | v147;
                if (v148) {
                    v150 = v145;
                } else {
                    for (;;) {
                        v151 = (uint8_t)(v149 >> 8) - 1;
                        v152 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v149, (uint16_t)(((uint8_t)(v149 >> 8) == 1 ? 255 : (uint32_t)v149 & 0xff) | ((uint32_t)v151 << 8)));
                        v153 = (uint16_t)v149 == v152;
                        if ((uint16_t)v149 != v152) {
                            v149 = v153 ? v149 : (v149 & 0xffffffffffff0000) | v152;
                        } else {
                            v150 = v151;
                            break;
                        }
                    }
                }
                if (v150 == 0) {
                    v154 = v119 << 32;
                    v155 = *(uint16_u *)&g_14a9b3dac;
                    v156 = *(uint16_u *)&g_14a9b3dae;
                    v157 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v158 = v155;
                        *(uint16_u *)(g_14a9b3d20 + (v119 << 1)) = v155;
                        v159 = (uint32_t)v157;
                        v160 = (v158 << 32) | ((uint64_t)v156 << 48) | v159;
                        v161 = atomic_cas64((uint64_t)&g_14a9b3da8, v160, (v158 << 48) | v154 | v159);
                        v162 = v160 == v161;
                        v157 = v162 ? v160 : v161;
                        v155 = v157 >> 32;
                        v156 = v157 >> 48;
                    } while (v160 != v161);
                }
                v113 = 0;
            }
        }
        v163 = v111->f0x2bf_8;
        v164 = v111->f0x2be_8;
        v165 = ((uint32_t)v163 << 8) | v164;
        v166 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v165, (uint16_t)(((uint32_t)(uint8_t)(v163 + 1) << 8) | v164));
        v167 = (uint16_t)v165 == v166;
        if (v167) {
            v168 = v163;
            v169 = v164;
        } else {
            v170 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
            for (;;) {
                v171 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v170, (uint16_t)((uint32_t)v170 + 256));
                v172 = (uint16_t)v170 == v171;
                if ((uint16_t)v170 != v171) {
                    v170 = v172 ? v170 : (v170 & 0xffffffffffff0000) | v171;
                } else {
                    break;
                }
            }
            v168 = (uint32_t)v170 >> 8;
            v169 = v170;
        }
        *(uint32_u *)&local_1a31[25] = v113;
        if (v168 == 0) {
            for (;;) {
            continue_140617377:
                v173 = *(uint64_u *)&g_14a9b3da8;
                v174 = v173 >> 32;
                if ((uint16_t)(v173 >> 32) == 64) continue;
                v175 = v173 >> 48;
                v176 = (uint32_t)(v173 + 1) | ((v175 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v175 << 1)) << 48));
                v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v173, v176);
                v178 = v173 == v177;
                if (!v178) {
                    v179 = v178 ? v173 : v177;
                    for (;;) {
                        v174 = v179 >> 32;
                        if ((uint16_t)(v179 >> 32) == 64) goto continue_140617377;
                        v180 = v179 >> 48;
                        v181 = (uint32_t)(v179 + 1) | ((v180 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v180 << 1)) << 48));
                        v182 = atomic_cas64((uint64_t)&g_14a9b3da8, v179, v181);
                        v183 = v179 == v182;
                        if (v179 != v182) {
                            v179 = v183 ? v179 : v182;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v174 <= 63) break;
            }
            v184 = (uint8_t)v174;
            v186 = (uint32_t)v169 | 0x100;
            v185 = v184 | 0x100;
            for (;;) {
                v187 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v186, v185);
                v188 = (uint16_t)v186 == v187;
                v186 = v188 ? v186 : (v186 & 0xffffffffffff0000) | v187;
                if (v188) break;
                v185 = ((uint32_t)v186 & 0xffffff00) | v184;
            }
            v169 = v174;
        } else {
            for (; v169 == 255; v169 = v111->f0x2be_16) {
            }
        }
        v189 = (uint64_t)v169 * 24;
        v190 = v189 + (uint64_t)g_14a9b3708;
        v191 = ((char *)((void *)g_14a9b3718)) + v189;
        v192 = *(uint32_u *)v190;
        for (;;) {
        continue_b101:
            if ((v192 & 0x10000ff) == 0) {
                v193 = atomic_cas32(v190, v192, v192 | 0x1000000);
                v194 = v192 == v193;
                if (v192 == v193) break;
                v192 = v194 ? (uint64_t)v192 : (uint64_t)v193;
            } else {
                v195 = v192;
                v196 = atomic_cas32(v190, v192, v192 + 0x10000);
                v197 = v192 == v196;
                if (v192 != v196) {
                    v192 = v197 ? v195 : (uint64_t)v196;
                    continue;
                }
                v198 = ((uint32_t)*(uint64_u *)v191 >> 7) & 0xffffff;
                v199 = *(uint64_u *)v191;
                v200 = v198;
                while (v200 != 0) {
                    if (__builtin_expect(!!(v199 < 4294967296), 0)) {
                        pause();
                        v199 = *(uint64_u *)v191;
                    } else {
                        v201 = atomic_cas64((uint64_t)v191, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                        v202 = v199 == v201;
                        v203 = v202 ? v199 : v201;
                        if (v199 == v203) {
                            v192 = v195;
                            goto continue_b101;
                        }
                        v199 = v203;
                    }
                    v200 = v200 - 1;
                }
                v204 = *(uint64_u *)v191;
                do {
                    local_1a40 = v204;
                    for (; v204 <= 4294967295; v204 = local_1a40) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v191, 1, &local_1a40) != 0), 0)) {
                            v192 = v195;
                            goto continue_b101;
                        }
                    }
                    v205 = atomic_cas64((uint64_t)v191, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                    v206 = v204 == v205;
                    v204 = v206 ? v204 : v205;
                } while (local_1a40 != (uint64_t)v204);
                v192 = v195;
            }
        }
        v207 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a31[1]));
        v208 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_1988[8] = 0xffffffff;
        *(ptr_u *)&local_1a00[8] = ((char *)(v208)) + 5016;
        v209 = (uint64_t)1 << (v169 & 0x3f);
        v210 = ((char *)(v208)) + ((uint32_t)v169 >> 6 << 3);
        v211 = ((char *)(v210)) + 5016;
        *(uint64_u *)v211 = *(uint64_u *)v211 | v209;
        v212 = ((char *)(v210)) + 5008;
        *(uint64_u *)v212 = *(uint64_u *)v212 | v209;
        sub_140dd7330(v207, ((struct s_1404b6850_0 *)(local_1918)), ((struct s_140014c20_0 *)(local_1988)), 0, 0);
        v213 = v111->f0x2be_16;
        v214 = rol64(0xfffffffffffffffe, v213 & 0x3f);
        v215 = ((char *)(v208)) + ((uint32_t)v213 >> 6 << 3);
        v216 = ((char *)(v215)) + 5016;
        *(uint64_u *)v216 = *(uint64_u *)v216 & v214;
        v217 = ((char *)(v215)) + 5008;
        v218 = (uint8_t)v111->f0x2be_16;
        *(uint64_u *)v217 = *(uint64_u *)v217 & v214;
        v219 = v218 * 24;
        v220 = v219 + (uint64_t)g_14a9b3708;
        v221 = *(uint32_u *)v220;
        for (;;) {
            v222 = atomic_cas32(v220, v221, v221 & 0xfeffffff);
            v223 = v221 == v222;
            v224 = v223 ? (uint64_t)v221 : (uint64_t)v222;
            if (v221 != v222) {
                v221 = v224;
            } else {
                break;
            }
        }
        if ((v224 & 0xff0000) == 0) {
            if ((v224 & 0xff00) != 0) {
                v225 = *(uint32_u *)v220;
                for (;;) {
                    v226 = atomic_cas32(v220, v225, v225 & 0xffff00ff);
                    v227 = v225 == v226;
                    v228 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                    if (v225 != v226) {
                        v225 = v228;
                    } else {
                        break;
                    }
                }
                v229 = (v228 >> 8) & 0xff;
                if (v229 != 0) {
                    v230 = ((char *)((void *)g_14a9b3710)) + v219;
                    v231 = *(uint64_u *)v230;
                    v232 = (uint64_t)v229 << 32;
                    local_1a40 = v231;
                    for (;;) {
                        if (v231 < 0) {
                            if ((uint8_t)sub_1400062d0(v230, v229, &local_1a40) != 0) break;
                            v231 = local_1a40;
                        } else {
                            v233 = atomic_cas64((uint64_t)v230, (uint64_t)v231, v231 + v232);
                            v234 = v231 == v233;
                            v231 = v234 ? v231 : v233;
                            if (local_1a40 == (uint64_t)v231) break;
                            local_1a40 = v231;
                        }
                    }
                }
            }
        } else {
            v235 = ((char *)((void *)g_14a9b3718)) + v219;
            v236 = v224 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v236 & 0xff0000) == 0) break;
                v237 = atomic_cas32(v220, (uint32_t)v236, (uint32_t)(v236 - 0x10000));
                v238 = (uint32_t)v236 == v237;
                v239 = v238 ? (uint64_t)(uint32_t)v236 : (uint64_t)v237;
                v240 = (uint32_t)v236 != v237;
                if (v240) {
                    v236 = v239;
                } else {
                    v241 = *(uint64_u *)v235;
                    for (;;) {
                        local_1a40 = v241;
                        for (;;) {
                            if (v241 > -1) {
                                v242 = atomic_cas64((uint64_t)v235, (uint64_t)v241, (uint64_t)(v241 + 4294967296));
                                v243 = v241 == v242;
                                v241 = v243 ? v241 : v242;
                                if (local_1a40 == (uint64_t)v241) goto break_b130;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v235, 1, &local_1a40) != 0) goto break_b130;
                            v241 = local_1a40;
                        }
                    }
                }
            break_b130:
                if (!v240) break;
            }
        }
        v244 = v111->f0x2bf_8;
        v245 = v111->f0x2be_8;
        v247 = ((uint32_t)v244 << 8) | v245;
        v246 = (uint64_t)v244 - 1;
        v248 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v247, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v246 == 0) | v245) | ((uint32_t)(uint8_t)v246 << 8)));
        v249 = (uint16_t)v247 == v248;
        v250 = v249 ? (uint64_t)v247 : ((uint64_t)v247 & 0xffffffffffff0000) | v248;
        if (v249) {
            v251 = v246;
        } else {
            for (;;) {
                v252 = (uint8_t)(v250 >> 8) - 1;
                v253 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v250, (uint16_t)(((uint8_t)(v250 >> 8) == 1 ? 255 : (uint32_t)v250 & 0xff) | ((uint32_t)v252 << 8)));
                v254 = (uint16_t)v250 == v253;
                if ((uint16_t)v250 != v253) {
                    v250 = v254 ? v250 : (v250 & 0xffffffffffff0000) | v253;
                } else {
                    v251 = v252;
                    break;
                }
            }
        }
        v255 = *(uint32_u *)&local_1a31[25];
        if (v251 == 0) {
            v256 = v218 << 32;
            v257 = *(uint16_u *)&g_14a9b3dac;
            v258 = *(uint16_u *)&g_14a9b3dae;
            v259 = *(uint32_u *)&g_14a9b3da8;
            do {
                v260 = v257;
                *(uint16_u *)(g_14a9b3d20 + (v218 << 1)) = v257;
                v261 = (uint32_t)v259;
                v262 = (v260 << 32) | ((uint64_t)v258 << 48) | v261;
                v263 = atomic_cas64((uint64_t)&g_14a9b3da8, v262, (v260 << 48) | v256 | v261);
                v264 = v262 == v263;
                v259 = v264 ? v262 : v263;
                v257 = v259 >> 32;
                v258 = v259 >> 48;
            } while (v262 != v263);
        }
        if (v255 != 0) goto L_b193;
        v265 = v111->f0x2bf_8;
        v266 = v111->f0x2be_8;
        v267 = ((uint32_t)v265 << 8) | v266;
        v268 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v267, (uint16_t)(((uint32_t)(uint8_t)(v265 + 1) << 8) | v266));
        v269 = (uint16_t)v267 == v268;
        if (v269) {
            v270 = v265;
            v271 = v266;
        } else {
            v272 = v269 ? (uint64_t)v267 : ((uint64_t)v267 & 0xffffffffffff0000) | v268;
            for (;;) {
                v273 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v272, (uint16_t)((uint32_t)v272 + 256));
                v274 = (uint16_t)v272 == v273;
                if ((uint16_t)v272 != v273) {
                    v272 = v274 ? v272 : (v272 & 0xffffffffffff0000) | v273;
                } else {
                    break;
                }
            }
            v270 = (uint32_t)v272 >> 8;
            v271 = v272;
        }
        if (v270 == 0) {
            for (;;) {
            continue_140617959:
                v275 = *(uint64_u *)&g_14a9b3da8;
                v276 = v275 >> 32;
                if ((uint16_t)(v275 >> 32) == 64) continue;
                v277 = v275 >> 48;
                v278 = (uint32_t)(v275 + 1) | ((v277 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v277 << 1)) << 48));
                v279 = atomic_cas64((uint64_t)&g_14a9b3da8, v275, v278);
                v280 = v275 == v279;
                if (!v280) {
                    v281 = v280 ? v275 : v279;
                    for (;;) {
                        v276 = v281 >> 32;
                        if ((uint16_t)(v281 >> 32) == 64) goto continue_140617959;
                        v282 = v281 >> 48;
                        v283 = (uint32_t)(v281 + 1) | ((v282 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v282 << 1)) << 48));
                        v284 = atomic_cas64((uint64_t)&g_14a9b3da8, v281, v283);
                        v285 = v281 == v284;
                        if (v281 != v284) {
                            v281 = v285 ? v281 : v284;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v276 <= 63) break;
            }
            v286 = (uint8_t)v276;
            v287 = v286 | 0x100;
            v288 = (uint32_t)v271 | 0x100;
            for (;;) {
                v289 = atomic_cas16((uint64_t)&v111->f0x2be_8, (uint16_t)v288, v287);
                v290 = (uint16_t)v288 == v289;
                v288 = v290 ? v288 : (v288 & 0xffffffffffff0000) | v289;
                if (v290) break;
                v287 = ((uint32_t)v288 & 0xffffff00) | v286;
            }
            v271 = v276;
        } else {
            for (; v271 == 255; v271 = v111->f0x2be_16) {
            }
        }
        v291 = (uint64_t)v271 * 24;
        v292 = v291 + (uint64_t)g_14a9b3708;
        v293 = ((char *)((void *)g_14a9b3710)) + v291;
        v294 = *(uint32_u *)v292;
        for (;;) {
        continue_b176:
            if ((v294 & 0x1ff0000) == 0) {
                v295 = atomic_cas32(v292, v294, v294 + 1);
                v296 = v294 == v295;
                if (v294 == v295) break;
                v294 = v296 ? (uint64_t)v294 : (uint64_t)v295;
            } else {
                v297 = v294;
                v298 = atomic_cas32(v292, v294, v294 + 256);
                v299 = v294 == v298;
                if (__builtin_expect(!!(v294 != v298), 0)) {
                    v294 = v299 ? v297 : (uint64_t)v298;
                    continue;
                }
                v300 = ((uint32_t)*(uint64_u *)v293 >> 7) & 0xffffff;
                v301 = *(uint64_u *)v293;
                v302 = v300;
                while (v302 != 0) {
                    if (__builtin_expect(!!(v301 < 4294967296), 1)) {
                        pause();
                        v301 = *(uint64_u *)v293;
                    } else {
                        v303 = atomic_cas64((uint64_t)v293, (uint64_t)v301, (uint64_t)(v301 + -4294967296));
                        v304 = v301 == v303;
                        v305 = v304 ? v301 : v303;
                        if (v301 == v305) {
                            v294 = v297;
                            goto continue_b176;
                        }
                        v301 = v305;
                    }
                    v302 = v302 - 1;
                }
                v306 = *(uint64_u *)v293;
                do {
                    local_1a40 = v306;
                    for (; v306 <= 4294967295; v306 = local_1a40) {
                        if ((uint8_t)sub_140006180(v293, 1, &local_1a40) != 0) {
                            v294 = v297;
                            goto continue_b176;
                        }
                    }
                    v307 = atomic_cas64((uint64_t)v293, (uint64_t)v306, (uint64_t)(v306 + -4294967296));
                    v308 = v306 == v307;
                    v306 = v308 ? v306 : v307;
                } while (local_1a40 != (uint64_t)v306);
                v294 = v297;
            }
        }
        v309 = *(uint64_u *)&local_1a00[8] + ((uint64_t)((uint32_t)v271 >> 6) << 3);
        *(uint64_u *)v309 = *(uint64_u *)v309 | ((uint64_t)1 << (v271 & 0x3f));
        goto L_b193;
    }
L_140617343:
    *(uint32_u *)&local_1988[8] = 0xffffffff;
    sub_140dd7330(v110, ((struct s_1404b6850_0 *)(local_1918)), ((struct s_140014c20_0 *)(local_1988)), 0, 0);
L_b193:
    *(uint64_u *)&local_1918[5640] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
    return;
}

void sub_140617cb0(struct s_140617cb0_0 *a1, struct s_140617cb0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v2, v7, v10, v11, v59, v64;
    uint64_t v3, v13, v17, v20, v27, v34, v56, v57, v81, v102, v103, v112, v120, v128, v130, v133, v135;
    void *v4, *v6, *v12, *v67, *v68, *v84, *v131;
    struct s_140617cb0_33 *v5;
    struct s_140617cb0_34 *v8;
    uint128_t v9, v21, v22, v23, v25, v28, v29, v30, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v58, v60, v61, v62, v63, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v85, v86, v87, v88, v89, v90, v91, v95, v96, v97, v98, v99, v100, v101;
    uint16_t v14, v18, v24, v31, v54, v65, v82, v113, v122, v127, v132;
    struct s_140617cb0_40 *v15;
    struct s_140617cb0_41 *v16;
    struct s_140617cb0_42 *v19;
    struct s_140617cb0_43 *v26;
    struct s_140617cb0_44 *v33;
    float v51, v52, v53, v79, v92, v93;
    struct s_140617cb0_35 *v55;
    struct s_140617cb0_36 *v66;
    uint8_t v80, v104, v106, v107, v110, v115, v116, v118, v126;
    struct s_140617cb0_37 *v83;
    struct s_1450f0720_1 *v94;
    struct s_140617cb0_39 *v105;
    bool v108, v111, v119;
    struct s_140617cb0_45 *v109;
    struct s_140617cb0_47 *v114;
    struct s_140617cb0_48 *v117;
    struct s_140617cb0_49 *v121;
    struct s_140ae7ce0_0 *v123;
    struct s_144fbbfa0_0 *v124;
    struct s_140617cb0_50 *v125;
    struct s_140617cb0_46 *v129, *v134;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[64];

    if (0.0f >= as_f32((uint32_t)a3)) {
        return;
    }
    v1 = a1->f0x24_32;
    v2 = v1 - 1;
    if (v1 == 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        v5 = (struct s_140617cb0_33 *)sub_145033d30();
        v6 = (void *)v5->f0x8_64;
        v7 = v5->f0x14_32;
        v3 = 0;
        do {
            v8 = (struct s_140617cb0_34 *)sub_14507deb0(*(uint64_u *)(((char *)(v6)) + *(uint16_u *)(((char *)(v4)) + (v3 << 1)) * v7 + 56));
            if (v8 == NULL) goto continue_140617d78;
            if (v8->f0x20_64 != (uint64_t)a2) goto continue_140617d78;
            if (v2 == (uint32_t)v3 || !(as_f32((uint32_t)a3) > 0.0f)) goto L_b8;
            *(uint32_u *)local_138 = a4;
            local_130 = (uint64_t)a2;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            v11 = v2;
            do {
                v12 = (void *)a1->f0x28_64;
                v13 = (uint64_t)v11 << 1;
                v14 = *(uint16_u *)(((char *)(v12)) + v13);
                v15 = (struct s_140617cb0_40 *)sub_145033d30();
                v16 = (struct s_140617cb0_41 *)sub_14507deb0(*(uint64_u *)(v15->f0x8_64 + v14 * v15->f0x14_32 + 56));
                if (v16 == NULL || v16->f0x20_64 != (uint64_t)a2) {
                    v17 = v11 - 1;
                    v18 = *(uint16_u *)(((char *)(v12)) + (v17 << 1));
                    v19 = (struct s_140617cb0_42 *)sub_145033d30();
                    v20 = v19->f0x8_64 + v18 * v19->f0x14_32;
                    sub_1402b26e0(*(uint64_u *)(v20 + 56), local_128, v10);
                    v21 = *(uint32_u *)(v20 + 16);
                    v22 = *(uint32_u *)(v20 + 20);
                    v23 = *(uint32_u *)(v20 + 24);
                    v24 = *(uint16_u *)(a1->f0x28_64 + v13);
                    v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
                    v26 = (struct s_140617cb0_43 *)sub_145033d30();
                    v27 = v26->f0x8_64 + v24 * v26->f0x14_32;
                    sub_1402b26e0(*(uint64_u *)(v27 + 56), local_128, v10);
                    v28 = *(uint32_u *)(v27 + 16);
                    v29 = *(uint32_u *)(v27 + 20);
                    v30 = *(uint32_u *)(v27 + 24);
                    v31 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(v11 + 1) << 1));
                    v32 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
                    v33 = (struct s_140617cb0_44 *)sub_145033d30();
                    v34 = v33->f0x8_64 + v31 * v33->f0x14_32;
                    sub_1402b26e0(*(uint64_u *)(v34 + 56), local_128, v10);
                    v35 = *(uint32_u *)(v34 + 16);
                    v36 = *(uint32_u *)(v34 + 20);
                    v37 = *(uint32_u *)(v34 + 24);
                    v38 = v_fsub32x4(v25, v32);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
                    v42 = v_fsub32x4(v32, v41);
                    v43 = v_fsub32x4(v25, v41);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v50 = rsqrtps(v48);
                    v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    v52 = as_f32(rsqrtss(as_u32(v51)));
                    v53 = as_f32(rsqrtss((uint32_t)v49));
                    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v49), 0.5f), v53, v53) * as_f32((uint32_t)v49)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * v51, 0.5f), v52, v52) * v51)) + as_f32((uint32_t)v_select32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32), insert128(v48, as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000))), v50, v_fneg32x4(v50)))), 0, 32), u128(0x8000000080000000, 0x8000000080000000))))), 0, 32);
                    sub_1402b34f0(a1, v11, __noarg);
                    v11 = v17;
                } else {
                    v11 = v11 - 1;
                }
                if (__builtin_expect(!!(v11 == (uint32_t)v3), 0)) {
                    a4 = *(uint32_u *)local_138;
                    a2 = (struct s_140617cb0_1 *)local_130;
                    goto L_b8;
                }
                a2 = (struct s_140617cb0_1 *)local_130;
            } while (as_f32((uint32_t)a3) > 0.0f);
            a4 = *(uint32_u *)local_138;
            goto L_b8;
        continue_140617d78:
            v3 = v3 + 1;
        } while (v2 != v3);
        v3 = v2;
    }
L_b8:
    if (0.0f >= as_f32((uint32_t)a3)) {
        return;
    }
    v54 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)v3 << 1));
    v55 = (struct s_140617cb0_35 *)sub_145033d30();
    v56 = v55->f0x8_64 + v54 * v55->f0x14_32;
    v57 = *(uint64_u *)(v56 + 56);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v58);
    v59 = (uint32_t)(uint16_t)v58 | 0x10000;
    sub_1402b26e0(v57, local_128, v59);
    v60 = *(uint32_u *)(v56 + 16);
    v61 = *(uint32_u *)(v56 + 20);
    v62 = *(uint32_u *)(v56 + 24);
    v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    v64 = v3 - 1;
    v65 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)v64 << 1));
    v66 = (struct s_140617cb0_36 *)sub_145033d30();
    v67 = (void *)v66->f0x8_64;
    v68 = ((char *)(v67)) + v65 * v66->f0x14_32;
    sub_1402b26e0(*(uint64_u *)(((char *)(v68)) + 56), local_128, v59);
    v69 = *(uint32_u *)(((char *)(v68)) + 16);
    v70 = *(uint32_u *)(((char *)(v68)) + 20);
    v71 = *(uint32_u *)(((char *)(v68)) + 24);
    v72 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    v73 = v_fsub32x4(v72, v63);
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
    v79 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76)), 0, 32) & insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v76)), 0, 32)));
    v80 = (v64 != 0) & (as_f32((uint32_t)a3) > v79);
    if (v80 != 1) {
        v72 = v63;
    } else {
        sub_1402b34f0(a1, v64, __noarg);
        v81 = (uint32_t)v3 - 2;
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v79), 0, 32);
        for (;;) {
            v82 = *(uint16_u *)(a1->f0x28_64 + (v81 << 1));
            v83 = (struct s_140617cb0_37 *)sub_145033d30();
            v67 = (void *)v83->f0x8_64;
            v84 = ((char *)(v67)) + v82 * v83->f0x14_32;
            sub_1402b26e0(*(uint64_u *)(((char *)(v84)) + 56), local_128, v59);
            v85 = *(uint32_u *)(((char *)(v84)) + 16);
            v86 = *(uint32_u *)(((char *)(v84)) + 20);
            v87 = *(uint32_u *)(((char *)(v84)) + 24);
            v88 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(*(uint128_t *)local_128, v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
            v73 = v_fsub32x4(v88, v72);
            v89 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v91 = rsqrtps(v76);
            v78 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91);
            v79 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76)), 0, 32) & insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v76)), 0, 32)));
            if ((uint32_t)v81 == 0) break;
            if (!(as_f32((uint32_t)a3) > v79)) break;
            sub_1402b34f0(a1, (uint32_t)v81, __noarg);
            v81 = v81 - 1;
            v72 = v88;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v79), 0, 32);
        }
    }
    v92 = as_f32((uint32_t)a3) - as_f32((uint32_t)a4);
    v93 = as_f32((uint32_t)~(int32_t)-(int32_t)(v92 < 0.0f) & as_u32(f32_min_x86(v79, v92)));
    if ((~v80 & (!f32_lessgreater(v93, 0.0f) & !f32_unordered(v93, 0.0f))) != 0) {
        return;
    }
    v94 = (struct s_1450f0720_1 *)a2->f0x8_64;
    v95 = *(uint128_t *)(((char *)((void *)v94)) + 128);
    v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v97 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95), v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v76) & v_fmul32x4(v78, v73), v72), v63));
    v98 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v94)) + 96), 4, 5, 6, 3);
    v99 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v94)) + 112), 4, 5, 6, 3);
    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)v94)) + 80);
    v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_128[16] = v98;
    *(uint128_t *)&local_128[32] = v99;
    v101 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100), v97));
    v102 = v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
    *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v102 << 64) | v102, 0, 1, 2, 4);
    sub_145221f40(v94, local_128, 3, 0.0, 1);
    v103 = ((uint64_t)(sub_144ece020(a2)));
    if (v103 != 0) {
        sub_14097bc00(a2, ((void *)(v103 + 16)));
    }
    v104 = *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36);
    v105 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v106 = v105->f0x8_8;
    v107 = v106;
    v108 = v104 == 0;
    if (v108) {
        if (v106 == 0) {
            sub_1455db994();
            v109 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v107 = v109->f0x8_8;
        }
        v110 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0;
    } else {
        v110 = 0;
    }
    if (v107 == 0) {
        sub_1455db994();
    }
    v111 = v110 == 0;
    if (__builtin_expect(!!(v111), 1)) {
        local_130 = 0;
        *(uint64_u *)local_138 = 0;
    } else {
        v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v113 = *(uint16_u *)v112;
        *(uint16_u *)v112 = (uint32_t)v113 + 1;
        if (v113 == 0) {
            *(ptr_u *)local_138 = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            local_130 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_130 = v112;
            *(ptr_u *)local_138 = (void *)&g_14aad4568;
        }
    }
    v114 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v115 = v114->f0x8_8;
    v116 = v115;
    if (v108) {
        if (v115 == 0) {
            sub_1455db994();
            v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v116 = v117->f0x8_8;
        }
        v118 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0;
    } else {
        v118 = 0;
    }
    if (v116 == 0) {
        sub_1455db994();
    }
    v119 = v118 == 0;
    if (v119) {
        v120 = 0;
        v121 = NULL;
    } else {
        v120 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v122 = *(uint16_u *)v120;
        *(uint16_u *)v120 = (uint32_t)v122 + 1;
        if (v122 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            v120 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
            v121 = (struct s_140617cb0_49 *)&g_14a95de00;
        } else {
            v121 = (struct s_140617cb0_49 *)&g_14a95de00;
        }
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_128)), v94);
    v123 = ((struct s_140ae7ce0_0 *)(*(ptr_u *)&local_128[8]));
    if (v123 != NULL) {
        v124 = (struct s_144fbbfa0_0 *)a5;
        v125 = ((struct s_140617cb0_50 *)(*(ptr_u *)&local_128[16]));
        v126 = v104 ^ 1;
        if (v124 == NULL) {
            do {
                sub_14546b950(v123, 1, v126);
                if (v125 == NULL) break;
                v125 = (struct s_140617cb0_50 *)v125->f0xa0_64;
                if (v125 == NULL) break;
                v123 = (struct s_140ae7ce0_0 *)v125->f0x80_64;
            } while (v123 != NULL);
        } else {
            for (;;) {
                sub_14546b950(v123, 1, v126);
                sub_144fbbfa0(v124, ((struct s_14002cd70_0 *)(v123)), 1);
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(((struct s_14002cd70_0 *)(v123)), v124, 1);
                if (v125 == NULL) break;
                v125 = (struct s_140617cb0_50 *)v125->f0xa0_64;
                if (v125 == NULL) break;
                v123 = (struct s_140ae7ce0_0 *)v125->f0x80_64;
                if (v123 == NULL) break;
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_128)));
    if (!v119) {
        v127 = *(uint16_u *)v120;
        *(uint16_u *)v120 = v127 - 1;
        if (v127 == 1) {
            v128 = v121->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v129 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v129->f0x1440_8 = 1;
                v130 = sub_1400063f0();
                v129->f0x1438_64 = v130;
            } else {
                v130 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v130 != v128) {
                sub_1402c59f0(v121);
            }
        }
    }
    if (v111) {
        return;
    }
    v131 = (void *)local_130;
    v132 = *(uint16_u *)v131;
    *(uint16_u *)v131 = v132 - 1;
    if (v132 != 1) {
        return;
    }
    v133 = *(uint64_u *)(*(uint64_u *)local_138 + 24);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v134 = ((struct s_14027ed50_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v134->f0x1440_8 = 1;
        v135 = sub_1400063f0();
        v134->f0x1438_64 = v135;
    } else {
        v135 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v135 != v133) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_138)));
    }
    return;
}

void *sub_140618740(struct s_140618740_0 *a1)
{
    void *v1, *v6, *v18, *v29, *v39, *v44, *v56, *v63;
    uint64_t v2, v3, v5, v7, v19, v26, v28, v40, v43, v47, v48, v53, v54, v55, v59, v61, v62, v64, v68,
        v70, v72;
    struct s_140618740_43 *v4, *v42;
    struct s_140618740_34 *v8, *v22, *v60, *v71;
    struct s_140618740_64 *v9;
    uint8_t v10, v27, v31, v37, v50, v66;
    struct s_140618740_65 *v11;
    struct s_140618740_66 *v12;
    uint16_t v13, v15, v17, v34, v36, v38, v45, v51, v57, v67;
    struct s_140618740_67 *v14;
    struct s_140618740_69 *v16;
    struct s_140618740_36 *v20;
    struct s_140618740_38 *v21;
    struct s_140618740_37 *v23;
    struct s_140618740_39 *v24;
    struct s_140618740_42 *v25, *v41;
    struct s_140618740_46 *v30;
    struct s_140618740_47 *v32;
    struct s_140618740_48 *v33;
    struct s_140618740_49 *v35;
    struct s_140618740_52 *v46;
    uint32_t v49, v52, v65, v69;
    struct s_140618740_59 *v58;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_140618740_43 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = v4->f0xa8_64;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v6));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v7) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (struct s_140618740_36 *)sub_142076560(a1);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v21 = NULL;
    } else {
        v22 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_60 = (uint64_t)&v22->f0x12ea_16;
        local_68 = (uint64_t)&v22->f0x1438_64;
        for (;;) {
            v23 = (struct s_140618740_37 *)v20->f0x48_64;
            if (((v23 == NULL) | ((v20->f0x154_8 & 1) == 0)) != 0 || v23->f0x30_8 != 3) goto continue_b61;
            v21 = (struct s_140618740_38 *)sub_1450f21c0(v23->f0x9c_32);
            if (v21 == NULL) goto continue_b61;
            v24 = (struct s_140618740_39 *)v21->f0x28_64;
            if (v24->f0x156_8 != 1) goto continue_b61;
            if ((void *)v24 == a1) break;
            if (v24->f0x38_64 == 0) goto continue_b61;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)v2 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v22->f0x1370_16 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                local_70 = v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22->f0x1370_16 = v22->f0x1370_16 + 1;
                v25 = (struct s_140618740_42 *)v24->f0x38_64;
                if (v25 == NULL) {
                    v26 = 0xffffffff;
                    v27 = 0;
                    goto L_b37;
                }
                local_50 = (uint64_t)&v22->f0x1370_16;
                local_48 = (uint64_t)v25;
                v28 = v25->f0xa8_64;
                v29 = (void *)*(uint64_t __seg_gs *)0x58;
                v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v31 = v30->f0x8_8;
                v26 = 0;
                v32 = (struct s_140618740_47 *)(*(uint64_u *)v29 + 4848);
                for (;;) {
                    if (v31 == 0) {
                        sub_1455db994();
                        v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v31 = v33->f0x8_8;
                    }
                    v34 = v22->f0x12ea_16;
                    if (v26 >= v34) break;
                    if (v31 == 0) {
                        sub_1455db994();
                        v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v31 = v35->f0x8_8;
                    }
                    if (v32->f0x0_64 == v28) {
                        v32->f0x8_16 = v32->f0x8_16 + 1;
                        goto L_b17;
                    }
                    v26 = v26 + 1;
                    v32 = ((struct s_140038110_0 *)(((char *)((void *)v32)) + 16));
                }
                if (v31 == 0) {
                    sub_1455db994();
                    v36 = v22->f0x12ea_16;
                    v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v22->f0x12ea_16 = (uint32_t)v36 + 1;
                    if (v37 != 0) {
                        v38 = v36;
                    } else {
                        sub_1455db994();
                        v38 = v36;
                    }
                } else {
                    v22->f0x12ea_16 = v34 + 1;
                    v38 = v34;
                }
                v39 = (void *)v25->f0xa8_64;
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v38 << 4);
                *(ptr_u *)(v40 + 4848) = v39;
                *(uint16_u *)(v40 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v39)) + 8)));
                v26 = v38;
            } else {
                v26 = 0xffffffff;
            }
        L_b17:
            v41 = (struct s_140618740_42 *)v24->f0x38_64;
            if (v41 == NULL) {
                v27 = 0;
            } else {
                v42 = (struct s_140618740_43 *)a1->f0x38_64;
                if (v42 == NULL) {
                    v27 = 0;
                } else {
                    v27 = v41->f0xa8_64 == v42->f0xa8_64;
                }
            }
        L_b37:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 1)) {
                if ((int32_t)v26 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v26 << 4);
                    v44 = (void *)(v43 + 4856);
                    v45 = *(uint16_u *)v44;
                    *(uint16_u *)v44 = v45 - 1;
                    if (v45 == 1) {
                        v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                        v47 = v46->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v48 = sub_1400063f0();
                            v22->f0x1438_64 = v48;
                        } else {
                            v48 = v22->f0x1438_64;
                        }
                        if (v48 != v47) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v22->f0x12ea_16 = v22->f0x12ea_16 - 1;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v49 = (uint32_t)v22->f0x1370_16 - 1;
                    v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v22->f0x1370_16 = v49;
                    if (v50 != 0) {
                        v51 = v49;
                    } else {
                        sub_1455db994();
                        v51 = v22->f0x1370_16;
                    }
                } else {
                    v52 = (uint32_t)v22->f0x1370_16 - 1;
                    v22->f0x1370_16 = v52;
                    v51 = v52;
                }
                if (v51 == 0) {
                    v53 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v54 = sub_1400063f0();
                        v22->f0x1438_64 = v54;
                    } else {
                        v54 = v22->f0x1438_64;
                    }
                    if (v54 != v53) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v27 != 0) break;
        continue_b61:
            v20 = (struct s_140618740_36 *)sub_142076560(v20);
            if (v20 == NULL) {
                v21 = NULL;
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return (void *)v21;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v56 = (void *)(v55 + 4856);
        v57 = *(uint16_u *)v56;
        *(uint16_u *)v56 = v57 - 1;
        if (v57 == 1) {
            v58 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v55 + 4848)));
            v59 = v58->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v60 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v60->f0x1440_8 = 1;
                v61 = sub_1400063f0();
                v60->f0x1438_64 = v61;
            } else {
                v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v61 != v59) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v58)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v62 = *(uint16_u *)v62 - 1;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v63 = (void *)*(uint64_t __seg_gs *)0x58;
        v64 = *(uint64_u *)v63 + 4976;
        v65 = (uint32_t)*(uint16_u *)v64 - 1;
        v66 = *(uint8_t *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v64 = v65;
        if (v66 != 0) {
            v67 = v65;
        } else {
            sub_1455db994();
            v67 = *(uint16_u *)v64;
        }
    } else {
        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v69 = (uint32_t)*(uint16_u *)v68 - 1;
        *(uint16_u *)v68 = v69;
        v67 = v69;
    }
    if (v67 != 0) {
        return (void *)v21;
    }
    v70 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v71 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v71->f0x1440_8 = 1;
        v72 = sub_1400063f0();
        v71->f0x1438_64 = v72;
    } else {
        v72 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v72 != v70) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return (void *)v21;
}

void sub_140619080(void *a1, struct s_141345e30_0 *a2, struct s_141ceb440_1 *a3, struct s_140619080_3 *a4, uint64_t a5)
{
    struct s_140619080_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v12, v18, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v43, v44, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v82, v83, v84, v85, v92, v93, v96;
    struct s_140619080_34 *v8;
    float v11, v26, v36, v42, v77, v94;
    struct s_140619080_35 *v13;
    uint8_t v14, v15, v16, v17, v87, v88, v89;
    struct s_140619080_36 *v19, *v80, *v86;
    uint32_t v30, v35, v45, v60, v78, v79;
    uint64_t v31, v33, v37, v39, v46, v51, v52, v54;
    struct s_140619080_37 *v32;
    uint32_t v34, v48, v49, v95;
    struct s_140619080_39 *v38;
    struct s_140619080_41 *v40;
    int16_t v41;
    struct s_140619080_42 *v47;
    struct s_140619080_43 *v50;
    void *v53;
    struct s_140619080_44 *v55;
    struct s_140619080_45 *v81;
    struct s_140619080_47 *v90;
    struct s_140619080_46 *v91;
    uint32_t local_1dc;
    uint8_t local_1d8[128];
    uint8_t local_158[24];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140619080_32 *)a5;
    sub_141ceb440(&local_f8, a3);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    sub_1406158d0(((void *)(*(uint64_u *)(v1->f0x78_64 + 264))), &local_108);
    v6 = *(uint32_u *)&g_1492e1534;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_108);
    v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32)));
    sub_141ceb440(&local_118, v8);
    v9 = v_fsub32x4(local_f8, local_118);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_1492e1514;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return;
    }
    if ((v8->f0x154_8 & 1) == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_140619080_35 *)v8->f0x48_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 25))(v8, 0, 0)   != 0) {
        v14 = 0;
    } else {
        *(uint64_u *)local_1d8 = 0;
        *(uint64_u *)&local_1d8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_1d8[16] = 1;
        v15 = v8->f0x156_8;
        if (v15 == 3) {
            v14 = 1;
        } else {
            v16 = v8->f0x18_8;
            if ((v16 & 0x20) == 0) {
                if (v15 != 1) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 97))(v8, local_1d8)   == 0), 0)) {
                        if (v8->f0x156_8 == 3) {
                            v14 = 1;
                            goto L_b16;
                        }
                        v17 = v8->f0x18_8;
                        goto L_b12;
                    }
                }
                v14 = 0;
                goto L_b16;
            }
            v17 = v16;
        L_b12:
            if ((v17 & 0x20) != 0) {
                v14 = 1;
            } else {
                v18 = *(uint128_u *)local_1d8;
                *(uint64_u *)&local_158[16] = *(uint64_u *)&local_1d8[16];
                *(uint128_t *)local_158 = v18;
                if ((uint8_t)sub_140441670(v8, 0xffffffff00000000, ((struct s_140004330_32 *)(local_158))) == 0 || v13->f0x30_8 == 1) {
                    v14 = 1;
                } else {
                    v14 = ((v13->f0x31_8 & 0x40) | (v13->f0x36_8 & 2)) != 0;
                }
            }
        }
    }
L_b16:
    if ((uint8_t)sub_141345e30(a2, v8, v13, v14, ((uint64_t)(((char *)(a1)) + 632))) == 0) {
        return;
    }
    sub_145464ab0(a4);
    v19 = (struct s_140619080_36 *)a4->f0x30_64;
    if (v19 == NULL) {
        v20 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v22 = 0;
        v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
        v25 = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = 0.0f;
    } else {
        *(uint128_t *)&local_1d8[112] = v7;
        v27 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v5);
        v29 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v29, v27, 2, 6, 3, 7);
        *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[32] = 0;
        local_1dc = 0;
        for (;;) {
            v30 = a4->f0x4_32;
            v31 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v30 << 3) + 32))), *(uint16_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)v30 << 1) + 40));
            v32 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32)));
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v34 = v32->f0x10_32;
                v33 = v34 + (v34 == 0);
            }
            v35 = a4->f0x0_32;
            sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v35 << 3) + 32))), *(uint16_u *)(a4->f0x30_64 + ((uint64_t)(uint32_t)v35 << 1) + 40));
            v36 = *(float_u *)&g_1492e1524;
            if (v36 != 0.0f) {
                v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
                if (*(uint16_u *)(v37 + 8) == (uint16_t)(v33 >> 16)) {
                    v38 = ((struct s_140619080_39 *)(*(ptr_u *)v37));
                    if (v38 != NULL) {
                        v39 = v38->f0xf8_64;
                        if ((uint16_t)v31 != 0xfffe) {
                            v40 = ((struct s_14012c050_35 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                            if (v40->f0x10_8 == 6) {
                                if (v40->f0x88_64 != 0) {
                                    v41 = (uint16_t)sub_1403dc2f0(v38, (uint16_t)v31);
                                    if (v41 == 0xffff) goto L_b32;
                                    v39 = v39 & *(uint64_u *)(v40->f0x88_64 + ((uint32_t)v41 << 4));
                                }
                            }
                        }
                        if ((v39 >> 19) & 1) goto L_b55;
                    }
                }
            }
        L_b32:
            if (__builtin_expect(!!((int32_t)a4->f0x8_32 < (int32_t)a4->f0xc_32), 1)) {
                v42 = 0.0f;
                v43 = 0;
                v44 = 0;
                for (;;) {
                    v45 = a4->f0x0_32;
                    v46 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v45 << 3) + 32))), *(uint16_u *)(a4->f0x30_64 + ((uint64_t)(uint32_t)v45 << 1) + 40));
                    v47 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32)));
                    if (v47 == NULL) {
                        v48 = 0;
                    } else {
                        v49 = v47->f0x10_32;
                        v48 = v49 + (v49 == 0);
                    }
                    v50 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v51 = ((uint64_t)v50 & 0xffffffffffff0000) | 0xffff;
                    v52 = v50->f0x28_64 + ((uint32_t)(uint16_t)v48 << 4);
                    if (*(uint16_u *)(v52 + 8) == (uint16_t)(v48 >> 16)) {
                        v53 = *(ptr_u *)v52;
                        if (v53 != NULL) {
                            if ((uint16_t)v46 == 0xfffe) {
                                v51 = ((uint64_t)v50 & 0xffffffffffff0000) | 0xfffe;
                            } else {
                                v51 = (uint32_t)sub_1403dc2f0(v53, (uint16_t)v46);
                            }
                        }
                    }
                    v54 = sub_1447f2db0(v1, v51);
                    if ((uint32_t)v54 != 0) {
                        if ((uint8_t)sub_14048f6d0(v1->f0x12c_32, ((void *)(v1->f0x130_64)), (uint32_t)v54) != 0) goto L_b50;
                    }
                    v55 = (struct s_140619080_44 *)a4->f0x38_64;
                    v56 = *(uint128_t *)(((char *)((void *)v55)) + 64);
                    if (a4->f0x4_32 == 0) {
                        v57 = v56;
                    } else {
                        v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v9), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    if (!(*(float_u *)&g_1492e1514 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                        v60 = a4->f0x0_32;
                        v61 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v62 = (uint32_t)v61;
                        v63 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v56, v56, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v56, v56, 2, 1, 4, 5)));
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = rsqrtps(v66);
                        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
                        v69 = v55->f0x60_32;
                        v70 = v55->f0x64_32;
                        v71 = v55->f0x68_32;
                        v72 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7)), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_shuffle32x4(v56, v56, 1, 2, 4, 7))), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v56)));
                        if (v60 != 0) {
                            v72 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = rsqrtps(v75);
                        v77 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75)));
                        if (v77 > 5.0f) {
                            v42 = v77 + v42;
                            v43 = v_fadd32x4(v43, v72);
                            v44 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v55)) + ((int64_t)v60 << 4)), v44);
                        }
                    }
                L_b50:
                    v78 = a4->f0x8_32;
                    v79 = v78 + 1;
                    a4->f0x8_32 = v79;
                    if (v79 >= (int32_t)a4->f0xc_32) break;
                    v80 = (struct s_140619080_36 *)a4->f0x30_64;
                    v81 = (struct s_140619080_45 *)sub_145165400();
                    a4->f0x38_64 = *(uint16_u *)(((char *)((void *)v80)) + ((int64_t)v78 << 1) + 114) * v81->f0x14_32 + v81->f0x8_64;
                }
                if (v42 > 5.0f && v42 > as_f32(local_1dc)) {
                    v82 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
                    local_1dc = as_u32(v42);
                    *(uint128_t *)&local_1d8[32] = v43;
                    v83 = rcpps(v82);
                    v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83))), v44, v_fneg32x4(*(uint128_u *)&local_1d8[96]));
                    v85 = (uint32_t)v84;
                    *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), *(uint128_u *)&local_1d8[80], v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), *(uint128_u *)&local_1d8[64], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_1d8[48])));
                }
            }
        L_b55:
            v86 = (struct s_140619080_36 *)a4->f0x30_64;
            if (v86 == NULL) {
                v22 = *(uint128_t *)&local_1d8[32];
                v23 = *(uint128_t *)&local_1d8[48];
                v24 = *(uint128_t *)&local_1d8[64];
                v25 = *(uint128_t *)&local_1d8[80];
                v26 = as_f32(local_1dc) * 0.5f;
                v7 = *(uint128_t *)&local_1d8[112];
                goto L_b71;
            }
            v19 = (struct s_140619080_36 *)v86->f0x20_64;
            a4->f0x30_64 = (uint64_t)v19;
            if (v19 == NULL) {
                v22 = *(uint128_t *)&local_1d8[32];
                v23 = *(uint128_t *)&local_1d8[48];
                v24 = *(uint128_t *)&local_1d8[64];
                v25 = *(uint128_t *)&local_1d8[80];
                v26 = as_f32(local_1dc) * 0.5f;
                v7 = *(uint128_t *)&local_1d8[112];
                goto L_b71;
            }
            a4->f0x8_32 = 0;
            v87 = v19->f0x8b_8;
            a4->f0xc_32 = v87;
            if (v87 == 0) {
                v19 = (struct s_140619080_36 *)v19->f0x20_64;
                if ((a4->f0x10_8 & 1) == 0) {
                    for (;;) {
                        if (v19 == NULL) goto break_b68;
                        v88 = v19->f0x8b_8;
                        v33 = (v33 & 0xffffffffffffff00) | v88;
                        if (v88 != 0) break;
                        v19 = (struct s_140619080_36 *)v19->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v19 == NULL) goto break_b68;
                        v89 = v19->f0x8b_8;
                        v33 = (v33 & 0xffffffffffffff00) | v89;
                        if (v89 != 0 && v19->f0x4c_8 != 1) break;
                        v19 = (struct s_140619080_36 *)v19->f0x20_64;
                    }
                }
                v90 = (struct s_140619080_47 *)sub_145165400();
                a4->f0x38_64 = v19->f0x70_16 * v90->f0x14_32 + v90->f0x8_64;
                a4->f0xc_32 = (uint8_t)v33;
                a4->f0x30_64 = (uint64_t)v19;
            } else {
                v91 = (struct s_140619080_46 *)sub_145165400();
                a4->f0x38_64 = v19->f0x70_16 * v91->f0x14_32 + v91->f0x8_64;
            }
        }
    break_b68:
        a4->f0x8_32 = v87;
        a4->f0x30_64 = 0;
        v22 = *(uint128_t *)&local_1d8[32];
        v23 = *(uint128_t *)&local_1d8[48];
        v24 = *(uint128_t *)&local_1d8[64];
        v25 = *(uint128_t *)&local_1d8[80];
        v26 = as_f32(local_1dc) * 0.5f;
        v7 = *(uint128_t *)&local_1d8[112];
    }
L_b71:
    v92 = (uint32_t)v22;
    v93 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v23)));
    v94 = as_f32((uint32_t)v_shuffle64x2(v93, v93, 1, 2));
    if (v94 > v26) {
        return;
    }
    v95 = *(uint128_u *)&g_1492e152c;
    *(uint32_u *)&local_1d8[12] = 0xffffffff;
    sub_141747240(((struct s_140238170_36 *)(v1->f0x78_64)), v1->f0x140_64, v1->f0x98_16, local_158, ((uint64_t)(local_1d8)));
    if (*(uint16_u *)&local_1d8[12] != 0xffff && *(uint16_u *)&local_1d8[14] != 0xffff) {
        if (__builtin_expect(!!(v94 > 0.0f), 0)) {
            v93 = v_shuffle32x4(v93, 0, 0, 1, 6, 3);
        }
        v96 = v95;
        local_138 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v93), v7 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
        sub_141adf090(v1, ((struct s_140b3a1d0_50 *)(local_1d8)), &local_128, 3.4028235e38f, ((uint64_t)(&local_138)));
    }
    return;
}

int32_t sub_140619950(struct s_140619950_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v11, v14, v16, v18, v20, v22, v25, v27, v29;
    uint16_t v2, v7;
    int32_t v3, v23, v24;
    struct s_140619950_34 *v4, *v21;
    void *v5, *v12, *v13, *v17, *v19;
    struct s_140619950_35 *v8;
    uint8_t v9, v10;
    struct s_140619950_36 *v15;
    struct s_1453478f0_0 *v26;
    struct s_140619950_33 *v28;
    uint8_t local_78[16];
    uint8_t local_68[24];
    uint8_t local_50[12];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((uint8_t)sub_1453478f0(a1, 0) == 0) {
        return 0;
    }
    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)local_68 = 0xffffffff;
    *(uint32_u *)&local_50[8] = 0;
    *(uint8_t *)&local_68[4] = 1;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0), 1)) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_140619950_34 *)a1->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(uint16_u *)v6;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            v10 = v9;
            if (v7 != 0) {
                v11 = v4->f0xa8_64;
                if (__builtin_expect(!!(v9 == 0), 1)) {
                    *(ptr_u *)&local_78[8] = v4;
                    v12 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = 0;
                    v13 = (void *)(*(uint64_u *)v12 + 4848);
                    v14 = 0;
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v10 = v15->f0x8_8;
                        }
                        if (*(uint64_u *)v13 == v11) break;
                        v16 = *(uint16_u *)v6;
                        v14 = v14 + 1;
                        if (v14 >= v16) {
                            v4 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_78[8]));
                            goto L_b18;
                        }
                        v13 = ((char *)(v13)) + 16;
                    }
                } else {
                    v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v14 = 0;
                    while (*(uint64_u *)v17 != v11) {
                        v14 = v14 + 1;
                        if (v7 == v14) {
                            *(uint16_u *)v6 = v7 + 1;
                            *(uint32_u *)local_68 = v7;
                            v16 = v7;
                            goto L_b20;
                        }
                        v17 = ((char *)(v17)) + 16;
                    }
                }
                *(uint32_u *)local_68 = (uint16_t)v14;
                v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v14 << 4) + 4856;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                goto L_b22;
            }
            v16 = 0;
        L_b18:
            *(uint16_u *)v6 = v16 + 1;
            *(uint32_u *)local_68 = (uint16_t)v16;
            if (v10 == 0) {
                sub_1455db994();
            }
        L_b20:
            v19 = (void *)v4->f0xa8_64;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v16 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v19)) + 8)));
        }
    }
L_b22:
    *(ptr_u *)&local_68[8] = a1;
    v21 = (struct s_140619950_34 *)a1->f0x38_64;
    *(ptr_u *)&local_68[16] = v21;
    v22 = (uint64_t)local_78;
    v23 = 0;
    do {
        v23 = v23 + (uint32_t)sub_144445ac0(a1, ((uint64_t)(a2)));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   - 1 <= 1023) {
            if (*(uint32_u *)&local_50[8] == 0) {
                __chkstk();
                v22 = v22 - 8192;
                *(uint64_u *)local_50 = v22;
                *(uint32_u *)&local_50[8] = 1024;
            }
            v24 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, local_50);
            if (v24 != 0) {
                v25 = 0;
                do {
                    v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)local_50 + (v25 << 3))));
                    if ((uint8_t)sub_1453478f0(v26, 1) != 0) {
                        v23 = v23 + (uint32_t)sub_144445ac0(v26, ((uint64_t)(a2)));
                    }
                    v25 = v25 + 1;
                } while (v24 != v25);
            }
        }
        if (v21 == NULL) break;
        v21 = (struct s_140619950_34 *)v21->f0xa0_64;
        if (v21 == NULL) break;
        a1 = (struct s_140619950_0 *)v21->f0x80_64;
    } while (a1 != NULL);
    sub_140735f40(((struct s_1400554e0_0 *)(local_68)));
    v27 = *(uint64_u *)&g_14a95df00;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v28 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v28->f0x1440_8 = 1;
        v29 = sub_1400063f0();
        v28->f0x1438_64 = v29;
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v29 != v27) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95dee8)));
    }
    return v23;
}

void sub_140619ce0(struct s_140619ce0_0 *a1, struct s_140619ce0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v5, *v10, *v39, *v65, *v67, *v68, *v75, *v85, *v86, *v98, *v166;
    uint32_t v2, v3, v6, v31, v32, v34, v63, v79, v161, v164;
    struct s_140619ce0_33 *v4;
    uint64_t v7, v17, v21, v28, v29, v37, v45, v64, v80, v82, v84, v89;
    struct s_140619ce0_36 *v8;
    struct s_140619ce0_37 *v9;
    struct s_144e06070_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v66, v77, v87, v88, v91, v92, v93, v94, v95, v96,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160;
    struct s_140619ce0_38 *v18;
    uint8_t v19, v23, v71, v72, v73, v81, v90;
    int32_t v20, v25, v27, v38, v69;
    struct s_140619ce0_47 *v22;
    struct s_140619ce0_39 *v24;
    struct s_140619ce0_40 *v26;
    struct s_140619ce0_41 *v30;
    uint16_t v33;
    struct s_140619ce0_42 *v35;
    int16_t v36;
    struct s_140619ce0_43 *v70;
    struct s_140619ce0_46 *v74;
    struct s_140619ce0_49 *v76;
    float v78, v97;
    struct s_140619ce0_51 *v83;
    struct s_140619ce0_53 *v162;
    struct s_140619ce0_54 *v163;
    struct s_140619ce0_55 *v165;
    uint8_t local_1f48[48];
    uint8_t local_1ec8[5504];
    uint8_t local_948[16];
    uint128_t local_718;
    uint8_t local_1f8[12];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[28];
    uint8_t local_1a8[96];
    uint8_t local_148[88];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(ptr_u *)&local_148[80] = v1;
    sub_1456ce510(((struct s_1456ce510_0 *)(((char *)((void *)a1)) + 368)), ((struct s_1400016d0_33 *)(v1)));
    v2 = a1->f0x9f4_32;
    *(ptr_u *)&local_148[72] = a1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&local_148[80] + 156);
    v4 = (struct s_140619ce0_33 *)sub_144fe37f0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = (void *)v4->f0x38_64;
    v6 = (uint32_t)sub_14519e820(v4->f0x30_32, v5, *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104));
    if (__builtin_expect(!!(v6 == -1), 1)) {
        return;
    }
    v7 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 20) << 3));
    *(uint64_u *)&local_1a8[64] = v7;
    if (v7 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)&local_1a8[64] + 60) != 1) {
        return;
    }
    v8 = (struct s_140619ce0_36 *)sub_144db7b80(v3);
    if (v8 != NULL && (v8->f0x10_8 & 2) == 0) {
        return;
    }
    v9 = (struct s_140619ce0_37 *)sub_1452f71a0(v3);
    if (v9 == NULL || (v9->f0x10_8 & 0x14) == 0) {
        v10 = *(ptr_u *)&local_148[80];
        v11 = (struct s_144e06070_0 *)VCALL(v10, 21)(v10);
        if (v11 == NULL) {
            return;
        }
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        sub_1453725b0(((struct s_144ee9d60_0 *)(&local_718)), a2);
        sub_140615cb0(((struct s_140615cb0_0 *)(local_1f48)), ((struct class_1461bf888 *)(&local_718)));
        *(ptr_u *)local_1c8 = local_1f48;
        *(uint128_u *)&local_1c8[8] = 0;
        *(uint32_u *)&local_1c8[24] = 0xffffffff;
        sub_145347bb0(((struct s_140615480_0 *)(local_1c8)));
        if (*(uint64_u *)local_1c8 == 0) {
            sub_140615cd0(((struct s_140615480_32 *)(local_1f48)));
        } else {
            *(uint64_u *)&local_148[64] = 0;
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = (uint64_t)local_1f48;
            do {
                sub_140615410(((struct s_140615410_0 *)(local_1c8)), ((struct s_1401936f0_32 *)(local_148)));
                v18 = ((struct s_140619ce0_38 *)(*(ptr_u *)&local_148[24]));
                *(ptr_u *)&local_148[48] = v18;
                if (__builtin_expect(!!(*(uint8_t *)&local_148[16] != 1), 1)) {
                    if (v18 == NULL) goto continue_b34;
                    *(uint32_u *)&local_148[8] = 0;
                    v19 = v18->f0x8b_8;
                    *(uint32_u *)&local_148[12] = v19;
                    if (v19 != 0) {
                        v20 = v19;
                        v21 = (uint64_t)local_1c8;
                    } else {
                        for (;;) {
                            v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                            if (v18 == NULL) goto continue_b34;
                            if (v18->f0x8b_8 != 0) {
                                *(uint32_u *)&local_148[8] = 0;
                                v22 = (struct s_140619ce0_47 *)sub_145165400();
                                v20 = v18->f0x8b_8;
                                *(uint64_u *)&local_148[56] = v18->f0x70_16 * v22->f0x14_32 + v22->f0x8_64;
                                v21 = (uint64_t)local_1c8;
                                goto L_b54;
                            }
                        }
                    }
                } else {
                    for (;;) {
                        if (v18 == NULL) goto continue_b34;
                        v23 = v18->f0x8b_8;
                        if (v23 != 0 && v18->f0x4c_8 != 1) {
                            *(ptr_u *)&local_148[48] = v18;
                            *(uint32_u *)&local_148[8] = 0;
                            *(uint32_u *)&local_148[12] = v23;
                            v20 = v23;
                            v21 = (uint64_t)local_1c8;
                            break;
                        }
                        v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                    }
                }
            L_b16:
                v24 = (struct s_140619ce0_39 *)sub_145165400();
                *(uint64_u *)&local_148[56] = v18->f0x70_16 * v24->f0x14_32 + v24->f0x8_64;
            L_b17:
                if (v20 != 0) {
                    v25 = 0;
                    do {
                        v26 = ((struct s_140047cd0_0 *)(*(ptr_u *)&local_148[48]));
                        v27 = *(uint32_u *)local_148;
                        if (lshr32(v26->f0x8c_32, (uint32_t)(v27 != 0)) & 1) {
                            v21 = (v21 & 0xffffffffffff0000) | 0xffff;
                        } else {
                            v21 = *(uint16_u *)(*(uint64_u *)&local_148[56] + ((int64_t)v27 << 1) + 240);
                        }
                        v28 = (uint64_t)local_1ec8 + ((int64_t)v27 << 3) + 7584;
                        v29 = sub_1401c0010(((void *)(*(uint64_u *)v28)), *(uint16_u *)(((char *)((void *)v26)) + ((uint64_t)(uint32_t)v27 << 1) + 40));
                        v30 = ((struct s_140003340_34 *)(*(ptr_u *)v28));
                        if (v30 == NULL) {
                            v31 = 0;
                        } else {
                            v32 = v30->f0x10_32;
                            v31 = v32 + (v32 == 0);
                        }
                        v33 = (uint16_t)sub_140193d70(a2, v31 | (((uint64_t)(uint16_t)v29 << 32) | ((uint64_t)(uint16_t)v21 << 48)), 1);
                        if (v33 == 0xffff) {
                            v34 = 0;
                        } else {
                            v35 = (struct s_140619ce0_42 *)a2->f0x1a8_64;
                            v36 = *(uint16_u *)(v35->f0x28_64 + ((uint32_t)((uint64_t)v33 * 5) << 4) + 72);
                            if (v36 == -1) {
                                v34 = 0;
                            } else {
                                v34 = *(uint32_u *)(v35->f0x20_64 + (int64_t)v36 * 112 + 8);
                            }
                        }
                        v37 = sub_14010a630(a2, v34);
                        v38 = (uint32_t)sub_14061ac70(((struct s_14061ac70_0 *)(*(uint64_u *)&local_148[72])), (uint32_t)v37, v11, &local_e9);
                        if (__builtin_expect(!!(v38 > -1), 1)) {
                            v39 = *(ptr_u *)&local_148[56];
                            v40 = v_shuffle32x4(v12, v14, 0, 4, 1, 5);
                            v41 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
                            v42 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
                            v43 = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
                            v44 = v_shuffle32x4(v_shuffle32x4(v12, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v45 = ((uint64_t)(uint32_t)v38 << 8) + *(uint64_u *)(*(uint64_u *)&local_148[72] + 2504);
                            v46 = v_fsub32x4(*(uint128_t *)(((char *)(v39)) + ((int64_t)v27 << 4)), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15));
                            v47 = (uint32_t)v46;
                            v48 = v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                            v49 = *(uint128_t *)(((char *)(v39)) + 64);
                            local_1d8 = *(uint128_t *)(((char *)(v39)) + 96);
                            local_1e8 = v49;
                            sub_141b3cc20(&local_1e8, ((struct s_140005a50_0 *)(&local_1d8)), local_1f8, (uint32_t)v27);
                            v50 = *(uint32_u *)local_1f8;
                            v51 = *(uint32_u *)&local_1f8[4];
                            v52 = *(uint32_u *)&local_1f8[8];
                            v53 = v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                            v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                            if (local_e9 == 0) {
                                v55 = *(uint128_t *)(v45 + 176);
                                v56 = *(uint32_u *)(v45 + 112);
                                v57 = *(uint32_u *)(v45 + 116);
                                v58 = *(uint32_u *)(v45 + 120);
                                v59 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                                v60 = v_fadd32x4(v48, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0)), *(uint128_u *)(v45 + 160), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(v45 + 144), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(v45 + 128), v55)))));
                                v61 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fmul32x4(v59, v_shuffle32x4(v60, v60, 1, 2, 4, 7)));
                                v62 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                            } else {
                                v55 = *(uint128_t *)(v45 + 176);
                                v61 = 0;
                                v59 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                                v62 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            if (*(uint64_u *)&local_148[64] == 0) {
                                v63 = *(uint32_u *)(*(uint64_u *)&local_148[72] + 2500);
                                v64 = (uint64_t)(v63 << 1) << 4;
                                __chkstk();
                                v17 = v17 - v64;
                                *(uint64_u *)&local_148[64] = v17;
                                memset(((void *)(v17)), 0, (uint64_t)v63 << 5);
                            }
                            v65 = *(ptr_u *)&local_148[64];
                            v66 = v_fsub32x4(v48, v55);
                            v67 = ((char *)(v65)) + ((uint64_t)(uint32_t)(v38 << 1) << 4);
                            *(uint128_t *)v67 = v_fadd32x4(v61, *(uint128_u *)v67);
                            v68 = ((char *)(v65)) + ((uint64_t)(uint32_t)(((uint64_t)(uint32_t)v38 << 1) + 1) << 4);
                            *(uint128_t *)v68 = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v59, v_shuffle32x4(v66, v66, 1, 2, 4, 7))), *(uint128_u *)v68);
                            v25 = *(uint32_u *)&local_148[8];
                            v20 = *(uint32_u *)&local_148[12];
                            v21 = (uint64_t)local_1f8;
                        }
                        v69 = v25 + 1;
                        *(uint32_u *)&local_148[8] = v69;
                        if (v69 < v20) {
                            v21 = *(uint64_u *)&local_148[48];
                            v70 = (struct s_140619ce0_43 *)sub_145165400();
                            *(uint64_u *)&local_148[56] = *(uint16_u *)(v21 + ((int64_t)v69 << 1) + 112) * v70->f0x14_32 + v70->f0x8_64;
                        }
                        v25 = v69;
                    } while (v25 < v20);
                    v18 = ((struct s_140619ce0_38 *)(*(ptr_u *)&local_148[48]));
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        rbx = (uint32_t)v69;
                        goto continue_b34;
                    }
                    rbx = (uint32_t)v69;
                }
                v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                *(ptr_u *)&local_148[48] = v18;
                if (v18 == NULL) goto continue_b34;
                *(uint32_u *)&local_148[8] = 0;
                v71 = v18->f0x8b_8;
                *(uint32_u *)&local_148[12] = v71;
                if (v71 != 0) {
                    v20 = v71;
                    goto L_b16;
                }
                v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                if (__builtin_expect(!!((*(uint8_t *)&local_148[16] & 1) == 0), 0)) {
                    for (;;) {
                        if (v18 == NULL) goto continue_b34;
                        v72 = v18->f0x8b_8;
                        rbx = (rbx & 0xffffffffffffff00) | v72;
                        if (v72 != 0) break;
                        v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v18 == NULL) goto continue_b34;
                        v73 = v18->f0x8b_8;
                        rbx = (rbx & 0xffffffffffffff00) | v73;
                        if (v73 != 0 && v18->f0x4c_8 != 1) break;
                        v18 = (struct s_140619ce0_38 *)v18->f0x20_64;
                    }
                }
                v74 = (struct s_140619ce0_46 *)sub_145165400();
                *(uint64_u *)&local_148[56] = v18->f0x70_16 * v74->f0x14_32 + v74->f0x8_64;
                v20 = (uint8_t)rbx;
            L_b54:
                *(uint32_u *)&local_148[12] = v20;
                *(ptr_u *)&local_148[48] = v18;
                goto L_b17;
            continue_b34:
                sub_140615480(((struct s_140615480_0 *)(local_1c8)));
            } while (*(uint64_u *)local_1c8 != 0);
            sub_140615cd0(((struct s_140615480_32 *)(local_1f48)));
            v75 = *(ptr_u *)&local_148[64];
            if (v75 == NULL) {
                return;
            }
            if (*(uint32_u *)(*(uint64_u *)&local_148[72] + 2500) == 0) {
                return;
            }
            v76 = ((struct s_1401a8010_52 *)(*(ptr_u *)&local_1a8[64]));
            v77 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)v76)) + 80));
            v78 = v76->f0x60_f32;
            v79 = *(uint32_u *)(*(uint64_u *)&local_148[80] + 156);
            *(uint128_t *)&local_1a8[16] = *(uint128_t *)(((char *)((void *)v76)) + 64);
            v80 = ((uint64_t)(sub_1450572a0(v79)));
            *(uint128_t *)&local_1a8[64] = v77;
            *(float_u *)&local_1a8[92] = v78;
            *(uint64_u *)&local_1a8[80] = v80;
            *(uint128_t *)&local_1a8[32] = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
            v81 = (v80 != 0) & (v78 > 0.0f);
            v82 = 0;
            do {
                v83 = ((struct s_140619ce0_44 *)(*(ptr_u *)&local_148[72]));
                *(uint32_u *)&local_148[80] = 0;
                v84 = v83->f0x9c8_64 + (v82 << 8);
                v85 = (void *)(v84 + 192);
                *(uint64_u *)&local_1a8[56] = v84;
                v86 = ((char *)(v75)) + (v82 << 5);
                v87 = *(uint128_t *)(((char *)(v86)) + 16);
                v88 = *(uint128_t *)v86;
                v89 = 0;
                v90 = 1;
                for (;;) {
                    v91 = v_fmul32x4(v88, *(uint128_u *)&local_1a8[16]);
                    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = rsqrtps(v94);
                    v96 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95);
                    v97 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v94)), 0, 32) & insert128(v96, as_u32(as_f32((uint32_t)v96) * as_f32((uint32_t)v94)), 0, 32)));
                    if (!(v97 > 1000.0f)) goto continue_b68;
                    v98 = ((char *)(v85)) + (v89 << 4);
                    v99 = *(uint128_t *)v98;
                    v100 = v_fmul32x4(v99, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v101 = v_ftosi_rtz32x4(v_fadd32x4(v100, (v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    local_718 = v_fmul32x4(v96, v91);
                    v102 = v_sitof32x4(v101);
                    v103 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v102, v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v99));
                    v104 = v_fmul32x4(v103, v103);
                    v105 = v_fmuladd32x4(v_fmul32x4(v103, v104), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
                    v106 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v107 = v101 & u128(0x100000001, 0x100000001);
                    v108 = v_select32x4(v_eq32x4(v107, 0), v105, v106);
                    v109 = v_select32x4(v_sub32x4(0, v107), v105, v106);
                    v110 = v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v111 = v_select32x4(v_eq32x4(v_sub32x4(v101, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v112 = v_shuffle32x4(v111, v110, 2, 6, 3, 7);
                    v113 = v_shuffle32x4(v112, 0x3f800000, 1, 0, 4, 4);
                    v114 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v113, v_shuffle32x4(v110, v111, 0, 0, 4, 4)), (uint128_t)(uint64_t)v_fmul32x4(v112, v_shuffle32x4(v110, v110, 1, 1, 3, 3)));
                    v115 = v_fmul32x4(v113, v_fmul32x4(v_shuffle32x4(v111, v110, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)));
                    sub_145058cd0(((struct s_140822e30_0 *)(local_1f48)), ((struct s_14001b8c0_0 *)(&local_718)), v97 * 1e-5f);
                    v116 = *(uint128_t *)local_1f48;
                    v117 = *(uint128_t *)&local_1f48[16];
                    v118 = (uint32_t)v115;
                    v119 = *(uint128_t *)&local_1f48[32];
                    v120 = (uint32_t)v114;
                    v121 = v_fmuladd32x4(v119, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v117, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v116)));
                    v122 = v_fmuladd32x4(v119, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v117, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v116)));
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = rsqrtps(v125);
                    v127 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126);
                    v128 = v_fmul32x4(v122, v127);
                    v129 = v_fmuladd32x4(v_fneg32x4(v122), v127, u128(0x8000000080000000, 0x8000000080000000));
                    v130 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
                    v131 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
                    v132 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_fmul32x4(v130, v_shuffle32x4(v121, v121, 1, 2, 4, 7)));
                    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v136 = rsqrtps(v135);
                    v137 = v_fmul32x4(v132, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136));
                    v138 = v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v131));
                    v139 = v_shuffle32x4(v138, v138, 2, 2, 6, 6);
                    v140 = rcpps(v139);
                    v141 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
                    v142 = v_fmuladd32x4(v_fneg32x4(v138), v138, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v143 = rsqrtps(v142);
                    v144 = v139 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v145 = v_fcmp_ugt32x4(v_fadd32x4(v144, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v144, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                    v146 = v_shuffle32x4(v138, v137, 2, 0, 6, 4);
                    v147 = v_select32x4(v145, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v142), v128, 1, 3), v138, 0, 2, 5, 4), v_fmul32x4(v141, v_shuffle32x4(v129, v129, 1, 1, 5, 5)));
                    v148 = rcpps(v147);
                    v149 = v_select32x4(v145, v_fmul32x4(v_shuffle32x4(v146, v146, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v141, v_shuffle32x4(v137, v137, 1, 1, 5, 5)));
                    v150 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v148, v148), v149);
                    v151 = rcpps(v150);
                    v152 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v150 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v153 = v_select32x4(v152, v_fmuladd32x4(v_fmuladd32x4(v150, v151, u128(0xbf800000bf800000, 0xbf800000bf800000)), v151, v_fneg32x4(v151)), v150);
                    v154 = v_fmul32x4(v153, v153);
                    v155 = v_fmul32x4(v154, v154);
                    v156 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v157 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v155, v155), v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v152 & ((v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v153)));
                    v158 = v_select32x4(v_fcmp_oeq32x4(v147, v156), v_select32x4(v_fcmp_olt32x4(0, v149), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v147, v156), v_fadd32x4(v157, v_select32x4(v_fcmp_olt32x4(v149, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v157));
                    v159 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_select32x4(v145, v158, (uint128_t)(uint64_t)v_fmul32x4(v139, 0x3fc90fdb)), v158, 0, 5, 2, 3), *(uint128_u *)&local_1a8[32]), *(uint128_u *)&local_1a8[64]);
                    *(uint128_t *)v98 = v159;
                    if (__builtin_expect(!!(v81 != 0), 0)) {
                        v160 = v_fsub32x4(v159, v99) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        *(float_u *)&local_148[80] = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle32x4(v160, v160, 2, 3, 4, 5)), *(float_u *)&local_1a8[92], *(float_u *)&local_148[80]);
                    }
                continue_b68:
                    if (__builtin_expect(!!((v90 & 1) != 0), 0)) {
                        v88 = v87;
                        v89 = 1;
                        v90 = 0;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(*(uint64_u *)&local_1a8[80] == 0), 1)) {
                    v18 = NULL;
                    goto continue_b76;
                }
                if (!(*(float_u *)&local_148[80] > 0.0f)) {
                    v18 = NULL;
                    goto continue_b76;
                }
                v161 = *(uint32_u *)(*(uint64_u *)&local_1a8[56] + 224);
                if (v161 == 0) {
                    v18 = NULL;
                    goto continue_b76;
                }
                v162 = ((struct s_1402ca950_32 *)(*(ptr_u *)&local_1a8[80]));
                v18 = (struct s_140619ce0_38 *)sub_14019b370(v162->f0xec_32, ((void *)(v162->f0xf0_64)), v161);
                if (v18 == NULL) goto continue_b76;
                sub_14053f620(((struct s_1404b6850_0 *)(local_1f48)));
                sub_140638440(((struct s_140638440_0 *)(local_948)));
                sub_140dd72b0(((struct s_14053f610_0 *)(local_948)), *(uint32_u *)&local_148[80]);
                sub_142b7aed0(((struct s_1405369d0_33 *)(local_948)), 0);
                sub_14053f610(((struct s_14053f610_0 *)(local_948)), 1);
                v163 = (struct s_140619ce0_54 *)v18->f0x18_64;
                if (v163 == NULL) {
                    v164 = 0;
                } else {
                    v164 = v163->f0x4_32;
                }
                sub_141ac7560(((struct s_140006c10_32 *)(local_948)), v164);
                v165 = ((struct s_140007210_32 *)(*(ptr_u *)&local_148[72]));
                *(uint32_u *)&local_1a8[8] = 0xffffffff;
                v166 = (void *)(v165->f0x8_64 & 0xfffffffffffffff0);
                *(uint8_t *)(v17 - 16) = 0;
                sub_140dd7330(((struct s_1400016d0_33 *)(v166)), ((struct s_1404b6850_0 *)(local_1f48)), ((struct s_140014c20_0 *)(local_1a8)), 0, __unset(stack_28));
                *(uint64_u *)&local_948[8] = 123;
                sub_1404b6840(((struct s_1404b6850_0 *)(local_1f48)));
            continue_b76:
                v82 = v82 + 1;
                v75 = *(ptr_u *)&local_148[64];
            } while (v82 < *(uint32_u *)(*(uint64_u *)&local_148[72] + 2500));
        }
    }
    return;
}

int32_t sub_14061ac70(struct s_14061ac70_0 *a1, uint32_t a2, struct s_144e06070_0 *a3, void *a4)
{
    uint32_t v1, v7, v10;
    void *v2, *v3, *v4;
    uint64_t v5, v8;
    uint8_t v6, v9;

    if (__builtin_expect(!!(a2 + 1 <= 1), 1)) {
        return 0xffffffff;
    }
    v1 = a1->f0x9c4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0xa08_64;
    v3 = (void *)a1->f0x9f8_64;
    v4 = (void *)a1->f0x9c8_64;
    v5 = 0;
    for (;;) {
        v6 = *(uint8_t *)(((char *)(v4)) + 246);
        if (__builtin_expect(!!(v6 != 255), 0)) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
            if (v7 != a2) {
                if ((uint8_t)sub_144e06070(a3, v7, a2) == 0) goto L_b7;
            }
            if (a4 == NULL) break;
            v8 = 244;
            *(uint8_t *)a4 = *(uint8_t *)(((char *)(v4)) + v8);
            return v5;
        }
    L_b7:
        v9 = *(uint8_t *)(((char *)(v4)) + 247);
        if (v9 == 255) goto continue_b8;
        v10 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v9 << 2));
        if (v10 != a2) {
            if ((uint8_t)sub_144e06070(a3, v10, a2) == 0) goto continue_b8;
        }
        if (a4 == NULL) break;
        v8 = 245;
        *(uint8_t *)a4 = *(uint8_t *)(((char *)(v4)) + v8);
        return v5;
    continue_b8:
        v5 = v5 + 1;
        if (v1 == v5) {
            return 0xffffffff;
        }
        v4 = ((char *)(v4)) + 256;
    }
    return v5;
}
