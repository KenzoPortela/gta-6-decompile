#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/camera/camera_141b36e40.h"
#include "americas/src/sub_story/game/peds/peds_141b37c00.h"
#include "americas/src/sub_story/game/scene/scene_141b39240.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/peds/peds_142d52100.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1438cfb30.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"
#include "americas/src/sub_story/game/peds/peds_143d48880.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144b566f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/peds/peds_14575ea60.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/peds/peds_145854460.h"
#include "americas/src/sub_story/game/scene/scene_1458544e0.h"
#include "americas/src/sub_story/game/network/network_14587a9f0.h"
#include "americas/src/sub_story/game/peds/peds_145db0790.h"
#include "americas/src/sub_story/game/peds/peds_145e6d080.h"
#include "americas/src/sub_story/game/peds/peds_145e6d2d0.h"

struct class_146669180 *class_146669180::vf4()
{
    struct s_144717130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14471a240_0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146669180 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_14471a240(v10, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146669180::vf20()
{
    uint64_t rdi;
    uint32_t v1, v2, v4;
    struct s_1447171d0_32 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (v3->f0x0_64 != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        if ((uint8_t)sub_144719e60(this) == 0) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v2;
        }
        sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 464, 0);
        ((struct class_14666a240 *)((struct class_14666a240 *)this))->vf132(3);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_146669180::vf94()
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v13, v15, v17, v18, v19, v20, v21;
    uint64_t v2, v10, v14;
    struct s_144717280_32 *v3;
    struct s_144717280_33 *v7;
    struct s_144717280_35 *v11;
    struct s_144717280_34 *v16;

    v1 = this->f0x218_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = this->f0x1c8_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)), 0)) {
            if (v2 == v7->f0x8_32 * v8 + v7->f0x0_64) goto L_144717347;
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            goto L_b12;
        }
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v10 = 0;
    L_b12:
        if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v12 = v1 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v13 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
        } else {
            v14 = 0;
        }
        if (__builtin_expect(!!(v14 != v10), 0)) {
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v15 = 0x1ffff;
                this->f0x218_32 = v15;
            } else {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v17 = (uint32_t)((v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                this->f0x218_32 = v18;
            }
        }
    }
L_144717347:
    v19 = this->f0x1ec_32;
    if (this->f0x230_32 != v19) {
        this->f0x230_32 = v19;
    }
    v20 = this->f0x268_32;
    if (this->f0x248_32 != v20) {
        this->f0x248_32 = v20;
    }
    v21 = this->f0x26c_32;
    if (this->f0x260_32 != v21) {
        this->f0x260_32 = v21;
    }
    return v21;
}

uint64_t class_146669180::vf95()
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v12, v14, v15, v17, v19, v20, v21, v22;
    struct s_144717410_32 *v3;
    void *v5, *v13;
    struct s_144717410_33 *v11;
    uint64_t v16, v23;
    struct s_144717410_34 *v18;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = this->f0x218_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v2 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
            v2 = 0x1ffff;
        } else {
            v7 = v3->f0x8_32;
            v8 = (v4 * v7 / v7) & 0x1ffff;
            v2 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
    }
    this->f0x1c8_32 = v2;
    v9 = this->f0x248_32;
    this->f0x1ec_32 = this->f0x230_32;
    this->f0x268_32 = v9;
    this->f0x26c_32 = this->f0x260_32;
    v10 = this->f0xd0_32 & 0x1f80000;
    if (v10 == 0x180000 || v2 == 0x1ffff) {
        return v10;
    }
    v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = v2 & 0x1ffff;
    v13 = (void *)v11->f0x28_64;
    v14 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2));
    if ((~v14 & v11->f0x30_32) != 0) {
        return v14;
    }
    v15 = v14 & 0x7fe0000;
    if (v15 != (v2 & 0xfffe0000)) {
        return v15;
    }
    if (v11->f0x0_64 == 0) {
        return v15;
    }
    v16 = this->f0x10_64;
    if (v16 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    v20 = v11->f0x8_32;
    v21 = (v12 * v20 / v20) & 0x1ffff;
    v22 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    *(uint32_u *)local_30 = v17;
    *(uint32_u *)&local_30[4] = v22;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1447175b0;
    *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v23 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_28, __noarg)));
    return v23;
}

void sub_1447175b0(struct s_1447175b0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_14587a9f0_1 *v2;
    struct s_1447175b0_32 *v3;
    struct s_1447175b0_33 *v7;
    void *v10, *v11, *v12;
    struct s_14587a9f0_0 *v13;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14587a9f0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) == 0), 1)) {
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        v12 = ((char *)(v11)) + 156;
        v13 = (struct s_14587a9f0_0 *)sub_14079e3b0(*(uint32_u *)v12);
        if (v13 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v11)), *(uint16_u *)(((char *)(v11)) + 192), 0x30022, 1, 1, 1, 0, 5);
            v13 = (struct s_14587a9f0_0 *)sub_14079e3b0(*(uint32_u *)v12);
        }
        sub_14587a9f0(v13, v2); return;
    }
    return;
}

void sub_1447176c0(struct s_140c3b3d0_1 *a1, struct s_1447176c0_1 *a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | ((a2->f0xd0_32 & 0x7ff) != 114)) == 0), 0)) {
        sub_140c3b3d0(((struct s_140c3b3d0_0 *)(a2)), a1); return;
    }
    return;
}

void sub_1447176f0(struct s_1447176f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_1447176f0_33 *v2;
    struct s_1447176f0_32 *v3;
    struct s_1447176f0_35 *v7;
    struct s_1447176f0_34 *v8;
    uint64_t v11, v13;
    struct s_1447176f0_36 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1447176f0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1447176f0_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    if (v2 == NULL) {
        return;
    }
    v11 = sub_144f3aef0(v2->f0x9c_32);
    if (v11 != 0) {
        sub_145478af0(((void *)(v11 + 16)), 212, *(uint32_u *)&g_14abbef40);
    }
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145044990(v7->f0x9c_32) == 0), 1)) {
        v12 = (struct s_1447176f0_36 *)sub_1406ca280(v7);
        if (v12 != NULL) {
            v13 = v12->f0x228_64;
            if ((uint8_t)sub_141b39240(v13, v7, v2) != 0) {
                sub_143d5c130(v13, v7, v2); return;
            }
        }
    }
    return;
}

void sub_144717810(struct class_146669180 *a1)
{
    struct s_144717810_32 *v1;
    uint64_t v2, v9, v10, v12, v14, v15, v16, v17, v20, v25, v31, v32;
    uint32_t v3, v6, v7, v19;
    struct s_144717810_34 *v4;
    struct s_144717810_33 *v5;
    struct s_144717810_35 *v8;
    uint128_t v11;
    struct s_144717810_36 *v13;
    bool v18;
    void *v21, *v22, *v24, *v30, *v33;
    struct s_14529f360_0 *v23;
    v256_t v26, v27, v28;
    uint16_t v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[16];
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[516];
    uint8_t local_6d8[237];
    uint64_t local_538;
    uint8_t local_530[36];
    uint8_t local_458[144];
    uint8_t local_3c8[20];
    uint8_t local_3a8[224];

    v1 = (struct s_144717810_32 *)a1->f0x10_64;
    v2 = sub_144e238f0(v1->f0x9c_32);
    v3 = a1->f0x1c8_32;
    a1->f0x1ec_32 = (a1->f0x1ec_32 & 0xffffffb7) + ((uint64_t)(uint8_t)v2 << 3);
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_144717810_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    a1->f0x1e4_32 = 0xffffffff;
    a1->f0x200_8 = 255;
    v8 = (struct s_144717810_35 *)sub_1406ca280(v4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_145854650(((struct s_145854650_0 *)(local_908)), v1);
        v9 = sub_143d62630(v8, v4, ((struct s_141b389e0_1 *)(local_908)));
        if ((uint8_t)v9 != 255) {
            a1->f0x1e4_32 = (int8_t)v9;
            v10 = sub_143d61e80(v8, v4, v1, (uint8_t)v9);
            a1->f0x200_8 = v10;
            if ((uint8_t)(v4->f0xfa_8 - 12) > 2) {
                sub_143d62070(v8, ((struct class_1466e1680 *)(local_8e8)), (uint8_t)v9, (uint8_t)v10);
                v11 = *(uint128_t *)local_8e8;
            } else {
                v12 = sub_143d12cc0(v4, 0);
                sub_143d62370(v8, ((struct class_1466e1680 *)(local_8e8)), (uint8_t)v12, (uint8_t)v9, (uint8_t)v10);
                v11 = *(uint128_t *)local_8e8;
            }
            local_918 = v11;
            local_948 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_948, local_928);
            if ((uint8_t)sub_143d62100(v8->f0x8_64, local_928, &local_918) != 0) {
                v11 = 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = v13->f0x20_64;
                for (;;) {
                    if ((uint32_t)v14 == 0x1fffe) break;
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                    v18 = v14 == v17;
                    if (v14 == v17) {
                        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                        v20 = v13->f0x28_64 + v15;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                        v21 = (void *)v13->f0x0_64;
                        if (v21 == NULL) break;
                        v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                        if (v13->f0x18_64 != 0) {
                            sub_14004c030(v13, v22);
                        }
                        ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v22))->ctor_2(v4, 0.0, 0, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
                        goto L_b6;
                    }
                    v14 = v18 ? v14 : v17;
                }
                __trap("bp");
            }
            v23 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v23 != NULL) {
                v24 = ((char *)((void *)a1)) + 312;
                if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
                    sub_1419f18e0(v23, ((struct class_1461bf888 *)(v24)));
                    if (a1->f0x178_32 != -1) {
                        a1->f0x178_32 = 0xffffffff;
                    }
                }
                local_938 = v11;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8e8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_938);
                *(uint32_u *)&local_6d8[228] = 0x3f400000;
                *(ptr_u *)local_3c8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_3a8)));
                *(ptr_u *)local_3c8 = (void *)&g_1466e16d8;
                *(uint32_u *)&local_3a8[180] = 0x3f800000;
                *(uint8_t *)&local_3a8[176] = 0;
                *(uint8_t *)&local_3a8[192] = 0;
                *(uint64_u *)&local_3a8[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_3a8[216] = 0x4234000041a00000;
                *(uint32_u *)&local_3c8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_3a8)));
                v25 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_3a8[112] = 0;
                *(uint64_u *)&local_3a8[136] = v25;
                *(uint64_u *)&local_3a8[120] = 0;
                *(uint32_u *)&local_3a8[160] = 0xbf800000;
                *(uint32_u *)&local_3a8[152] = 0;
                *(uint8_t *)&local_3a8[176] = 0;
                *(uint8_t *)&local_3a8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_3c8)), 1);
                sub_141980e20(((struct class_1466e16d8 *)(local_3c8)), v4);
                *(uint32_u *)&local_8e8[512] = *(uint32_u *)&local_3c8[16];
                sub_140792d60(((struct class_1464029b0 *)(local_6d8)), ((struct s_140792d60_1 *)(local_3a8)));
                v26 = *(v256_u *)&local_3a8[132];
                v27 = *(v256_u *)&local_3a8[176];
                v28 = *(v256_u *)&local_3a8[192];
                *(v256_u *)&local_6d8[112] = *(v256_u *)&local_3a8[112];
                *(v256_u *)&local_6d8[132] = v26;
                *(v256_u *)&local_6d8[176] = v27;
                *(v256_u *)&local_6d8[192] = v28;
                *(uint32_u *)&local_530[32] = (*(uint32_u *)&local_530[32] & 0xfffffef7) | 0x100;
                *(uint8_t *)&local_6d8[236] = 0;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_8e8)));
                sub_140f20540(v23, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
                sub_140f20b70(((struct class_1461bf888 *)(v24)), ((struct class_1461bf888 *)(local_458)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
                *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
                v29 = *(uint16_u *)&local_530[18];
                if (v29 != 0) {
                    v30 = *(ptr_u *)&local_530[8];
                    v31 = (uint32_t)v29 << 3;
                    v32 = 0;
                    do {
                        v33 = ((char *)(v30)) + v32;
                        v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                        if (v34 != NULL) {
                            sub_1450cb0e0(v34, v33);
                        }
                        v32 = v32 + 8;
                        *(uint64_u *)v33 = 0;
                    } while (v31 != v32);
                    if (v30 != NULL) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                }
                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
                if (v35 != NULL) {
                    sub_1450cb0e0(v35, local_530);
                }
                *(uint64_u *)local_530 = 0;
                v36 = (struct s_1450cb0e0_0 *)local_538;
                if (v36 != NULL) {
                    sub_1450cb0e0(v36, &local_538);
                }
            }
        }
    }
L_b6:
    sub_141b37fb0(a1, 0);
    a1->f0x1ee_8 = a1->f0x1ee_8 & 0xfe;
    return;
}

void sub_144717d60(struct class_146669180 *a1)
{
    struct s_144717d60_32 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    struct s_1403e5eb0_0 *v5;
    void *v6;
    uint8_t local_29[1];

    v1 = (struct s_144717d60_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_145e6d080(a1, local_29, 0, 0) != 0), 0)) {
        v2 = 7;
    } else {
        if ((a1->f0x1ec_8 & 0x40) == 0) {
            v3 = (uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32);
            v4 = v3 ^ 1;
            if (v3 == 1) {
                v5 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
                if (v5 != NULL) {
                    v6 = ((char *)((void *)a1)) + 312;
                    if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(v6))) == 0) {
                        if (((uint8_t)sub_1403e5eb0(v5, ((struct class_1461bf888 *)(v6))) | v4) != 1) goto L_b8;
                    }
                }
            }
            if ((uint8_t)sub_1414c85d0(v1) != 0) {
                a1->f0x1ec_8 = a1->f0x1ec_8 | 0x40;
            }
        }
    L_b8:
        if (__builtin_expect(!!((uint8_t)sub_144719e60(a1) == 0), 1)) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 464, 0);
        if ((a1->f0x1ec_8 & 0x10) == 0) {
            sub_1413c9410(v1);
        }
        v2 = 3;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v2); return;
}

void sub_144717e70(struct class_146669180 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15, v18;
    struct s_144717e70_35 *v2;
    struct s_144717e70_34 *v3;
    uint64_t v7, v9;
    struct s_144717e70_37 *v8;
    uint8_t v13;
    struct s_144717e70_36 *v14;
    uint128_t v16, v17;
    uint128_t local_230;
    uint64_t local_220;
    uint8_t local_218[364];

    sub_145854460(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    sub_141ae8480(a1, 1, 0);
    ((void (*)(FD_ANYARGS))sub_141b37fb0)(a1, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_218))->ctor();
    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144717e70_35 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint32_u *)&local_218[64];
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!(v9 != (uint64_t)v2), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = v2->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_218[64] = v12;
    }
    if (*(uint32_u *)&local_218[112] != 0) {
        *(uint32_u *)&local_218[112] = 0;
    }
    v16 = *(uint64_u *)&local_218[200];
    local_230 = u128(0x200000, 0x1020c001);
    local_220 = 0;
    if ((v16 | (local_230 ^ *(uint128_u *)&local_218[184])) != 0) {
        v17 = local_230;
        *(uint64_u *)&local_218[200] = local_220;
        *(uint128_u *)&local_218[184] = v17;
    }
    v18 = a1->f0x1e4_32;
    if (*(uint32_u *)&local_218[160] != v18) {
        *(uint32_u *)&local_218[160] = v18;
    }
    *(uint32_u *)&local_218[308] = 0x3f800000;
    if (*(uint32_u *)&local_218[360] != 0x67534846) {
        *(uint32_u *)&local_218[360] = 0x67534846;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_218))))), 0);
    sub_144719c90(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x1f4_32 = 0;
    a1->f0x201_8 = 0;
    return;
}

void sub_1447180d0(struct class_146669180 *a1)
{
    uint64_t v1, v8;
    struct s_1447180d0_32 *v2;
    uint32_t v3, v4, v9, v11;
    struct s_1447180d0_34 *v5;
    void *v6;
    struct s_1447180d0_35 *v7;
    struct s_1447180d0_36 *v10;
    uint8_t local_55[1];
    uint8_t local_54[12];
    uint8_t local_48[32];

    if (__builtin_expect(!!((uint8_t)sub_145e6d080(a1, local_55, 1, 1) != 0), 0)) {
        v1 = 7;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v1); return;
    }
    if (__builtin_expect(!!((a1->f0xca_8 & 1) == 0), 0)) {
        v2 = (struct s_1447180d0_32 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            return;
        }
        if ((v2->f0xd0_32 & 0x7ff) != 157) {
            return;
        }
        v3 = v2->f0x1a0_32;
        if (v3 == -1) {
            return;
        }
        if (v3 == a1->f0x1e4_32) {
            return;
        }
        v4 = a1->f0x1c8_32;
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = (void *)((v4 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64);
        v7 = (struct s_1447180d0_35 *)sub_1406ca280(((struct s_1400016d0_33 *)(v6)));
        if (v7 != NULL) {
            if ((uint8_t)sub_143d61e50(v7->f0x228_64, ((struct s_1400016d0_33 *)(v6)), (uint8_t)v3) == 0) {
                v1 = 7;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v1); return;
            }
        }
        a1->f0x1e4_32 = v3;
        v8 = a1->f0x10_64;
        if (v8 == 0) {
            v9 = 0x1ffff;
        } else {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        *(uint32_u *)local_54 = v4;
        *(uint32_u *)&local_54[4] = v9;
        *(ptr_u *)local_48 = local_54;
        *(ptr_u *)&local_48[8] = (void *)sub_1447196c0;
        *(ptr_u *)&local_48[16] = (void *)sub_1427c6090;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint32_u *)&local_54[8] = v3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        VCALL(v2, 6)(v2, 0, 0, local_48);
        sub_1447197a0(a1);
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(2);
        return;
    }
    if ((a1->f0x1ed_8 & 0x10) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
            v1 = 1;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v1); return;
        }
    }
    v1 = 7;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v1); return;
}

void sub_144718270(struct class_146669180 *a1)
{
    uint32_t v1, v4, v5, v6, v21, v25, v26, v27, v30, v33;
    struct s_144718270_34 *v2;
    struct s_144718270_33 *v3;
    struct s_143839250_1 *v7;
    struct s_14096d100_1 *v8;
    uint128_t v9, v10, v11, v12, v13, v16, v17, v18, v19, v31, v32;
    float v14, v15, v20;
    uint64_t v22, v24, v34;
    struct s_144718270_38 *v23;
    uint8_t v28;
    struct s_144718270_37 *v29;
    uint8_t local_308[40];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[208];

    sub_141ae8480(a1, 1, 0);
    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144718270_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_141b37fb0(a1, 4);
    if ((a1->f0x1ed_8 & 0x20) == 0) {
        v6 = a1->f0x1e4_32;
        if (v6 != -1 && (uint8_t)(v2->f0xfa_8 - 12) <= 2) {
            v7 = (struct s_143839250_1 *)sub_1402ec830();
            if ((uint8_t)sub_143839250(v2, v7) != 0) {
                *(uint128_t *)local_2a8 = 0;
                *(uint64_u *)local_308 = 0;
                *(uint64_u *)&local_308[8] = 0x3f80000000000000;
                sub_14096d100(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_2a8, local_308, v6, 2);
                v8 = (struct s_14096d100_1 *)a1->f0x10_64;
                local_2b8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_2b8, &local_2d8);
                v9 = *(uint128_t *)local_2a8;
                v10 = v_fsub32x4(local_2d8, v9);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32(rsqrtss((uint32_t)v13));
                v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
                local_2c8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                sub_144dc3790(&local_2c8, &local_2d8);
                v16 = v_fsub32x4(local_2d8, v9);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32(rsqrtss((uint32_t)v19));
                if (v15 + v15 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32)))) {
                    a1->f0x1e4_32 = (uint32_t)sub_144718c60(v8, a1->f0x1c8_32, v7);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_2a8))->ctor();
    v21 = *(uint32_u *)&local_2a8[64];
    v22 = (uint64_t)v21 & 0x1ffff;
    if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x30_32;
            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
        }
    } else {
        v24 = 0;
    }
    if (__builtin_expect(!!(v24 != (uint64_t)v2), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v27 = 0x1ffff;
        } else {
            v28 = v2->f0x30_8;
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
            v30 = (uint32_t)(((uint64_t)v2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_2a8[64] = v27;
    }
    *(uint32_u *)&local_308[16] = 0x1000000;
    *(uint32_u *)&local_308[36] = 0;
    v31 = *(uint64_u *)&local_2a8[200];
    *(uint128_u *)&local_308[20] = 0;
    if ((((uint128_t)*(uint64_u *)&local_308[32] ^ v31) | (*(uint128_u *)&local_308[16] ^ *(uint128_u *)&local_2a8[184])) != 0) {
        v32 = *(uint128_u *)&local_308[16];
        *(uint64_u *)&local_2a8[200] = *(uint64_u *)&local_308[32];
        *(uint128_u *)&local_2a8[184] = v32;
    }
    v33 = a1->f0x1e4_32;
    if (v33 != -1) {
        if (*(uint32_u *)&local_2a8[160] != v33) {
            *(uint32_u *)&local_2a8[160] = v33;
        }
    }
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0) {
        v34 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        a1->f0x1ed_8 = a1->f0x1ed_8 | 0x40;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_2a8))))), 0);
    return;
}

void sub_1447186c0(struct class_146669180 *a1)
{
    struct s_1447186c0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v12, v13, v15, v16, v22, v24, v25;
    struct s_1447186c0_34 *v4;
    void *v7, *v17, *v18, *v26;
    uint64_t v8, v20, v21;
    uint128_t v10, v11, v19;
    struct s_1447186c0_35 *v14;
    struct s_1447186c0_33 *v23;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1447186c0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145e6d080(a1, &local_79, 0, 1) == 0) {
        v2 = a1->f0x1ec_32;
        if ((v2 >> 14) & 1) {
            v3 = a1->f0x1c8_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = sub_144eb3750(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                            if (v8 == 0) {
                                v9 = v2;
                                a1->f0x1ec_32 = v9 & 0xffffbfff;
                            } else {
                                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_58, &local_38);
                                local_68 = *(uint128_t *)(v8 + 112);
                                sub_144dc3790(&local_68, &local_48);
                                v10 = v_fsub32x4(local_38, local_48);
                                v11 = v_fmul32x4(v10, v10);
                                if (1.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                                    sub_142d52100(v1);
                                    v12 = a1->f0x1ec_32;
                                    a1->f0x1ec_32 = v12 & 0xffffbfff;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((a1->f0xca_8 & 1) != 0) {
            v13 = a1->f0x1c8_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0) {
                    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                        v17 = (void *)v14->f0x0_64;
                        if (v17 != NULL) {
                            v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
                            ((void (*)(FD_ANYARGS))sub_14285bc50)(*(uint64_u *)(((char *)(v18)) + 32),   &v19);
                            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            if ((uint8_t)sub_14044e9a0(&local_78, ((struct s_1400016d0_33 *)(v18)), v19) != 0) {
                                v20 = 1;
                                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20); return;
                            }
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_145e6d2d0(a1) == 0) {
            return;
        }
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(7);
        v21 = sub_144f3aef0(v1->f0x9c_32);
        if (v21 == 0) {
            return;
        }
        sub_145478af0(((void *)(v21 + 16)), 210, *(uint32_u *)&g_14abbef40); return;
    }
    v22 = a1->f0x1c8_32;
    if (v22 == 0x1ffff) {
        v20 = 7;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20); return;
    }
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v24 = v22 & 0x1ffff;
    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
    if ((~v25 & v23->f0x30_32) != 0) {
        v20 = 7;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20); return;
    }
    if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
        v26 = (void *)v23->f0x0_64;
        if (v26 != NULL && local_79 != 0) {
            if ((uint8_t)sub_1406ca720(v1, ((struct s_1400016d0_33 *)(((char *)(v26)) + v24 * v23->f0x8_32)), 0) != 0) {
                v20 = 1;
                ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20); return;
            }
        }
    }
    v20 = 7;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v20); return;
}

void sub_144718950(struct class_146669180 *a1)
{
    uint32_t v1;
    struct s_144718950_33 *v2;
    uint64_t local_18;

    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 464, 0);
    sub_141b36e40(a1->f0x10_64, a1->f0x1c8_32);
    sub_1447189f0(a1->f0x10_64, a1->f0x1c8_32);
    sub_145854460(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_141ae8480(a1, 0, 1);
    v1 = a1->f0x1d4_32;
    if (v1 != 0) {
        v2 = (struct s_144718950_33 *)a1->f0x18_64;
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x7ff) == 123) {
                sub_1412c2680(((struct s_1400554e0_0 *)(&local_18)), v1);
                sub_1438cfb30(v2, local_18);
            }
        }
    }
    return;
}

void sub_1447189f0(uint64_t a1, uint32_t a2)
{
    sub_141b38050(a1, a2, 0); return;
}

void sub_144718a00(struct s_144718a00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_144718a00_33 *v2;
    struct s_144718a00_32 *v3;
    struct s_144718a00_34 *v7;
    void *v10;
    struct s_143d48880_0 *v11;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144718a00_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v11 = (struct s_143d48880_0 *)sub_14079e3b0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
    if (v11 != NULL) {
        if (a1->f0x8_8 == 1) {
            sub_14587a9f0(v11, v2); return;
        }
        sub_143d48880(v11, v2->f0x9c_32); return;
    }
    return;
}

int32_t sub_144718b00(struct class_146669180 *a1, struct s_1450718c0_0 *a2)
{
    struct s_144718b00_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint128_t v3, v4;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_144718b00_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2b58_16, v1->f0x2b5a_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, v1->f0x2b54_16, v1->f0x2b56_8);
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v2);
    v5 = a1->f0x1e0_32;
    if (v5 == 0) {
        if (!(as_f32((uint32_t)v3 & 0x7fffffff) > 0.2f)) {
            if (!(as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f)) {
                return 0;
            }
        }
        v6 = *(uint32_u *)&g_14abbef40;
        v7 = 0;
    } else if ((uint32_t)sub_144dc06c0(v5) > 499) {
        v6 = 0;
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        if (!(0.1f > as_f32((uint32_t)v3 & 0x7fffffff))) {
            return 0;
        }
        if (!(0.1f > as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return 0;
        }
        v6 = 0;
        v7 = 0;
    }
    a1->f0x1e0_32 = v6;
    return v7;
}

int32_t sub_144718c60(struct s_1438584b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1438584b0_1 *v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = 0xffffffff;
    v1 = (struct s_1438584b0_1 *)sub_140830ac0(a2);
    sub_1438584b0(a1, v1, local_28, 1, ((uint64_t)(&local_2c)), 0, 0, 1, 1, 1, ((uint64_t)(a3)));
    return local_2c;
}

void sub_144718cc0(struct s_144718cc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v15, v16, v17;
    uint64_t v2, v13, v14;
    struct s_144718cc0_32 *v3;
    struct s_144718cc0_33 *v7;
    void *v10, *v11;
    struct s_144718cc0_34 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == 0)) != 0), 0)) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = (struct s_144718cc0_34 *)sub_1406ca280(((struct s_1400016d0_33 *)(v11)));
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x228_64;
    v14 = sub_141b39240(v13, ((struct s_1400016d0_33 *)(v11)), ((void *)(v2)));
    v15 = a1->f0x8_32;
    v16 = a1->f0xc_32;
    if ((uint8_t)v14 == 0) {
        sub_143d5be90(v13, ((struct s_1400016d0_33 *)(v11)), v2, v15, v16);
    } else {
        sub_143d5c2e0(v13, ((struct s_1400016d0_33 *)(v11)), v2, v15, v16);
    }
    v17 = a1->f0x8_32;
    if (v17 == 4) {
        sub_143d5c580(v12->f0x228_64, ((struct s_1400016d0_33 *)(v11)), a1->f0xc_32); return;
    }
    if (v17 == 1) {
        sub_143d5c540(v12->f0x228_64, ((struct s_1400016d0_33 *)(v11)), a1->f0xc_32); return;
    }
    return;
}

int8_t sub_144718e40(uint32_t a1)
{
    uint8_t v1;
    struct s_144718e40_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_144718e40_33 *v6;

    v1 = 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144718e40_33 *)sub_144eb0080(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 == NULL) {
                v1 = 1;
            } else {
                v1 = v6->f0x58_64 == 0;
            }
        }
    }
    return v1;
}

int8_t sub_144718eb0(struct class_146669180 *a1)
{
    uint32_t v1;
    struct s_144718eb0_32 *v2;
    struct s_144718eb0_33 *v3;
    uint64_t v4;

    v1 = a1->f0x1ec_32;
    if ((v1 >> 9) & 1) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (struct s_144718eb0_33 *)sub_1406ca280(((struct s_1400016d0_33 *)((a1->f0x1c8_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)));
        v4 = sub_1406ca240(v3->f0x240_32, (uint8_t)v3->f0x29c_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        a1->f0x1ec_32 = v1 & 0xfffffdff;
        sub_141b37fb0(a1, 3);
    }
    return 0;
}

int32_t sub_144718f30(struct class_146669180 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v9;
    struct s_144718f30_33 *v2;
    struct s_144718f30_32 *v3;
    struct s_144718f30_34 *v6;
    uint64_t v7;
    struct s_140072980_0 *v8;
    struct s_144718f30_35 *v10;
    float v11;

    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144718f30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_144718f30_34 *)sub_1406ca280(v2);
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1ec_32 & 0x40004) != 0) {
        return v7;
    }
    if ((uint8_t)sub_141b6f430(v6->f0x240_32) == 0) {
        return 0;
    }
    v8 = (struct s_140072980_0 *)sub_144f1bf10(v2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143d61790(v6->f0x228_64, v2, a1->f0x1e4_32) == 0) {
        v9 = a1->f0x1e4_32;
        if ((uint8_t)sub_143d62000(v6->f0x228_64, v2, (uint8_t)v9, a1->f0x200_8) != 0) {
            if (((a2 ^ 1) | (v9 == -1)) != 0) {
                return v7;
            }
            v10 = (struct s_144718f30_35 *)sub_140072980(v8, v9);
            if (v10 != NULL) {
                v11 = *(float_u *)(v10->f0x8_64 + 8);
                if (0.0f > v11) {
                    return 0;
                }
                if (0.25f > f32_min_x86(1.0f, v11)) {
                    return 0;
                }
                v7 = 0;
            }
            return (v7 & 0xffffffffffffff00) | 1;
        }
        a1->f0x1dc_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0x1dc_32 = 0;
    }
    return 0;
}

int8_t sub_1447190a0(struct class_146669180 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6, v14;
    struct s_1447190a0_34 *v3;
    struct s_1447190a0_33 *v4;
    uint8_t v7, v9, v10, v15;
    struct s_143d62420_0 *v8;
    uint64_t v11, v12, v30, v33, v34;
    uint128_t v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    void *v16, *v32, *v35;
    uint16_t v31;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    float v39;
    uint128_t local_8f8;
    uint64_t local_8e8;
    uint8_t local_6f8[20];
    uint8_t local_6d8[232];
    uint64_t local_538;
    uint8_t local_530[27];
    uint8_t local_458[144];
    uint8_t local_3c8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (a2 == -1) {
            return 0;
        }
        v2 = a1->f0x1c8_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_1447190a0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        v7 = v3->f0xfa_8;
        v8 = (struct s_143d62420_0 *)sub_1406ca280(v3);
        if (v8 == NULL) {
            v9 = __clobbered_rcx;
        } else {
            v10 = v7 - 12;
            if (__builtin_expect(!!(v10 > 2), 0)) {
                sub_145db0790(v8, ((struct class_1466e1680 *)(&local_8e8)), (uint8_t)a2, a1->f0x200_8);
                v11 = (uint64_t)&local_8e8;
            } else {
                v12 = sub_143d12cc0(v3, 0);
                sub_143d62420(v8, ((struct class_1466e1680 *)(&local_8e8)), (uint8_t)v12, (uint8_t)a2, a1->f0x200_8);
                v11 = (uint64_t)&local_8e8;
            }
            v13 = *(uint128_t *)v11;
            v14 = movemask32x4(v_fcmp_oeq32x4(v13, 0));
            v15 = ~(uint8_t)v14;
            if ((v15 & 7) != 0) {
                v16 = ((char *)((void *)a1)) + 312;
                if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
                    sub_1419f18e0(v1, ((struct class_1461bf888 *)(v16)));
                    if (a1->f0x178_32 != -1) {
                        a1->f0x178_32 = 0xffffffff;
                    }
                }
                if (v10 < 3) {
                    if ((uint32_t)sub_145719030(v8) == 0) {
                        v17 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = rsqrtps(v20);
                        v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v21, v_fneg32x4(v21));
                        goto L_b21;
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            L_b21:
                v27 = v_fmul32x4(v22, v17);
                local_8f8 = v13;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8e8))->ctor(((struct s_140007b80_0 *)(&g_149e41bf8)), &local_8f8);
                *(uint32_u *)&local_6d8[228] = 0x3fc00000;
                sub_145302dc0(&local_538, v3);
                v28 = atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                *(uint32_u *)&local_6f8[16] = 0x471c4000;
                v29 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28) + 3.1415927f), v28, insert128(v28, as_u32(as_f32((uint32_t)v28) + 6.2831855f), 0, 32)), insert128(v28, as_u32(as_f32((uint32_t)v28) + -6.2831855f), 0, 32));
                sub_1411f2c10(((struct class_1464029b0 *)(local_6d8)));
                v30 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_6d8[112] = 0;
                *(uint64_u *)&local_6d8[136] = v30;
                *(uint64_u *)&local_6d8[120] = 0;
                *(uint32_u *)&local_6d8[160] = 0xbf800000;
                *(uint32_u *)&local_6d8[152] = 0;
                *(uint8_t *)&local_6d8[176] = 0;
                *(uint8_t *)&local_6d8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_6f8)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_6f8)), v29);
                *(uint8_t *)&local_530[26] = *(uint8_t *)&local_530[26] | 0x80;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(&local_8e8)));
                sub_140f20540(v1, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
                sub_140f20b70(((struct class_1461bf888 *)(v16)), ((struct class_1461bf888 *)(local_458)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
                local_8e8 = (uint64_t)&g_1466e1680;
                v31 = *(uint16_u *)&local_530[18];
                if (v31 == 0) {
                } else {
                    v32 = *(ptr_u *)&local_530[8];
                    v33 = (uint32_t)v31 << 3;
                    v34 = 0;
                    do {
                        v35 = ((char *)(v32)) + v34;
                        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
                        if (v36 != NULL) {
                            sub_1450cb0e0(v36, v35);
                        }
                        v34 = v34 + 8;
                        *(uint64_u *)v35 = 0;
                    } while (v33 != v34);
                    if (v32 != NULL) {
                        sub_144d9c130(((uint64_t)(v32)));
                    }
                }
                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
                if (v37 != NULL) {
                    sub_1450cb0e0(v37, local_530);
                }
                *(uint64_u *)local_530 = 0;
                v38 = (struct s_1450cb0e0_0 *)local_538;
                if (v38 != NULL) {
                    sub_1450cb0e0(v38, &local_538);
                    v38 = (struct s_1450cb0e0_0 *)__clobbered_rcx;
                }
                v9 = 1;
            } else {
                v9 = 0;
            }
        }
        return (v8 != NULL) & v9;
    }
    v39 = a1->f0xd4_f32;
    if (!(v39 > 10.0f)) {
        return 10.0f > v39;
    }
    return 0;
}

void *sub_1447194e0(struct class_146669180 *a1, struct s_141292f10_2 *a2, uint64_t a3)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1447194e0_32 *v3;
    bool v8;
    void *v11, *v12;
    uint128_t local_38;

    if (a2 != NULL) {
        v1 = a1->f0x1ec_32;
        if ((v1 >> 10) & 1) {
            a1->f0x1ec_32 = v1 & 0xfffffbff;
            v2 = 1344;
        } else {
            v2 = 1024;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                    a3 = (uint32_t)a3;
                }
                local_38 = 0;
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v12))->ctor((uint32_t)a3, v2, a2, ((uint64_t)(&local_38)), 0, 0);
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

int8_t sub_1447195e0(void *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6;
    float v7;
    uint64_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)a1;
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, &local_38);
        local_78 = v3;
        sub_144dc3790(&local_78, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if (!(10000.0f > v7)) {
            if (v7 > 90000.0f) {
                v2 = 1;
            } else {
                local_88 = v3;
                sub_144dc3790(&local_88, local_58);
                v8 = sub_140b724d0(local_58, 1000.0f, 3.0f);
                v2 = (uint8_t)v8 ^ 1;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_1447196c0(struct s_1447196c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    uint64_t v2;
    struct s_1447196c0_32 *v3;
    struct s_1447196c0_33 *v7;
    void *v10, *v11;
    struct s_1447196c0_34 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (__builtin_expect(!!(((v10 == NULL) | (v2 == 0)) == 0), 1)) {
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            v12 = (struct s_1447196c0_34 *)sub_1406ca280(((struct s_1400016d0_33 *)(v11)));
            if (v12 != NULL) {
                sub_143d5c430(v12->f0x228_64, ((struct s_1400016d0_33 *)(v11)), v2, a1->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1447197a0(struct class_146669180 *a1)
{
    uint32_t v1, v2, v5, v6, v19;
    struct s_1447197a0_33 *v3;
    struct s_1447197a0_32 *v4;
    struct s_1447197a0_34 *v7;
    struct s_1447197a0_35 *v8;
    uint64_t v9, v10, v11, v14, v15, v16, v17, v20, v25, v31, v32;
    uint128_t v12;
    struct s_1447197a0_36 *v13;
    bool v18;
    void *v21, *v22, *v24, *v30, *v33;
    struct s_14529f360_0 *v23;
    v256_t v26, v27, v28;
    uint16_t v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[16];
    uint128_t local_8f8;
    uint8_t local_8e8[516];
    uint8_t local_6d8[237];
    uint64_t local_538;
    uint8_t local_530[36];
    uint8_t local_458[144];
    uint8_t local_3c8[20];
    uint8_t local_3a8[224];

    v1 = a1->f0x1e4_32;
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x1c8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1447197a0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_1447197a0_34 *)a1->f0x10_64;
    v8 = (struct s_1447197a0_35 *)sub_1406ca280(v3);
    if (v8 == NULL) {
        return;
    }
    v9 = sub_143d61e80(v8, v3, v7, (uint8_t)v1);
    a1->f0x200_8 = v9;
    if ((uint8_t)(v3->f0xfa_8 - 12) > 2) {
        sub_143d62070(v8, ((struct class_1466e1680 *)(local_8e8)), a1->f0x1e4_8, (uint8_t)v9);
        v10 = (uint64_t)local_8e8;
    } else {
        v11 = sub_143d12cc0(v3, 0);
        sub_143d62370(v8, ((struct class_1466e1680 *)(local_8e8)), (uint8_t)v11, a1->f0x1e4_8, (uint8_t)v9);
        v10 = (uint64_t)local_8e8;
    }
    v12 = *(uint128_t *)v10;
    local_8f8 = v12;
    local_928 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_928, local_908);
    if ((uint8_t)sub_143d62100(v8->f0x8_64, local_908, &local_8f8) != 0) {
        v12 = 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0), 1)) {
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) break;
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 == v17) {
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v22);
                }
                ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v22))->ctor_2(v3, 0.0, 0, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
                goto L_b36;
            }
            v14 = v18 ? v14 : v17;
        }
        __trap("bp");
    }
    v23 = (struct s_14529f360_0 *)sub_144dd79f0(v7->f0x9c_32);
    if (v23 != NULL) {
        v24 = ((char *)((void *)a1)) + 312;
        if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
            sub_1419f18e0(v23, ((struct class_1461bf888 *)(v24)));
            if (a1->f0x178_32 != -1) {
                a1->f0x178_32 = 0xffffffff;
            }
        }
        local_918 = v12;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8e8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_918);
        *(uint32_u *)&local_6d8[228] = 0x3f400000;
        *(ptr_u *)local_3c8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_3a8)));
        *(ptr_u *)local_3c8 = (void *)&g_1466e16d8;
        *(uint32_u *)&local_3a8[180] = 0x3f800000;
        *(uint8_t *)&local_3a8[176] = 0;
        *(uint8_t *)&local_3a8[192] = 0;
        *(uint64_u *)&local_3a8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_3a8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_3c8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_3a8)));
        v25 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_3a8[112] = 0;
        *(uint64_u *)&local_3a8[136] = v25;
        *(uint64_u *)&local_3a8[120] = 0;
        *(uint32_u *)&local_3a8[160] = 0xbf800000;
        *(uint32_u *)&local_3a8[152] = 0;
        *(uint8_t *)&local_3a8[176] = 0;
        *(uint8_t *)&local_3a8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_3c8)), 1);
        sub_141980e20(((struct class_1466e16d8 *)(local_3c8)), v3);
        *(uint32_u *)&local_8e8[512] = *(uint32_u *)&local_3c8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_6d8)), ((struct s_140792d60_1 *)(local_3a8)));
        v26 = *(v256_u *)&local_3a8[132];
        v27 = *(v256_u *)&local_3a8[176];
        v28 = *(v256_u *)&local_3a8[192];
        *(v256_u *)&local_6d8[112] = *(v256_u *)&local_3a8[112];
        *(v256_u *)&local_6d8[132] = v26;
        *(v256_u *)&local_6d8[176] = v27;
        *(v256_u *)&local_6d8[192] = v28;
        *(uint32_u *)&local_530[32] = (*(uint32_u *)&local_530[32] & 0xfffffef7) | 0x100;
        *(uint8_t *)&local_6d8[236] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_8e8)));
        sub_140f20540(v23, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
        sub_140f20b70(((struct class_1461bf888 *)(v24)), ((struct class_1461bf888 *)(local_458)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
        *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
        v29 = *(uint16_u *)&local_530[18];
        if (v29 != 0) {
            v30 = *(ptr_u *)&local_530[8];
            v31 = (uint32_t)v29 << 3;
            v32 = 0;
            do {
                v33 = ((char *)(v30)) + v32;
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                if (v34 != NULL) {
                    sub_1450cb0e0(v34, v33);
                }
                v32 = v32 + 8;
                *(uint64_u *)v33 = 0;
            } while (v31 != v32);
            if (v30 != NULL) {
                sub_144d9c130(((uint64_t)(v30)));
            }
        }
        v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
        if (v35 != NULL) {
            sub_1450cb0e0(v35, local_530);
        }
        *(uint64_u *)local_530 = 0;
        v36 = (struct s_1450cb0e0_0 *)local_538;
        if (v36 != NULL) {
            sub_1450cb0e0(v36, &local_538);
        }
    }
L_b36:
    sub_141b37fb0(a1, 0);
    a1->f0x1ee_8 = a1->f0x1ee_8 & 0xfe;
    return;
}

void sub_144719c90(struct s_144719c90_0 *a1)
{
    uint32_t v1, v4;
    struct s_144719c90_32 *v2;
    struct s_144719c90_33 *v3;
    struct s_144719c90_34 *v5;
    struct s_14300cfb0_0 *v6;
    void *v7;
    struct s_144719c90_35 *v8;
    struct s_144719c90_36 *v9;
    struct s_144719c90_37 *v10;
    struct s_144719c90_38 *v11;
    struct s_141a45d90_0 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144719c90_32 *)sub_14114eb90(v1, 0);
    v3 = (struct s_144719c90_33 *)sub_14114eb90(v1, 1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 0) == 0) {
            sub_14573c3b0(v2, 27);
        } else {
            sub_145712dc0(v2, 27);
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1452fec40(v3->f0xd0_32, ((struct class_146628a10 *)(v3->f0x1e0_64)), 0) == 0) {
            sub_14573c3b0(v3, 27);
        } else {
            sub_145712dc0(v3, 27);
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_144719c90_34 *)sub_144f3f020(v4);
    if (v5 != NULL) {
        v6 = (struct s_14300cfb0_0 *)v5->f0x30_64;
        v7 = (void *)v5->f0x40_64;
        v8 = (struct s_144719c90_35 *)sub_1406d44d0(v6, v7, 0xc9843c43);
        if (v8 != NULL && (v8->f0x34_32 & 0xa) == 2) {
            v9 = (struct s_144719c90_36 *)sub_1401e8190(v4, 0xc9843c43);
            if (v9 != NULL) {
                sub_141dfbe60(v9, 48, 0, 0, 0);
                VCALL(v9, 79)(v9);
                v6 = (struct s_14300cfb0_0 *)v5->f0x30_64;
                v7 = (void *)v5->f0x40_64;
            }
        }
        v10 = (struct s_144719c90_37 *)sub_1406d44d0(v6, v7, 0xe4b1cf68);
        if (v10 != NULL && (v10->f0x34_32 & 0xa) == 2) {
            v11 = (struct s_144719c90_38 *)sub_1401e8190(a1->f0x9c_32, 0xe4b1cf68);
            if (v11 != NULL) {
                sub_141dfbe60(v11, 48, 0, 0, 0);
                VCALL(v11, 79)(v11);
            }
        }
    }
    v12 = (struct s_141a45d90_0 *)sub_14549d080(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    sub_141a45d90(v12, 20.0f); return;
}

int32_t sub_144719e60(struct class_146669180 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v8, v9, v11, v12, v14, v16;
    struct s_144719e60_32 *v2;
    void *v5, *v6;
    struct s_144719e60_33 *v7;
    uint8_t v10;
    struct s_144719e60_34 *v13;
    uint64_t v15;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144719e60_33 *)sub_1406ca280(((struct s_1400016d0_33 *)(v6)));
    if (v7 == NULL) {
        return 0;
    }
    v8 = a1->f0x1ec_32;
    if ((v8 & 0x40004) == 0) {
        v9 = v7->f0x240_32;
        if ((uint8_t)sub_1406ca240(v9, (uint8_t)v7->f0x29c_32) == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_141b6f430(v9) == 0), 0)) {
            local_48 = 0;
            sub_14471a060(a1, ((struct s_1400016d0_33 *)(v6)), &local_48);
            return 0;
        }
        sub_143d62590(v7->f0x228_64, local_58, ((struct s_1400016d0_33 *)(v6)), a1->f0x1e4_8);
        sub_14471a060(a1, 0, local_58);
        if ((uint8_t)sub_143d61e40(v7->f0x244_32, (uint8_t)v7->f0x298_32) == 0) {
            return 0;
        }
        rbx = 0;
        v10 = a1->f0x1ec_32;
    } else {
        v10 = v8;
    }
    v11 = (rbx & 0xffffffffffffff00) | 1;
    if ((v10 & 8) != 0) {
        return v11;
    }
    if ((uint8_t)sub_143d61950(((void *)(v7->f0x228_64)), ((struct s_1400016d0_33 *)(v6)), a1->f0x1e4_32) != 0) {
        a1->f0x1dc_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    if ((uint8_t)(*(uint8_t *)(((char *)(v6)) + 250) - 12) > 2) {
        v12 = 650;
    } else {
        v13 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v6)) + 32)));
        if (v13 == NULL) {
            v12 = 650;
        } else {
            v12 = v13->f0x60_64 == 0x2b33b0680b745963 ? (uint32_t)1500 : 650;
        }
    }
    v14 = a1->f0x1dc_32;
    if (v14 != 0) {
        v15 = v14;
    } else {
        v16 = ~v12 + *(uint32_u *)&g_14abbef40;
        a1->f0x1dc_32 = v16;
        v15 = v16;
    }
    if ((uint32_t)sub_144dc06c0(v15) < v12) {
        return 0;
    }
    if ((uint8_t)sub_143d61f90(v7->f0x228_64, ((struct s_1400016d0_33 *)(v6)), a1->f0x1e4_8, a1->f0x200_8) != 0) {
        return v11;
    }
    a1->f0x1dc_32 = *(uint32_u *)&g_14abbef40;
    return 0;
}

uint64_t sub_14471a060(struct class_146669180 *a1, struct s_145224ba0_1 *a2, void *a3)
{
    struct s_14471a060_32 *v1;
    uint32_t v2, v10;
    struct s_14471a060_33 *v3;
    struct s_14471a060_34 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = (struct s_14471a060_32 *)a1->f0x10_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    if (a2 == NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return sub_1452a2430(local_2b0);
        }
        local_448 = *(uint128_t *)a3;
        sub_145338810(((struct s_1401013c0_1 *)(local_438)), &local_448);
        v2 = a1->f0x1ec_32;
        if (!((v2 >> 16) & 1)) {
            v3 = (struct s_14471a060_33 *)sub_144da10f0(v1->f0x9c_32);
            if (v3 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 46) != 0) {
                    a1->f0x1ec_32 = v2 | 0x10000;
                    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v5 = v4->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v5 == 0x1fffe) break;
                        v6 = (uint64_t)(uint32_t)v5 << 2;
                        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                        v9 = v5 == v8;
                        if (v5 == v8) {
                            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                            v11 = v4->f0x28_64 + v6;
                            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                            v12 = (void *)v4->f0x0_64;
                            if (v12 == NULL) break;
                            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                            if (v4->f0x18_64 != 0) {
                                sub_14004c030(v4, v13);
                            }
                            local_458 = *(uint128_t *)a3;
                            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v13))->ctor_3(&local_458, 0.0);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                            goto L_b2;
                        }
                        v5 = v9 ? v5 : v8;
                    }
                    __trap("bp");
                }
            }
        }
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_438)), a2, 0);
    }
L_b2:
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 62, 2000, ((uint64_t)(local_438)), 1, 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 464, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    return sub_1452a2430(local_2b0);
}

struct s_14471a240_0 *sub_14471a240(struct s_14471a240_0 *a1, struct class_146669180 *a2)
{
    uint64_t v1, v2;
    void *v3;

    ((struct class_146669180 *)((struct class_146669180 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0xa7;
    if (*(int8_t *)&g_14a955024 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000);
    }
    a1->f0x1ec_32 = (a1->f0x1ec_32 & 0xffff7fff) | (a2->f0x1ec_32 & 0x8000);
    v3 = (void *)a2->f0x130_64;
    if (v3 != NULL) {
        sub_1454d6430(((char *)((void *)a1)) + 304, ((struct class_1463ca1c0 *)(VCALL(v3, 4)(v3))));
    }
    a1->f0x1c8_32 = a2->f0x1c8_32;
    a1->f0x1ec_32 = a2->f0x1ec_32;
    return a1;
}
