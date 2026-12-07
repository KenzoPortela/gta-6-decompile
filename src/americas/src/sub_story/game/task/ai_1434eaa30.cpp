#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434eaa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_140e14390.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/peds/peds_1426ee470.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/animation/animation_1429714f0.h"
#include "americas/src/sub_story/game/scene/scene_1429717a0.h"
#include "americas/src/sub_story/game/task/ai_142d06c00.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_1434e4170.h"
#include "americas/src/sub_story/game/audio/audio_1443b4b50.h"
#include "americas/src/sub_story/game/audio/audio_1443b4c30.h"
#include "americas/src/sub_story/game/audio/audio_1443b8180.h"
#include "americas/src/sub_story/game/audio/audio_1443b9910.h"
#include "americas/src/sub_story/game/task/ai_14469baf0.h"
#include "americas/src/sub_story/game/task/ai_144b57320.h"
#include "americas/src/sub_story/game/task/ai_144b57430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/task/ai_1457f4190.h"
#include "americas/src/sub_story/game/task/ai_1457fffd0.h"
#include "americas/src/sub_story/game/task/ai_145821450.h"
#include "americas/src/sub_story/game/camera/camera_1458dab70.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

struct class_146414600 *class_146414600::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146414600_vtbl *)((void *)&g_146414600));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0x1ffff;
    this->f0x1f8_8 = 0;
    sub_141b66bf0(((struct s_141b66bf0_0 *)(((char *)((void *)this)) + 512)));
    sub_1411e7ae0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_1457f4190(((struct s_140406f40_0 *)(((char *)((void *)this)) + 704)));
    this->f0x340_8 = 0;
    this->f0x360_16 = 0;
    this->f0x362_8 = 0;
    this->f0x364_64 = 0xffffffff00000000;
    this->f0x36c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 884) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 892) = 0xffffffff00000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x102;
    if ((*(uint8_t *)&g_14a955030 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 4);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 4);
    }
    return this;
}

struct class_146414600 *class_146414600::deleting_dtor(uint32_t a2)
{
    struct s_1434eab30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1434ee0f0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146414600 *class_146414600::vf4()
{
    struct s_1434eac00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146414600 *v10;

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
            v10 = ((struct class_146414600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146414600 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146414600::vf21()
{
    struct s_1434eaca0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434eaca0_32 *)this->f0x10_64;
    if ((uint8_t)sub_1434edf90(v1, this->f0x1f0_32) != 0) {
        v2 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
        (void)(atomic_xchg8(v2, 1));
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_146414600::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434ebaf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434eba40(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434ebbb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434ebb40(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 1), 1)) {
                return 0;
            }
            sub_1434ebc00(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1434ec010(this->f0x1f0_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1434ebea0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1434ebd50(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1434ec0a0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1434ec510(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434ec2d0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1434ec5c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1434ec570(this);
            return 0;
        case 7:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146414600::vf28()
{
    uint32_t v1, v3, v4, v8, v10, v12, v14, v15, v18, v19, v22, v24, v26, v27, v28, v30, v31, v33, v40,
        v46, v47, v48, v50, v52, v55, v57, v58;
    struct s_1434eae50_32 *v2;
    uint64_t v5, v6, v9, v20, v25, v29, v32, v35, v36, v37, v38, v41, v49, v51, v53;
    struct s_1434eae50_33 *v7;
    struct s_1434eae50_34 *v11;
    struct s_1434eae50_35 *v13;
    struct s_1434eae50_36 *v16;
    void *v17, *v42, *v43, *v59;
    struct s_1434eae50_37 *v21;
    struct s_1434eae50_38 *v23;
    struct s_1434eae50_39 *v34;
    bool v39, v54;
    struct class_146216120 *v44;
    struct s_1434eae50_40 *v45;
    struct s_1434eae50_41 *v56;
    uint8_t local_78[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_1407caee0(this->f0x364_32, this->f0x368_32) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1434eae50_32 *)sub_1443b9910(this);
    v3 = this->f0x1f0_32;
    if (v2 == NULL) {
        v4 = v3;
    } else {
        if (v3 == 0x1ffff) {
            v5 = v2->f0x78_64;
            v6 = 0;
        } else {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = v3 & 0x1ffff;
            v9 = (uint64_t)v8 << 2;
            v10 = *(uint32_u *)(v7->f0x28_64 + v9);
            if ((~v10 & v7->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v3 & 0xfffe0000) && v7->f0x0_64 != 0) {
                    v4 = v3;
                    goto L_b16;
                }
            }
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2->f0x78_64;
            v12 = *(uint32_u *)(v11->f0x28_64 + v9);
            if ((~v12 & v11->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v12 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v8 * v11->f0x8_32 + v11->f0x0_64;
            }
        }
        if (v6 == v5) {
            v4 = v3;
        } else if (v5 == 0) {
            this->f0x1f0_32 = 0x1ffff;
            v4 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = (uint32_t)((v5 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            this->f0x1f0_32 = v15;
            v4 = v15;
        }
        this->f0x1f8_8 = v2->f0x70_8;
        this->f0x378_32 = v2->f0x74_32;
    }
    if (v4 == 0x1ffff) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
L_b16:
    v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v17 = (void *)v16->f0x28_64;
    v18 = v16->f0x30_32;
    v19 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v19 & v18) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((v19 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v20 = v16->f0x0_64;
    if (v20 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v21 = (struct s_1434eae50_37 *)this->f0x10_64;
    v22 = v16->f0x8_32;
    v23 = (struct s_1434eae50_38 *)sub_1403fe0d0(v21->f0x9c_32);
    if (v23 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v23->f0x60_32 = *(uint32_u *)&g_14abbef40;
    v24 = v23->f0x50_32;
    if (v24 == 0x1ffff) {
        v25 = 0;
    } else {
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v26 << 2));
        if ((~v27 & v18) != 0) {
            v25 = 0;
        } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v25 = 0;
        } else {
            v25 = v26 * v22 + v20;
        }
    }
    v28 = this->f0x1f0_32;
    if (v28 == 0x1ffff) {
        v29 = 0;
    } else {
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v30 << 2));
        if ((~v31 & v18) != 0) {
            v29 = 0;
        } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
            v29 = 0;
        } else {
            v29 = v20 + v22 * v30;
        }
    }
    if (__builtin_expect(!!(v25 == v29), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    sub_1434eb520(v21, v28);
    v32 = this->f0x10_64 + 156;
    v33 = *(uint32_u *)v32;
    if ((uint8_t)sub_14506d5a0(v33) != 0) {
        if ((uint8_t)sub_1434eb5e0(v33) != 0) {
            v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v35 = v34->f0x20_64;
            for (;;) {
                if ((uint32_t)v35 == 0x1fffe) break;
                v36 = (uint64_t)(uint32_t)v35 << 2;
                v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
                v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
                v39 = v35 == v38;
                if (__builtin_expect(!!(v35 == v38), 0)) {
                    v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                    v41 = v34->f0x28_64 + v36;
                    *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
                    v42 = (void *)v34->f0x0_64;
                    if (v42 == NULL) break;
                    v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
                    if (v34->f0x18_64 != 0) {
                        sub_14004c030(v34, v43);
                    }
                    ((struct class_1466da7e0 *)((struct class_1466da7e0 *)v43))->ctor(1000.0f, 2.0f, 2.0f, 0);
                    v44 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v44 != NULL), 0)) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
                        ((struct class_146216120 *)(v44))->ctor(3, ((struct s_1400016d0_33 *)(v43)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                        sub_140871790(*(uint32_u *)v32, v44);
                        goto L_b45;
                    }
                    sub_144b58a70(((struct class_1466da7e0 *)(v43)));
                    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v46 = ((uint64_t)v43 - v45->f0x0_64) / v45->f0x8_32;
                    v47 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                    v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                    v49 = v45->f0x20_64;
                    v50 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                    v51 = v48 & 0x1ffff;
                    v52 = v48 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v45->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | v52;
                        v53 = atomic_cas64((uint64_t)&v45->f0x20_64, v49, (v49 & 0xffffffff00000000) + v51 + 0x100000000);
                        v54 = v49 == v53;
                        if (v49 != v53) {
                            v49 = v54 ? v49 : v53;
                        } else {
                            break;
                        }
                    }
                    if (v45->f0x18_64 == 0) goto L_b45;
                    sub_140189080(v45, v43);
                    goto L_b45;
                }
                v35 = v39 ? v35 : v38;
            }
            __trap("bp");
        }
    }
L_b45:
    sub_1434eb620(this);
    sub_1434eb680(this);
    sub_1434eb7f0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v55 = this->f0x1f0_32;
    if (v55 == 0x1ffff) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v57 = v55 & 0x1ffff;
    v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
    if ((~v58 & v56->f0x30_32) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((v58 & 0x7fe0000) != (v55 & 0xfffe0000)) {
        v1 = 0;
    } else {
        v59 = (void *)v56->f0x0_64;
        if (v59 == NULL) {
            v1 = 0;
        } else if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v59)) + v57 * v56->f0x8_32 + 156)) == 0) {
            v1 = 0;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

uint64_t class_146414600::vf31()
{
    struct s_1434eb330_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434eb330_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 896, 0);
    }
    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)this)) + 704)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}

int8_t class_146414600::vf32(uint32_t a2, struct s_140003340_34 *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a3 == NULL) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 == 85) {
        return 0;
    }
    if (a2 == 1 || this->f0x1f8_8 == 0 || (v2 - 259 >= 2 && v2 != 165)) {
        return v1;
    }
    *(uint32_u *)a4 = 1;
    return 0;
}

uint64_t class_146414600::vf87()
{
    struct s_1434eb3c0_33 *v1;
    uint32_t v2, v3, v5, v6, v9;
    struct s_1434eb3c0_34 *v4;
    void *v7, *v13, *v15;
    int32_t v8, v12;
    struct s_1434eb3c0_35 *v10;
    uint64_t v11;
    struct s_1450cb0e0_0 *v14;

    v1 = (struct s_1434eb3c0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x1f0_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
            }
        }
    }
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x3d4_32;
    v9 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v8 >= 1) {
        v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v11 = (uint32_t)v8;
        do {
            if ((v10->f0x0_32 ^ v9) >= 256) goto continue_1434eb46d;
            v12 = v10->f0x4_32;
            if (((uint32_t)v12 & 0x7fffffff) != 0x4210d548) goto continue_1434eb46d;
            if (v12 >= 0) {
                if (v10->f0x8_32 != v3) {
                    v13 = ((char *)((void *)v10)) + 8;
                    *(uint32_u *)v13 = v3;
                }
                return (uint64_t)v1;
            }
            v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
            if (v14 == NULL) {
                v1 = (struct s_1434eb3c0_33 *)0x4210d548;
            } else {
                sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                v1 = (struct s_1434eb3c0_33 *)(uint64_t)(v10->f0x4_32 & 0x7fffffff);
            }
            v10->f0x8_64 = 0;
            v10->f0x4_32 = (uint32_t)(uint64_t)v1;
            v13 = ((char *)((void *)v10)) + 8;
            *(uint32_u *)v13 = v3;
            return (uint64_t)v1;
        continue_1434eb46d:
            v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if ((uint32_t)v8 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v8 + 1;
        v15 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
        *(uint32_u *)(((char *)(v15)) + 984) = v9 | 0xff;
        *(uint32_u *)(((char *)(v15)) + 988) = 0x4210d548;
        v13 = ((char *)(v15)) + 992;
        if (*(uint32_u *)v13 != v3) {
            *(uint32_u *)v13 = v3;
        }
    }
    return (uint64_t)v1;
}

void sub_1434eb520(struct s_1434eb520_0 *a1, uint32_t a2)
{
    struct s_1434eb520_32 *v1;
    struct s_1434eb520_33 *v2;
    struct s_1434eb520_34 *v3;
    uint32_t v4, v5;
    void *v6;

    v1 = (struct s_1434eb520_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434eb520_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    if (a2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = a2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) == 0) {
                        v2->f0x2798_32 = 0;
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145418e60(a1) == 0) {
        v2->f0x2798_32 = 0;
    } else if (v2->f0x2798_32 == 0) {
        v2->f0x2798_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_1434eb5e0(uint32_t a1)
{
    struct s_1434eb5e0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_1434eb520_33 *)(*(ptr_u *)(sub_144dd79f0(a1) + 4584)));
    if (v1 != NULL) {
        v2 = v1->f0x2798_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            return (int32_t)v3 > 14999;
        }
    }
    return 0;
}

void sub_1434eb620(struct class_146414600 *a1)
{
    uint128_t v1;
    struct s_1434eb620_32 *v2;
    struct s_1434e45f0_0 *v3;
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_1434eba20)(a1->f0x374_32,   &v1);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_1434e45f0_0 *)a1->f0x10_64;
    local_18 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v2->f0x8_32 + 112);
    a1->f0x37c_32 = (uint32_t)sub_1434e45f0(v3, &local_18, v1);
    return;
}

void sub_1434eb680(struct class_146414600 *a1)
{
    int64_t v1, v8;
    int32_t v2, v3, v11;
    float v4, v6, v7, v9;
    uint128_t v5, v12, v13, v14;
    struct s_1434eb680_37 *v10;

    v1 = sub_144dc06c0(a1->f0x370_32);
    if ((uint32_t)v1 > f32_to_i32_trunc(*(float_u *)&g_149e44c28 * 1000.0f)) {
        v2 = a1->f0x36c_32;
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        if (v2 < *(uint32_u *)(sub_1434eb860(v3) + 40)) {
            v4 = a1->f0x374_f32;
            if (v4 > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_1434eb880)(v3,   &v5);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v6 = v4;
                } else {
                    sub_1455db994();
                    v6 = a1->f0x374_f32;
                }
                v7 = f32_fma(-as_f32((uint32_t)v5), *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v6);
                a1->f0x374_f32 = v7;
                v8 = sub_1434eb8a0(v7);
                v9 = *(float_u *)sub_1434eb980((uint32_t)v8);
                if (v4 > v9 && v9 >= v7) {
                    a1->f0x36c_32 = 0;
                }
                a1->f0x374_f32 = f32_max_x86(v7, 0.0f);
            }
        }
    }
    v10 = (struct s_1434eb680_37 *)sub_1434eb9a0(((struct s_1434eb9a0_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v10 != NULL) {
        v11 = a1->f0x374_32;
        ((void (*)(FD_ANYARGS))sub_1434eb9d0)(a1->f0x361_8, v11,   &v12);
        v10->f0x1d4_32 = v12;
        ((void (*)(FD_ANYARGS))sub_1434eba00)(v11,   &v13);
        v10->f0x1d8_32 = v13;
        ((void (*)(FD_ANYARGS))sub_1434eba20)(v11,   &v14);
        v10->f0x1dc_32 = v14;
    }
    return;
}

void sub_1434eb7f0(struct s_1434eb7f0_0 *a1)
{
    uint32_t v1;
    struct s_1434eb7f0_32 *v2;
    struct s_1434eb7f0_33 *v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return;
    }
    v2 = (struct s_1434eb7f0_32 *)sub_144fc0920(v1);
    if (v2 != NULL) {
        v3 = (struct s_1434eb7f0_33 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                v4 = ((uint64_t)(sub_144e371c0(v1)));
                a1->f0xec_8 = a1->f0xec_8 & 0xbf;
                v5 = (void *)(v4 + 100);
                *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
                v6 = (void *)(v4 + 20);
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf9;
            }
        }
    }
    return;
}

uint64_t sub_1434eb860(uint32_t a1)
{
    struct s_1434eb860_32 *v1;
    uint64_t v2;

    v1 = (struct s_1434eb860_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x54_32;
    }
    return ((uint64_t)(sub_1434e4f50(v2)));
}

void sub_1434eb880(uint32_t a1)
{
    sub_1434eb860(a1);
    return;
}

int32_t sub_1434eb8a0(float a1)
{
    uint32_t v1;

    if (a1 >= *(float_u *)sub_1434eb980(8)) {
        v1 = 8;
        return v1 + (v1 == 0);
    }
    if (__builtin_expect(!!(a1 >= *(float_u *)sub_1434eb980(7)), 0)) {
        v1 = 7;
        return v1 + (v1 == 0);
    }
    if (a1 >= *(float_u *)sub_1434eb980(6)) {
        v1 = 6;
        return v1 + (v1 == 0);
    }
    if (a1 >= *(float_u *)sub_1434eb980(5)) {
        v1 = 5;
        return v1 + (v1 == 0);
    }
    if (a1 >= *(float_u *)sub_1434eb980(4)) {
        v1 = 4;
        return v1 + (v1 == 0);
    }
    if (a1 >= *(float_u *)sub_1434eb980(3)) {
        v1 = 3;
    } else if (a1 >= *(float_u *)sub_1434eb980(2)) {
        v1 = 2;
    } else if (a1 >= *(float_u *)sub_1434eb980(1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1 + (v1 == 0);
}

void *sub_1434eb980(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 2;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return (void *)&g_149e44ba8;
    }
    return *(ptr_u *)(g_1464189e0 + ((uint64_t)v1 << 3));
}

void *sub_1434eb9a0(struct s_1434eb9a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == 0)) == 0), 0)) {
        return (a1->f0xd0_32 & 0x7ff) == 259 ? (void *)a1 : NULL;
    }
    return NULL;
}

void sub_1434eb9d0(uint8_t a1, uint128_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        v1 = sub_1434eb8a0(a2);
        sub_1434eb980((uint32_t)v1);
    }
    return;
}

void sub_1434eba00(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_1434eb8a0(a1);
    sub_1434eb980((uint32_t)v1);
    return;
}

void sub_1434eba20(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_1434eb8a0(a1);
    sub_1434eb980((uint32_t)v1);
    return;
}

void sub_1434eba40(struct class_146414600 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1434eba40_32 *v2;
    void *v5;
    struct s_1434eba40_34 *v6;

    v1 = a1->f0x1f0_32;
    if (v1 == 0x1ffff) {
        sub_1434edcf0(a1, a1->f0x378_32); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1434edcf0(a1, a1->f0x378_32); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1434edcf0(a1, a1->f0x378_32); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_1434edcf0(a1, a1->f0x378_32); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0), 1)) {
        v6 = (struct s_1434eba40_34 *)sub_1403fe0d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 != NULL && (int32_t)v6->f0x54_32 <= 0) {
            sub_14296a400(v6);
        }
    }
    sub_1434edcf0(a1, a1->f0x378_32); return;
}

void sub_1434ebaf0(struct class_146414600 *a1)
{
    struct s_1434ebaf0_33 *v1;

    v1 = (struct s_1434ebaf0_33 *)sub_1403fe0d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_14296b940(((struct s_14296b940_0 *)(v1->f0x38_64))) != 0) {
            sub_14296b8d0(v1);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)*(uint8_t *)&g_149e44a00 << 1) + 1); return;
}

void sub_1434ebb40(struct class_146414600 *a1)
{
    int32_t v1, v2;
    void *v3, *v4;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_149e44a08;
    v2 = *(uint32_u *)&g_149e44a04;
    v3 = (void *)a1->f0x10_64;
    v4 = ((char *)((void *)a1)) + 656;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf142(local_48);
    sub_1443b4b50(((struct s_1401bd0b0_0 *)(v4)), v3, local_48, v2, v1);
    return;
}

void sub_1434ebbb0(struct class_146414600 *a1)
{
    sub_1443b4c30(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    if (a1->f0x2b8_8 != 1) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a1->f0x2b9_8 == 0 ? ((uint32_t)a1->f0x2ba_8 & 1) ^ 3 : 3); return;
}

void sub_1434ebc00(struct class_146414600 *a1)
{
    struct s_1434ebc00_32 *v1;
    uint128_t v2, v3, v9, v12;
    uint64_t v4, v5;
    float v6, v10, v11, v13;
    struct s_1434ebc00_33 *v7;
    uint32_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1434ebc00_32 *)a1->f0x10_64;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf142(&local_58);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(local_58, local_68);
    v3 = v_fmul32x4(v2, v2);
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v4 = 6;
    } else {
        v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v1->f0x9c_32, 6)));
        v6 = a1->f0x2bc_f32;
        v7 = (struct s_1434ebc00_33 *)((void * (*)(FD_ANYARGS))sub_144ecfea0)(v5, 6);
        local_88 = *(uint128_t *)v7;
        v8 = v7->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v8, 1,   &v9);
        sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6);
        v10 = v6 - as_f32((uint32_t)v9);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        if (!(*(float_u *)&g_149e44a0c * 0.017453292f > as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return;
        }
        v4 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    return;
}

void sub_1434ebd50(struct class_146414600 *a1)
{
    struct s_1434ebd50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v15, v18, v19;
    void *v9, *v10;
    uint128_t v12, v13, v14;
    struct s_1450caf90_0 *v16;
    struct s_1434ebd50_33 *v17;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x374_32;
            ((void (*)(FD_ANYARGS))sub_1434eba20)(v11,   &v12);
            ((void (*)(FD_ANYARGS))sub_1434eba00)(v11,   &v13);
            ((void (*)(FD_ANYARGS))sub_1434eb9d0)(a1->f0x361_8, v11,   &v14);
            v15 = a1->f0x1f0_32;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = v15 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v16 = NULL;
                } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_1450caf90_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
            }
            ((struct class_1464127d0 *)((struct class_1464127d0 *)v10))->ctor(v16, v14, v13, (uint32_t)v12);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1434ebea0(struct class_146414600 *a1)
{
    uint64_t v1, v3, v8;
    struct s_1434ebea0_33 *v2;
    uint32_t v4, v6, v7;
    struct s_1434ebea0_34 *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1434ed630(a1) == 0) {
        if (a1->f0x68_32 == 0) {
            sub_1434edc50(a1);
            v1 = 6;
        } else if (a1->f0x20_64 == 0) {
            sub_1434edc50(a1);
            v1 = 6;
        } else if ((a1->f0xca_8 & 1) != 0) {
            sub_1434edc50(a1);
            v1 = 6;
        } else if ((uint8_t)sub_1434ed0e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            sub_1434edc50(a1);
            v1 = 6;
        } else {
            if ((uint8_t)sub_1434ec940(a1) == 0) {
                v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if ((uint8_t)sub_1434ec7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((a1->f0x1f0_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), a1->f0xd8_32, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x362_8) != 0) {
                    if ((uint8_t)sub_1434ec8d0(a1) != 0) {
                        sub_1434edc50(a1);
                        v3 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                        sub_144ecf9b0();
                        return;
                    }
                }
                v4 = a1->f0x1f0_32;
                if (v4 == 0x1ffff) {
                    sub_144ecf9b0();
                    return;
                }
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    sub_144ecf9b0();
                    return;
                }
                v8 = v5->f0x0_64;
                if (v8 == 0) {
                    sub_144ecf9b0();
                    return;
                }
                local_30 = v8 + v6 * v5->f0x8_32;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1434edca0;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                sub_144ecf9b0();
                return;
            }
            sub_1434edc50(a1);
            v1 = 6;
        }
    } else {
        sub_1434edc50(a1);
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

void sub_1434ec010(uint32_t a1)
{
    struct s_1434ec010_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            v5 = v2 * v1->f0x8_32;
            *(ptr_u *)&local_20[8] = (void *)sub_1434edc00;
            *(ptr_u *)local_20 = &local_28;
            local_28 = v4 + v5;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_1434ec0a0(struct class_146414600 *a1)
{
    uint64_t v1, v15;
    uint32_t v2, v3, v4, v7, v8, v14;
    struct s_14469bfc0_3 *v5;
    struct s_1434ec0a0_34 *v6;
    struct s_1434ec0a0_33 *v9;
    struct s_1434ec0a0_37 *v10;
    struct s_1434ec0a0_38 *v11;
    float v12;
    struct s_1434ec0a0_39 *v13;

    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 7;
    } else {
        if ((uint8_t)sub_1434ec8d0(a1) != 0) {
            if ((uint8_t)sub_1434ed0e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                v1 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1434ed630(a1) != 0), 1)) {
                v1 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v2 = a1->f0x1f0_32;
            if ((uint8_t)sub_1434ed770(v2) == 0) {
                v3 = v2;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1434ed7a0(a1) == 0), 0)) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
                v4 = a1->f0x1f0_32;
                if (v4 == 0x1ffff) {
                    v5 = NULL;
                } else {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v7 = v4 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) != 0) {
                        v5 = NULL;
                    } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_14469bfc0_3 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                    }
                }
                v9 = (struct s_1434ec0a0_33 *)a1->f0x10_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_14469bfc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 512)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v9, v5);
                v3 = a1->f0x1f0_32;
            }
            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v11 = (struct s_1434ec0a0_38 *)sub_144dd7540(*(uint32_u *)(v10->f0x0_64 + (v3 & 0x1ffff) * v10->f0x8_32 + 156));
            if (v11 != NULL && (v11->f0x11_8 & 8) != 0 && v11->f0x8e8_64 != 0) {
                a1->f0x368_32 = 0xffffffff;
                v12 = *(float_u *)&g_149e449f8;
                if (v12 > 0.0f) {
                    if (__builtin_expect(!!(a1->f0xd8_f32 > v12), 1)) {
                        v1 = 5;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                }
            }
            if ((uint8_t)sub_1434ed1d0(v3) != 0) {
                if (a1->f0xd4_f32 > *(float_u *)&g_149e44a4c) {
                    v13 = (struct s_1434ec0a0_39 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
                    if ((uint8_t)sub_142d06c00(v13->f0x150_32, *(uint32_u *)(v13->f0x168_64 + 156)) == 0) {
                        v1 = 5;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1434ecd90(a1) != 0), 0)) {
                return;
            }
            v14 = *(uint32_u *)(a1->f0x10_64 + 156);
            if (sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v14) + 1632))), 46) == 0) {
                return;
            }
            v15 = sub_144dd79f0(v14) + 20;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
            return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1434ec2d0(struct class_146414600 *a1)
{
    struct s_1434ec2d0_32 *v1;
    struct s_1434ec2d0_33 *v2;
    float v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint16_t v14;
    void *v15, *v18;
    uint64_t v16, v17;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint8_t local_4e8[868];
    uint64_t local_138;
    uint8_t local_130[35];

    v1 = (struct s_1434ec2d0_32 *)a1->f0x10_64;
    v2 = (struct s_1434ec2d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14a0_f32;
    v4 = *(float_u *)(g_149e449c0 + (!(v3 >= 2.001f) ? (2.001f > v3 ? ((uint64_t)!(v3 >= 1.501f) << 2) + 84 : 88) : 80));
    v5 = f32_max_x86(0.55f, v3 * *(float_u *)&g_149e44a1c);
    v6 = insert128(0x3f0ccccd, as_u32(v5), 0, 32);
    local_528 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_528, &local_508);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)sub_1434ed500(v1, a1->f0x1f0_32)), v4));
    v13 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_508);
    *(float_u *)local_4f8 = v5;
    *(uint64_u *)&local_4f8[8] = 0x500000000;
    local_518 = v13;
    sub_1409c7a60(((struct s_140341340_1 *)(local_4f8)), v6);
    *(uint32_u *)&local_4f8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_4f8)), &local_518);
    *(uint8_t *)&local_130[34] = *(uint8_t *)&local_130[34] | 0x80;
    *(uint32_u *)&local_4e8[864] = 0x40000000;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4e8)), 0);
    *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
    v14 = *(uint16_u *)&local_130[18];
    if (v14 != 0) {
        v15 = *(ptr_u *)&local_130[8];
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v18);
            }
            v17 = v17 + 8;
            *(uint64_u *)v18 = 0;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_130);
    }
    *(uint64_u *)local_130 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_138;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_138);
    }
    return;
}

void sub_1434ec510(struct class_146414600 *a1)
{
    struct s_1434ec510_32 *v1;

    v1 = (struct s_1434ec510_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (a1->f0xca_8 & 1) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 238) {
            if ((uint8_t)sub_1403e6060(v1) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
            }
        }
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_1434ec570(struct class_146414600 *a1)
{
    uint8_t local_168[344];

    a1->f0x374_32 = 0;
    a1->f0x36c_32 = 0;
    ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_168))->ctor(0xffffffff, 0);
    sub_1457c8910(((struct class_1465f5630 *)(a1)), ((struct s_140fc4060_1 *)(local_168)));
    return;
}

void sub_1434ec5c0(struct class_146414600 *a1)
{
    struct s_1434ec5c0_32 *v1;
    uint64_t v2, v4;
    struct s_1434ec5c0_34 *v3;

    if ((uint8_t)sub_1434ec6b0(a1) == 0) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_1434ec7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((a1->f0x1f0_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a1->f0xd8_32, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x362_8) != 0) {
            if ((uint8_t)sub_1434ec8d0(a1) != 0) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1434ec940(a1) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1434eca80(a1) != 0), 1)) {
                sub_1434ecac0(a1);
            }
            if ((uint8_t)sub_1434ecd90(a1) == 0) {
                v3 = (struct s_1434ec5c0_34 *)a1->f0x20_64;
                if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v3->f0xd0_32 & 0x7ff) == 46) {
                    v4 = sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 20;
                    *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
                }
            }
            return;
        }
        a1->f0x361_8 = (uint8_t)sub_1434eca20(a1);
        v2 = 3;
    } else {
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int32_t sub_1434ec6b0(struct class_146414600 *a1)
{
    uint64_t v1, v4;
    struct s_1419a6820_0 *v2;
    struct s_1434ec6b0_33 *v3;
    uint32_t v5;
    struct s_1434ec6b0_34 *v6;
    struct s_1434ec6b0_35 *v7;
    uint128_t v8;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1419a6820_0 *)sub_144fa1860(*(uint32_u *)v1);
    v3 = (struct s_1434ec6b0_33 *)sub_1419a6820(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = sub_1429717a0(v2);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0 || (v3->f0x98_8 & 8) != 0) {
        return v5;
    }
    if ((uint8_t)sub_1419155c0(((struct s_1419155c0_0 *)(((char *)(sub_144fab120(*(uint32_u *)v1))) + 24)), 0) != 0) {
        return 0;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = (struct s_1434ec6b0_35 *)sub_144d9f7c0(*(uint32_u *)(v6->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v6->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = cosf(v7->f0xf30_32);
        if (as_f32((uint32_t)v8) * v7->f0xf04_f32 > *(float_u *)&g_149e44a28) {
            return 0;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        if (*(float_u *)&g_149e44a24 > a1->f0xd4_f32) {
            return 0;
        }
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1434ec7b0(struct s_1434ec7b0_0 *a1, struct s_1434ec7b0_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_140079270_0 *v1;
    uint128_t v2, v3, v5, v6, v9;
    float v4;
    struct s_1434ec7b0_32 *v7;
    uint64_t v8;
    uint32_t v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if ((uint8_t)sub_144eea730(v1, 1, 0) != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = v_fsub32x4(local_48, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_149e449fc;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = (uint128_t)as_u32(v4 * v4);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1434ed440(a1, a2) == 0) {
        return 0;
    }
    v7 = (struct s_1434ec7b0_32 *)sub_144dd7540(a2->f0x9c_32);
    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if (v7 == NULL || (v7->f0x11_8 & 8) == 0 || v7->f0x8e8_64 == 0) {
        return v8;
    }
    v9 = *(uint32_u *)&g_149e449f8;
    v10 = v_fcmp_uge32x4(0, v9) | v_fcmp_uge32x4(v9, a3);
    return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)a4);
}

int32_t sub_1434ec8d0(struct class_146414600 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1434ec8d0_33 *v4;

    if ((uint8_t)sub_1434ed0e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = a1->f0x1f0_32;
        v2 = sub_1434ed1d0(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        if (*(uint8_t *)&g_149e44a40 == 1) {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((uint8_t)sub_1434ed230(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((v1 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64))) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1434ec940(struct class_146414600 *a1)
{
    uint64_t rsi;
    struct s_1434ec940_32 *v1;
    uint32_t v2;
    float v3, v5;
    struct s_1434ec940_34 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = (struct s_1434ec940_32 *)a1->f0x10_64;
    if ((*(uint8_t *)(((char *)(sub_145203940(v1->f0x9c_32))) + 2928) & 8) == 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (0.0f >= a1->f0x374_f32) {
            return v2;
        }
        v3 = *(float_u *)&g_149e44a50 + 1.0f;
        if (v3 * v3 > a1->f0x37c_f32) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_28);
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_58 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v4->f0x8_32 + 112);
            sub_144dc3790(&local_58, local_38);
            v5 = *(float_u *)&local_28[8] - *(float_u *)&local_38[8];
            if (2.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1434eca20(struct class_146414600 *a1)
{
    struct s_1434eca20_33 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1434eca20_34 *v4;
    float v5;

    v1 = (struct s_1434eca20_33 *)sub_145203940(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v1->f0xb70_8 & 8) != 0) {
        v2 = 1;
    } else {
        v3 = sub_1434eb8a0(a1->f0x374_32);
        v4 = (struct s_1434eca20_34 *)sub_1434eb980((uint32_t)v3);
        v5 = v4->f0x4_f32 + 1.0f;
        v2 = v5 * v5 >= a1->f0x37c_f32;
    }
    return v2;
}

int8_t sub_1434eca80(struct class_146414600 *a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e44c2c == 1) {
        v1 = sub_1434ec940(a1);
        if ((uint8_t)v1 != 0) {
            if (a1->f0x374_f32 > 0.0f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1434ecac0(struct class_146414600 *a1)
{
    struct s_1434ecac0_32 *v1;
    uint32_t v2, v4, v7, v8, v17;
    uint64_t v3;
    uint128_t v5, v10, v11, v12, v14, v18, v19, v22, v25, v29;
    struct s_1434ecac0_33 *v6;
    void *v9;
    struct s_1434ecac0_34 *v13;
    struct s_1434ecac0_35 *v15;
    struct s_1434ecac0_36 *v16;
    float v20, v21, v23, v24, v26, v27, v28, v30;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1434ecac0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        a1->f0x374_32 = 0;
        return;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v4 = a1->f0x1f0_32;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v5 = 0;
            } else {
                local_c8 = *(uint128_t *)(((char *)(v9)) + v7 * v6->f0x8_32 + 112);
                sub_140e14390(&local_a8, &local_c8);
                v5 = local_a8;
            }
        }
    }
    v10 = local_e8;
    v11 = v_fsub32x4(v10, v5);
    v12 = v_fmul32x4(v11, v11);
    v13 = (struct s_1434ecac0_34 *)sub_144e63d10(v2);
    if (v13 == NULL) {
        v14 = 0x3fe00000;
    } else {
        v15 = (struct s_1434ecac0_35 *)v13->f0x928_64;
        if (v15 == NULL || v15->f0xc_8 != 4) {
            v14 = 0x3fe00000;
        } else {
            v14 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, v15->f0x98_f32) + 0.75f), 0, 32);
        }
    }
    v16 = (struct s_1434ecac0_36 *)sub_144ecfea0(((void *)(v3)));
    local_d8 = *(uint128_t *)v16;
    v17 = v16->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v17, 1,   &v18);
    v19 = v_fsub32x4(v5, v10);
    v20 = as_f32((uint32_t)as_u128(atan2f(v11, v_shuffle32x4(v19, v19, 1, 1, 3, 3)))) - as_f32((uint32_t)v18);
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = *(float_u *)&g_149e44c30;
    v25 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14)), 0, 32)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v24), 0x3f59999a)) & 1) != 0), 0)) {
        v24 = 0.85f;
    }
    v26 = f32_max_x86(0.0f, f32_max_x86(as_f32((uint32_t)v25 ^ 0x80000000), as_f32((uint32_t)v25)) - v24);
    if (v26 > 0.0f) {
        v27 = f32_fma(v26, as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v18));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        sub_140fc3480(v1, v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32)));
    }
    a1->f0x374_32 = 0;
    return;
}

int8_t sub_1434ecd90(struct class_146414600 *a1)
{
    struct s_1434ecd90_32 *v1;
    struct s_1434ece70_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1434ecd90_33 *v5;
    uint128_t v6, v7, v9;
    float v8;
    uint8_t v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v1->f0x8_32;
    v2 = (struct s_1434ece70_0 *)a1->f0x10_64;
    v4 = *(uint32_u *)(v3 + 156);
    local_48 = *(uint128_t *)(v3 + 112);
    if ((uint8_t)sub_1434ece70(v2, &local_48, v4) == 0) {
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_28);
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_68 = *(uint128_t *)(v5->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v5->f0x8_32 + 112);
        sub_144dc3790(&local_68, &local_38);
        v6 = v_fsub32x4(local_28, local_38);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = *(float_u *)&g_149e44a50;
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = !(v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
    } else {
        v10 = 0;
    }
    return v10;
}

int8_t sub_1434ece70(struct s_1434ece70_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = cosf(*(float_u *)&g_149e449d8 * 0.017453292f);
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    local_e8 = v1;
    sub_144dc3790(&local_e8, &local_a8);
    v3 = local_a8;
    v4 = local_98;
    v5 = v_fsub32x4(v4, v3);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3))), &local_b8);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = local_b8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    local_b8 = v15;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v_fcmp_olt32x4(0, v8) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9))), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v2)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_c8);
        v18 = local_c8;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
        if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)) & as_u32(as_f32((uint32_t)v23) * as_f32((uint32_t)v21)))) {
            return 1;
        }
        v24 = v_fsub32x4(v3, v4);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v_fcmp_olt32x4(0, v21) & v_fmul32x4(v23, v18)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v2)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1434ed0e0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1434ed0e0_32 *v1;
    uint32_t v2;
    struct s_1434ed0e0_34 *v3;
    uint64_t v4;
    struct s_14027f120_0 *v5;
    float v6, v7, v8;
    uint8_t local_b8[92];

    v1 = (struct s_1434ed0e0_32 *)sub_1434eb860(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0xc_8 != 0), 0)) {
        return v2;
    }
    v3 = ((struct s_1400eedf0_33 *)(*(ptr_u *)(sub_144dd79f0(a1) + 4584)));
    if (v3 == NULL) {
        return v2;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return v2;
    }
    v4 = sub_144e6ea40(a1);
    if (v4 == 0) {
        return v2;
    }
    v5 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v4)));
    *(uint32_u *)local_b8 = 0;
    if ((uint8_t)sub_14027f120(v5, 0xc822bf3b, local_b8) == 0) {
        return v2;
    }
    v6 = *(float_u *)local_b8;
    if (v6 >= 0.0f) {
        v7 = v1->f0x4_f32;
        v8 = v6;
    } else {
        v7 = v1->f0x8_f32;
        v8 = as_f32((uint32_t)((uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    if (v8 > v7 * 0.017453292f) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1434ed1d0(uint32_t a1)
{
    struct s_1434ed1d0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    bool v5;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = v2 * v1->f0x8_32 + v1->f0x0_64;
                v5 = v4 == ((uint64_t)(sub_1434ed380(a1)));
                return v5;
            }
        }
    }
    v4 = 0;
    v5 = v4 == ((uint64_t)(sub_1434ed380(a1)));
    return v5;
}

int8_t sub_1434ed230(struct s_1434ed230_0 *a1, struct s_1434ed230_1 *a2)
{
    int32_t v1;
    void *v2;
    uint128_t v3, v4, v5, v7;
    float v6;
    uint32_t v8;
    uint64_t v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)&g_149e44a38 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144f03110(a1->f0x9c_32))) + 84);
    if (v1 >= *(int32_u *)&g_149e44a3c) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = ((char *)((void *)a2)) + 112;
        local_78 = *(uint128_t *)v2;
        sub_144dc3790(&local_78, &local_58);
        v3 = v_fsub32x4(local_48, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = *(float_u *)(((char *)(sub_1434e4f50((uint32_t)v1))) + 60);
        v7 = (uint128_t)as_u32(v6 * v6);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)sub_1434ed330(a2->f0x9c_32) != 0) {
                local_88 = *(uint128_t *)v2;
                v8 = a2->f0x9c_32;
                v9 = sub_1434ece70(a1, &local_88, v8);
                return (uint8_t)v9 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_1434ed330(uint32_t a1)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_18;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1))), &local_18);
    v1 = local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)&g_149e44a34;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v3 * v3;
}

struct s_1434ed380_16 *sub_1434ed380(uint32_t a1)
{
    bool v1;
    struct s_1418228a0_0 *v2;
    struct s_1434ed380_32 *v3;
    uint32_t v4, v5, v8, v9;
    struct s_1434ed380_16 *v6;
    struct s_1434ed380_33 *v7;
    struct s_145478e80_0 *v10;

    v1 = a1 == 0x1ffff;
    if (v1) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = a1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418228a0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1434ed380_16 *)sub_1418228a0(v2);
    if (__builtin_expect(!!(v6 != NULL && ((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1), 1)) {
        return v6;
    }
    if (!v1) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = a1 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v10 = (struct s_145478e80_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            return ((struct s_140052c00_37 *)(sub_145478e80(v10, 0, 0)));
        }
    }
    v10 = NULL;
    return ((struct s_140052c00_37 *)(sub_145478e80(v10, 0, 0)));
}

int8_t sub_1434ed440(struct s_1434ed440_0 *a1, struct s_1400f9050_1 *a2)
{
    struct s_1434ed440_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_14085db40_0 *v4;
    uint64_t v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1434ed440_32 *)sub_1429714f0(((struct s_1429714f0_0 *)(sub_144fa1860(a1->f0x9c_32))), a2);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v4 = (struct s_14085db40_0 *)v1->f0x8_64;
    v3 = (void *)v1->f0x10_64;
    if (((uint64_t)v3 | (uint64_t)v4) == 0) {
        return v2;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v5 = sub_14085db40(v4, v3, &local_38, ((uint64_t)(&local_48)));
    if ((uint8_t)v5 != 0) {
        v6 = *(float_u *)&g_149e44a30;
        v7 = v_fsub32x4(local_48, local_38);
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

float sub_1434ed500(struct s_14541a640_0 *a1, uint32_t a2)
{
    struct s_1434ed500_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint128_t v6, v7, v8, v13;
    float v9, v10, v11;
    bool v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == 0x1ffff) {
        return 10.0f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        v4 = 0x41200000;
    } else if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        v4 = 0x41200000;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0x41200000;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)(v5)) + v2 * v1->f0x8_32 + 112);
            sub_144dc3790(&local_78, &local_58);
            v6 = v_fsub32x4(local_48, local_58);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9;
            v12 = 1.1754944e-38f <= v9;
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v13);
            v4 = as_u32(f32_max_x86(0.35f, f32_fma(as_f32((uint32_t)v13), -2.0f, as_f32((uint32_t)-(int32_t)v12 & as_u32(v11)))));
        }
    }
    return as_f32(v4);
}

int8_t sub_1434ed630(struct class_146414600 *a1)
{
    struct s_1429714f0_0 *v1;
    struct s_1434ed630_33 *v2;
    struct s_1434ed630_34 *v3;
    void *v4;
    struct s_14085db40_0 *v5;
    float v6;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    struct s_1434ed630_32 *v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1429714f0_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_1434ed630_34 *)sub_1429714f0(v1, ((struct s_1400016d0_33 *)((a1->f0x1f0_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10_64;
    v5 = (struct s_14085db40_0 *)v3->f0x8_64;
    if (((uint64_t)v4 | (uint64_t)v5) == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_48);
    if ((uint8_t)sub_14085db40(v5, v4, &local_48, ((uint64_t)(&local_58)))   != 0) {
        v6 = *(float_u *)&g_149e44a2c;
        v7 = v_fsub32x4(local_58, local_48);
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = (struct s_1434ed630_32 *)a1->f0x10_64;
            v12 = *(uint128_t *)(((char *)((void *)v11)) + 80);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, v7), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1434ed770(uint32_t a1)
{
    struct s_1434ed770_32 *v1;
    uint8_t v2;

    v1 = (struct s_1434ed770_32 *)sub_1434ed380(a1);
    if (v1->f0x30_8 != 2) {
        v2 = 0;
    } else {
        v2 = (v1->f0xfa_8 & 0xfe) == 12;
    }
    return v2;
}

int32_t sub_1434ed7a0(struct class_146414600 *a1)
{
    uint64_t rsi;
    struct s_1434ed7a0_32 *v1;
    uint32_t v2, v5, v9, v10;
    struct s_1434ed900_2 *v3;
    struct s_1434ed7a0_33 *v4;
    uint64_t v6, v8;
    struct s_1434ed7a0_34 *v7;
    uint128_t local_38;

    v1 = (struct s_1434ed7a0_32 *)sub_1434ed380(a1->f0x1f0_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0x30_8 != 2 || (v1->f0xfa_8 & 0xfe) != 12) {
        return v2;
    }
    v3 = (struct s_1434ed900_2 *)sub_1434ed8c0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x288_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x289_8, v1);
    v4 = (struct s_1434ed7a0_33 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 242) {
        return v2;
    }
    v5 = v4->f0x300_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 1)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 == (uint64_t)v3) {
        sub_1434ed900(a1, &local_38, v3);
        *(uint128_t *)(((char *)((void *)v4)) + 1504) = local_38;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_1458dab70_0 *sub_1434ed8c0(uint32_t a1, uint32_t a2, struct s_1458dab70_0 *a3)
{
    if ((uint8_t)sub_140005970(a2) == 0) {
        if ((uint8_t)sub_140005970(a1) == 0) {
            return ((struct s_1400016d0_33 *)(sub_1458dab70(a3)));
        }
    }
    return a3;
}

void sub_1434ed900(struct class_146414600 *a1, void *a2, struct s_1434ed900_2 *a3)
{
    void *v1, *v27;
    uint64_t v2, v20, v22;
    uint8_t v3, v24;
    uint128_t v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v23, v25, v26, v28, v29, v30, v31, v33, v34;
    struct s_1434ed900_35 *v6;
    struct s_1434ed900_2 *v8, *v9;
    struct s_1434ed900_32 *v10;
    bool v18;
    struct s_1434ed900_33 *v19;
    struct s_1434ed900_34 *v21;
    struct s_1434ed900_36 *v32;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    *(uint128_t *)a2 = 0;
    v1 = (void *)a3->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x288_8);
    v3 = (uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x289_8);
    if (((uint8_t)v2 | v3) == 0) {
        v4 = *(uint32_u *)&g_149e449f4;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (struct s_1434ed900_35 *)sub_144e2a320(a3->f0x9c_32);
        if ((uint8_t)sub_140a06b70(v6->f0x8_64, (uint8_t)v6->f0x14_32) == 0) {
            v7 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 48), v5);
        } else {
            v7 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v1)) + 64));
        }
        *(uint128_t *)a2 = v_shuffle32x4(0, v7, 0, 5, 2, 3);
    } else {
        local_120 = (uint64_t)a2;
        v8 = (struct s_1434ed900_2 *)sub_1408309c0(a3);
        v9 = v8 == NULL ? a3 : v8;
        local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_d8, local_98);
        local_e8 = *(uint64_u *)local_98;
        v10 = (struct s_1434ed900_32 *)sub_1407582f0(v9, &local_e8);
        v11 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_f8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        sub_144dc3790(&local_f8, &local_a8);
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v11, v_fsub32x4(local_a8, *(uint128_u *)local_98))), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = (struct s_1434ed900_33 *)sub_144e2a320(a3->f0x9c_32);
        v20 = sub_140a06b70(v19->f0x8_64, (uint8_t)v19->f0x14_32);
        v21 = (struct s_1434ed900_34 *)sub_144e2a320(v10->f0x9c_32);
        v22 = sub_140a06b70(v21->f0x8_64, (uint8_t)v21->f0x14_32);
        v23 = *(uint128_u *)&g_149e449f0;
        v24 = (uint8_t)v2 ^ 1;
        if ((uint8_t)(((uint8_t)v22 ^ (uint8_t)v20) != (uint8_t)v18 ? (uint32_t)(v3 | v24) : (uint32_t)(v24 & v3)) != 1) {
            v25 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 48), v23);
        } else {
            v25 = v_fadd32x4(v23, *(uint128_u *)(((char *)(v1)) + 64));
        }
        v26 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v27 = (void *)local_120;
        v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_108, &local_b8);
        v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_118 = *(uint128_t *)(v32->f0x0_64 + (a1->f0x1f0_32 & 0x1ffff) * v32->f0x8_32 + 112);
        sub_144dc3790(&local_118, &local_c8);
        v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v26, v_fsub32x4(local_c8, local_b8))), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        *(uint128_t *)v27 = v_shuffle32x4(v25, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), 0, 5, -1, -1);
    }
    return;
}

struct s_1434edc00_16 *sub_1434edc00(void *a1)
{
    struct s_1434edc00_16 *v1;
    uint32_t v2;

    v1 = (struct s_1434edc00_16 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) != 0) {
            v1->f0x10_32 = v2 & 0xfffffff7;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3)));
            }
        }
    }
    return v1;
}

void sub_1434edc50(struct class_146414600 *a1)
{
    if ((int32_t)a1->f0x368_32 <= -1) {
        a1->f0x364_32 = f32_to_i64_trunc(*(float_u *)sub_1434eb860(*(uint32_u *)(a1->f0x10_64 + 156)) * 1000.0f);
        a1->f0x368_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

struct s_1434edca0_16 *sub_1434edca0(void *a1)
{
    struct s_1434edca0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1434edca0_16 *)sub_141b61240(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x10_32 = v2 | 8;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3)));
            }
        }
    }
    return v1;
}

void sub_1434edcf0(struct class_146414600 *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2, v4, v5;
    struct s_1434edcf0_33 *v3;
    void *v6;
    struct s_1434edcf0_34 *v7;

    a1->f0x36c_32 = a1->f0x36c_32 + 1;
    a1->f0x370_32 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_1434eddb0)(*(uint32_u *)(a1->f0x10_64 + 156), a2,   &v1);
    sub_1434edde0(a1, v1);
    sub_1434ede30(a1);
    v2 = a1->f0x1f0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1434edcf0_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL && (v7->f0x11_8 & 8) != 0 && v7->f0x8e8_64 != 0) {
        a1->f0x362_8 = 1;
    }
    return;
}

void sub_1434eddb0(uint32_t a1, uint32_t a2)
{
    sub_1434eb860(a1);
    return;
}

void sub_1434edde0(struct class_146414600 *a1, float a2)
{
    float v1;

    v1 = a2 + a1->f0x374_f32;
    a1->f0x374_f32 = v1;
    a1->f0x374_f32 = f32_min_x86(v1, *(float_u *)(sub_1434eb860(*(uint32_u *)(a1->f0x10_64 + 156)) + 32));
    return;
}

void sub_1434ede30(struct class_146414600 *a1)
{
    uint64_t v1, v3;
    uint128_t v2, v9;
    uint32_t v4, v7, v8, v10;
    struct s_145224ba0_1 *v5;
    struct s_1434ede30_32 *v6;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[216];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint64_u *)&g_149e44c34;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    *(uint32_u *)&local_438[144] = 0x88bda9a0;
    v4 = a1->f0x1f0_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_145224ba0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = v_ftosi_rtz32x4(v_fmul32x4(v2, u128(0x447a0000447a0000, 0x447a0000447a0000)));
    v10 = f32_to_i32_trunc((float)(int32_t)((uint32_t)(v9 >> 32) - (uint32_t)v9) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) + (uint32_t)v9;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_438)), v5, 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 98, v10, ((uint64_t)(local_438)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 896, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

int8_t sub_1434edf90(struct s_1434edf90_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1434edf90_32 *v2;
    uint32_t v3, v4, v9;
    void *v5;
    uint128_t v6, v7, v8;
    struct s_1434edf90_33 *v10;
    float v11;
    struct s_1434edf90_34 *v12;
    bool v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == 0x1ffff) {
        v1 = 0;
    L_b14:
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    v6 = v_fsub32x4(local_48, local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
        return 0;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_1434edf90_33 *)sub_144d9f7c0(v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x14a0_f32;
    v12 = (struct s_1434edf90_34 *)sub_144e371c0(v9);
    v13 = v12 == NULL;
    if (v13 || !(v11 > 1.75f)) {
        v1 = (uint8_t)(uint64_t)v12;
    } else {
        v1 = 1;
        if (v12->f0x54_f32 > 0.15f) {
            return v1;
        }
    }
    if (!v13 && v11 > 0.101f) {
        if (v12->f0x54_f32 > 0.5f) {
            v1 = 1;
            goto L_b14;
        }
    }
    return 0;
}

void sub_1434ee0f0(struct class_146414600 *a1)
{
    sub_145821450(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 704)));
    a1->f0x250_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 620)));
    a1->f0x218_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 564)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

int32_t sub_1434ee140(struct s_1434ee140_0 *a1, struct s_1434ec7b0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v7;
    float v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (sub_144f03110(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1434ec7b0(a1, a2, a3, 0) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1434ed230(a1, a2) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        if ((*(uint8_t *)(((char *)(sub_145203940(v2))) + 2928) & 8) != 0) {
            v1 = 1;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v3 = v_fsub32x4(local_48, local_58);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1434ee240)(v2));
            v7 = (uint128_t)as_u32(v6 * v6);
            v1 = (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return v1;
}

void sub_1434ee240(uint32_t a1)
{
    struct s_1434ee240_32 *v1;

    v1 = (struct s_1434ee240_32 *)sub_144f03110(a1);
    if (v1 != NULL) {
        sub_1434e4f50(v1->f0x54_32);
    }
    return;
}
