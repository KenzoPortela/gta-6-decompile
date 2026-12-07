#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14038d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/script/script_141ac7760.h"
#include "americas/src/sub_story/game/script/script_141b45c30.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/script/script_141cac880.h"
#include "americas/src/sub_story/game/script/script_141db2820.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/script/script_141fc4ad0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/script/script_142596530.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142642d50.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_1429de7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1458e20f0.h"
#include "americas/src/sub_story/game/script/script_145942ad0.h"
#include "americas/src/sub_story/game/script/script_145946390.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/script/script_1459d4a30.h"
#include "americas/src/sub_story/game/script/script_1459eb3d0.h"
#include "americas/src/sub_story/game/script/script_145b1ccc0.h"
#include "americas/src/sub_story/game/script/script_145b4c010.h"
#include "americas/src/sub_story/game/script/script_145bbef50.h"
#include "americas/src/sub_story/game/script/script_145bf6a30.h"
#include "americas/src/sub_story/game/script/script_145cb8770.h"
#include "americas/src/sub_story/game/script/script_145cecff0.h"
#include "americas/src/sub_story/game/script/script_145ec2aa0.h"

struct s_142afc550_0 *sub_142afc550(struct s_142afc550_0 *a1)
{
    a1->f0x0_32 = 0xe4df46d5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0x100000000;
    a1->f0x10_32 = 0;
    return a1;
}

int8_t sub_142afc5c0(uint32_t a1)
{
    return a1 == 0xe4df46d5;
}

struct s_142afc5d0_0 *sub_142afc5d0(struct s_142afc5d0_0 *a1, struct s_142afc5d0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_64 = a2->f0xc_64;
    return a1;
}

struct s_142afc5f0_0 *sub_142afc5f0(struct s_142afc5f0_0 *a1, struct s_142afc5f0_1 *a2)
{
    void *v1, *v8, *v10, *v12;
    struct s_142afc5f0_32 *v2;
    struct s_1451a42f0_0 *v3;
    uint32_t v4, v5, v11;
    uint64_t v6, v7, v9, v14, v15, v16, v17, v18;
    struct s_140aeb590_16 *v13;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = ((char *)((void *)a1)) + 92;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)&a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    sub_142afc550(((struct s_1409ef5a0_0 *)(v1)));
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    sub_144f61e80(&local_4c);
    v2 = (struct s_142afc5f0_32 *)sub_144f61f30(local_4c);
    v3 = (struct s_1451a42f0_0 *)v2->f0x268_64;
    if (v3 == NULL) {
        local_58 = 0xfb9ed3d410edb0d9;
        v4 = v2->f0x248_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = v2->f0x250_64;
            v7 = v5 & 0x10edb0d9;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 != 0xfb9ed3d410edb0d9 && v9 != 0) {
                v10 = (void *)(v6 + 16);
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                    v8 = (void *)(v6 + (v7 << 4));
                    v9 = *(uint64_u *)v8;
                } while (v9 != 0 && v9 != 0xfb9ed3d410edb0d9);
            }
            if (v9 != 0) {
                v11 = ((uint64_t)v8 - v6) >> 4;
                for (;;) {
                    if (v4 == v11) break;
                    v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                    if (*(uint64_u *)v12 == 0) goto continue_142afc713;
                    if (v11 == v4) break;
                    v3 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                    goto L_b18;
                continue_142afc713:
                    v11 = v11 + 1;
                }
            }
        }
        v3 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xfb9ed3d410edb0d9);
        if (v3 != NULL) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_48)), &local_58);
            if (*(uint8_t *)&local_48[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v3;
            }
        }
    L_b18:
        v2->f0x268_64 = (uint64_t)v3;
    }
    v13 = (struct s_140aeb590_16 *)sub_140aeb590(a2->f0x1c_32, 0, v3);
    a1->f0x18_64 = (uint64_t)v13;
    v14 = *(uint64_u *)&g_14abce178;
    if (((v14 + 0x1fffff >= (uint64_t)v13) & (v14 <= (uint64_t)v13)) == 1) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)&a1->f0x18_64 - v15;
        if (((v16 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v15)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
        }
    }
    if (a2->f0x1c_32 != 0) {
        v17 = 0;
        v18 = 0;
        do {
            sub_1453c7f30(((struct s_1406b19e0_16 *)(a1->f0x18_64)), (uint32_t)v17, ((void *)(a2->f0x20_64 + v18)));
            v17 = v17 + 1;
            v18 = v18 + 4;
        } while (v17 < a2->f0x1c_32);
    }
    a1->f0x20_64 = a2->f0x28_64;
    a1->f0x28_32 = a2->f0x30_32;
    a1->f0x30_64 = a2->f0x38_64;
    a1->f0x38_64 = a2->f0x40_64;
    a1->f0x40_32 = a2->f0x48_32;
    a1->f0x48_64 = a2->f0x50_64;
    a1->f0x50_8 = a2->f0x58_8;
    a1->f0x51_8 = a2->f0x59_8;
    a1->f0x54_32 = a2->f0x70_32;
    a1->f0x58_32 = a2->f0x74_32;
    sub_142afc5d0(((struct s_142324400_0 *)(v1)), ((struct s_142324400_0 *)(((char *)((void *)a2)) + 120)));
    return a1;
}

void sub_142afc870(struct s_142afc870_0 *a1)
{
    if (a1->f0x1b3_8 == 1) {
        a1->f0x1b3_8 = 0;
    }
    return;
}

int32_t sub_142afc890(struct s_142afc890_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6, v7;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[72];

    if (__builtin_expect(!!(a2 == 0x31b22b23), 1)) {
        __trap("bp");
    }
    local_9c = 0;
    sub_141b6ba80(((struct s_141b6ba80_0 *)(local_98)));
    sub_145ec2aa0(&local_9d, (uint8_t)a3);
    if (__builtin_expect(!!(a2 == 0 || a1->f0x40_32 == a2), 0)) {
        v1 = a1->f0x74_32;
    } else {
        sub_142afca30(a1->f0x30_32, ((void *)(a1->f0x38_64)), a2, &local_9c);
        sub_142afcae0(a1, local_9c);
        v2 = a1->f0x74_32;
        if (v2 == 2) {
            a1->f0x70_64 = 0x300000002;
            a1->f0x198_8 = local_9d;
            a1->f0x199_8 = a4;
            v3 = ((char *)((void *)a1)) + 116;
            goto L_b9;
        }
        v1 = v2;
    }
    a1->f0x198_8 = local_9d;
    a1->f0x199_8 = a4;
    if (__builtin_expect(!!(v1 > 3 || v1 == 2), 0)) {
        v3 = ((char *)((void *)a1)) + 116;
    } else {
        v3 = ((char *)((void *)a1)) + 116;
    L_b9:
        a1->f0x78_32 = a1->f0x7c_32;
        a1->f0x7c_32 = 0;
        sub_145bbef50(((struct s_140150f90_33 *)(*(uint64_u *)&g_14a9ec928)), 1);
        v1 = a1->f0x74_32;
    }
    a1->f0x70_32 = v1;
    v4 = a1->f0x7c_32;
    if (__builtin_expect(!!(v4 <= 9), 1)) {
        switch ((uint64_t)v4) {
        case 0: case 1: case 3: case 4: case 5: case 6:
            *(uint32_u *)v3 = 2;
            v5 = 2;
            goto L_b18;
        case 2:
            break;
        case 7:
            *(uint32_u *)v3 = 3;
            v5 = 3;
            goto L_b18;
        case 8:
            a1->f0x74_64 = 0x800000000;
            a1->f0x7c_32 = 7;
            v5 = 0;
            goto L_b18;
        case 9:
            a1->f0x74_64 = 0x900000001;
            a1->f0x7c_32 = 7;
            v5 = 1;
            goto L_b18;
        default:
            __unreachable();
        }
    }
    a1->f0x74_32 = 1;
    a1->f0x78_32 = v4;
    a1->f0x7c_32 = 7;
    v5 = 1;
L_b18:
    *(uint32_u *)&local_98[60] = 0;
    v6 = *(uint64_u *)&local_98[64];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[36] = 0;
    v7 = *(uint64_u *)&local_98[40];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return v5;
}

int8_t sub_142afca30(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12, v13;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 40) != a3) goto continue_142afca89;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint32_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24);
                *(uint32_u *)a4 = v12;
                return 1;
            continue_142afca89:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_142afcae0(struct s_142afcae0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v9, *v13, *v16, *v21;
    uint32_t v3, v8, v15, v20;
    uint64_t v5, v6, v7, v10, v11, v12, v17, v18, v19, v22, v23, v24, v25, v26;
    uint128_t v14;
    uint8_t local_a0[105];

    sub_141b6ba80(((struct s_141b6ba80_0 *)(local_a0)));
    sub_141b6bb40(a2, ((struct s_141b6bb40_1 *)(local_a0)));
    a1->f0x44_32 = a1->f0x40_32;
    a1->f0x40_32 = *(uint32_u *)&local_a0[4];
    v1 = ((char *)((void *)a1)) + 196;
    *(uint128_u *)(((char *)((void *)a1)) + 308) = *(uint128_u *)v1;
    v2 = ((char *)((void *)a1)) + 184;
    *(uint128_u *)(((char *)((void *)a1)) + 296) = *(uint128_u *)v2;
    a1->f0x14c_32 = 0;
    v3 = a1->f0xdc_32;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 2;
        v4 = (void *)a1->f0xe0_64;
        if (a1->f0x148_32 < v3) {
            v6 = a1->f0x150_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x150_64 = 0;
            a1->f0x148_32 = 0;
            v7 = sub_144d9c140(4, v5);
            a1->f0x150_64 = v7;
            if (v7 == 0) {
                __trap("bp");
            }
            a1->f0x148_32 = v3;
        }
        memcpy(((void *)(a1->f0x150_64)), v4, v5);
        a1->f0x14c_32 = v3;
    }
    v8 = a1->f0xf4_32;
    a1->f0x158_32 = a1->f0xe8_32;
    a1->f0x164_32 = 0;
    if (v8 != 0) {
        v10 = (uint64_t)v8 << 2;
        v9 = (void *)a1->f0xf8_64;
        if (a1->f0x160_32 < v8) {
            v11 = a1->f0x168_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x168_64 = 0;
            a1->f0x160_32 = 0;
            v12 = sub_144d9c140(4, v10);
            a1->f0x168_64 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            a1->f0x160_32 = v8;
        }
        memcpy(((void *)(a1->f0x168_64)), v9, v10);
        a1->f0x164_32 = v8;
    }
    v13 = ((char *)((void *)a1)) + 276;
    a1->f0x178_32 = a1->f0x108_32;
    a1->f0x170_64 = a1->f0x100_64;
    *(uint128_u *)(((char *)((void *)a1)) + 380) = *(uint128_u *)&a1->f0x10c_64;
    a1->f0x18c_32 = a1->f0x11c_32;
    a1->f0x190_8 = a1->f0x120_8;
    *(uint128_u *)v1 = *(uint128_u *)&local_a0[12];
    v14 = *(uint128_u *)local_a0;
    *(uint128_u *)v2 = v14;
    if ((void *)local_a0 == v2) {
        a1->f0xe8_32 = *(uint32_u *)&local_a0[48];
    } else {
        a1->f0xdc_32 = 0;
        v15 = *(uint32_u *)&local_a0[36];
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 2;
            v16 = *(ptr_u *)&local_a0[40];
            if (a1->f0xd8_32 < v15) {
                v18 = a1->f0xe0_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0xe0_64 = 0;
                a1->f0xd8_32 = 0;
                v19 = sub_144d9c140(4, v17);
                a1->f0xe0_64 = v19;
                if (v19 == 0) {
                    __trap("bp");
                }
                a1->f0xd8_32 = v15;
            }
            memcpy(((void *)(a1->f0xe0_64)), v16, v17);
            a1->f0xdc_32 = v15;
        }
        a1->f0xe8_32 = *(uint32_u *)&local_a0[48];
        a1->f0xf4_32 = 0;
        v20 = *(uint32_u *)&local_a0[60];
        if (v20 != 0) {
            v22 = (uint64_t)v20 << 2;
            v21 = *(ptr_u *)&local_a0[64];
            if (a1->f0xf0_32 < v20) {
                v23 = a1->f0xf8_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a1->f0xf8_64 = 0;
                a1->f0xf0_32 = 0;
                v24 = sub_144d9c140(4, v22);
                a1->f0xf8_64 = v24;
                if (v24 == 0) {
                    __trap("bp");
                }
                a1->f0xf0_32 = v20;
            }
            memcpy(((void *)(a1->f0xf8_64)), v21, v22);
            a1->f0xf4_32 = v20;
        }
    }
    a1->f0x108_32 = *(uint32_u *)&local_a0[80];
    a1->f0x100_64 = *(uint64_u *)&local_a0[72];
    a1->f0x10c_64 = *(uint64_u *)&local_a0[84];
    a1->f0x11c_32 = *(uint32_u *)&local_a0[100];
    *(uint64_u *)v13 = *(uint64_u *)&local_a0[92];
    a1->f0x120_8 = *(uint8_t *)&local_a0[104];
    a1->f0x64_32 = a1->f0x60_32;
    a1->f0x60_32 = *(uint32_u *)local_a0;
    *(uint32_u *)&local_a0[60] = 0;
    v25 = *(uint64_u *)&local_a0[64];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_a0[56] = 0;
    *(uint64_u *)&local_a0[64] = 0;
    *(uint32_u *)&local_a0[36] = 0;
    v26 = *(uint64_u *)&local_a0[40];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return;
}

void sub_142afcec0(struct s_142afd0e0_0 *a1, uint64_t a2, struct s_142afcec0_2 *a3)
{
    void *v1, *v3, *v10, *v13, *v16;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v29;
    uint128_t v7, v11;
    uint64_t v27;
    struct s_142afcec0_32 *v28;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 4);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(ptr_u *)(((char *)(v1)) + 8);
    } else {
        v4 = a3->f0x0_32;
        v5 = a3->f0x4_32;
        v3 = *(ptr_u *)(((char *)(v1)) + 8);
        if ((v4 | v5) != 0) {
            v6 = v2 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = v5 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v3)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_54 = a2;
                        v16 = ((char *)(v13)) + (uint64_t)v15 * 24;
                        v17 = *(uint32_u *)v16;
                        v18 = *(uint32_u *)(((char *)(v16)) + 4);
                        if ((v17 | v18) != 0 && v17 == v4 && v18 == v5) {
                            v19 = v15 | (v9 << 4);
                            if (v19 == -1) {
                                a2 = local_54;
                                goto break_b21;
                            }
                            v20 = v2 << 4;
                            if (v19 == v20) {
                                v21 = v19;
                                v22 = v19;
                                a2 = local_54;
                                goto L_b23;
                            }
                            a2 = local_54;
                            v21 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v22 = v20;
                                    goto L_b23;
                                }
                                v23 = v21 + 1;
                                if (v20 == v23) {
                                    v22 = v20;
                                    goto L_b22;
                                }
                                v21 = v23;
                            }
                        }
                        a2 = local_54;
                        v24 = (v14 - 1) & v14;
                        if (v24 == 0) break;
                        v14 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    }
break_b21:
    v22 = v2 << 4;
L_b22:
    v21 = v22;
L_b23:
    if (__builtin_expect(!!((v21 & 0xf) * 24 + (uint64_t)(v21 >> 4) * 400 == (uint64_t)(v2 & 0xfffffff) * 400), 1)) {
        sub_1407485e0(((struct class_14633d7c0 *)(a3->f0x10_64))); return;
    }
    while (v22 != v21) {
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))), 0)) {
            v22 = v21;
            v25 = a2;
            goto L_b31;
        }
        v26 = v21 + 1;
        v21 = v26;
    }
    v25 = a2;
L_b31:
    sub_145b1ccc0(((struct s_140003fc0_0 *)(v1)), v22);
    v27 = a3->f0x8_64;
    if (((*(uint32_u *)(((char *)(v1)) + 4) != 0) & (v27 == 0)) == 0) {
        *(uint64_u *)local_50 = v27;
        v28 = (struct s_142afcec0_32 *)a3->f0x10_64;
        *(ptr_u *)&local_50[8] = v28;
        if (v28 != NULL) {
            v29 = atomic_add32((uint64_t)&v28->f0x8_32, 1);
        }
        sub_142afd0e0(a1, v25, 0, ((struct s_142afd0e0_3 *)(local_50)));
    }
    sub_1407485e0(((struct class_14633d7c0 *)(a3->f0x10_64))); return;
}

void sub_142afd0e0(struct s_142afd0e0_0 *a1, int32_t a2, uint8_t a3, struct s_142afd0e0_3 *a4)
{
    void *v1;
    uint64_t v2;
    struct s_142afd0e0_32 *v3, *v5, *v7;
    uint32_t v4, v6, v8, v9;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (void *)a1->f0x70_64;
    v2 = a4->f0x0_64;
    if (a3 == 0) {
        *(uint64_u *)local_28 = v2;
        v3 = (struct s_142afd0e0_32 *)a4->f0x8_64;
        *(ptr_u *)&local_28[8] = v3;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_1459d4a30(v1, (uint32_t)a2, ((struct s_1459d4a30_2 *)(local_28)), a1);
    } else {
        *(uint64_u *)local_18 = v2;
        v5 = (struct s_142afd0e0_32 *)a4->f0x8_64;
        *(ptr_u *)&local_18[8] = v5;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        sub_1459eb3d0(v1, (uint32_t)a2, ((struct s_1459eb3d0_2 *)(local_18)), a1);
    }
    v7 = (struct s_142afd0e0_32 *)a4->f0x8_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7); return;
            }
        }
    }
    return;
}

void *sub_142afd170(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint32_t local_14;

    sub_142afd1c0(&local_14, a1, 0);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3;
        }
    }
    return v2;
}

void sub_142afd1c0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    void *v2, *v4;
    uint32_t local_24;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        v8 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7;
        *(uint32_u *)a1 = v8;
        if (v7 == 0x3fffff) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, v8);
        v9 = local_24 & 0xfffffff;
        sub_144da2320(((uint64_t)(v9 != 0xfffffff ? v9 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_20);
        if ((uint8_t)sub_144da2360(local_20) != 0) {
            return;
        }
        sub_142afd2e0(a3);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, v8);
        sub_14044a6e0(local_1c, (__clobbered_rdx & 0xffffffffffff0000) | 9, 3);
        sub_1459634c0(9); return;
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

void sub_142afd2e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_18, v8);
            sub_144f66640(local_18, 1);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v8);
            sub_144f665e0(local_14);
        }
    }
    return;
}

uint64_t sub_142afd390(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_c;

    sub_142afd1c0(&local_c, a2, a1);
    v1 = local_c;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (v2 != NULL) {
            return *(uint64_u *)v2;
        }
    }
    return 0;
}

void sub_142afd3e0(struct s_1401bd1f0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_138[32];
    uint8_t local_118[256];

    sub_144e4cc20(local_118, ((void *)("americas://%s/startContent\?MODE=%s")), a2, a4 == 0 ? a2 : (uint64_t)"Current");
    if (a3 != 0) {
        v1 = (uint64_t)local_138 + strlen(local_118);
        *(uint8_t *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 32) = 0x454d414757454e26;
    }
    v2 = (uint64_t)local_138 + strlen(local_118);
    *(uint32_u *)(v2 + 32) = 0x646f4323;
    *(uint16_u *)(v2 + 36) = 101;
    v3 = strlen(local_118);
    sub_1401bd1f0(a1, local_118, (uint32_t)v3);
    return;
}

void sub_142afd480(uint8_t a1)
{
    sub_141b45c30(a1 & 1); return;
}

void sub_142afd490(struct s_142afd490_0 *a1, struct s_142afd490_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v15, v17, v18, v19, v20, v24, v25, v26, v27, v30, v32, v33,
        v34, v35, v36, v38, v39, v40, v41, v57, v58, v60, v64, v69, v71, v74, v75, v83, v84, v86, v87,
        v88;
    void *v2, *v3, *v9, *v13, *v16, *v22, *v28, *v31, *v52, *v53, *v55, *v56, *v66, *v67, *v68, *v70,
        *v72, *v73, *v76, *v79, *v80, *v81, *v85;
    uint8_t v6, v59;
    uint128_t v8, v14, v29, v63;
    uint64_t v21, v37, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v61, v62, v65, v77, v78,
        v82, v89;
    bool v23;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = *(uint32_u *)v2;
        v5 = a1->f0x30_32;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        if (v5 == 0) {
            v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v10 = v5 - 1;
            v9 = (void *)a1->f0x38_64;
            v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v7;
            for (;;) {
                v12 = v11 & v10;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 656;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v8, v14));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 40) != v4) goto continue_142afd55e;
                        if ((v18 | (v12 << 4)) != -1) goto continue_b67;
                        goto L_b13;
                    continue_142afd55e:
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    L_b13:
        v20 = *(uint32_u *)(((char *)(v2)) + 4);
        v21 = v5;
        for (;;) {
            v22 = (void *)a1->f0x38_64;
            v23 = (uint32_t)v21 == 0;
            if (v23) {
                v24 = 0;
            } else {
                v25 = v21 - 1;
                v26 = v7;
                for (;;) {
                    v27 = v26 & v25;
                    v28 = ((char *)(v22)) + (uint64_t)v27 * 656;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v8, v29));
                    if (v30 != 0) {
                        v31 = ((char *)(v28)) + 16;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 40) != v4) goto continue_142afd5ed;
                            v34 = (uint32_t)v21 << 4;
                            v35 = v33 | (v27 << 4);
                            if (v35 == v34) goto continue_b67;
                            v36 = v34 - 1;
                            v37 = v35;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v37 >> 4) * 656 + ((uint32_t)v37 & 0xf)))) goto continue_b67;
                                if (v36 == (uint32_t)v37) goto continue_b67;
                                v37 = (uint32_t)(v37 + 1);
                            }
                        continue_142afd5ed:
                            v38 = (v32 - 1) & v32;
                            v32 = v38;
                        } while (v32 != 0);
                    }
                    v39 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v39 != 0) break;
                    v26 = v27 + 1;
                }
                v40 = a1->f0x34_32;
                if (v40 != (uint32_t)v21 * 1392 / 100) break;
                v24 = v40;
            }
            v41 = v24 << 1;
            v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
            v43 = (v42 >> 1) | v42;
            v44 = (v43 >> 2) | v43;
            v45 = (v44 >> 4) | v44;
            v46 = (v45 >> 8) | v45;
            v47 = ((v46 >> 16) | v46) + 1;
            v48 = (v47 >> 4) * 656;
            v49 = sub_144d9c140(16, v48);
            a1->f0x38_64 = v49;
            a1->f0x30_32 = (uint32_t)(v47 >> 4);
            v50 = 0;
            do {
                *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v49 + v50))) + 8) = 0x8080808080808080;
                v50 = v50 + 656;
            } while (v48 != v50);
            if (__builtin_expect(!!(!v23), 1)) {
                v51 = (uint64_t)(uint32_t)v21 * 656 + (uint64_t)v22;
                v52 = v22;
                do {
                    v53 = ((char *)(v52)) + 16;
                    v54 = 0;
                    do {
                        v55 = ((char *)(v52)) + v54;
                        if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b31;
                        v56 = ((char *)(v53)) + v54 * 40;
                        v57 = a1->f0x30_32;
                        v58 = *(uint32_u *)v56;
                        v60 = (v57 - 1) & (v58 >> 7);
                        v59 = (uint8_t)v58 & 0x7f;
                        v61 = v57;
                        do {
                            v62 = a1->f0x38_64 + (uint64_t)v60 * 656;
                            v63 = *(uint128_t *)v62;
                            v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v64 == 0) goto continue_b40;
                            v65 = ctz32(v64);
                            v66 = (void *)(v62 + v65 * 40);
                            *(uint8_t *)(v62 + v65) = v59;
                            *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)v56;
                            *(uint32_u *)(((char *)(v66)) + 24) = *(uint32_u *)(((char *)(v56)) + 8);
                            v67 = ((char *)(v66)) + 32;
                            *(uint128_u *)v67 = 0;
                            v68 = ((char *)(v56)) + 20;
                            v69 = *(uint32_u *)v68;
                            v70 = ((char *)(v56)) + 16;
                            v71 = *(uint32_u *)v70;
                            if (__builtin_expect(!!(((v71 != 0) | (v69 == 0)) != 1), 0)) {
                                v72 = (void *)sub_144d9c140(4, (uint64_t)v69 << 3);
                                v73 = ((char *)(v66)) + 40;
                                *(ptr_u *)v73 = v72;
                                if (v72 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v67 = v69;
                                v74 = *(uint32_u *)v68;
                                if (v74 == 0) {
                                    v75 = 0;
                                } else {
                                    v76 = *(ptr_u *)(((char *)(v56)) + 24);
                                    v77 = (uint64_t)v74 << 3;
                                    v78 = 0;
                                    do {
                                        v79 = ((char *)(v72)) + v78;
                                        if (v79 != NULL) {
                                            *(uint64_u *)v79 = *(uint64_u *)(((char *)(v76)) + v78);
                                        }
                                        v78 = v78 + 8;
                                    } while (v77 != v78);
                                    v75 = *(uint32_u *)v68;
                                    v72 = *(ptr_u *)v73;
                                }
                                *(uint32_u *)v70 = 0;
                                *(uint32_u *)v67 = *(uint32_u *)v70;
                                *(uint32_u *)(((char *)(v66)) + 36) = v75;
                                *(uint32_u *)v68 = 0;
                                if (v72 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 0);
                                }
                            } else {
                                *(uint32_u *)v67 = v71;
                                *(uint32_u *)(((char *)(v66)) + 36) = v69;
                            }
                            v80 = ((char *)(v66)) + 40;
                            *(uint64_u *)v80 = 0;
                            v81 = ((char *)(v56)) + 24;
                            *(uint64_u *)v81 = 0;
                            *(uint64_u *)v80 = *(uint64_u *)v81;
                            *(uint32_u *)v70 = 0;
                            *(uint32_u *)(((char *)(v66)) + 48) = *(uint32_u *)(((char *)(v56)) + 32);
                            *(uint8_t *)v55 = 128;
                            *(uint32_u *)v68 = 0;
                            v82 = *(uint64_u *)v81;
                            if (v82 != 0) {
                                sub_144d9c130(v82);
                            }
                            *(uint32_u *)v70 = 0;
                            v61 = a1->f0x30_32;
                            *(uint64_u *)v81 = 0;
                        continue_b40:
                            v60 = (v60 + 1) & (uint32_t)(v61 - 1);
                        } while ((uint16_t)v64 == 0);
                    continue_b31:
                        v54 = v54 + 1;
                    } while (v54 != 16);
                    v52 = ((char *)(v52)) + 656;
                } while ((uint64_t)v52 != v51);
            }
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v21 = a1->f0x30_32;
        }
        v83 = ctz32(v39);
        v84 = (v27 << 4) | v83;
        *(uint8_t *)(((char *)(v28)) + v83) = v6;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v85 = (void *)a1->f0x38_64;
        v86 = a1->f0x30_32 << 4;
        if (__builtin_expect(!!(v84 == v86), 0)) {
            v87 = v84;
        } else {
            v87 = v84;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 656 + (v87 & 0xf)))) break;
                v88 = v87 + 1;
                if (v86 == v88) {
                    v87 = v86;
                    break;
                }
                v87 = v88;
            }
        }
        v89 = (uint64_t)v85 + (uint64_t)(v87 >> 4) * 656 + (uint64_t)(v87 & 0xf) * 40;
        *(uint32_u *)(v89 + 16) = v4;
        *(uint32_u *)(v89 + 24) = v20;
        *(uint128_u *)(v89 + 32) = 0;
        *(uint32_u *)(v89 + 48) = 0xffffffff;
    continue_b67:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void sub_142afda20(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
            sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 9, 3);
        }
    }
    return;
}

void sub_142afdab0(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_14;

    sub_142afd1c0(&local_14, 0x64379c80, 0);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    *(uint64_u *)a1 = v3;
    return;
}

void sub_142afdb00(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_14;

    sub_142afd1c0(&local_14, 0x2a2d45a7, 0);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    *(uint64_u *)a1 = v3;
    return;
}

void sub_142afdb50(struct s_142afdb50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1b4_8 == 0), 1)) {
        a1->f0x1b4_8 = 1;
        a1->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_142afdb70(struct s_142afdb80_0 *a1)
{
    sub_142afdb80(a1); return;
}

void sub_142afdb80(struct s_142afdb80_0 *a1)
{
    if (a1->f0x68_64 != 0) {
        sub_142afdbb0(a1);
        a1->f0x68_64 = 0;
    }
    return;
}

void sub_142afdbb0(struct s_142afdbb0_0 *a1)
{
    struct s_142afdbb0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (a1->f0x68_64 == 0) {
        return;
    }
    sub_141c82b20(0xffff);
    sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
    v1 = (struct s_142afdbb0_32 *)a1->f0x68_64;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            ((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_14292f3c0(*(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_14292ef80(); return;
}

void sub_142afdc20(struct s_142afdc20_0 *a1)
{
    uint32_t v1;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v5;
    void *v4;
    struct s_142afe1b0_0 *v6;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)(a1->f0x28_64 + 96);
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            sub_1403c9020(v2);
            *(uint32_u *)(((char *)((void *)v2)) - 68) = 0;
            v4 = ((char *)((void *)v2)) - 64;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(((char *)((void *)v2)) - 72) = 0;
            *(uint64_u *)v4 = 0;
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 144));
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x24_32 = 0;
    sub_142afdce0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)));
    sub_142afe140();
    if (__builtin_expect(!!(a1->f0x1b3_8 == 1), 0)) {
        sub_145bf6af0(((struct s_145bf6a30_0 *)(a1))); return;
    }
    v6 = ((struct s_142afe1b0_0 *)(*(ptr_u *)&g_14aae3b70));
    if (v6 != NULL) {
        sub_142afe1b0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 232);
    }
    *(uint64_u *)&g_14aae3b70 = 0;
    return;
}

void sub_142afdce0(struct s_142afdce0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v6 = ((char *)(v5)) + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(((char *)(v5)) + 76) = 0;
            v9 = ((char *)(v5)) + 80;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v5)) + 72) = 0;
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(((char *)(v5)) + 116) = 0;
            v12 = ((char *)(v5)) + 120;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v5)) + 112) = 0;
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(((char *)(v5)) + 156) = 0;
            v15 = ((char *)(v5)) + 160;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v5)) + 152) = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(((char *)(v5)) + 196) = 0;
            v18 = ((char *)(v5)) + 200;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v5)) + 192) = 0;
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(uint32_u *)(((char *)(v5)) + 236) = 0;
            v21 = ((char *)(v5)) + 240;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v5)) + 232) = 0;
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            *(uint32_u *)(((char *)(v5)) + 276) = 0;
            v24 = ((char *)(v5)) + 280;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(((char *)(v5)) + 272) = 0;
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            *(uint32_u *)(((char *)(v5)) + 316) = 0;
            v27 = ((char *)(v5)) + 320;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(((char *)(v5)) + 312) = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            *(uint32_u *)(((char *)(v5)) + 356) = 0;
            v30 = ((char *)(v5)) + 360;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v5)) + 352) = 0;
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(((char *)(v5)) + 396) = 0;
            v33 = ((char *)(v5)) + 400;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(((char *)(v5)) + 392) = 0;
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            *(uint32_u *)(((char *)(v5)) + 436) = 0;
            v36 = ((char *)(v5)) + 440;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(((char *)(v5)) + 432) = 0;
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            *(uint32_u *)(((char *)(v5)) + 476) = 0;
            v39 = ((char *)(v5)) + 480;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)(((char *)(v5)) + 472) = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            *(uint32_u *)(((char *)(v5)) + 516) = 0;
            v42 = ((char *)(v5)) + 520;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(((char *)(v5)) + 512) = 0;
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            *(uint32_u *)(((char *)(v5)) + 556) = 0;
            v45 = ((char *)(v5)) + 560;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(((char *)(v5)) + 552) = 0;
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            *(uint32_u *)(((char *)(v5)) + 596) = 0;
            v48 = ((char *)(v5)) + 600;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)(((char *)(v5)) + 592) = 0;
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        *(uint32_u *)(((char *)(v5)) + 636) = 0;
        v51 = ((char *)(v5)) + 640;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint32_u *)(((char *)(v5)) + 632) = 0;
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 656;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142afe140(void)
{
    struct class_146186550 *v1;
    struct class_146186550 *v2;

    v1 = ((struct class_146186550 *)(*(ptr_u *)&g_147bd2500));
    if (v1 != NULL) {
        ((struct class_146186550 *)(v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    v2 = ((struct class_146186550 *)(*(ptr_u *)&g_147bd2508));
    *(uint64_u *)&g_147bd2500 = 0;
    if (v2 != NULL) {
        ((struct class_146186550 *)(v2))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
    }
    *(uint64_u *)&g_147bd2508 = 0;
    return;
}

void sub_142afe1b0(struct s_142afe1b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v17, v18, v22, v24;
    struct s_142afe1b0_32 *v6, *v12, *v13;
    bool v8;
    struct s_142afe1b0_33 *v10;
    struct s_142afe1b0_34 *v11;
    struct s_142afe1b0_35 *v14, *v15;
    struct s_142afe1b0_36 *v16;
    void *v19, *v23;
    uint32_t v20;
    struct s_1403c9020_0 *v21;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x164_32 = 0;
    v2 = a1->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x14c_32 = 0;
    v3 = a1->f0x150_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0xf4_32 = 0;
    v4 = a1->f0xf8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xdc_32 = 0;
    v5 = a1->f0xe0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    if (__builtin_expect(!!(a1->f0xa8_64 != 0), 0)) {
        for (;;) {
            v6 = (struct s_142afe1b0_32 *)a1->f0x98_64;
            if (v6 == NULL) continue;
            v7 = atomic_cas64((uint64_t)&v6->f0x20_64, (uint64_t)&a1->f0x98_64, 0);
            v8 = (uint64_t)&a1->f0x98_64 == v7;
            if (__builtin_expect(!!((uint64_t)&a1->f0x98_64 != (v8 ? (uint64_t)&a1->f0x98_64 : v7)), 0)) {
                v9 = a1->f0xa8_64;
            } else {
                v10 = (struct s_142afe1b0_33 *)a1->f0xb0_64;
                for (; v10 != NULL; v10 = ((struct s_142afe1b0_33 *)(v10->f0x0_64))) {
                    v11 = (struct s_142afe1b0_34 *)v10->f0x8_64;
                    if ((void *)v6 == v11 && (uint64_t)v11 != v10->f0x18_64) {
                        v10->f0x8_64 = v11->f0x10_64;
                        v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                    }
                }
                v12 = (struct s_142afe1b0_32 *)a1->f0x98_64;
                if (__builtin_expect(!!(v12 == v6), 0)) {
                    a1->f0x98_64 = v12->f0x10_64;
                    v6->f0x10_64 = 0;
                    v13 = (struct s_142afe1b0_32 *)a1->f0x98_64;
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        v13->f0x18_64 = 0;
                    } else {
                        a1->f0xa0_64 = 0;
                    }
                } else {
                    v14 = (struct s_142afe1b0_35 *)a1->f0xa0_64;
                    if ((void *)v14 == v6) {
                        a1->f0xa0_64 = v14->f0x18_64;
                        v6->f0x18_64 = 0;
                        v15 = (struct s_142afe1b0_35 *)a1->f0xa0_64;
                        if (v15 != NULL) {
                            v15->f0x10_64 = 0;
                        }
                    } else {
                        v16 = (struct s_142afe1b0_36 *)v6->f0x10_64;
                        *(ptr_u *)(v6->f0x18_64 + 16) = v16;
                        v16->f0x18_64 = v6->f0x18_64;
                        *(uint128_u *)&v6->f0x10_64 = 0;
                    }
                }
                v9 = a1->f0xa8_64 - 1;
                a1->f0xa8_64 = v9;
            }
            if (v9 == 0) break;
        }
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 128)));
    v17 = a1->f0x88_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x88_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)));
    sub_142afdce0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)));
    v18 = a1->f0x38_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v19 = (void *)a1->f0x28_64;
    v20 = a1->f0x24_32;
    if (v20 != 0) {
        v21 = ((struct s_140008d40_0 *)(((char *)(v19)) + 96));
        v22 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 7);
        do {
            sub_1403c9020(v21);
            *(uint32_u *)(((char *)((void *)v21)) - 68) = 0;
            v23 = ((char *)((void *)v21)) - 64;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)((void *)v21)) - 72) = 0;
            *(uint64_u *)v23 = 0;
            v21 = ((struct s_140008d40_0 *)(((char *)((void *)v21)) + 144));
            v22 = v22 - 144;
        } while (v22 != 0);
        v19 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_142afe460(uint32_t a1)
{
    if (a1 == 1) {
        sub_142afdc20(((struct s_142afdc20_0 *)(*(uint64_u *)&g_14aae3b70))); return;
    }
    if (a1 != 8) {
        return;
    }
    sub_142afdb70(((struct s_142afdb80_0 *)(*(uint64_u *)&g_14aae3b70))); return;
}

__regs_t sub_142afe490(struct s_142afe490_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v9, v13;
    uint64_t v2, v3, v7, v10, v11, v12, v14;
    uint8_t v6, v8;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return __regs(  v1,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = sub_145946390();
        v3 = ((int32_t (*)(FD_ANYARGS))sub_142afe740)(a1, 32,   &xmm0);
        if ((uint8_t)v3 != 0) {
            sub_1421b77c0((uint32_t)v2, a1->f0x1ac_8);
            sub_145b4c010();
            a1->f0x1b0_8 = 1;
            return __tailcall(sub_142afe7d0(((struct s_140127200_32 *)(a1))));
        }
        break;
    case 1:
        a1->f0x78_32 = 1;
        v3 = sub_145cb8770();
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            return __regs(  v3,   xmm0);
        }
        v4 = a1->f0x19c_32;
        if (a1->f0x68_64 == 0) {
            v5 = v4;
        } else if (a1->f0x199_8 != 0) {
            v5 = 0xb5cde1e;
        } else if (a1->f0x100_8 != 0) {
            v5 = v4;
        } else if (a1->f0x198_8 != 0) {
            v5 = 0x576f7314;
        } else {
            v5 = a1->f0x40_32 == 0x31b22b23 ? (uint32_t)0x7c4194bd : 0x1d94de8c;
        }
        sub_14263d9a0(v5);
        a1->f0x19c_32 = v5;
        sub_14220f260();
        v6 = a1->f0x100_8;
        if (v6 != 1) {
            v7 = sub_141cac880();
            v8 = a1->f0x199_8;
            if ((((uint8_t)v7 | v6 | v8) & 1) == 0) {
                v9 = 3;
            } else {
                v10 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
                sub_142afe7f0(v10);
                v9 = 2;
            }
        } else {
            v11 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x199_8;
            sub_142afe7f0(v11);
            v9 = 2;
        }
        a1->f0x7c_32 = v9;
        a1->f0x199_8 = 0;
        v12 = 13;
        return __tailcall(sub_14222d390(v12));
    case 2:
        v3 = ((int32_t (*)(FD_ANYARGS))sub_1428bba20)(  &xmm0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return __regs(  v3,   xmm0);
        }
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1428bc120)(  &xmm0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return __regs(  v3,   xmm0);
        }
        v3 = sub_1428bba70();
        if ((uint8_t)v3 == 0) {
            sub_1428bba90();
            sub_1428bbc80();
            sub_141ac7760(11);
            a1->f0x7c_32 = 3;
        } else if (*(uint32_u *)&g_1498f828c != 12) {
            return __tailcall(sub_141ac7760(12));
        }
        break;
    case 3:
        v3 = sub_145cb8770();
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v3 = sub_1400c71b0();
            a1->f0x78_32 = 3;
            if ((uint8_t)v3 != 0) {
                a1->f0x7c_32 = 6;
                v12 = 5;
                return __tailcall(sub_14222d390(v12));
            }
            a1->f0x7c_32 = 5;
        }
        break;
    case 4:
        a1->f0x78_32 = 4;
        ((void (*)(FD_ANYARGS))sub_145942ad0)(1, 32,   &xmm0,   &v3);
        a1->f0x1ac_8 = 0;
        a1->f0x7c_32 = 7;
        break;
    case 5:
        a1->f0x78_32 = 5;
        ((void (*)(FD_ANYARGS))sub_145942ad0)(0, 32,   &xmm0,   &v3);
        a1->f0x1ac_8 = 0;
        a1->f0x7c_32 = 9;
        break;
    case 6:
        if (a1->f0x1ac_8 != 1) {
            a1->f0x78_64 = 0x400000006;
            v3 = 0x400000006;
        } else {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_14041e8c0)(&g_147bd2140, *(uint32_u *)&g_147bd2318,   &xmm0);
            if ((uint8_t)v3 != 0) {
                v13 = a1->f0x7c_32;
                a1->f0x78_32 = v13;
                a1->f0x7c_32 = 4;
                v3 = v13;
            }
        }
        break;
    case 7:
        return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_140849cf0)(a1, 32));
    case 8:
        v14 = 0x800000008;
        a1->f0x78_64 = v14;
        return __tailcall(sub_1421b9bd0(__noarg, 32, a3));
    case 9:
        v14 = 0x900000009;
        a1->f0x78_64 = v14;
        return __tailcall(sub_1421b9bd0(__noarg, 32, a3));
    default:
        __unreachable();
    }
    return __regs(  v3,   xmm0);
}

int32_t sub_142afe740(struct s_142afe740_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1b0_8 != 1) {
        return v1;
    }
    a1->f0x1ad_8 = 1;
    sub_144ec8b40();
    v2 = *(uint32_u *)(((char *)(sub_1453d54b0())) + 20);
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1421b6d70() == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_142afe820(((struct s_142afe820_0 *)(a1)));
            return 0;
        }
    }
    if (*(uint32_u *)&g_147bd24f8 == 0) {
        sub_1421b6ab0();
        a1->f0x1ad_8 = 0;
        return v1;
    }
    sub_141dc36e0();
    return 0;
}

void sub_142afe7d0(struct s_142afe7d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1c0_64 != 0), 0)) {
        sub_1459a31d0(((char *)((void *)a1)) + 448); return;
    }
    return;
}

uint64_t sub_142afe7f0(uint8_t a1)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        sub_1458e20f0(((struct class_146194e60 *)(&g_147bdbfc8)));
    } else {
        sub_1428bb6f0();
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1428bba90)()));
}

void sub_142afe820(struct s_142afe820_0 *a1)
{
    if (a1->f0x1c0_64 == 0) {
        a1->f0x1c0_64 = ((uint64_t)(sub_1422269b0(1)));
    }
    return;
}

void sub_142afe850(struct s_142afe850_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    sub_142258e50();
    if (a1->f0x40_32 != a2) {
        *(uint8_t *)&g_149df77c0 = 1;
        sub_142afc890(a1, a2, a3, 1); return;
    }
    v1 = a1->f0x7c_32;
    if (v1 != 3) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_147bd2140)), *(uint32_u *)&g_147bd2318) == 0) {
            a1->f0x7c_32 = 2;
            a1->f0x199_8 = 1;
            sub_142afe7f0(1); return;
        }
        v2 = a1->f0x7c_32;
    }
    if (v2 == 2) {
        a1->f0x199_8 = 1;
        sub_142afe7f0(1); return;
    }
    *(uint8_t *)&g_149df77c0 = 1;
    sub_142afc890(a1, a2, a3, 1); return;
}

void sub_142afe8d0(uint32_t a1, struct s_142afc5f0_1 *a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_142afe8d0_32 *v3;
    int32_t v4, v7;
    float v6;
    uint8_t local_98[112];

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    do {
        sub_142afc5f0(((struct s_142afc5f0_0 *)(local_98)), a2);
        v3 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
        v4 = v3->f0x8_32;
        if (v4 != v3->f0xc_32) goto continue_b6;
        if (v4 < 32) {
            v5 = 32;
        } else {
            v6 = (float)(int64_t)(uint64_t)v4;
            v7 = f32_to_i64_trunc(v6 + v6);
            v5 = (v4 == v7) + v7;
        }
        v3 = (struct s_142afe8d0_32 *)sub_140aeb590(v4, v5, ((struct s_1408f6da0_32 *)(v3->f0x20_64)));
        sub_1410752f0(v3, ((struct s_1406b19e0_16 *)(*(uint64_u *)a3)));
    continue_b6:
        sub_140e5eee0(v3, local_98);
        sub_1414a2360(a3, ((uint64_t)(v3)));
        a2 = ((struct s_142afc5f0_1 *)(((char *)((void *)a2)) + 144));
        v2 = v2 - 144;
    } while (v2 != 0);
    return;
}

int32_t sub_142afe990(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[16];

    if (a1 != 0x1de05eb0) {
        v1 = (rax & 0xffffffffffffff00) | 8;
    } else {
        sub_142afd3e0(((struct s_140008d40_0 *)(local_20)), ((uint64_t)("Story000")), 0, 0);
        v2 = sub_142931d00(((struct s_141d650f0_0 *)(sub_14154c9a0())), ((struct s_140008d40_0 *)(local_20)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_20)));
        v1 = v2;
    }
    return v1;
}

int32_t sub_142afe9e0(uint32_t a1, struct s_142afe9e0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 8;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    while (a2->f0x0_32 != a3 || (v3 = a2->f0x6f_8, (v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)a2->f0x68_16) == 0)) {
        rax = v2 - 144;
        if (v2 == 144) {
            return (rax & 0xffffffffffffff00) | 8;
        }
        a2 = ((struct s_142afe9e0_1 *)(((char *)((void *)a2)) + 144));
        v2 = rax;
    }
    return sub_1429317f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 96)), a4);
}

void sub_142afea30(void *a1, struct s_142afea30_1 *a2)
{
    if ((uint8_t)sub_142afc5c0(a2->f0x0_32) == 0) {
        sub_142afc5d0(((struct s_142324400_0 *)(((char *)(a1)) + 268)), a2); return;
    }
    return;
}

void sub_142afea70(struct s_142afea70_0 *a1, uint32_t a2)
{
    a1->f0x1a8_32 = a2;
    return;
}

void sub_142afea80(struct s_142afea80_0 *a1)
{
    if (a1->f0x40_32 != 0x31b22b23) {
        sub_14222d390(7);
        a1->f0x1a4_8 = 0;
        return;
    }
    sub_14222d390(9); return;
}

void sub_142afeac0(struct s_142afeac0_0 *a1)
{
    uint64_t v1, v4;
    bool v2;
    struct s_142afeac0_32 *v3;
    struct s_142afeac0_36 *v5;
    struct s_142afeac0_35 *v6;
    struct s_142afeac0_33 *v7;

    v1 = atomic_cas64((uint64_t)&g_14a1efc58, (uint64_t)&a1->f0x98_64, 0);
    v2 = (uint64_t)&a1->f0x98_64 == v1;
    if ((uint64_t)&a1->f0x98_64 != (v2 ? (uint64_t)&a1->f0x98_64 : v1)) {
        return;
    }
    v3 = (struct s_142afeac0_32 *)a1->f0xb0_64;
    while (v3 != NULL) {
        v4 = v3->f0x8_64;
        if (v4 == (uint64_t)&g_14a1efc38 && v4 != v3->f0x18_64) {
            v3->f0x8_64 = *(uint64_u *)&g_14a1efc48;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
        v3 = (struct s_142afeac0_32 *)v3->f0x0_64;
    }
    if (__builtin_expect(!!(a1->f0x98_64 == (uint64_t)&g_14a1efc38), 0)) {
        a1->f0x98_64 = *(uint64_u *)&g_14a1efc48;
        *(uint64_u *)&g_14a1efc48 = 0;
        v5 = (struct s_142afeac0_36 *)a1->f0x98_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0xa0_64 = 0;
        }
    } else if (a1->f0xa0_64 == (uint64_t)&g_14a1efc38) {
        a1->f0xa0_64 = *(uint64_u *)&g_14a1efc50;
        *(uint64_u *)&g_14a1efc50 = 0;
        v6 = (struct s_142afeac0_35 *)a1->f0xa0_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a1efc48));
        *(ptr_u *)(*(uint64_u *)&g_14a1efc50 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_14a1efc50;
        *(uint128_u *)&g_14a1efc48 = 0;
    }
    a1->f0xa8_64 = a1->f0xa8_64 - 1;
    return;
}

int8_t sub_142afebd0(uint32_t a1, struct s_142afebd0_1 *a2, uint32_t a3, struct s_142afebd0_3 *a4)
{
    uint64_t v1, v2, v5, v6, v7, v9;
    uint32_t v3;
    void *v4;
    v256_t v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    while (a2->f0x0_32 != a3) {
        if (v2 == 144) {
            return 0;
        }
        a2 = ((struct s_142afebd0_1 *)(((char *)((void *)a2)) + 144));
        v2 = v2 - 144;
    }
    a4->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a4 = *(uint128_u *)a2;
    if ((void *)a2 != a4) {
        a4->f0x1c_32 = 0;
        v3 = a2->f0x1c_32;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 2;
            v4 = (void *)a2->f0x20_64;
            if (a4->f0x18_32 < v3) {
                v6 = a4->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                a4->f0x20_64 = 0;
                a4->f0x18_32 = 0;
                v7 = sub_144d9c140(4, v5);
                a4->f0x20_64 = v7;
                if (v7 == 0) {
                    __trap("bp");
                }
                a4->f0x18_32 = v3;
            }
            memcpy(((void *)(a4->f0x20_64)), v4, v5);
            a4->f0x1c_32 = v3;
        }
    }
    v8 = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)a4)) + 58) = *(v256_u *)(((char *)((void *)a2)) + 58);
    *(v256_u *)(((char *)((void *)a4)) + 40) = v8;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a4)) + 96)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 96)));
    a4->f0x70_64 = a2->f0x70_64;
    a4->f0x78_32 = a2->f0x78_32;
    a4->f0x7c_32 = a2->f0x7c_32;
    a4->f0x88_32 = a2->f0x88_32;
    v9 = a2->f0x80_64;
    a4->f0x80_64 = v9;
    return 1;
}

void sub_142afed00(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v10;
    uint64_t v4, v5, v7, v8;
    void *v9;
    bool v11;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v7 = v4 + 16;
    v8 = v5 + 16;
    for (;;) {
        v9 = ((char *)(a2)) + v8;
        if (*(uint32_u *)(((char *)(v9)) + 32) == a4) break;
        if (v2 == v1) {
            v10 = v1;
            goto continue_b16;
        }
        v10 = v2 + 1;
        for (;;) {
            v11 = v10 == v1;
            if (v10 >= v1) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 656 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v1;
    continue_b16:
        v8 = (uint64_t)(v10 >> 4) * 656 + (v10 & 0xf) * 40 + 16;
        if (v8 == v7) {
            v6 = 0;
            *(uint32_u *)a3 = v6;
            return;
        }
        v2 = v10;
    }
    v6 = *(uint32_u *)v9;
    *(uint32_u *)a3 = v6;
    return;
}

int8_t sub_142afedf0(uint32_t a1, void *a2, uint32_t a3, struct s_145cecff0_0 *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 40) != a3) goto continue_142afee4d;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                sub_145cecff0(a4, ((struct s_1400095e0_32 *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 32)));
                return 1;
            continue_142afee4d:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_142afeea0(struct class_146209ce0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((struct class_146209ce0 *)(a1))->vf113();
    if (v1 != 0) {
        *(uint32_u *)&g_14697ee34 = v1;
    }
    return;
}

void sub_142afeec0(struct s_142afeec0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_142afeec0_32 *v6;
    uint32_t v7;
    void *v8, *v9;
    uint64_t local_20;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)a2;
    v3 = *(uint64_u *)&g_14abce178;
    local_20 = v2;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = local_20;
        }
    }
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)((v2 == 0 ? v2 : v2 + 8) + 24)));
    v7 = v6->f0x8_32;
    a1->f0x8_32 = v7;
    if (v7 != 0) {
        v8 = ((char *)((void *)v6)) + 40;
        v9 = (void *)sub_144f97130(v7);
        a1->f0x0_64 = (uint64_t)v9;
        memcpy(v9, v8, v7);
    }
    return;
}

int8_t sub_142afef80(struct s_142afef80_0 *a1)
{
    uint64_t v1;

    v1 = sub_1421b6fc0();
    return (((uint8_t)v1 | *(uint8_t *)&g_149ab3682) ^ 1) & a1->f0x1a4_8;
}

void sub_142afefb0(struct s_142afef80_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_142afef80(a1) == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "STORY000_RESUME",   &v1);
    sub_142afe990((uint32_t)v1); return;
}

int8_t sub_142afefe0(struct s_142afefe0_0 *a1)
{
    sub_142afdb50(a1);
    return (*(uint32_u *)&g_14abbef40 - a1->f0x1b8_32 > 2999) & a1->f0x1b4_8;
}
