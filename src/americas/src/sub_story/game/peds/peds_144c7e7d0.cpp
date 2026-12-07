#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c7e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_1406685d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cd0.h"
#include "americas/src/sub_story/game/peds/peds_1425648d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/scene/scene_1439b11e0.h"
#include "americas/src/sub_story/game/physics/physics_144891970.h"
#include "americas/src/sub_story/game/physics/physics_144891af0.h"
#include "americas/src/sub_story/game/physics/physics_144891d60.h"
#include "americas/src/sub_story/game/peds/peds_144c7f730.h"
#include "americas/src/sub_story/game/peds/peds_144c7f770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe740.h"
#include "americas/src/sub_story/game/peds/peds_145a76fa0.h"
#include "americas/src/sub_story/game/peds/peds_145a77590.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb47f0.h"

void sub_144c7e7d0(struct s_144c7e7d0_0 *a1, struct s_144c7e7d0_1 *a2)
{
    struct s_144c7e7d0_32 *v1;
    struct s_142ec0c50_2 *v2;
    uint8_t local_14[4];

    if (a1 != NULL) {
        v1 = (struct s_144c7e7d0_32 *)a1->f0x10_64;
        v2 = (struct s_142ec0c50_2 *)sub_140c59a70(v1->f0x60_32, ((void *)(v1->f0x68_64)), a2);
        if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
            sub_142ec0c50(local_14, a1, v2, 0xd14be095);
        }
    }
    return;
}

void class_146701b30::sub_144c7e820(uint32_t a2, struct s_140003340_34 *a3, uint32_t a4)
{
    struct s_142ee71b0_1 *v1;
    uint32_t v2, v5, v7;
    struct s_144c7e820_32 *v3;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    void *v17;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint32_t local_52c;
    uint8_t local_528[20];
    uint32_t local_510;
    uint8_t local_501[249];
    uint8_t local_408[64];
    uint8_t local_3c8[64];
    uint8_t local_388[64];
    uint8_t local_348[15];
    uint8_t local_339[249];
    uint8_t local_240[15];
    uint8_t local_231[249];
    uint8_t local_138[264];

    if (a4 == 0) {
        return;
    }
    local_538 = *(uint32_u *)&g_14ab3cd80;
    v1 = (struct s_142ee71b0_1 *)sub_1404dd470(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x10_32;
    local_534 = v2;
    v3 = (struct s_144c7e820_32 *)sub_140d15740(((struct s_1400b3550_1 *)(a3)));
    if (v3 == NULL) {
        return;
    }
    v4 = a4;
    v5 = v3->f0x20_32;
    v6 = ((uint64_t)(sub_142ec5fb0(((struct class_146396d00 *)(((char *)((void *)v1)) + 400)), &local_534)));
    if (v6 == 0) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_528)), 0);
        *(uint32_u *)&local_528[16] = 0;
        if ((uint8_t)sub_142ee6960(v1, v2, ((struct s_140003340_34 *)(local_528))) == 0) {
            *(uint128_u *)&local_138[240] = 0;
            *(uint64_u *)&local_408[8] = 0;
            *(uint32_u *)&local_408[16] = 0xd14be095;
            *(uint8_t *)&local_408[20] = 0;
            *(ptr_u *)local_408 = (void *)&g_14670ed20;
            *(uint64_u *)&local_408[24] = v4;
            *(uint64_u *)&local_138[256] = 0;
            *(v256_u *)&local_408[32] = v256(0, 0, 0, 0);
            sub_142ee71b0(&local_510, v1, ((struct class_14670ed20 *)(local_408)), ((struct s_1413b3e70_2 *)(local_138)));
            v7 = local_510;
            local_538 = v7;
            local_530 = v7;
            sub_142550cd0(((struct s_1401eb240_34 *)(((char *)((void *)this)) + 288)), &local_530);
        } else {
            v8 = (uint64_t)local_501 & 0xfffffffffffffff0;
            if (v8 != 0) {
                *(ptr_u *)v8 = v1;
                *(uint32_u *)(v8 + 8) = v5;
            }
            v9 = (uint64_t)local_339 & 0xfffffffffffffff0;
            *(ptr_u *)&local_501[233] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_501[225] = (void *)sub_144c7f770;
            *(ptr_u *)&local_501[241] = (void *)sub_140004380;
            if (v9 == 0) {
                v10 = (uint64_t)sub_144c7f770;
                v11 = (uint64_t)sub_140004380;
            } else {
                *(uint128_t *)v9 = *(uint128_t *)v8;
                v10 = *(uint64_u *)&local_501[225];
                v11 = *(uint64_u *)&local_501[241];
            }
            *(uint64_u *)&local_339[225] = v10;
            *(ptr_u *)&local_339[233] = (void *)sub_1408d04c0;
            *(uint64_u *)&local_339[241] = v11;
            *(uint64_u *)&local_3c8[8] = 0;
            *(uint32_u *)&local_3c8[16] = 0xd14be095;
            *(uint8_t *)&local_3c8[20] = 0;
            *(ptr_u *)local_3c8 = (void *)&g_14670ed20;
            *(uint64_u *)&local_3c8[24] = v4;
            *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
            sub_142ee71b0(&local_538, v1, ((struct class_14670ed20 *)(local_3c8)), ((struct s_1413b3e70_2 *)(local_348)));
            local_52c = *(uint32_u *)&local_528[16];
            sub_142550cd0(((struct s_1401eb240_34 *)(((char *)((void *)this)) + 288)), &local_52c);
            v12 = *(uint64_u *)&local_501[241];
            if (v12 != 0) {
                ((fn_t)v12)(v8, &local_52c);
            }
        }
        if (this->f0x120_64 == 0 || this->f0x128_64 == 0) {
            sub_144fc2ca0(this->f0x130_32);
        }
    } else {
        v13 = (uint64_t)local_501 & 0xfffffffffffffff0;
        if (v13 != 0) {
            *(ptr_u *)v13 = v1;
            *(uint32_u *)(v13 + 8) = v5;
            *(uint64_u *)(v13 + 16) = v6;
        }
        v14 = (uint64_t)local_231 & 0xfffffffffffffff0;
        *(ptr_u *)&local_501[233] = (void *)sub_141b7b630;
        *(ptr_u *)&local_501[225] = (void *)sub_144c7f730;
        *(ptr_u *)&local_501[241] = (void *)sub_140004380;
        if (v14 == 0) {
            v15 = (uint64_t)sub_144c7f730;
            v16 = (uint64_t)sub_140004380;
        } else {
            *(uint64_u *)(v14 + 16) = *(uint64_u *)(v13 + 16);
            *(uint128_t *)v14 = *(uint128_t *)v13;
            v15 = *(uint64_u *)&local_501[225];
            v16 = *(uint64_u *)&local_501[241];
        }
        *(uint64_u *)&local_231[225] = v15;
        *(ptr_u *)&local_231[233] = (void *)sub_141b7b630;
        *(uint64_u *)&local_231[241] = v16;
        *(uint64_u *)&local_388[8] = 0;
        *(uint32_u *)&local_388[16] = 0xd14be095;
        *(uint8_t *)&local_388[20] = 0;
        *(ptr_u *)local_388 = (void *)&g_14670ed20;
        *(uint64_u *)&local_388[24] = v4;
        *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
        sub_142ee71b0(&local_538, v1, ((struct class_14670ed20 *)(local_388)), ((struct s_1413b3e70_2 *)(local_240)));
        v17 = (void *)(v6 + 32);
        sub_1400f2140(((char *)((void *)this)) + 288, v17);
        v18 = *(uint64_u *)&local_501[241];
        if (v18 != 0) {
            ((fn_t)v18)(v13, v17);
        }
    }
    return;
}

void class_146701b30::sub_144c7eb70(uint32_t a2, struct s_144c7eb70_2 *a3)
{
    struct s_144c7eb70_34 *v1;
    struct s_144c7eb70_35 *v2;
    uint64_t v3, v7, v8;
    void *v4, *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    uint32_t v6;
    uint8_t local_12c[4];
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[67];
    uint8_t local_a0[104];

    v1 = ((struct s_144c7eb70_34 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c7eb70_35 *)sub_144eaa5a0(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_1404dd470(a2)));
    if (v3 == 0) {
        return;
    }
    this->f0x98_8 = this->f0x98_8 & 0xfe;
    *(uint8_t *)local_128 = 0;
    *(uint8_t *)&local_128[8] = 0;
    *(uint8_t *)&local_128[40] = 0;
    *(uint8_t *)&local_128[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f8)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e8)), 0);
    *(uint32_u *)&local_e8[52] = 0;
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_e8[64] = 0;
    }
    *(uint16_u *)&local_e8[65] = 0;
    *(ptr_u *)&local_e8[16] = a3;
    *(uint32_u *)&local_e8[48] = v1->f0x8_8 != 0 ? (uint32_t)0xf739d07e : 0xd14be095;
    *(uint32_u *)&local_e8[52] = (uint32_t)sub_144c7f6f0(v1, v2->f0x11a0_32);
    *(uint64_u *)&local_128[40] = 1;
    *(uint32_u *)&local_e8[60] = 2;
    v4 = ((char *)((void *)this)) + 288;
    *(uint128_u *)&local_a0[80] = 0;
    *(uint64_u *)&local_a0[96] = 0;
    sub_142ee4c60(((struct class_146396d00 *)(v3 + 400)), local_12c, ((struct s_141819a70_1 *)(local_128)), ((struct s_14006be10_32 *)(local_a0)));
    sub_142550cd0(((struct s_1401eb240_34 *)(v4)), local_12c);
    if (*(uint8_t *)local_128 != 1) {
        return;
    }
    v5 = *(ptr_u *)&local_128[24];
    v6 = *(uint32_u *)&local_128[16];
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 80;
        } while (v7 != v8);
        v5 = *(ptr_u *)&local_128[24];
    }
    *(uint32_u *)&local_128[20] = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

void class_146701b30::sub_144c7ee30(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144c7ee30_34 *v1;
    uint64_t v2, v8, v11, v16, v17, v18, v20, v24, v25;
    struct s_144c7ee30_36 *v3;
    struct s_145a77460_0 *v4;
    struct s_144c7ee30_35 *v5;
    void *v6, *v21, *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41;
    uint32_t v7, v10, v12, v13, v14, v15, v23;
    struct s_144c7ee30_37 *v9;
    struct s_144c7f6f0_0 *v19;
    uint8_t local_180[20];
    uint8_t local_164[4];
    uint8_t local_160[48];
    uint8_t local_130[16];
    uint8_t local_120[67];
    uint128_t local_d8;
    uint8_t local_c8[20];
    uint8_t local_a8[104];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (this->f0x11c_32 != 2) {
        return;
    }
    if (*(uint64_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = (struct s_144c7ee30_34 *)sub_1404dd470(a2->f0x9c_32);
    v2 = ((uint64_t)(sub_1404dd470(a3->f0x9c_32)));
    if (__builtin_expect(!!(((v2 == 0) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    this->sub_1458fe740(((struct s_140003340_34 *)(local_180)), a2);
    if (*(uint64_u *)local_180 == 0 || *(uint64_u *)&local_180[8] == 0) {
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_180[16]) != 0) {
            return;
        }
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_160);
    }
    v3 = (struct s_144c7ee30_36 *)sub_141138160(((struct s_1401eb240_34 *)(local_180)), ((struct s_1404dd080_0 *)(v1->f0x10_64)));
    if (v3 != NULL) {
        v4 = (struct s_145a77460_0 *)v3->f0x28_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            this->f0x148_8 = (uint8_t)sub_145a77460(v4);
        }
    }
    v5 = (struct s_144c7ee30_35 *)v1->f0x10_64;
    v6 = (void *)sub_140c59a70(v5->f0x60_32, ((void *)(v5->f0x68_64)), ((struct s_1401eb240_34 *)(local_180)));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)&local_180[16];
    *(uint128_t *)local_c8 = *(uint128_u *)local_180;
    *(uint32_u *)&local_c8[16] = v7;
    v8 = this->sub_144c7f5f0(a2, ((struct s_1401eb240_34 *)(local_c8)));
    if (v8 == 0) {
        this->f0x138_32 = 0x1ffff;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (uint64_t)v10 << 2;
        v12 = *(uint32_u *)(v9->f0x28_64 + v11) & 0xfffe0000;
        v13 = v12 + v10;
        this->f0x138_32 = v13;
        if (v13 == 0x1ffff) {
            return;
        }
        v14 = *(uint32_u *)(v9->f0x28_64 + v11);
        if ((v14 & 0x7fe0000) != v12) {
            return;
        }
        v15 = v9->f0x30_32;
        if ((v14 & v15) != v15) {
            return;
        }
        v16 = v9->f0x0_64;
        if (v16 == 0) {
            return;
        }
        v17 = v10 * v9->f0x8_32;
        *(uint8_t *)local_160 = 0;
        *(uint8_t *)&local_160[8] = 0;
        *(uint8_t *)&local_160[40] = 0;
        *(uint8_t *)&local_160[44] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_130)), 0);
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_120)), 0);
        *(uint32_u *)&local_120[52] = 0;
        *(v256_u *)&local_120[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_120[56] = 0xa1212100;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v18 = v16 + v17;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_120[64] = 0;
        }
        *(uint16_u *)&local_120[65] = 0;
        v19 = ((struct s_144c7eb70_34 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        v20 = sub_140bff3d0(v6);
        *(uint32_u *)&local_120[52] = (uint32_t)sub_144c7f6f0(v19, (uint32_t)v20);
        *(uint64_u *)&local_160[40] = 1;
        *(uint32_u *)&local_120[48] = 0xd14be095;
        *(uint32_u *)&local_120[60] = 2;
        *(uint64_u *)&local_120[16] = v18;
        v21 = ((char *)((void *)this)) + 288;
        *(uint128_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[96] = 0;
        sub_142ee4c60(((struct class_146396d00 *)(v2 + 400)), local_164, ((struct s_141819a70_1 *)(local_160)), ((struct s_14006be10_32 *)(local_a8)));
        sub_142550cd0(((struct s_1401eb240_34 *)(v21)), local_164);
        sub_1425648d0(sub_1450e1520(a2->f0x9c_32), local_180, 0);
        local_d8 = *(uint128_u *)(((char *)(v6)) + 32);
        sub_144c7e7d0(v1, ((struct s_1401eb240_34 *)(&local_d8)));
        if (*(uint8_t *)local_160 != 1) {
            return;
        }
        v22 = *(ptr_u *)&local_160[24];
        v23 = *(uint32_u *)&local_160[16];
        if (v23 != 0) {
            v24 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
            v25 = 0;
            do {
                v26 = ((char *)(v22)) + v25;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v26)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v26)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v26)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v26)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v26)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v26)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v26)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v26)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v26)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v26)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v26)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v26)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v26)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v26)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v26)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v25 = v25 + 80;
            } while (v24 != v25);
            v22 = *(ptr_u *)&local_160[24];
        }
        *(uint32_u *)&local_160[20] = 0;
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    return;
}

void class_146701b30::sub_144c7f270(struct s_144891d60_0 *a2, uint32_t a3)
{
    struct s_144c7f270_32 *v1;
    struct s_144c7f270_34 *v2;
    uint32_t v3, v6, v8;
    uint8_t v4, v10;
    uint64_t v5, v7, v11;
    struct s_144c7f270_35 *v9;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_144c7f270_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140592830_32 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v4 = v2->f0x1c_8;
    v3 = v2->f0x18_32;
    v5 = sub_1453597b0(((void *)(a2->f0x8_64)), 40);
    v6 = v1->f0x9c_32;
    v7 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1451cada0)(v6, 40)));
    if (v7 == 0) {
        v8 = v6;
    } else {
        sub_1414f5970(((struct s_1414f5970_0 *)(v7 + 5136)), 0);
        v8 = v1->f0x9c_32;
    }
    v9 = (struct s_144c7f270_35 *)sub_1450e1520(v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v9 = (struct s_144c7f270_35 *)sub_1450e1520(v1->f0x9c_32);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return;
        }
    }
    if (v4 != 0) {
        v10 = v9->f0x1c8_8;
        local_98 = (uint64_t)v9;
        v11 = sub_140b85020(v10);
        if (this->f0x14a_8 == 0 && (this->f0x88_8 & 0x20) == 0) {
            sub_1439b11e0(((struct s_140544730_40 *)(local_98)));
            this->f0x14a_8 = 1;
            if (this->f0x14c_8 == 0) {
                sub_14065de60(((struct s_14065de60_0 *)(a2)), this);
                this->f0x14c_8 = 1;
            }
        }
        if ((uint8_t)v5 == 0 && (uint8_t)v11 == 1) {
            return;
        }
    }
    *(ptr_u *)local_68 = this;
    *(ptr_u *)&local_68[8] = v1;
    *(uint32_u *)&local_68[16] = a3;
    *(uint32_u *)&local_68[20] = v3;
    *(uint8_t *)&local_68[24] = v4;
    *(uint8_t *)&local_68[25] = v5;
    *(ptr_u *)&local_68[32] = a2;
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_144c7f510;
    *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_90);
    sub_140242550(local_88);
    return;
}

void sub_144c7f430(struct s_144c7f430_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144c7f430_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 != NULL) {
        v1 = a1->f0x110_32;
        v2 = (struct s_144c7f430_32 *)sub_144eae890(v1);
        if (v2 != NULL) {
            sub_140019da0(*(uint32_u *)(a1->f0x8_64 + 176), &local_2c);
            sub_144891970(v1, local_2c);
            sub_140019da0(*(uint32_u *)(a1->f0x8_64 + 176), &local_30);
            sub_144891af0(((struct s_1448919b0_0 *)(a1)), local_30);
            sub_1406685d0(((struct s_1406685d0_0 *)(a1)), a2, v2->f0x9c_32); return;
        }
    }
    return;
}

void sub_144c7f4d0(struct s_144c7f4d0_0 *a1)
{
    sub_145bb47f0(((struct s_145bb47f0_0 *)(a1->f0x0_64)), ((struct s_145bb47f0_1 *)(a1->f0x8_64)), a1->f0x10_32); return;
}

int8_t sub_144c7f4f0(uint32_t a1)
{
    struct s_144c7f4f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144c7f4f0_32 *)sub_1450449c0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x10_8 & 1;
    }
    return v2;
}

void sub_144c7f510(struct s_144c7f510_0 *a1)
{
    struct s_144c7f510_32 *v1;
    struct s_145a77590_0 *v2;
    uint64_t v3;
    uint8_t local_48[48];

    v1 = (struct s_144c7f510_32 *)a1->f0x8_64;
    v2 = (struct s_145a77590_0 *)a1->f0x0_64;
    v3 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v3 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
        if (v3 == 0) {
            return;
        }
    }
    *(uint32_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[12] = 256;
    *(uint8_t *)&local_48[14] = 1;
    *(uint32_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[20] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    *(uint32_u *)&local_48[4] = a1->f0x14_32;
    *(uint8_t *)&local_48[15] = a1->f0x18_8;
    *(uint32_u *)local_48 = a1->f0x10_32;
    *(uint8_t *)&local_48[17] = 1;
    sub_141a899a0(((void *)(v3)), ((struct s_1405332f0_3 *)(local_48)));
    if (a1->f0x19_8 == 1) {
        sub_145a77590(v2, ((struct s_144891d60_0 *)(a1->f0x20_64)), 0);
    }
    return;
}

uint64_t class_146701b30::sub_144c7f5f0(struct s_140001440_32 *a2, struct s_1401eb240_34 *a3)
{
    void *v1;
    struct s_144c7f5f0_32 *v2;
    struct s_144c7f5f0_33 *v3;
    struct s_144c7f5f0_34 *v4;
    uint32_t v5, v7, v8;
    struct s_144c7f5f0_35 *v6;
    uint64_t local_28;

    if (this->f0x118_8 == 1 && this->f0x11c_32 == 0) {
        v1 = ((char *)((void *)this)) + 160;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
            v2 = (struct s_144c7f5f0_32 *)local_28;
            if (v2 != NULL) {
                return ((uint64_t)(sub_1453d5d80(v2->f0x110_32)));
            }
        }
    }
    if (a3->f0x0_64 == 0 || a3->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a3->f0x10_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144c7f5f0_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144c7f5f0_34 *)sub_144fc2bb0(v3->f0x17c_32, ((void *)(v3->f0x180_64)), a3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    return v7 * v6->f0x8_32 + v6->f0x0_64;
}

int32_t sub_144c7f6f0(struct s_144c7f6f0_0 *a1, uint32_t a2)
{
    struct s_144c7f6f0_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_144c7f6f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a1->f0x20_32;
    } else {
        v3 = v1->f0x0_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return v1->f0x4_32;
        }
        if (v3 == 1) {
            return a2 * v1->f0x4_32;
        }
        v2 = 0;
    }
    return v2;
}
