#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_140576e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5a40.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/script/script_141070520.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/system/system_141510c10.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a9930.h"
#include "americas/src/sub_story/game/camera/camera_1415a9c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d58e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa370.h"
#include "americas/src/sub_story/game/task/ai_14235f6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e8b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9860.h"
#include "americas/src/sub_story/game/task/ai_142d02490.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_1435f38b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"
#include "americas/src/sub_story/game/control/control_145351f00.h"
#include "americas/src/sub_story/game/script/script_1453c5c80.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/system/system_1454f6990.h"
#include "americas/src/sub_story/game/system/system_14555be80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14573c230.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05b50.h"

void sub_1410f5fd0(void)
{
    uint64_t rbx;
    uint128_t v1, v8, v10, v11;
    void *v2, *v4, *v7, *v14;
    uint64_t v3, v9;
    uint32_t v5, v12, v13;
    struct s_1410f7450_1 *v6;

    if ((*(uint8_t *)&g_148001c70 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1408ac830(20, 20, 1, 1) == 0), 1)) {
        return;
    }
    if (*(uint32_u *)&g_147f56e64 == 0) {
        return;
    }
    v1 = *(uint128_t *)&g_14a15dff0;
    v2 = (void *)&g_147f5a720;
    v3 = 0;
    do {
        if (*(uint32_u *)&g_14abbef40 <= *(uint32_u *)(v2 - 0x38a4)) goto continue_b6;
        v4 = v2 - 0x38b0;
        if ((uint8_t)sub_1410f61a0(v4) == 0) goto continue_b6;
        v5 = *(uint32_u *)v2;
        v6 = (struct s_1410f7450_1 *)sub_144e929d0(v5);
        if (v6 == NULL) {
            rbx = 0;
        } else {
            v7 = v2 - 0x3890;
            v8 = v_fsub32x4(v1, *(uint128_u *)v7);
            v9 = (rbx & 0xffffffffffffff00) | 1;
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 36.0f)) {
                v12 = v5 & 0x3fffff;
                v13 = *(uint32_u *)(v2 - 0x3880) & 0x3fffff;
                if (__builtin_expect(!!((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v12 == v13) & (v12 != 0x3fffff)) : (uint32_t)(v12 == 0x3fffff)) == 1), 1)) {
                    if (*(uint8_t *)(v2 - 0x3878) != 1) {
                        rbx = 0;
                        goto L_b13;
                    }
                    if (*(uint8_t *)(v2 - 0x3877) != 0) {
                        rbx = 0;
                        goto L_b13;
                    }
                    v9 = 0;
                }
            }
            *(uint32_u *)(v2 - 0x3880) = v5;
            *(uint128_t *)v7 = v1;
            if (__builtin_expect(!!(*(uint8_t *)(v2 - 0x3878) == 1), 1)) {
                sub_1410f6bc0(v4, (uint8_t)v9);
                rbx = 0;
            } else {
                sub_1410f6c20(v4);
                rbx = (v9 & 0xffffffffffffff00) | 1;
            }
        L_b13:
            if ((uint8_t)sub_1410f66d0(v4) != 0) {
                sub_1410f7450(v4, v6);
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)&g_148001c70 & 1) == 0), 0)) {
            v14 = v2 - 8;
            if (*(uint64_u *)v14 != 0) {
                sub_1410f65f0(v14, v2);
            }
        }
        if ((uint8_t)rbx != 0) break;
        if ((*(uint8_t *)&g_148001c70 & 1) != 0) break;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 0x38f0;
    } while (v3 < *(uint32_u *)&g_147f56e64);
    return;
}

int8_t sub_1410f61a0(struct s_1410f61a0_0 *a1)
{
    uint32_t v1;
    uint128_t local_88;
    uint8_t local_78[80];
    uint8_t local_28[13];

    a1->f0x38b0_32 = 0x3fffff;
    v1 = a1->f0x0_32;
    local_88 = *(uint128_t *)&g_14a15dff0;
    sub_1410f62d0(local_78, 2, &local_88, 0xffffffff, v1);
    sub_140004b40(&g_14a1f0f60);
    if (__builtin_expect(!!((uint8_t)sub_1410f6380(local_78) != 0), 0)) {
        sub_1453c5c80(*(uint64_u *)&local_78[72], local_28);
    }
    sub_144d9dab0(&g_14a1f0f60);
    a1->f0x38b0_64 = *(uint64_u *)local_28;
    a1->f0x38b8_32 = *(uint32_u *)&local_28[8];
    a1->f0x38bc_8 = *(uint8_t *)&local_28[12] & 1;
    a1->f0x38a8_64 = *(uint64_u *)&local_78[72];
    return sub_1410f6280((void *)a1 + 0x38a8);
}

int8_t sub_1410f6280(struct s_1410f6280_0 *a1)
{
    uint64_t v1;

    v1 = sub_1410f62b0(a1->f0x8_32, a1->f0xc_32);
    return (uint8_t)v1 & (a1->f0x0_64 != 0);
}

int8_t sub_1410f62b0(uint32_t a1, int32_t a2)
{
    return (a2 > -1) & ((~a1 & 0x3fffff) != 0);
}

struct s_1410f62d0_0 *sub_1410f62d0(struct s_1410f62d0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    a1->f0x0_32 = a5;
    a1->f0x4_32 = a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_32 = a4;
    a1->f0x24_8 = 0;
    a1->f0x48_64 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0xffffffff003fffff;
    a1->f0x58_32 = 0x4000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0x3fffff;
    return a1;
}

int8_t sub_1410f6380(struct s_1410f6380_0 *a1)
{
    int32_t v1;
    uint32_t v2, v7, v10, v11, v15, v25;
    void *v3, *v8, *v9, *v18, *v21;
    uint64_t v4, v5, v6, v12, v19, v22, v23, v24;
    struct s_1410f6380_34 *v13;
    uint16_t v14;
    uint8_t v16, v17;
    struct s_1410f6380_35 *v20;
    uint8_t local_70[24];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a1efc90;
    v2 = a1->f0x24_8 != 0 ? ~(v1 >> 31) & v1 : 0;
    if (v2 >= *(uint32_u *)&g_14a1efcc4) {
        sub_143102b10(a1);
        return 0;
    }
    v3 = (void *)a1 + 16;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = (uint64_t)v2 << 8;
    v6 = v2;
    for (;;) {
        v7 = a1->f0x4_32;
        v8 = (void *)(*(uint64_u *)&g_14a1efcc8 + v5);
        if (!((*(uint32_u *)(v8 + ((uint64_t)(v7 >> 5) << 2) + 28) >> (v7 & 0x1f)) & 1) || ((*(uint8_t *)(v8 + 28) & 4) != 0 && *(uint32_u *)v8 != a1->f0x0_32)) goto continue_b27;
        if ((uint8_t)sub_141ffa2c0(v8, a1->f0x20_32) == 0) goto continue_b27;
        if ((uint8_t)sub_145351f00(v8) == 0) goto continue_b27;
        v9 = v8 + 100;
        v10 = *(uint32_u *)v9;
        if ((uint8_t)sub_14063b230(v10) == 0) goto continue_b27;
        if ((uint8_t)sub_144f16110(v10) == 0) goto continue_b27;
        local_58 = *(uint128_t *)v3;
        if ((uint8_t)sub_141ffa370(v8, &local_58) == 0) goto continue_b27;
        if (__builtin_expect(!!(a1->f0x20_16 != 0xffff), 1)) {
            v11 = a1->f0x20_32;
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
                if (__builtin_expect(!!(v13 != NULL), 1)) {
                    v14 = v13->f0x8_16;
                    v15 = v11 >> 16;
                    v16 = v14 != 0;
                    v17 = v13->f0x48_16 != 0;
                    if (v15 < v14) {
                        if ((v16 | v17) != 0) {
                            v18 = (void *)v13->f0x0_64;
                            if (v18 != NULL) {
                                v19 = (uint64_t)v15 * 52;
                                v20 = (struct s_1410f6380_35 *)sub_144e929d0(*(uint32_u *)v9);
                                v21 = v18 + v19;
                                if ((uint8_t)sub_140576e90((uint8_t)v20->f0x404_32, (uint16_t)v20->f0x418_32, *(uint32_u *)(v21 + 12), *(uint8_t *)(v21 + 43)) == 0) goto continue_b27;
                            }
                        }
                    }
                }
            }
        }
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0x3fffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)&local_70[20] = 0;
        }
        *(uint64_u *)local_70 = *(uint64_u *)(v8 + 8);
        *(uint32_u *)&local_70[8] = *(uint32_u *)v9;
        *(uint64_u *)&local_70[12] = *(uint64_u *)(v8 + 104);
        *(uint32_u *)&local_70[20] = *(uint32_u *)(v8 + 92);
        v22 = a1->f0x30_64;
        if (v22 == 0) break;
        v23 = a1->f0x28_64;
        if (v23 == 0) {
            v24 = ((fn_t)v22)(local_70);
        } else {
            v24 = ((fn_t)v22)(v23, local_70);
        }
        if ((uint8_t)v24 != 0) break;
    continue_b27:
        v6 = v6 + 1;
        if (v6 >= *(uint32_u *)&g_14a1efcc4) {
            sub_143102b10(a1);
            return 0;
        }
        v5 = v5 + 256;
    }
    a1->f0x48_64 = *(uint64_u *)local_70;
    a1->f0x50_32 = *(uint32_u *)&local_70[8];
    a1->f0x54_64 = *(uint64_u *)&local_70[12];
    v25 = *(uint32_u *)&local_70[20];
    a1->f0x5c_32 = v25;
    return 1;
}

void sub_1410f65f0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_1410f65f0_32 *v5;
    uint16_t v7;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((~*(uint32_u *)a2 & 0x3fffff) == 0) {
        return;
    }
    sub_140004b40(&g_14a1f0f60);
    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_14a1efcc8;
        v2 = *(uint64_u *)a1;
        v4 = v1;
        do {
            if (*(uint64_u *)(v3 + 8) == v2) {
                sub_1410f6690(v3, *(uint32_u *)a2);
                sub_144d9dab0(&g_14a1f0f60); return;
            }
            v3 = v3 + 256;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = (struct s_1410f65f0_32 *)sub_144e929d0(*(uint32_u *)a2);
    if (v5 == NULL || (v5->f0x84_8 & 8) == 0) {
        sub_144d9dab0(&g_14a1f0f60); return;
    }
    v6 = v5->f0xf8_64 + 2264;
    v7 = atomic_add16(v6, 0xffff);
    sub_144d9dab0(&g_14a1f0f60); return;
}

void sub_1410f6690(void *a1, uint32_t a2)
{
    struct s_1410f6690_32 *v1;
    struct s_1410f6690_33 *v2;
    uint16_t v3;

    if ((~a2 & 0x3fffff) != 0) {
        v1 = (struct s_1410f6690_32 *)sub_144e929d0(a2);
        if (v1 != NULL) {
            v2 = (struct s_1410f6690_33 *)v1->f0xf8_64;
            if (v2 != NULL) {
                v3 = atomic_add16((uint64_t)&v2->f0x8d8_16, 0xffff);
            }
        }
    }
    sub_14063b280(a1); return;
}

int32_t sub_1410f66d0(struct s_1410f66d0_0 *a1)
{
    struct s_1410f66d0_32 *v1;
    uint64_t v2, v7, v12, v20;
    uint32_t v3, v5, v11, v16, v19, v23;
    uint128_t v4, v28;
    int32_t v6, v8, v9;
    void *v10, *v26, *v29, *v31;
    struct s_1410f66d0_34 *v13;
    struct s_1410f66d0_33 *v14;
    uint16_t v15, v22;
    uint8_t v17, v18, v25;
    struct s_1410f66d0_35 *v21;
    bool v24;
    float v27;
    v256_t v30;
    uint64_t local_c0;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_74[12];

    v1 = (struct s_1410f66d0_32 *)sub_144e929d0(a1->f0x38b0_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x44_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v1->f0x2c_32;
    local_a8 = *(uint64_u *)&g_14a9e88c0;
    sub_144defd30(local_74, v3, 20);
    v5 = *(uint32_u *)&local_74[8];
    v6 = *(uint32_u *)local_74;
    local_c0 = (uint64_t)a1;
    local_b0 = v3;
    local_b4 = v5;
    local_ac = *(uint32_u *)&local_74[4];
    local_a0 = -v3;
    v7 = 1;
    v2 = ((uint64_t)local_74 & 0xffffffffffffff00) | 1;
    for (;;) {
        v8 = local_ac;
        v9 = v6 % v8;
        v10 = (void *)(a1->f0x50_64 + (uint64_t)(uint32_t)(((v9 >> 31) & v8) + v9) * 48);
        v11 = *(uint32_u *)(v10 + 32);
        v12 = (uint64_t)v11 & 0xffff;
        if (v12 == 0xffff) {
            v13 = NULL;
        } else if ((uint32_t)v12 > 4799) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)(local_a8 + (v12 << 3) + 3120);
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v15 = v14->f0x8_16;
                v16 = v11 >> 16;
                v17 = v15 != 0;
                v18 = v14->f0x48_16 != 0;
                if (v16 >= v15) {
                    v13 = NULL;
                } else if ((v17 | v18) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1410f66d0_34 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
        v19 = *(uint32_u *)(v10 + 36);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 == 0xffff || (uint32_t)v20 > 4799) goto continue_b24;
        v21 = *(ptr_u *)(local_a8 + (v20 << 3) + 3120);
        if (v21 == NULL) goto continue_b24;
        v22 = v21->f0x8_16;
        v23 = v19 >> 16;
        v24 = v22 != 0;
        v25 = v21->f0x48_16 != 0;
        if (v23 >= v22) goto continue_b24;
        if ((v24 | v25) == 0 || v13 == NULL) goto continue_b24;
        v26 = (void *)v21->f0x0_64;
        if (v26 == NULL) goto continue_b24;
        if ((uint8_t)sub_1410f6980(v13->f0x30_32) != 0) goto continue_b24;
        if ((uint8_t)sub_1410f6980(*(uint32_u *)(v26 + (uint64_t)v23 * 52 + 48)) != 0) goto continue_b24;
        v27 = *(float_u *)(local_c0 + 52);
        if (__builtin_expect(!!(!(0.0f > v27)), 1)) {
            v28 = (uint128_t)as_u32(v27);
        } else {
            ((void (*)(FD_ANYARGS))sub_1410f6990)(v11, v19,   &v28);
        }
        v29 = v10 + 16;
        if ((uint8_t)sub_1454f6990(v10, v29, v28) != 0) goto continue_b24;
        local_88 = *(uint128_t *)v10;
        if ((uint8_t)sub_1410f6a70(&local_88, v4) == 0) goto continue_b24;
        local_98 = *(uint128_t *)v10;
        if ((uint8_t)sub_1410f7220(&local_98) != 0) {
            v30 = *(v256_u *)v10;
            v31 = (void *)local_c0;
            *(v256_u *)(v31 + 0x38d0) = *(v256_u *)v29;
            *(v256_u *)(v31 + 0x38c0) = v30;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    continue_b24:
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 < local_b0);
        if (__builtin_expect(!!((uint32_t)(local_a0 + v7 + 1) != 1), 0)) {
            v6 = v6 + local_b4;
            a1 = (struct s_1410f66d0_0 *)local_c0;
            v7 = (uint32_t)v7 + 1;
        } else {
            break;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1410f6980(uint32_t a1)
{
    return (a1 & 0x3018e0) != 0;
}

void sub_1410f6990(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v7;
    struct s_1410f6990_32 *v3;
    uint16_t v4, v9;
    bool v5, v6, v10, v11;
    struct s_1410f6990_33 *v8;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 != 0xffff && v2 <= 4799) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = v4 != 0;
            v6 = v3->f0x48_16 != 0;
            if (a1 >> 16 < v4 && (v5 | v6) != 0) {
                if (v3->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v7 = a2 & 0xffff;
    if (v7 == 0xffff || v7 > 4799) {
        return;
    }
    v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 3120);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    v10 = v9 != 0;
    v11 = v8->f0x48_16 != 0;
    if (a2 >> 16 >= v9 || (v10 | v11) == 0) {
        return;
    }
    if (v8->f0x0_64 != 0) {
        return;
    }
    return;
}

int8_t sub_1410f6a70(void *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v8;
    float v6, v7, v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144f862f0();
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (uint32_t)a2;
    local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_38 = *(uint128_t *)a1;
    local_48 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
    v1 = sub_140d29130(&local_38, &local_48, &local_28, 0, 0);
    if ((uint32_t)v1 != 5) {
        return 1;
    }
    if ((uint8_t)sub_1451ed070() == 0) {
        if (((as_f32((uint32_t)a2) >= 5.0f) | (uint8_t)sub_140be1200()) == 0) {
            v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14a151aa0);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = ((float (*)(FD_ANYARGS))sub_141070520)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32), a2,   &v1);
            v9 = f32_fma(*(float_u *)&g_14a15dfa0, 0.0055555557f, -0.11111111f);
            if (!(as_f32((uint32_t)v8) > as_f32((uint32_t)v_select32x4(insert128(0x3bb60b61, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0xbc03126e, as_u32(f32_fma(f32_min_x86(1.0f, v9), -0.007999999f, 0.01f)), 0, 32))))) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1410f6bc0(struct s_1410f6bc0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1410f6bc0_32 *v3;

    v1 = a1->f0x10_32;
    if (a2 == 0) {
        v2 = v1;
    } else {
        sub_14154ded0(v1);
        a1->f0x10_32 = 0;
        v2 = 0;
    }
    v3 = (struct s_1410f6bc0_32 *)sub_141549da0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        a1->f0x44_32 = 0;
        a1->f0x39_8 = 0;
        sub_1410f6ff0(a1); return;
    }
    if (__builtin_expect(!!(v3->f0x100_32 == 2), 0)) {
        sub_1410f90d0(a1, v3);
        a1->f0x39_8 = 1;
    }
    return;
}

void sub_1410f6c20(struct s_1410f6c20_0 *a1)
{
    struct s_1410f6c20_33 *v1;
    int32_t v2, v14, v17, v22;
    uint8_t v3, v8, v9;
    uint128_t v4, v5, v19, v20, v21, v23, v24;
    struct s_1410f6c20_34 *v6;
    struct s_1410f6c20_35 *v7;
    float v10, v11;
    void *v12, *v18;
    uint64_t v13, v15;
    struct s_1410f6c20_38 *v16;
    uint8_t local_b8[40];
    uint8_t local_88[48];

    a1->f0x44_32 = 0;
    v1 = (struct s_1410f6c20_33 *)sub_144f1f810(a1->f0x4_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x68_8 & 1) == 0 || (v1->f0x65_8 & 0x40) == 0) {
        return;
    }
    v2 = a1->f0x38b0_32;
    if ((uint8_t)sub_1451b1100(v2) != 0) {
        v3 = 1;
    } else {
        v4 = *(uint128_t *)&g_148001c60;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            v3 = 0;
        } else {
            v3 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) > 50.0f;
        }
    }
    ((void (*)(FD_ANYARGS))sub_145288ce0)(1, v3,   &v5);
    v6 = (struct s_1410f6c20_34 *)sub_144e929d0(v2);
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    v9 = v8;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v10 = 0.0f;
    } else {
        v11 = v6->f0x3c_f32;
        if (v8 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v14 = *(uint32_u *)v13;
        if (((uint8_t)v14 & 6) != 0) {
            v15 = 256;
        } else {
            if (v9 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v17 = *(uint32_u *)v13;
                v9 = v16->f0x8_8;
            } else {
                v17 = v14;
            }
            v15 = (uint64_t)((v17 & 0x20) >> 5 << 7) + 128;
        }
        v10 = v11 * *(float_u *)(g_14a15e080 + v15);
    }
    v18 = (void *)a1 + 64;
    if (v9 == 0) {
        sub_1455db994();
    }
    v19 = *(uint128_t *)&g_14a15dff0;
    *(uint32_u *)&local_88[44] = a1->f0x38a0_32;
    *(ptr_u *)&local_88[8] = v18;
    *(uint64_u *)local_88 = v1->f0x18_64;
    *(uint128_t *)&local_88[16] = v19;
    ((void (*)(FD_ANYARGS))sub_1410f6e90)(1, v3,   &v20);
    v21 = v_shuffle32x4(v20, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v10)), 0, 32), 0, 4, 2, 3);
    *(uint64_u *)&local_88[32] = v_fmul32x4(v21, v21);
    v22 = a1->f0x38b0_32;
    *(uint8_t *)&local_88[40] = (uint8_t)sub_1410f6f00(v22);
    *(uint8_t *)&local_88[41] = (uint8_t)sub_1410f6ec0(v22);
    *(uint8_t *)&local_88[42] = (uint8_t)sub_1451b1100(v22);
    sub_14014cfb0(local_b8);
    ((void (*)(FD_ANYARGS))sub_145288ce0)(1, 1,   &v23);
    v24 = *(uint128_t *)&g_14a15dff0;
    *(uint32_u *)&local_b8[8] = v23;
    *(ptr_u *)local_b8 = (void *)sub_143112360;
    *(ptr_u *)&local_b8[32] = local_88;
    *(uint128_t *)&local_b8[16] = v24;
    sub_14038d060(local_b8);
    return;
}

void sub_1410f6e90(uint64_t a1, uint8_t a2)
{
    return;
}

int8_t sub_1410f6ec0(uint32_t a1)
{
    struct s_1410f6ec0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1410f6ec0_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x1dc_32;
        if (v3 > 14) {
            v2 = 0;
        } else {
            v2 = (uint32_t)0x718d >> ((uint8_t)v3 & 0x1f);
        }
    }
    return (v1 != NULL) & v2;
}

int32_t sub_1410f6f00(uint32_t a1)
{
    struct s_1410f6f00_32 *v1, *v3;
    uint64_t v2, v5, v8, v13, v14, v17, v21;
    struct s_1410f6f00_33 *v4;
    void *v6, *v7, *v11, *v12, *v20;
    int32_t v9, v15, v16, v19;
    struct s_1410f6f00_34 *v10;
    struct s_1410f6f00_35 *v18;

    v1 = (struct s_1410f6f00_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = *(ptr_u *)&g_14a922f30;
        v5 = v1->f0x60_64;
        if (__builtin_expect(!!(v4->f0x20_8 != 1 || v4->f0x21_8 == 1), 0)) {
            v6 = (void *)v4->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(v6 + v8);
                v10 = v7 + v9;
                if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v5) break;
                v8 = v8 + 4;
            }
        } else {
            v11 = (void *)v4->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = v4->f0x14_32 - 1;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                v10 = v12 + v16;
                v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32);
                if (v17 == v5) break;
                if (__builtin_expect(!!(v17 > v5), 0)) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
            }
        }
        v18 = *(ptr_u *)((v10->f0x19_8 != 0 ? (uint64_t)v10 : 0) + 16);
        v19 = v18->f0x54_32;
        v20 = (void *)v18->f0x58_64;
        v21 = sub_1402f4220(v19, v20, 0xc8c3f39f);
        if ((uint8_t)v21 != 0) {
            v2 = v19;
            v3 = (struct s_1410f6f00_32 *)((v21 & 0xffffffffffffff00) | 1);
        } else {
            v3 = (struct s_1410f6f00_32 *)sub_1402f4220(v19, v20, 0xabe4d46);
            v2 = v19;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void sub_1410f6ff0(struct s_1410f6ff0_0 *a1)
{
    struct s_1410f6ff0_32 *v1;
    struct s_1410f6ff0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v12, v13, v14;
    uint64_t v9, v18, v21;
    uint8_t v10, v11;
    struct s_1410f6ff0_34 *v15;
    void *v16, *v19;
    uint32_t v17, v20;
    uint8_t local_f8[180];

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_1410f6ff0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(uint128_t *)((void *)v1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    } else {
        v9 = sub_144fe3840(v2, 0);
        VCALL(v2, 142)(v2, local_f8, (uint32_t)v9);
        v8 = *(uint128_t *)local_f8;
    }
    v10 = a1->f0x38a4_32;
    v11 = v10 & 1;
    if (v11 != 0) {
        sub_1415a9930(local_f8);
        *(uint128_t *)&local_f8[16] = *(uint128_t *)&g_148001c60;
        if ((v10 & 2) == 0) {
            *(uint128_t *)&local_f8[80] = v8;
        }
    } else {
        sub_1415a9930(local_f8);
        *(uint128_t *)&local_f8[16] = *(uint128_t *)&g_148001c60;
        v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_f8[80] = v12;
    }
    *(uint8_t *)&local_f8[32] = *(uint8_t *)&local_f8[32] | 1;
    ((void (*)(FD_ANYARGS))sub_145288ce0)(1, 0,   &v13);
    *(uint32_u *)&local_f8[36] = v13;
    ((void (*)(FD_ANYARGS))sub_1410f6e90)(1, 0,   &v14);
    *(uint32_u *)&local_f8[48] = v14;
    *(uint32_u *)&local_f8[40] = v11 == 0 ? (uint32_t)50 : 100;
    *(uint8_t *)&local_f8[45] = *(uint8_t *)&local_f8[45] | 0xe;
    *(uint32_u *)&local_f8[140] = a1->f0x38a0_32;
    *(uint64_u *)&local_f8[156] = *(uint64_u *)&local_f8[156] | 0x800400380058;
    *(uint32_u *)&local_f8[176] = *(uint32_u *)&local_f8[176] | 0x101fc0;
    v15 = (struct s_1410f6ff0_34 *)sub_1415a9c80(local_f8);
    if (v15 != NULL) {
        a1->f0x10_32 = v15->f0x20_32;
    }
    v16 = *(ptr_u *)&local_f8[120];
    v17 = *(uint32_u *)&local_f8[116];
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 5;
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = v16 + 32;
            v18 = v18 - 32;
        } while (v18 != 0);
        v16 = *(ptr_u *)&local_f8[120];
    }
    *(uint32_u *)&local_f8[116] = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_f8[112] = 0;
    *(uint64_u *)&local_f8[120] = 0;
    v19 = *(ptr_u *)&local_f8[104];
    v20 = *(uint32_u *)&local_f8[100];
    if (v20 != 0) {
        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        do {
            VCALL(v19, 0)(v19, 0);
            v19 = v19 + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
        v19 = *(ptr_u *)&local_f8[104];
    }
    *(uint32_u *)&local_f8[100] = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    return;
}

int32_t sub_1410f7220(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v31, v32, v33, v34, v35, v36;
    float v6, v7, v8, v11;
    uint32_t v28, v30;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)&g_147f0e050;
    v3 = *(uint32_u *)&g_147f0e060;
    v4 = *(uint128_t *)&g_147f0e060;
    v5 = *(uint64_u *)&g_147f0e068;
    v6 = *(float_u *)&g_147f0e088;
    v7 = *(float_u *)&g_147f0e08c;
    v8 = *(float_u *)&g_147f0e078;
    if ((uint8_t)sub_1451ed070() != 0) {
        v9 = *(uint32_u *)&g_146dc99dc;
    } else {
        ((void (*)(FD_ANYARGS))sub_145288ce0)(1, 1,   &v9);
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        return 0;
    }
    v10 = v_fsub32x4(v1, v2);
    v11 = f32_min_x86(as_f32((uint32_t)v9), v7);
    v12 = v_fmul32x4(v10, v10);
    v13 = (uint128_t)as_u32(v11 * v11);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v16 = (uint128_t)as_u32(v8 * v8);
    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0))) == 0), 1)) {
        return 0;
    }
    v17 = v_shuffle32x4(v4, v3, 0, 1, 5, 4);
    v18 = *(uint32_u *)&g_147f0e074;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
    v21 = (uint128_t)as_u32(v6 * v6);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), v20), v17), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = movemask32x4(v_fcmp_uge32x4(v19, v27));
    v29 = v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15) & u128(0x8000000080000000, 0x8000000080000000);
    v30 = (v29 == 0) ^ (v28 != 0);
    if (__builtin_expect(!!(v29 != 0 || (uint8_t)v28 == 0), 0)) {
        return v30;
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v31 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v_shuffle32x4(v5, v5, 0, 1, 6, 4), v2), v1), 0, 0, 1, 6, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v34) & v_fmul32x4(rsqrtps(v34), v31), v17), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        return (uint32_t)((v_fcmp_uge32x4(v19, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return 0;
}

void sub_1410f7450(struct s_1410f7450_0 *a1, struct s_1410f7450_1 *a2)
{
    uint64_t rbp;
    uint128_t xmm8;
    uint32_t v1, v7, v10, v15, v18, v64, v65, v67, v69, v70, v73, v75, v80, v81, v93, v94, v95, v96, v97,
        v99, v100, v102, v103, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v124, v125, v126, v127, v129;
    void *v2, *v101, *v104, *v123;
    uint64_t v3, v11, v51, v56, v61, v63, v68, v79, v82, v87, v91, v92, v112, v128, v130, v131;
    struct s_1410f7450_34 *v4;
    struct s_1410f7450_33 *v5;
    uint16_t v6, v14, v52;
    uint8_t v8, v17, v31, v32, v53, v54, v55, v60, v72, v98;
    bool v9, v16;
    struct s_1410f7450_36 *v12;
    struct s_1410f7450_35 *v13;
    struct s_1410f7450_37 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v59, v71, v86, v105;
    float v29, v30, v35;
    int32_t v33, v66, v76;
    v256_t v57, v58, v83, v84, v85, v88, v89, v90;
    struct s_1410f7450_40 *v62;
    struct s_1410f7450_41 *v74;
    struct s_1410f8f10_0 *v77;
    struct s_1410f8f10_0 *v78;
    uint8_t local_c18[132];
    uint64_t local_b88;
    uint64_t local_b80;
    uint8_t local_b78[64];
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint8_t local_af8[112];
    uint8_t local_a80[24];
    uint8_t local_a68[32];
    uint8_t local_a48[32];
    uint8_t local_a28[32];
    uint8_t local_a08[32];
    uint8_t local_9e8[32];
    uint8_t local_9c8[216];
    uint8_t local_8f0[395];
    uint8_t local_748[96];
    uint8_t local_6e8[1106];
    uint8_t local_288[104];

    v1 = a1->f0x38e0_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if ((v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1410f7450_34 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a1->f0x38e4_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = NULL;
    } else if ((uint32_t)v11 > 4799) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)(v2 + (v11 << 3) + 3120);
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14 || (v16 | v17) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_1410f7450_36 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    v18 = a1->f0x38b0_32;
    v19 = (struct s_1410f7450_37 *)sub_144eb5520(v2, v4, v12);
    if (v4 == NULL || v12 == NULL || v19 == NULL) {
        return;
    }
    v20 = *(uint128_u *)v4;
    v21 = *(uint128_t *)((void *)a2 + 48);
    v22 = *(uint128_t *)((void *)a2 + 64);
    local_b08 = v20;
    local_b18 = *(uint128_u *)v12;
    local_b28 = v21;
    local_b38 = v22;
    sub_1410f8320(&local_b78[48], &local_b08, &local_b18, &local_b28, &local_b38);
    v23 = *(uint128_t *)((void *)a1 + 0x38d0);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f80000000000000);
    v29 = (float)(int32_t)(int8_t)a1->f0x38e8_8;
    if ((v19->f0x14_8 & 0x20) != 0) {
        v30 = v29 * v19->f0x8_f32;
    } else {
        v31 = v19->f0x1a_8;
        v32 = v19->f0x1b_8;
        if (__builtin_expect(!!(v32 == 0), 1)) {
            v33 = v31;
        } else {
            if (v31 != 0) {
                v34 = v_fmul32x4((uint128_t)v19->f0x8_64, v_shuffle32x4(insert128(xmm8, as_u32(v29 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                goto L_b21;
            }
            v33 = v32;
        }
        v35 = f32_fma((float)v33, -0.5f, v29 + 0.5f);
        v30 = v35 * v19->f0x8_f32;
    }
L_b21:
    v36 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v_shuffle32x4(v28, v28, 1, 0, 6, 7));
    v37 = *(uint64_u *)&local_b78[48];
    v38 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    *(uint64_u *)&local_b78[48] = v_shuffle32x4(v_fadd32x4(v37, v36), v_fsub32x4(v37, v36), 0, 5, 2, 3);
    v39 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    *(uint128_t *)&local_b78[16] = v28;
    v40 = v_fmuladd32x4(v38, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v39, 0x3f800000));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    *(uint128_t *)local_b78 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    v45 = *(uint128_t *)&local_b78[32];
    *(uint128_t *)&local_b78[32] = *(uint128_t *)local_b78;
    v46 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v38));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    *(uint128_t *)&local_b78[32] = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    local_b80 = a1->f0x38e0_64;
    if ((uint8_t)sub_1410f8510(a2->f0x1dc_32, v18, local_b78, &local_b80, 2) == 0) {
        *(uint32_u *)local_288 = 0;
        *(uint32_u *)local_9c8 = 0;
        sub_1404532b0(v18, local_9c8, local_288);
        *(float_u *)&local_b78[56] = f32_max_x86(*(float_u *)local_9c8, *(float_u *)local_288) + *(float_u *)&local_b78[56];
        rbp = (uint64_t)local_288;
    }
    if ((uint8_t)sub_141510c10(a2->f0x58_32, a2->f0x84_8, local_b78, 0) != 0) {
        return;
    }
    v51 = a2->f0xf8_64 + 2264;
    v52 = atomic_add16(v51, 1);
    sub_145285ab0(local_9c8);
    *(uint16_u *)&local_6e8[1104] = 16;
    v53 = 1;
    v54 = v4->f0x2b_8;
    if (v54 != 0) {
        v55 = v12->f0x2b_8;
        if (v55 != 0) {
            if ((v4->f0xe_8 & 2) == 0) {
                v53 = (v55 == 1) | (v54 == 1) | ((v12->f0xe_8 & 2) >> 1);
            }
        }
    }
    *(uint8_t *)&local_6e8[949] = 0;
    *(uint32_u *)&local_6e8[848] = v18;
    *(uint64_u *)&local_6e8[852] = 0x50000000a;
    v56 = sub_145288bb0(5);
    v57 = *(v256_u *)local_b78;
    v58 = *(v256_u *)&local_b78[32];
    *(uint16_u *)&local_6e8[868] = v56;
    *(v256_u *)&local_6e8[880] = v57;
    *(v256_u *)&local_6e8[912] = v58;
    *(uint8_t *)&local_6e8[946] = 1;
    v59 = *(uint128_t *)&local_b78[48];
    *(uint64_u *)&local_6e8[976] = a1->f0x38e0_64;
    *(uint16_u *)&local_6e8[984] = (int8_t)a1->f0x38e9_8 + v4->f0x26_16;
    v60 = a1->f0x38e8_8;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_288[32] = v59;
    *(uint8_t *)&local_288[56] = 0;
    *(uint64_u *)&local_288[48] = 0;
    *(uint8_t *)&local_6e8[986] = v60;
    *(uint8_t *)&local_6e8[992] = 1;
    *(uint32_u *)&local_9c8[136] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v61 = *(uint64_u *)&g_14ab76f74;
    *(uint32_u *)&local_288[88] = 109;
    *(uint128_u *)&local_288[72] = 0;
    *(uint128_u *)&local_288[60] = 0;
    *(uint32_u *)&local_288[64] = 0x8000;
    *(uint32_u *)&local_288[92] = 2;
    *(uint64_u *)&local_288[96] = v61;
    v62 = (struct s_1410f7450_40 *)sub_1452afc90(local_288);
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        v63 = sub_144f93d60(v62->f0x24_32, v62->f0x28_64, 47);
        if (v63 != 0) {
            v64 = *(uint32_u *)&local_9c8[168];
            *(uint32_u *)&local_9c8[168] = ((-(uint32_t)*(uint8_t *)(v63 + 9) ^ v64) & 0x800) ^ ((v64 & 0xffffffdf) | (-*(uint8_t *)(v63 + 8) & 0x20));
        }
    }
    if ((uint8_t)sub_1410f6f00(v18) != 0) {
        v65 = *(uint32_u *)&local_9c8[136] | 0x101c;
    } else {
        v65 = a1->f0x38a0_32;
    }
    *(uint32_u *)&local_9c8[136] = v65;
    *(uint8_t *)&local_6e8[1014] = 1;
    *(uint8_t *)&local_6e8[1053] = v53;
    *(uint8_t *)&local_6e8[1024] = 8;
    *(uint64_u *)&local_6e8[1040] = a1->f0x38a8_64;
    *(uint8_t *)&local_6e8[1056] = a1->f0x38bc_8;
    *(uint8_t *)&local_8f0[394] = 1;
    *(uint32_u *)&local_748[84] = a1->f0x38b8_32;
    v66 = a1->f0x38b4_32;
    v67 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&local_748[88] = v66;
    *(uint32_u *)&g_14a21b750 = v67;
    *(uint32_u *)&local_748[80] = v67;
    if (v66 >= 0) {
        *(uint16_u *)local_af8 = *(uint16_u *)&local_6e8[956];
        *(uint32_u *)&local_748[92] = (uint32_t)sub_140950110((uint32_t)v66, v18, local_c18, local_af8);
    }
    *(uint8_t *)&local_6e8[1065] = 1;
    *(uint8_t *)local_9c8 = 1;
    *(uint8_t *)&local_9c8[173] = 1;
    *(uint16_u *)&local_9c8[154] = 257;
    sub_1410f83f0(local_9c8);
    *(uint8_t *)&local_9c8[132] = 1;
    *(uint8_t *)local_af8 = 0;
    *(uint32_u *)&local_af8[8] = 0;
    *(uint64_u *)&local_af8[104] = 0x101010100000000;
    v68 = *(uint64_u *)&local_748[84];
    v69 = *(uint32_u *)&local_748[92];
    v70 = *(uint32_u *)&local_6e8[956];
    *(v256_u *)&local_af8[72] = v256(0, 0, 0, 0);
    v71 = *(uint128_t *)&local_b78[48];
    *(uint32_u *)&local_af8[4] = v18;
    local_b88 = 0;
    *(uint64_u *)&local_af8[12] = v68;
    *(uint32_u *)&local_af8[20] = v69;
    *(uint32_u *)&local_af8[24] = v70;
    *(ptr_u *)&local_af8[56] = &local_b88;
    *(ptr_u *)&local_af8[64] = local_6e8;
    *(uint8_t *)&local_af8[50] = 0;
    v72 = *(uint8_t *)&local_6e8[1053];
    *(uint16_u *)&local_af8[48] = 0;
    *(uint128_t *)&local_af8[32] = v71;
    *(uint8_t *)&local_af8[48] = v72;
    sub_140b381e0(local_af8, local_8f0, 0, 1);
    if ((int32_t)a1->f0x38b4_32 < 0) {
        v73 = 0xffffffff;
    } else {
        v74 = *(ptr_u *)&g_14a9ec8e0;
        v75 = *(uint32_u *)(*(uint64_u *)(v74->f0x90_64 + ((uint64_t)(uint32_t)(v68 >> 32) << 3)) + 92);
        if (__builtin_expect(!!(v75 != 0), 0)) {
            v76 = (uint32_t)sub_1452afef0(v74, 2, v75);
            if (v76 < 0 || *(uint32_u *)&local_8f0[16] != 0 || *(uint32_u *)&local_8f0[24] != 0 || *(uint32_u *)&local_8f0[32] != 0 || *(uint32_u *)&local_8f0[40] != 0) {
                v73 = v76;
            } else {
                v77 = (struct s_1410f8f10_0 *)sub_1404a0870(*(uint32_u *)&local_6e8[848]);
                if (v77 == NULL) {
                    v73 = v76;
                } else {
                    sub_1410f8e90(v77, local_8f0, *(uint32_u *)&local_6e8[956], local_c18);
                    v73 = v76;
                }
            }
        } else {
            v73 = 0xffffffff;
        }
    }
    if ((uint8_t)sub_1410f8250((uint32_t)v68, v70, 1) != 0) {
        v78 = (struct s_1410f8f10_0 *)sub_140f69c70(v18);
        if (__builtin_expect(!!(v78 != NULL), 0)) {
            sub_1410f8e90(v78, local_8f0, v70, local_c18);
        }
    }
    v79 = a1->f0x38a8_64;
    v81 = *(uint32_u *)&g_148001ca0;
    v80 = a1->f0x0_32;
    if (__builtin_expect(!!(v73 != -1), 0)) {
        sub_141ae3840(local_c18, 0);
        *(uint128_u *)&g_148001c78 = *(uint128_u *)local_c18;
        *(uint32_u *)&g_148001c8c = 0;
        if ((uint8_t)sub_1453df180(*(uint16_u *)&g_148001c78, *(uint64_u *)&g_148001c80) != 0) {
            *(uint8_t *)&local_6e8[1012] = 1;
            v82 = sub_1412b9de0(&g_148001c78, local_9c8);
            if ((uint32_t)v82 != -1) {
                sub_1410f9430(v73, local_9c8, local_af8, (uint32_t)v82);
                v83 = *(v256_u *)&local_af8[32];
                v84 = *(v256_u *)local_af8;
                *(uint32_u *)local_c18 = v80;
                *(uint64_u *)&local_c18[8] = v79;
                v85 = *(v256_u *)&local_af8[48];
                *(ptr_u *)local_a28 = local_c18;
                *(ptr_u *)&local_a28[8] = (void *)sub_143112170;
                *(ptr_u *)&local_a28[16] = (void *)sub_1431122a0;
                *(ptr_u *)&local_a28[24] = (void *)sub_1416d59b0;
                *(v256_u *)&local_c18[48] = v83;
                v86 = *(uint128_t *)&local_af8[96];
                *(v256_u *)&local_c18[16] = v84;
                *(v256_u *)&local_c18[64] = v85;
                *(uint128_t *)&local_c18[96] = 0;
                *(uint128_t *)&local_c18[112] = v86;
                *(uint32_u *)&local_c18[128] = v81;
                sub_141ae4270(&g_148001c78, local_a28);
                *(uint32_u *)&local_c18[100] = 0;
                v87 = *(uint64_u *)&local_c18[104];
                if (__builtin_expect(!!(v87 != 0), 0)) {
                    sub_144d9c130(v87);
                }
                *(uint32_u *)local_c18 = v18;
                *(uint64_u *)&local_c18[8] = v79;
                *(uint32_u *)&local_c18[16] = v80;
                *(uint32_u *)&local_c18[20] = v81;
                *(ptr_u *)local_a48 = local_c18;
                *(ptr_u *)&local_a48[8] = (void *)sub_143111fb0;
                *(ptr_u *)&local_a48[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_a48[24] = (void *)sub_140004380;
                sub_141ae4350(&g_148001c78, local_a48, 48);
                goto L_1410f7cba;
            }
            sub_140beb460(&g_148001c78);
        }
        sub_145c05b50(v18, v79, v80, v81);
        goto L_b54;
    }
    v88 = *(v256_u *)local_af8;
    v89 = *(v256_u *)&local_af8[32];
    v90 = *(v256_u *)&local_af8[48];
    *(uint64_u *)local_c18 = v79;
    *(uint32_u *)&local_c18[8] = v80;
    *(uint32_u *)local_a80 = v18;
    *(uint64_u *)&local_a80[8] = v79;
    *(uint32_u *)&local_a80[16] = v80;
    *(uint32_u *)&local_a80[20] = v81;
    *(ptr_u *)local_9e8 = local_a80;
    *(uint8_t *)&local_6e8[945] = 1;
    *(ptr_u *)&local_9e8[8] = (void *)sub_143111fb0;
    *(ptr_u *)&local_9e8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_9e8[24] = (void *)sub_140004380;
    *(ptr_u *)local_a08 = local_c18;
    *(ptr_u *)&local_a08[8] = (void *)sub_143111fd0;
    *(ptr_u *)&local_a08[16] = (void *)sub_1431120b0;
    *(v256_u *)&local_c18[16] = v88;
    *(v256_u *)&local_c18[48] = v89;
    *(v256_u *)&local_c18[64] = v90;
    *(uint128_t *)&local_c18[96] = 0;
    *(uint128_t *)&local_c18[112] = *(uint128_t *)&local_af8[96];
    *(uint32_u *)&local_c18[128] = v81;
    *(v256_u *)local_a68 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_a08[24] = (void *)sub_1416d59b0;
    v91 = sub_1407920b0(local_a08, local_9e8, local_9c8, local_a68);
    if ((uint32_t)v91 == -1) {
        sub_145c05b50(v18, v79, v80, v81);
        v91 = (uint32_t)v91;
    }
    *(uint32_u *)&local_c18[100] = 0;
    v92 = *(uint64_u *)&local_c18[104];
    if (v92 != 0) {
        sub_144d9c130(v92);
        v91 = (uint32_t)v91;
    }
    if ((uint32_t)v91 != -1) {
    L_1410f7cba:
        v93 = *(uint32_u *)&g_148001ca0;
        *(uint8_t *)&g_148001c70 = *(uint8_t *)&g_148001c70 | 1;
        *(uint32_u *)&g_148001ca0 = v93 + 1;
        v94 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
        v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
        v96 = (v95 >> 16) ^ v95;
        v97 = v96 >> 7;
        v98 = (uint8_t)v96 & 0x7f;
        for (;;) {
            v99 = *(uint32_u *)&g_148001b80;
            if (v99 == 0) {
                v100 = 0;
            } else {
                v101 = *(ptr_u *)&g_148001b88;
                v102 = v99 - 1;
                v103 = v97 & v102;
                for (;;) {
                    v104 = v101 + (uint64_t)v103 * 528;
                    v105 = *(uint128_t *)v104;
                    v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v106 != 0) {
                        v107 = (uint16_t)v106;
                        for (;;) {
                            v108 = ctz32(v107);
                            if (*(uint32_u *)(v104 + (v108 << 5) + 16) == v93) {
                                v110 = v108 | (v103 << 4);
                                v109 = v99 << 4;
                                if (__builtin_expect(!!(v110 == v109), 1)) {
                                    v111 = v109;
                                    v112 = v111 >> 4;
                                    v113 = v111 & 0xf;
                                } else {
                                    v114 = v110;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v101 + (uint64_t)(v114 >> 4) * 528 + (v114 & 0xf)))) goto continue_1410f81bd;
                                        v115 = v114;
                                        v112 = v115 >> 4;
                                        v113 = v115 & 0xf;
                                        goto L_b100;
                                    continue_1410f81bd:
                                        v116 = v114 + 1;
                                        v114 = v116;
                                    } while (v109 != v114);
                                    v117 = v109;
                                    v112 = v117 >> 4;
                                    v113 = v117 & 0xf;
                                }
                            L_b100:
                                *(uint128_t *)(v101 + v112 * 528 + (v113 << 5) + 32) = *(uint128_t *)&local_b78[48];
                                goto L_b54;
                            }
                            v118 = (v107 - 1) & v107;
                            if (v118 == 0) break;
                            v107 = v118;
                        }
                    }
                    v119 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                    if (v119 != 0) break;
                    v103 = (v103 + 1) & v102;
                }
                v120 = *(uint32_u *)&g_148001b84;
                if (v120 != v99 * 1392 / 100) break;
                v100 = v120;
            }
            sub_14573c230(v100 << 1);
        }
        v121 = ctz32(v119);
        *(uint8_t *)(v104 + v121) = v98;
        *(uint32_u *)&g_148001b84 = *(uint32_u *)&g_148001b84 + 1;
        v122 = (v103 << 4) | v121;
        v123 = *(ptr_u *)&g_148001b88;
        v124 = *(uint32_u *)&g_148001b80 << 4;
        if (v122 == v124) {
            v125 = v122;
        } else {
            v125 = v122;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v123 + (uint64_t)(v125 >> 4) * 528 + (v125 & 0xf)))) break;
                v126 = v125 + 1;
                if (v124 == v126) {
                    v125 = v124;
                    break;
                }
                v125 = v126;
            }
        }
        v127 = v125 & 0xf;
        v128 = v125 >> 4;
        *(uint32_u *)(v123 + v128 * 528 + (v127 << 5) + 16) = v93;
        v129 = v127;
        *(uint128_t *)(v123 + v128 * 528 + (v129 << 5) + 32) = *(uint128_t *)&local_b78[48];
    }
L_b54:
    *(uint64_u *)&local_6e8[112] = 22;
    sub_1452858a0(local_748);
    *(uint64_u *)&local_8f0[128] = 16;
    *(uint32_u *)&local_8f0[108] = 0;
    v130 = *(uint64_u *)&local_8f0[112];
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    *(uint32_u *)&local_8f0[104] = 0;
    *(uint64_u *)&local_8f0[112] = 0;
    sub_145224170(*(uint64_u *)&local_8f0[88]);
    *(uint32_u *)&local_9c8[204] = 0;
    v131 = *(uint64_u *)&local_9c8[208];
    if (v131 != 0) {
        sub_144d9c130(v131);
    }
    return;
}

int32_t sub_1410f8250(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1410f8250_32 *v1;
    uint64_t v2, v4;
    float v3;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_147f0ded4 != 1), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1408ac830(20, 0, 1, 1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1499ab7a8;
    if (v1->f0xc_32 - v1->f0x10_32 < 20) {
        return 0;
    }
    v2 = sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (float)(int32_t)(uint32_t)*(uint8_t *)(a3 + v2 + 69) * 0.01f;
    } else {
        v3 = 0.7f;
    }
    sub_144e523e0(&local_40, a2);
    v4 = local_40;
    return (uint32_t)(v3 >= (float)(int32_t)(((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f);
}

void sub_1410f8320(void *a1, void *a2, void *a3, struct s_1410f8320_3 *a4, uint64_t a5)
{
    struct s_1410f8320_32 *v1;
    uint128_t v2, v3, v5, v7, v13;
    uint64_t v4, v6;
    float v8, v9, v10, v11, v12;

    v1 = (struct s_1410f8320_32 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = v_fsub32x4(v2, v3);
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = v_fmul32x4(v5, v5);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f);
    v11 = f32_min_x86(f32_max_x86(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 1.8311106e-5f, 0.2f), as_f32(a4->f0x4_32 ^ 0x80000000) * v10), f32_fma(-v10, v1->f0x4_f32, 1.0f));
    v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
    v13 = (uint128_t)as_u32(1.0f - v12);
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v3));
    return;
}

void sub_1410f83f0(struct s_1410f83f0_0 *a1)
{
    uint32_t v1, v3, v6, v11, v18, v19, v20;
    struct s_144e68450_0 *v2;
    struct s_1410f83f0_32 *v4;
    uint64_t v5, v9, v10, v16, v17;
    void *v7, *v8, *v14, *v15;
    struct s_1410f83f0_33 *v12;
    int32_t v13;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) == 0), 1)) {
        return;
    }
    v2 = (struct s_144e68450_0 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x120_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14a922f18;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v6 = v4->f0x14_32;
                if (v6 == 0) {
                    v5 = 0;
                    goto L_b4;
                }
                v8 = *(ptr_u *)&g_14ab83ec0;
                v7 = (void *)v4->f0x18_64;
                v9 = (uint64_t)v6 << 2;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(v7 + v10);
                    v12 = v8 + v11;
                    if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v3) break;
                    v10 = v10 + 4;
                    if (__builtin_expect(!!(v9 == v10), 1)) {
                        v5 = 0;
                        goto L_b4;
                    }
                }
            } else {
                v13 = v4->f0x14_32 - 1;
                if (v13 < 0) {
                    v5 = 0;
                    goto L_b4;
                }
                v14 = (void *)v4->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v13;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                    v12 = v15 + v19;
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                    if (v20 == v3) break;
                    if (v20 > v3) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        v5 = 0;
                        goto L_b4;
                    }
                }
            }
            if (v12 == NULL) {
                v5 = 0;
            } else if (v12->f0x19_8 != 1) {
                v5 = 0;
            } else {
                v5 = (uint32_t)sub_140005970(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(v12->f0x10_64 + 130));
            }
        }
    } else {
        v5 = 0;
    }
L_b4:
    a1->f0x49_8 = (uint8_t)sub_140452410(v2, v5);
    return;
}

int32_t sub_1410f8510(uint64_t a1, uint32_t a2, void *a3, struct s_1410f8510_3 *a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    void *v3, *v6;
    v256_t v4, v8;
    uint64_t v7;
    uint8_t local_12c[4];
    uint8_t local_128[140];
    uint8_t local_98[88];

    if (__builtin_expect(!!(*(uint8_t *)&g_147f4acbc != 1), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = a5;
        *(uint8_t *)&local_128[64] = 0;
        *(uint64_u *)&local_128[72] = 0;
        *(uint64_u *)&local_128[96] = 0;
        *(uint64_u *)&local_128[108] = 0x3f8000003f800000;
        *(uint32_u *)&local_128[116] = 0;
        *(uint16_u *)&local_128[120] = 256;
        *(uint32_u *)&local_128[122] = 0;
        *(uint32_u *)&local_128[128] = 0xffffffff;
        *(uint8_t *)&local_128[132] = 0;
        *(uint32_u *)&local_128[136] = 0;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint64_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[64] = 0;
        *(uint128_t *)&local_98[48] = 0;
        v3 = a3 + 32;
        v4 = *(v256_u *)v3;
        *(v256_u *)local_128 = *(v256_u *)a3;
        *(v256_u *)&local_128[32] = v4;
        *(uint32_u *)&local_128[68] = a2;
        *(uint8_t *)&local_128[80] = 1;
        *(ptr_u *)&local_128[88] = a4;
        *(uint32_u *)&local_128[104] = v2;
        if (__builtin_expect(!!(v2 == 3), 0)) {
            v5 = a4->f0x4_32;
            v6 = *(ptr_u *)&g_14a9e88c0;
            *(uint16_u *)local_12c = (uint16_t)sub_1406ee160(v6, a4->f0x0_32, v5);
            *(uint16_u *)&local_12c[2] = (uint16_t)sub_1406ee160(v6, v5, a4->f0x8_32);
            *(ptr_u *)&local_128[96] = local_12c;
            a1 = (uint32_t)a1;
        }
        if ((uint32_t)a1 - 7 > 1) {
            v7 = sub_1410f86f0(local_128);
        } else {
            v7 = sub_1410f86e0(local_128);
        }
        if ((uint8_t)v7 != 0) {
            v8 = *(v256_u *)local_128;
            *(v256_u *)v3 = *(v256_u *)&local_128[32];
            *(v256_u *)a3 = v8;
            v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
        sub_1452858a0(local_98);
    }
    return v1;
}

int32_t sub_1410f86e0(struct s_14084c6d0_1 *a1)
{
    return sub_14084c6d0(0, a1);
}

int32_t sub_1410f86f0(struct s_1410f8700_1 *a1)
{
    return sub_1410f8700(0, a1);
}

int32_t sub_1410f8700(struct s_1424e8c20_0 *a1, struct s_1410f8700_1 *a2)
{
    void *v1, *v3;
    v256_t v2, v7;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_d88[37];
    uint8_t local_d58[496];
    uint8_t local_b58[1484];
    uint8_t local_588[37];
    uint8_t local_558[1328];

    if (a2->f0x88_32 == 5) {
        return sub_1424e8c20(a1, a2);
    }
    a2->f0x40_8 = 0;
    if (0.0f > a2->f0x28_f32) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v1 = (void *)a2 + 32;
        *(uint128_t *)v1 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_b58[64] = 0;
    *(uint32_u *)&local_b58[80] = 0xffffffff;
    *(v256_u *)&local_b58[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[144] = 0xffffffff;
    *(v256_u *)&local_b58[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[208] = 0xffffffff;
    *(v256_u *)&local_b58[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[240] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[272] = 0xffffffff;
    *(v256_u *)&local_b58[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[304] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[336] = 0xffffffff;
    *(v256_u *)&local_b58[352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[400] = 0xffffffff;
    *(v256_u *)&local_b58[432] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[416] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[464] = 0xffffffff;
    *(v256_u *)&local_b58[480] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[496] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[528] = 0xffffffff;
    *(v256_u *)&local_b58[544] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[560] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[592] = 0xffffffff;
    *(v256_u *)&local_b58[608] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[624] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[656] = 0xffffffff;
    *(v256_u *)&local_b58[672] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[720] = 0xffffffff;
    *(v256_u *)&local_b58[736] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[752] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[784] = 0xffffffff;
    *(v256_u *)&local_b58[816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[800] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[848] = 0xffffffff;
    *(v256_u *)&local_b58[880] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[864] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[912] = 0xffffffff;
    *(v256_u *)&local_b58[944] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[976] = 0xffffffff;
    *(v256_u *)&local_b58[1008] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[992] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1040] = 0xffffffff;
    *(v256_u *)&local_b58[1072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1056] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1104] = 0xffffffff;
    *(v256_u *)&local_b58[1136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1120] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1168] = 0xffffffff;
    *(v256_u *)&local_b58[1200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1184] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1232] = 0xffffffff;
    *(v256_u *)&local_b58[1264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1296] = 0xffffffff;
    *(v256_u *)&local_b58[1328] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1312] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1360] = 0xffffffff;
    *(v256_u *)&local_b58[1392] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1376] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b58[1480] = 0;
    *(v256_u *)&local_b58[1447] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1436] = v256(0, 0, 0, 0);
    v2 = *(v256_u *)a2;
    v3 = (void *)a2 + 32;
    *(v256_u *)&local_b58[32] = *(v256_u *)v3;
    *(v256_u *)local_b58 = v2;
    *(ptr_u *)&local_b58[1424] = a1;
    v4 = a2->f0x44_32;
    *(ptr_u *)local_d88 = local_d58;
    *(uint128_u *)&local_d88[8] = 0;
    *(uint64_u *)&local_d88[24] = 0x8ffffffff;
    *(uint32_u *)&local_d88[32] = 0;
    *(uint8_t *)&local_d88[36] = 0;
    *(v256_u *)&local_d58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[40] = 0xffff;
    *(v256_u *)&local_d58[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[96] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[104] = 0xffff;
    *(v256_u *)&local_d58[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[160] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[168] = 0xffff;
    *(v256_u *)&local_d58[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[224] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[232] = 0xffff;
    *(v256_u *)&local_d58[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[288] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[296] = 0xffff;
    *(v256_u *)&local_d58[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[352] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[360] = 0xffff;
    *(v256_u *)&local_d58[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[416] = 0xffffffff00000000;
    *(uint16_u *)&local_d58[424] = 0xffff;
    *(v256_u *)&local_d58[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d58[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d58[480] = 0xffffffff00000000;
    *(ptr_u *)local_588 = local_558;
    *(uint128_u *)&local_588[8] = 0;
    *(uint16_u *)&local_d58[488] = 0xffff;
    *(uint64_u *)&local_588[24] = 0x15ffffffff;
    *(uint32_u *)&local_588[32] = 0;
    *(uint8_t *)&local_588[36] = 0;
    *(v256_u *)&local_558[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_558 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[32] = 0xffffffff00000000;
    *(uint16_u *)&local_558[40] = 0xffff;
    *(v256_u *)&local_558[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[96] = 0xffffffff00000000;
    *(uint16_u *)&local_558[104] = 0xffff;
    *(v256_u *)&local_558[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[160] = 0xffffffff00000000;
    *(uint16_u *)&local_558[168] = 0xffff;
    *(v256_u *)&local_558[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[224] = 0xffffffff00000000;
    *(uint16_u *)&local_558[232] = 0xffff;
    *(v256_u *)&local_558[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[288] = 0xffffffff00000000;
    *(uint16_u *)&local_558[296] = 0xffff;
    *(v256_u *)&local_558[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[352] = 0xffffffff00000000;
    *(uint16_u *)&local_558[360] = 0xffff;
    *(v256_u *)&local_558[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[416] = 0xffffffff00000000;
    *(uint16_u *)&local_558[424] = 0xffff;
    *(v256_u *)&local_558[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[480] = 0xffffffff00000000;
    *(uint16_u *)&local_558[488] = 0xffff;
    *(v256_u *)&local_558[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[544] = 0xffffffff00000000;
    *(uint16_u *)&local_558[552] = 0xffff;
    *(v256_u *)&local_558[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[608] = 0xffffffff00000000;
    *(uint16_u *)&local_558[616] = 0xffff;
    *(v256_u *)&local_558[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[672] = 0xffffffff00000000;
    *(uint16_u *)&local_558[680] = 0xffff;
    *(v256_u *)&local_558[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[736] = 0xffffffff00000000;
    *(uint16_u *)&local_558[744] = 0xffff;
    *(v256_u *)&local_558[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[800] = 0xffffffff00000000;
    *(uint16_u *)&local_558[808] = 0xffff;
    *(v256_u *)&local_558[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[864] = 0xffffffff00000000;
    *(uint16_u *)&local_558[872] = 0xffff;
    *(v256_u *)&local_558[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[928] = 0xffffffff00000000;
    *(uint16_u *)&local_558[936] = 0xffff;
    *(v256_u *)&local_558[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[992] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1000] = 0xffff;
    *(v256_u *)&local_558[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1064] = 0xffff;
    *(v256_u *)&local_558[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1128] = 0xffff;
    *(v256_u *)&local_558[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1192] = 0xffff;
    *(v256_u *)&local_558[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1256] = 0xffff;
    *(v256_u *)&local_558[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_558[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_558[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_558[1320] = 0xffff;
    *(uint32_u *)&local_b58[1432] = v4;
    *(ptr_u *)&local_b58[1408] = local_d88;
    *(ptr_u *)&local_b58[1416] = local_588;
    *(uint8_t *)&local_b58[1476] = 0;
    *(uint8_t *)&local_b58[1478] = a2->f0x7c_8;
    sub_1415378e0(local_b58);
    if (a2->f0x50_8 != 1) {
        a2->f0x50_8 = 0;
    } else {
        v5 = (uint8_t)sub_1435f38b0(a1, a2, (void *)a2 + 64, a2->f0x58_64, a2->f0x68_32);
        a2->f0x50_8 = v5;
        if (v5 != 0) goto L_1410f8de8;
    }
    sub_141537b20(local_b58, a2->f0x6c_32, a2->f0x70_32, a2->f0x88_32);
    sub_1415375c0(local_b58);
L_1410f8de8:
    sub_141538660(local_b58);
    if (a2->f0x50_8 == 0) {
        sub_14153a3d0(local_b58, a2->f0x88_32, a2->f0x48_64, a2->f0x7b_8);
    } else {
        sub_1424e9860(local_b58, a2->f0x6c_32, a2->f0x70_32, a2->f0x58_64, a2->f0x60_64, a2->f0x68_32);
    }
    v6 = sub_1415396a0(local_b58);
    v7 = *(v256_u *)&local_b58[32];
    *(v256_u *)a2 = *(v256_u *)local_b58;
    *(v256_u *)v3 = v7;
    sub_144e510e0(local_588);
    sub_144e510e0(local_d88);
    return v6;
}

void sub_1410f8e90(struct s_1410f8f10_0 *a1, struct s_1410f8e90_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a3;
    sub_1410f8f10(a1, &local_20, &local_1c);
    v1 = local_20;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x10_32 != 0), 0)) {
        if (__builtin_expect(!!(a2->f0x18_32 == 0), 1)) {
            v2 = 3;
        } else if (a2->f0x20_32 == 0) {
            v2 = 4;
        } else {
            if (a2->f0x28_32 != 0) {
                return;
            }
            v2 = 5;
        }
    } else {
        v2 = 2;
    }
    *(uint64_u *)((void *)a2 + (v2 << 3)) = (uint64_t)v1 | 0xffffffff00000000;
    *(uint32_u *)a4 = v2;
    return;
}

void sub_1410f8f10(struct s_1410f8f10_0 *a1, void *a2, void *a3)
{
    int32_t v1, v12;
    uint32_t v2, v5, v7, v8, v9, v16;
    uint64_t v3, v4, v10, v11, v13, v14, v15;
    void *v6;
    bool v17;

    if (a3 != NULL) {
        sub_144e52400(&g_146df5b88, *(uint32_u *)a3);
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    if (a1->f0x14_32 != 0) {
        v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        if (((uint32_t)v3 & 0x7fff) < 0x3fff) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = a1->f0x0_32;
    v6 = (void *)a1->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 400;
    v11 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (v11 == v10) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v12 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    if (v12 == 0) {
        v13 = v11 + 16;
    } else {
        v14 = v10 + 16;
        v15 = 1;
        for (;;) {
            if (v8 == v7) {
                v16 = v7;
            } else {
                v16 = v8 + 1;
                for (;;) {
                    v17 = v16 == v7;
                    if (v16 >= v7) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) goto L_b21;
                    v16 = v16 + 1;
                }
                v16 = v7;
            }
        L_b21:
            v13 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24 + 16;
            if (v13 == v14) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return;
            }
            if ((uint32_t)v15 != (uint32_t)v12) {
                v8 = v16;
                v15 = (uint32_t)(v15 + 1);
            } else {
                break;
            }
        }
    }
    v2 = *(uint32_u *)(v6 + v13);
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1410f90d0(struct s_1410f90d0_0 *a1, struct s_1410f90d0_1 *a2)
{
    struct s_1410f90d0_33 *v1;
    struct s_1410f90d0_34 *v2;
    uint64_t v3, v7, v11, v17, v24, v38, v39, v43;
    void *v4, *v6, *v9, *v10, *v12, *v13, *v30, *v37, *v41, *v42, *v44;
    uint32_t v5, v8, v14, v15, v16, v21, v27, v36, v40, v45, v46;
    struct s_144eb5520_2 *v18;
    struct s_1410f90d0_36 *v19;
    uint16_t v20, v26;
    uint8_t v22, v23, v29, v35;
    struct s_1410f90d0_35 *v25;
    bool v28;
    struct s_1410f90d0_37 *v31;
    int8_t v32;
    int32_t v33, v34;
    uint8_t local_50[4];
    uint8_t local_4a[10];

    if (__builtin_expect(!!((a1->f0x38a4_8 & 4) != 0), 0)) {
        v1 = (struct s_1410f90d0_33 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
        *(uint32_u *)local_50 = (__clobbered_rcx & 0xffffffffffffff00) | 255;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = (struct s_1410f90d0_34 *)sub_144f85630(v1->f0x9c_32);
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                if ((uint8_t)sub_144eb5740(v2->f0x0_16, v2->f0x8_16) != 0) {
                    v3 = (int16_t)v2->f0x118_16;
                    v4 = (void *)v2 + (v3 << 3);
                    if (__builtin_expect(!!(*(uint16_u *)v4 == 0xffff), 0)) {
                        *(uint32_u *)local_50 = 0;
                    } else {
                        *(uint32_u *)local_50 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 6);
                    }
                }
            }
        }
        v5 = a2->f0x12c_32;
        if (v5 == 0) {
            return;
        }
        v6 = *(ptr_u *)&g_14a9e88c0;
        *(uint64_u *)&local_4a[2] = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v7 = 0;
        do {
            v8 = a1->f0x44_32;
            v9 = (void *)a1->f0x50_64;
            v10 = (void *)a2->f0x130_64;
            a1->f0x44_32 = v8 + 1;
            v11 = (uint64_t)v8 * 48 + (uint64_t)v9;
            if (v9 != NULL) {
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                *(uint64_u *)(v11 + 32) = 0xffffffffffffffff;
                *(uint8_t *)(v11 + 40) = 255;
            }
            v12 = v10 + v7;
            v13 = v12 + 40;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)(v11 + 36) = v14;
            v15 = *(uint32_u *)(v12 + 44);
            *(uint32_u *)(v11 + 32) = v15;
            v16 = *(uint32_u *)v13;
            v17 = (uint64_t)v16 & 0xffff;
            if (v17 != 0xffff) {
                if ((uint32_t)v17 > 4799) {
                    v18 = NULL;
                } else {
                    v19 = *(ptr_u *)(v6 + (v17 << 3) + 3120);
                    if (v19 == NULL) {
                        v18 = NULL;
                    } else {
                        v20 = v19->f0x8_16;
                        v21 = v16 >> 16;
                        v22 = v20 != 0;
                        v23 = v19->f0x48_16 != 0;
                        if (v21 >= v20) {
                            v18 = NULL;
                        } else if ((v22 | v23) == 0) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_144eb5520_2 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                        }
                    }
                }
            } else {
                v18 = NULL;
            }
            v24 = (uint64_t)v15 & 0xffff;
            if (v24 != 0xffff && (uint32_t)v24 <= 4799) {
                v25 = *(ptr_u *)(v6 + (v24 << 3) + 3120);
                if (v25 != NULL) {
                    v26 = v25->f0x8_16;
                    v27 = v15 >> 16;
                    v28 = v26 != 0;
                    v29 = v25->f0x48_16 != 0;
                    if (v27 >= v26 || (v28 | v29) == 0 || v18 == NULL) {
                        v24 = v27;
                    } else {
                        v30 = (void *)v25->f0x0_64;
                        if (v30 != NULL) {
                            v31 = (struct s_1410f90d0_37 *)sub_144eb5520(v6, v30 + (uint64_t)v27 * 52, v18);
                            if (v31 != NULL) {
                                v32 = *(uint8_t *)local_50;
                                v33 = (uint32_t)v31->f0x1b_8 - 1;
                                v34 = v32 < v33 ? (int32_t)v32 : v33;
                                if (v32 < 0) {
                                    *(uint32_u *)local_50 = 0;
                                    v35 = 0;
                                    goto continue_b20;
                                }
                                *(uint32_u *)local_50 = v34;
                            }
                            if (*(uint8_t *)local_50 != 255) {
                                v35 = *(uint8_t *)local_50;
                                goto continue_b20;
                            }
                            v35 = *(uint32_u *)(v12 + 52);
                            goto continue_b20;
                        }
                        v24 = v27;
                    }
                }
            } else {
                v25 = (struct s_1410f90d0_35 *)0xffff;
            }
            v35 = *(uint8_t *)(v12 + 52);
            *(uint32_u *)local_50 = ((uint64_t)v25 & 0xffffffffffffff00) | 255;
        continue_b20:
            *(uint8_t *)(v11 + 40) = v35;
            *(uint128_t *)v11 = *(uint128_t *)v12;
            *(uint128_t *)(v11 + 16) = *(uint128_t *)(v12 + 16);
            sub_140c46310(v6, v15, v14, local_4a);
            v7 = v7 + 80;
            *(uint8_t *)(v11 + 41) = *(uint8_t *)local_4a;
        } while (*(uint64_u *)&local_4a[2] != v7);
    } else {
        v36 = a2->f0x12c_32;
        if (v36 == 0) {
            return;
        }
        v37 = *(ptr_u *)&g_14a9e88c0;
        v38 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
        v39 = 0;
        do {
            v40 = a1->f0x44_32;
            v41 = (void *)a1->f0x50_64;
            v42 = (void *)a2->f0x130_64;
            a1->f0x44_32 = v40 + 1;
            v43 = (uint64_t)v40 * 48 + (uint64_t)v41;
            if (v41 != NULL) {
                *(v256_u *)v43 = v256(0, 0, 0, 0);
                *(uint64_u *)(v43 + 32) = 0xffffffffffffffff;
                *(uint8_t *)(v43 + 40) = 255;
            }
            v44 = v42 + v39;
            v45 = *(uint32_u *)(v44 + 40);
            *(uint32_u *)(v43 + 36) = v45;
            v46 = *(uint32_u *)(v44 + 44);
            *(uint32_u *)(v43 + 32) = v46;
            *(uint8_t *)(v43 + 40) = *(uint8_t *)(v44 + 52);
            *(uint128_t *)v43 = *(uint128_t *)v44;
            *(uint128_t *)(v43 + 16) = *(uint128_t *)(v44 + 16);
            sub_140c46310(v37, v46, v45, local_4a);
            v39 = v39 + 80;
            *(uint8_t *)(v43 + 41) = *(uint8_t *)local_4a;
        } while (v38 != v39);
    }
    return;
}

void sub_1410f9430(uint32_t a1, struct s_1410f9430_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v11, v14, v19, v26, v28, v32, v33, v34, v37, v38, v39, v41, v48, v50,
        v52;
    struct s_1410f9430_33 *v2;
    void *v3;
    uint64_t v4, v10, v17, v18, v20, v21, v23, v27, v29, v30, v35, v36, v40, v42, v45, v49, v51, v53,
        v54;
    bool v9;
    struct s_1410f9430_34 *v12;
    struct s_1410f9430_35 *v13;
    struct s_1410f9b50_0 *v15;
    int32_t v16, v31, v43;
    struct s_1410f9430_36 *v22, *v24, *v25;
    struct s_1410f9430_37 *v44, *v46, *v47;
    uint8_t local_12a8[42];
    uint16_t local_127e;
    uint8_t local_127c[20];
    uint8_t local_1268[8];
    uint8_t local_125c[12];
    uint64_t local_1250;
    uint8_t local_1200[8];
    uint8_t local_10f8[216];
    uint8_t local_1020[136];
    uint8_t local_e78[1202];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    *(uint64_u *)local_1200 = 64;
    sub_1452b1490(a2->f0x630_32, (void *)a2 + 216, local_1200, 0);
    v1 = *(uint32_u *)&local_1200[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1 << 3));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x18_16 == 0) {
        return;
    }
    v3 = (void *)v2->f0x10_64;
    *(uint32_u *)&local_127c[4] = a1;
    *(uint64_u *)&local_125c[4] = a3;
    v4 = (uint64_t)v1 << 2;
    *(ptr_u *)&local_127c[12] = v2;
    v5 = 0;
    v6 = 0;
    do {
        sub_144f52410(v3, local_9b0, v5);
        v7 = *(uint32_u *)local_9b0;
        v8 = v7 & 0x3fffff;
        v9 = v8 != 0x3fffff;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(local_12a8 + v10 + 176) & 0x3fffff;
            if ((uint8_t)(v11 == 0x3fffff ? (uint32_t)(v8 == 0x3fffff) : (uint32_t)((v8 == v11) & v9)) != 1) goto continue_1410f9525;
            v12 = (struct s_1410f9430_34 *)sub_144e929d0(v7);
            if (v12 == NULL) {
                v13 = *(ptr_u *)&local_127c[12];
                break;
            }
            v13 = *(ptr_u *)&local_127c[12];
            if ((v12->f0x84_8 & 8) == 0) break;
            *(uint32_u *)(local_12a8 + ((uint64_t)v6 << 2) + 104) = v7;
            v6 = v6 + 1;
            break;
        continue_1410f9525:
            v10 = v10 + 4;
            if (v4 == v10) {
                v13 = *(ptr_u *)&local_127c[12];
                break;
            }
        }
        v14 = v5 + 1;
        v5 = v14;
    } while (v5 < v13->f0x18_16);
    v15 = *(ptr_u *)&local_125c[4];
    v16 = *(uint32_u *)&local_127c[4];
    if ((int32_t)v6 < 1) {
        return;
    }
    v17 = *(uint64_u *)&g_146df5b88;
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    *(uint64_u *)&g_146df5b88 = v18;
    v19 = *(uint32_u *)(local_12a8 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) << 2) + 104);
    sub_145285ab0(local_10f8);
    *(uint16_u *)&local_e78[1200] = 16;
    *(uint64_u *)&local_e78[976] = 0x3f800000;
    *(uint64_u *)&local_e78[984] = 0;
    *(uint64_u *)&local_e78[992] = 0x3f80000000000000;
    *(uint64_u *)&local_e78[1000] = 0;
    *(uint64_u *)&local_e78[1008] = 0;
    *(uint64_u *)&local_e78[1016] = 0x3f800000;
    *(uint128_t *)&local_e78[1024] = 0;
    *(uint32_u *)&local_e78[944] = v19;
    *(uint32_u *)&local_e78[948] = a2->f0x634_32;
    *(uint32_u *)&local_e78[952] = 5;
    *(uint16_u *)&local_e78[964] = a2->f0x644_16;
    *(uint8_t *)local_10f8 = 1;
    *(uint8_t *)&local_e78[1108] = 1;
    *(uint32_u *)&local_e78[88] = v16;
    *(uint8_t *)&local_e78[1120] = 8;
    *(uint8_t *)&local_e78[1092] = a2->f0x6c4_8;
    sub_144e523e0(&local_1250, a2->f0x69c_32);
    v20 = local_1250;
    *(uint64_u *)local_9b0 = 0;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    local_1250 = v21;
    *(uint16_u *)local_127c = v21;
    *(uint32_u *)&local_e78[1052] = (uint16_t)v21;
    if (v16 < 0) {
        v22 = NULL;
        sub_1410f9b50(v15, local_1020, v19, v22);
    } else {
        v23 = sub_140950110((uint32_t)v16, v19, local_9b0, local_127c);
        v24 = *(ptr_u *)local_9b0;
        *(uint32_u *)&local_e78[92] = v23;
        if (__builtin_expect(!!(v24 == NULL), 1)) {
            v25 = NULL;
            sub_1410f9b50(v15, local_1020, v19, v25);
        } else {
            v26 = v24->f0x24_32;
            if (v26 != 0) {
                sub_142d02490(v26, v24->f0x28_64, local_1268, *(uint16_u *)local_127c);
                *(uint32_u *)&local_1020[72] = *(uint32_u *)local_1268;
            } else {
                sub_1410f9b50(v15, local_1020, v19, v24);
            }
        }
    }
    v27 = sub_1412b9de0(&g_148001c78, local_10f8);
    if ((uint32_t)v27 != -1) {
        sub_1410f9a70(&g_148001c78, (uint32_t)v27, a4);
        v28 = *(uint32_u *)&g_148001c8c;
        *(uint32_u *)&g_148001c8c = v28 + 1;
        *(uint32_u *)(g_148001c90 + ((uint64_t)v28 << 2)) = v27;
        v29 = *(uint64_u *)&g_146df5b88;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_146df5b88 = v30;
        v31 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v30 & 0x7fff) * 9.1552734e-5f);
        if (__builtin_expect(!!(v31 != 0), 0)) {
            *(uint32_u *)&local_127c[8] = 0;
            v32 = v19;
            v33 = v27;
            for (;;) {
                *(uint32_u *)&local_1200[4] = 0;
                sub_1452b1490(v32, local_1020, local_1200, 0);
                v34 = *(uint32_u *)&local_1200[4];
                if (v34 == 0) break;
                v35 = (uint64_t)v34 << 2;
                *(ptr_u *)&local_9b0[8] = local_9a0;
                *(uint64_u *)local_9b0 = 300;
                v36 = 0;
                do {
                    v37 = *(uint32_u *)(local_12a8 + v36 + 176);
                    if ((uint8_t)sub_14049fe10(*(uint64_u *)&local_127c[12], v37, 0, 0) != 0) {
                        sub_140058f30(local_9b0, v37);
                    }
                    v36 = v36 + 4;
                } while (v35 != v36);
                sub_14555be80(local_9b0);
                v38 = *(uint32_u *)&local_9b0[4];
                if (__builtin_expect(!!(v38 == 0), 0)) {
                    v39 = 5;
                } else {
                    sub_14235f6b0(v38, *(uint64_u *)&local_9b0[8], local_125c);
                    v40 = local_1250;
                    v41 = *(uint32_u *)local_125c;
                    *(uint64_u *)local_1268 = 0;
                    *(uint32_u *)&local_e78[944] = v41;
                    v42 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                    v43 = *(uint32_u *)&local_127c[4];
                    local_1250 = v42;
                    local_127e = v42;
                    *(uint32_u *)&local_e78[1052] = (uint16_t)v42;
                    if (v43 < 0) {
                        v44 = NULL;
                        sub_1410f9b50(*(uint64_u *)&local_125c[4], local_1020, v41, v44);
                    } else {
                        v45 = sub_140950110(*(uint32_u *)&local_127c[4], v41, local_1268, &local_127e);
                        v46 = *(ptr_u *)local_1268;
                        *(uint32_u *)&local_e78[92] = v45;
                        if (v46 == NULL) {
                            v47 = NULL;
                            sub_1410f9b50(*(uint64_u *)&local_125c[4], local_1020, v41, v47);
                        } else {
                            v48 = v46->f0x24_32;
                            if (v48 == 0) {
                                sub_1410f9b50(*(uint64_u *)&local_125c[4], local_1020, v41, v46);
                            } else {
                                sub_142d02490(v48, v46->f0x28_64, local_127c, local_127e);
                                *(uint32_u *)&local_1020[72] = *(uint32_u *)local_127c;
                            }
                        }
                    }
                    v49 = sub_1412b9de0(&g_148001c78, local_10f8);
                    if ((uint32_t)v49 == -1) {
                        v39 = 5;
                    } else {
                        sub_1410f9a70(&g_148001c78, (uint32_t)v49, v33);
                        v50 = *(uint32_u *)&g_148001c8c;
                        *(uint32_u *)&g_148001c8c = v50 + 1;
                        *(uint32_u *)(g_148001c90 + ((uint64_t)v50 << 2)) = v49;
                        v39 = 0;
                        v32 = v41;
                        v33 = v49;
                    }
                }
                *(uint32_u *)&local_9b0[4] = 0;
                v51 = *(uint64_u *)&local_9b0[8];
                if (__builtin_expect(!!((uint64_t)local_9a0 != v51 && v51 != 0), 1)) {
                    sub_144d9c130(v51);
                }
                if (v39 != 0) break;
                v52 = *(uint32_u *)&local_127c[8] + 1;
                *(uint32_u *)&local_127c[8] = v52;
                if (v52 == (uint32_t)v31) break;
            }
        }
    }
    *(uint64_u *)&local_e78[208] = 22;
    sub_1452858a0(local_e78);
    *(uint64_u *)&local_1020[128] = 16;
    *(uint32_u *)&local_1020[108] = 0;
    v53 = *(uint64_u *)&local_1020[112];
    if (__builtin_expect(!!(v53 != 0), 0)) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_1020[104] = 0;
    *(uint64_u *)&local_1020[112] = 0;
    sub_145224170(*(uint64_u *)&local_1020[88]);
    *(uint32_u *)&local_10f8[204] = 0;
    v54 = *(uint64_u *)&local_10f8[208];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    return;
}
