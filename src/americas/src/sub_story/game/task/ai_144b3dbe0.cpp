#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/audio/audio_1424dad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/script/script_142ab1680.h"
#include "americas/src/sub_story/game/script/script_142ab16b0.h"
#include "americas/src/sub_story/game/physics/physics_142c82f20.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/camera/camera_1434017d0.h"
#include "americas/src/sub_story/game/task/ai_14345e5d0.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_143c70430.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eabb0.h"
#include "americas/src/sub_story/game/system/system_1443be9d0.h"
#include "americas/src/sub_story/game/system/system_1443beb90.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446b5060.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/task/ai_1449e44b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/peds/peds_1456ea8e0.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

int32_t class_1466d85a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b3dbe0_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 10), 1)) {
            return 1;
        }
        v1 = (struct s_144b3dbe0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3e6c0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3e6b0(v1->f0x9c_32);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3eb00(this, v1);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b3e990(this, v1->f0x9c_32);
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3ec80(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3eb80(this->f0x158_32, v1);
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3e8e0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3e810(this, v1);
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14348ee80(((struct class_1463fa7c0 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_143c70430(((struct class_1463fa7c0 *)(this)));
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3ef90(this, v1->f0x9c_32);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b3ecb0(this, v1);
            }
            break;
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14345e5d0(((struct class_1463fa7c0 *)(this)));
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b3efd0(this);
            }
            break;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144b3f3e0(v1->f0x9c_32);
            } else if (a3 == 1) {
                sub_144b3f300(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3f090(this, v1);
            }
            break;
        case 8:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b3f6f0(this, v1);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3f3f0(this, v1);
            }
            break;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144b3fb80(this);
            } else if (a3 == 1) {
                sub_144b3fae0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3f7c0(this);
            }
            break;
        case 10:
            if (a3 == 2) {
                sub_144b3fbf0(this);
            } else if (a3 == 1) {
                sub_1446f4500(((struct class_1463ca1c0 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144b3fba0(this->f0x158_32);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1466d85a0::vf28()
{
    struct s_144b3de70_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v15, v16, v22, v23, v26, v28, v32, v33, v37, v38, v42, v45, v47,
        v48;
    void *v6, *v34, *v49;
    struct s_1403e6780_0 *v7;
    struct s_144b3de70_34 *v10;
    uint64_t v11, v12, v13, v29, v30, v44;
    struct s_144b3de70_35 *v14;
    float v17, v19, v20, v27, v50, v54;
    uint8_t v18, v24;
    struct s_144b3de70_36 *v21;
    struct s_144b3de70_39 *v25;
    struct s_144b3de70_37 *v31;
    struct s_144e40a00_0 *v35;
    struct s_144b3de70_38 *v36;
    uint128_t v39, v40, v41, v51, v52, v53;
    struct s_144b3de70_33 *v43;
    struct s_144b3de70_40 *v46;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b3de70_32 *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = this->f0x158_32;
        v3 = v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            this->f0x198_f32 = this->f0x198_f32 + *(float_u *)&g_14abbef4c;
            goto L_b43;
        }
        v4 = v3;
        v5 = v2;
        v1 = NULL;
        v6 = ((char *)((void *)this)) + 344;
    } else {
        if ((v1->f0x12e8_8 & 1) == 0) {
            v7 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(this->f0x10_64 + 156));
            if (v7 != NULL) {
                v1 = (struct s_144b3de70_32 *)sub_1403e6780(v7, 0);
                if (this->f0x140_16 != 0) {
                    this->f0x140_16 = 0;
                }
                this->f0x138_64 = (uint64_t)v1;
            }
        }
        v8 = this->f0x158_32;
        v9 = v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            if (v1 == NULL) {
                this->f0x198_f32 = this->f0x198_f32 + *(float_u *)&g_14abbef4c;
                goto L_b43;
            }
            v10 = (struct s_144b3de70_34 *)sub_144f3a220(v1->f0xe80_32);
            v6 = ((char *)((void *)this)) + 344;
            v5 = v8;
            v11 = 0;
            goto L_b19;
        }
        v4 = v9;
        v5 = v8;
        v6 = ((char *)((void *)this)) + 344;
    }
    v12 = v4;
    v13 = ((uint64_t)((v5 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
        if (((v15 >> 17) & 0x3ff) == v5 >> 22) {
            v16 = v14->f0x30_32;
            if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
                v17 = *(float_u *)&g_14abbef4c;
                this->f0x198_f32 = v17 + this->f0x198_f32;
                v18 = v4 == 0x1ffff;
                v19 = v17;
                goto L_b23;
            }
        }
    }
    if (v1 == NULL) {
        v20 = *(float_u *)&g_14abbef4c;
        this->f0x198_f32 = v20 + this->f0x198_f32;
        v18 = v4 == 0x1ffff;
        v19 = v20;
        goto L_b23;
    }
    v10 = (struct s_144b3de70_34 *)sub_144f3a220(v1->f0xe80_32);
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)v13));
    if (v21 == NULL) {
        v11 = 0;
    } else {
        v22 = v21->f0x30_32;
        v23 = *(uint32_u *)(v21->f0x28_64 + (v12 << 2));
        v11 = (((v5 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v4 * v21->f0x8_32 + v21->f0x0_64 : 0;
    }
L_b19:
    if (v11 != (uint64_t)v10) {
        if (v10 == NULL) {
            v5 = 0x1ffff;
        } else {
            v24 = v10->f0x30_8;
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v10 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v6 = v5;
    }
    v27 = *(float_u *)&g_14abbef4c;
    v28 = v5 & 0x1ffff;
    this->f0x198_f32 = v27 + this->f0x198_f32;
    if (v28 == 0x1ffff) goto L_b43;
    v4 = v28;
    v18 = v28 == 0x1ffff;
    v19 = v27;
L_b23:
    v29 = v4;
    v30 = ((uint64_t)((v5 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v31 = ((struct s_140001440_34 *)(*(ptr_u *)v30));
    if (v31 != NULL) {
        v32 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
        if (((v32 >> 17) & 0x3ff) == v5 >> 22) {
            v33 = v31->f0x30_32;
            if ((v32 & v33) == v33) {
                v34 = (void *)v31->f0x0_64;
                if (v34 != NULL) {
                    v35 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v34)) + v4 * v31->f0x8_32 + 156));
                    if (v18 == 0) goto L_b31;
                    goto L_b43;
                }
            }
        }
    }
    if (v18 == 0) {
        v35 = NULL;
    L_b31:
        v36 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v30));
        if (v36 != NULL) {
            v37 = *(uint32_u *)(v36->f0x28_64 + (v29 << 2));
            if (((v37 >> 17) & 0x3ff) == v5 >> 22) {
                v38 = v36->f0x30_32;
                if ((v37 & v38) == v38 && v36->f0x0_64 != 0) {
                    if (v35 != NULL) {
                        sub_144e40a00(v35, &local_58);
                        v39 = local_58;
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) goto L_b43;
                        v19 = *(float_u *)&g_14abbef4c;
                    }
                    this->f0x19c_f32 = v19 + this->f0x19c_f32;
                    goto L_b44;
                }
            }
        }
    }
L_b43:
    this->f0x19c_32 = 0;
L_b44:
    v42 = this->f0x158_32;
    v43 = (struct s_144b3de70_33 *)this->f0x10_64;
    v44 = (uint64_t)v42 & 0x1ffff;
    if (v44 == 0x1ffff) {
        sub_144b3e330(v43->f0x9c_32);
        v45 = 1;
    } else {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        if (v46 == NULL) {
            sub_144b3e330(v43->f0x9c_32);
            v45 = 1;
        } else {
            v47 = *(uint32_u *)(v46->f0x28_64 + (v44 << 2));
            if (((v47 >> 17) & 0x3ff) != v42 >> 22) {
                sub_144b3e330(v43->f0x9c_32);
                v45 = 1;
            } else {
                v48 = v46->f0x30_32;
                if ((v47 & v48) != v48) {
                    sub_144b3e330(v43->f0x9c_32);
                    v45 = 1;
                } else {
                    v49 = (void *)v46->f0x0_64;
                    if (v49 == NULL) {
                        sub_144b3e330(v43->f0x9c_32);
                        v45 = 1;
                    } else {
                        local_68 = *(uint128_t *)(((char *)((void *)v43)) + 112);
                        sub_144dc3790(&local_68, &local_88);
                        local_78 = *(uint128_t *)(((char *)(v49)) + (uint32_t)v44 * v46->f0x8_32 + 112);
                        sub_144dc3790(&local_78, &local_98);
                        v50 = this->f0x194_f32;
                        if (v50 > 0.0f) {
                            v51 = v_fsub32x4(local_98, local_88);
                            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > v50 * v50) {
                                sub_144b3e330(v43->f0x9c_32);
                                v45 = 1;
                                sub_144ecf9b0();
                                return v45;
                            }
                        }
                        v54 = this->f0x1a0_f32;
                        if (v54 != 0.0f) {
                            if (this->f0xd8_f32 > v54) {
                                sub_144b3e330(v43->f0x9c_32);
                                v45 = 1;
                                sub_144ecf9b0();
                                return v45;
                            }
                        }
                        sub_144b3e380(this, v43);
                        v45 = 0;
                    }
                }
            }
        }
    }
    sub_144ecf9b0();
    return v45;
}

void sub_144b3e330(uint32_t a1)
{
    struct s_144b3e330_33 *v1;
    int32_t v2;
    struct s_144b3e330_34 *v3;
    uint8_t local_4[4];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a1) + 1632)));
    v2 = v1->f0x10_32;
    if (v2 >= 0) {
        v3 = ((struct s_14044be70_33 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 32)));
        if (v3 != NULL && (v3->f0xc0_8 & 4) == 0) {
            VCALL(v3, 6)(v3, 0, 0, local_4);
        }
    }
    return;
}

void sub_144b3e380(struct class_1466d85a0 *a1, struct s_144b3e380_1 *a2)
{
    struct s_144b3e380_32 *v1;
    uint32_t v2, v4, v6, v10, v11, v13, v15, v18, v19, v20, v24, v25, v26;
    int32_t v3;
    uint64_t v5, v7, v14, v16, v21, v22, v27;
    struct s_144b3e380_34 *v8;
    struct s_144b3e380_33 *v9;
    void *v12;
    struct s_144b3e380_35 *v17;
    struct s_144b3e380_38 *v23;
    uint8_t v28;
    uint128_t local_b8;
    uint8_t local_a8[120];

    v1 = (struct s_144b3e380_32 *)sub_14531ddb0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (sub_1434017d0(((struct s_1434017d0_0 *)(v1->f0xb8_64))) != 0) {
        return;
    }
    if (a1->f0x120_8 != 1) {
        return;
    }
    if (a1->f0x121_8 == 0) {
        v2 = a1->f0x118_32;
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x118_32 = v4;
        a1->f0x121_8 = 0;
        v2 = v4;
        v3 = v4;
    }
    if ((int32_t)(v2 + a1->f0x11c_32) > v3) {
        return;
    }
    if (__builtin_expect(!!((int32_t)sub_140e4d270(0, 100) > 74), 0)) {
        v5 = sub_140e4d270(1000, 8000);
    } else {
        v6 = a1->f0x158_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (struct s_144b3e380_34 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
            }
        }
        if (a1->f0x138_64 != 0) {
            if ((int32_t)sub_140e4d270(0, 100) >= 80) {
                v12 = (void *)(a1->f0x138_64 + 32);
                v13 = (uint32_t)(sub_1454c6bf0(((struct class_1465ad8c0 *)(v12))) - 1);
                v14 = sub_140e4d270(0, v13);
                v8 = (struct s_144b3e380_34 *)sub_145264c40(((struct class_1465ad8c0 *)(v12)), (uint32_t)v14);
                if ((void *)v8 != a2) goto L_b19;
            }
            v15 = a1->f0x158_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                v5 = sub_140e4d270(1000, 8000);
                goto L_b26;
            }
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v5 = sub_140e4d270(1000, 8000);
                goto L_b26;
            }
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
                v5 = sub_140e4d270(1000, 8000);
                goto L_b26;
            }
            v19 = v17->f0x30_32;
            if ((v18 & v19) != v19) {
                v5 = sub_140e4d270(1000, 8000);
                goto L_b26;
            }
            v8 = (struct s_144b3e380_34 *)((uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64);
        }
    L_b19:
        if (v8 == NULL) {
            v5 = sub_140e4d270(1000, 8000);
        } else if ((uint8_t)(*(uint8_t *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 12) - 1) > 1) {
            v5 = sub_140e4d270(1000, 8000);
        } else {
            v20 = a1->f0x158_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) {
                v22 = 0;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v22 = 0;
                } else {
                    v24 = v23->f0x30_32;
                    v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                    v22 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0;
                }
            }
            v26 = (uint64_t)v8 == v22 ? (uint32_t)8000 : 3000;
            v27 = sub_140e4d270(v26 >> 1, v26);
            local_b8 = 0;
            v28 = v8->f0x30_8;
            sub_140316b40(((struct s_140316b40_0 *)(local_a8)), v8, v28 == 3 ? (uint32_t)0x34c53e77 : 0, &local_b8, 16, 1, (uint16_t)v27, 0);
            sub_1451d3090(((struct class_146401200 *)(v1)), ((struct s_140315ed0_1 *)(local_a8)));
            v5 = (uint16_t)v27;
        }
    }
L_b26:
    a1->f0x118_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x11c_32 = v5;
    a1->f0x120_8 = 1;
    return;
}

void sub_144b3e6b0(uint32_t a1)
{
    sub_144b3e330(a1); return;
}

void sub_144b3e6c0(struct class_1466d85a0 *a1, struct s_144b3e6c0_1 *a2)
{
    uint32_t v1, v8, v9, v11, v12;
    struct s_144b51a00_1 *v2;
    struct s_144b3e6c0_32 *v3;
    uint64_t v4;
    uint16_t v5;
    uint8_t v6;
    struct s_144b3e6c0_33 *v7;
    struct s_144b3e6c0_35 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144b51a00_1 *)sub_144e58980(v1);
    v3 = (struct s_144b3e6c0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!((uint8_t)sub_144b51a00(a1->f0x138_64, v2, ((struct s_1400c87d0_33 *)(v3))) != 0), 0)) {
        v4 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if (v3 != NULL) {
        v5 = v3->f0x10_32;
        v6 = (v3->f0x898_64 != 0) & ((uint8_t)v5 >> 5);
        v7 = (struct s_144b3e6c0_33 *)v3->f0x8e8_64;
        if (__builtin_expect(!!(((v7 == NULL) | !((v5 >> 11) & 1)) == 0), 1)) {
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v8) != 0) {
                v9 = *(uint32_u *)(((char *)(sub_144f03110(v8))) + 80);
                if (v9 == 0x1ffff) {
                    v4 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v4 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
                if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v4 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
                if (((v11 * v10->f0x8_32 + v10->f0x0_64 != (uint64_t)a2) | v6) == 0) goto L_b10;
                v4 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
        if (v6 != 0) {
            v4 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
L_b10:
    if ((uint8_t)sub_144b3fd80(a1) != 0) {
        v4 = 9;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(a2, 9)   != 0) {
        v4 = 1;
    } else {
        v4 = (uint64_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144edcba0)(a2, 1)   ^ 1) * 5 + 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_144b3e810(struct class_1466d85a0 *a1, struct s_145234a80_0 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_144b3e810_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1450caf90_0 *)sub_1452e6fb0(a2, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v1, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144b3e8e0(struct class_1466d85a0 *a1, struct s_144b3e8e0_1 *a2)
{
    uint32_t v1;
    struct s_144b3e8e0_32 *v2;
    uint16_t v3;
    uint64_t v4, v6;
    struct s_144b3e8e0_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144b3e8e0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if (__builtin_expect(!!(!((v3 >> 11) & 1) || v2->f0x8e8_64 == 0), 0)) {
            v4 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    v5 = (struct s_144b3e8e0_33 *)sub_144b3fc20(a1->f0x158_32);
    if (v5 == NULL) {
        sub_144ecf9b0(); return;
    }
    v6 = sub_144ef6280(v1);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 145) & 4) != 0 || (*(uint8_t *)(v6 + 285) & 4) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    if (sub_144e58940(v5->f0x9c_32) == 0) {
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    }
    sub_144ecf9b0(); return;
}

void sub_144b3e990(struct class_1466d85a0 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_144b3e990_32 *v5;
    struct s_14546b690_1 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_488[65];
    uint64_t local_430;
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x138_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_488))->ctor_3(((void *)(v2)));
    } else {
        v3 = a1->f0x158_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = (struct s_14546b690_1 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
                goto L_b6;
            }
        }
        v8 = NULL;
    L_b6:
        ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_488))->ctor(v8);
    }
    *(uint128_t *)&local_488[48] = *(uint128_t *)(((char *)((void *)a1)) + 368);
    *(uint8_t *)&local_488[64] = a1->f0x1a4_8 & 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_1456ea450(((struct class_14641c458 *)(local_388)), 10, ((struct s_1434f0fc0_1 *)(local_488)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 440)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_488 = (void *)&g_1466dfb20;
    v9 = (struct s_1450cb0e0_0 *)local_430;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_430);
    }
    return;
}

void sub_144b3eb00(struct class_1466d85a0 *a1, struct s_144b3eb00_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140aef940(a2->f0x9c_32) != 0) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b51c60(a1, __noarg, __noarg, __noarg) != 0), 1)) {
        sub_143206350(a2, 1, (__clobbered_r8 & 0xffffffffffff0000) | 200); return;
    }
    if ((uint8_t)sub_144ead890(a2) == 0) {
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

void sub_144b3eb80(uint32_t a1, struct s_144b3eb80_1 *a2)
{
    uint32_t v1, v3, v4, v11, v12;
    struct s_144b3eb80_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    struct s_1440eabb0_0 *v7;
    uint8_t v9;
    struct s_144b3eb80_33 *v10;
    uint8_t local_58[57];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v1 * v2->f0x8_32;
            v7 = (struct s_1440eabb0_0 *)sub_1405295a0(a2->f0x9c_32);
            if (v7 != NULL) {
                v8 = ((char *)(v5)) + v6;
                v9 = *(uint8_t *)(((char *)(v8)) + 48);
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                *(uint64_u *)&local_58[48] = 0;
                *(uint8_t *)&local_58[56] = 1;
                *(uint32_u *)local_58 = 0;
                *(uint128_t *)&local_58[16] = 0;
                *(uint32_u *)&local_58[32] = ((v12 << 5) & 0xffc00000) | ((((uint32_t)v9 & 0x1f) << 17) | v11);
                ((void (*)(FD_ANYARGS))sub_1440eabb0)(v7, local_58, __noarg, __noarg);
            }
        }
    }
    return;
}

void sub_144b3ec80(struct class_1466d85a0 *a1, struct s_144edcba0_0 *a2)
{
    if ((uint8_t)sub_144edcba0(a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_144b3ecb0(struct class_1466d85a0 *a1, struct s_144b3ecb0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v6, v7, v16;
    uint64_t v3, v11, v12, v13, v14, v17, v23, v24;
    struct s_1450caf90_0 *v4;
    struct s_144b3ecb0_32 *v5;
    uint128_t v8;
    struct class_1466dfb70 *v9;
    struct s_144b3ecb0_33 *v10;
    bool v15;
    void *v18, *v19, *v22, *v25;
    struct s_1450cb0e0_0 *v20;
    uint16_t v21;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_8e8[760];
    uint64_t local_538;
    uint8_t local_530[20];
    uint64_t local_420;
    uint8_t local_410[756];
    uint8_t local_b0[144];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x158_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1450caf90_0 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_8e8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), v4);
    ((void (*)(FD_ANYARGS))sub_144b51a30)(a1->f0x158_32, a2->f0x9c_32,   &v8);
    *(uint32_u *)&local_8e8[756] = v8;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_3();
    v9 = ((struct class_1466dfb70 *)(*(ptr_u *)&local_410[72]));
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1);
        *(uint64_u *)&local_410[72] = 0;
    }
    if (*(uint32_u *)&local_410[752] != 12) {
        *(uint32_u *)&local_410[752] = 12;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0xfffffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (__builtin_expect(!!(v11 == v14), 0)) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v19))->ctor_2(((struct s_14589af30_1 *)(local_8e8)));
            if (__builtin_expect(!!(*(uint64_u *)&local_410[72] != (uint64_t)v19), 0)) {
                *(ptr_u *)&local_410[72] = v19;
                *(uint8_t *)&local_410[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 440)), ((struct class_1461bf888 *)(local_b0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->dtor();
            *(ptr_u *)local_8e8 = (void *)&g_1466dfb70;
            v20 = (struct s_1450cb0e0_0 *)local_420;
            if (v20 != NULL) {
                sub_1450cb0e0(v20, &local_420);
            }
            local_420 = 0;
            *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
            v21 = *(uint16_u *)&local_530[18];
            if (v21 != 0) {
                v22 = *(ptr_u *)&local_530[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_530);
            }
            *(uint64_u *)local_530 = 0;
            v28 = (struct s_1450cb0e0_0 *)local_538;
            if (v28 == NULL) {
                return;
            }
            sub_1450cb0e0(v28, &local_538);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_144b3ef90(struct class_1466d85a0 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 440))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
    }
    return;
}

void sub_144b3efd0(struct class_1466d85a0 *a1)
{
    struct s_144b3efd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v10))->ctor(500, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b3f090(struct class_1466d85a0 *a1, struct s_144b3f090_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v4, v11, v12, v13, v14, v17, v20, v21;
    uint32_t v3, v6, v7, v16;
    struct s_144b3f090_33 *v5;
    struct s_14546b690_1 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_144b3f090_32 *v10;
    bool v15;
    void *v18;
    struct class_146344160 *v19;
    uint8_t local_498[65];
    uint64_t local_440;
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = a1->f0x138_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_498))->ctor_3(((void *)(v2)));
        } else {
            v3 = a1->f0x158_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = v5->f0x30_32;
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v8 = (struct s_14546b690_1 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
                    goto L_b16;
                }
            }
            v8 = NULL;
        L_b16:
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_498))->ctor(v8);
        }
        *(uint128_t *)&local_498[48] = *(uint128_t *)(((char *)((void *)a1)) + 368);
        *(uint8_t *)&local_498[64] = a1->f0x1a4_8 & 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
        sub_1456ea450(((struct class_14641c458 *)(local_390)), 10, ((struct s_1434f0fc0_1 *)(local_498)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 440)), ((struct class_1461bf888 *)(local_420)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        *(ptr_u *)local_498 = (void *)&g_1466dfb20;
        v9 = (struct s_1450cb0e0_0 *)local_440;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_440);
        }
    }
    if ((a1->f0x1a4_8 & 2) != 0) {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((struct class_146344160 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                v20 = *(uint64_u *)&g_146df5b88;
                v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                *(uint64_u *)&g_146df5b88 = v21;
                ((struct class_146344160 *)(v19))->ctor(2 - (uint32_t)(((uint32_t)v21 & 0x7fff) < 0x3fff), 0);
                goto L_b11;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    sub_1411b96e0(a2->f0x9c_32, 11, 1);
    v19 = NULL;
L_b11:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
    a1->f0x19c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    return;
}

void sub_144b3f300(struct class_1466d85a0 *a1, struct s_144b3f300_1 *a2)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;
    struct s_144b51a00_1 *v4;
    struct s_144b3f300_32 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 440))) != 0) {
            v3 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    v4 = (struct s_144b51a00_1 *)sub_144e58980(v1);
    v5 = (struct s_144b3f300_32 *)sub_144dd7540(v1);
    if ((uint8_t)sub_144b51a00(a1->f0x138_64, v4, ((struct s_1400c87d0_33 *)(v5))) != 0) {
        v3 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0) {
        if (v5->f0x898_64 != 0) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_144b3fd80(a1) != 0) {
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(a2, 9)   != 0) {
        v3 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144edcba0)(a2, 1)   == 0) {
        sub_144ecf9b0(); return;
    }
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_144b3f3e0(uint32_t a1)
{
    sub_1411b96e0(a1, 11, 0); return;
}

void sub_144b3f3f0(struct class_1466d85a0 *a1, struct s_144b3f3f0_1 *a2)
{
    struct s_144b3f3f0_32 *v1, *v6, *v10;
    struct s_145478e80_0 *v2;
    struct s_144b3f3f0_33 *v3;
    struct s_1408a52a0_0 *v4;
    struct s_14126a770_1 *v5;
    void *v7, *v20, *v21;
    uint64_t v8, v11, v13, v14, v15, v16, v19;
    uint128_t v9;
    struct s_144b3f3f0_34 *v12;
    bool v17;
    uint32_t v18;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144b3f3f0_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145478e80_0 *)sub_144f3a220(v1->f0xe80_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b3f3f0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1408a52a0_0 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v5 = (struct s_14126a770_1 *)sub_1446ac320(v2);
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0), 0)) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[92] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_188)), v5);
    local_190 = 0;
    v6 = (struct s_144b3f3f0_32 *)a1->f0x138_64;
    if (v6 != NULL) {
        v7 = (void *)v6->f0x1250_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 28))(v7, __noarg, 60.0f)   != 0), 0)) {
            local_198 = a1->f0x138_64;
            v8 = 3;
            v9 = 0xbf800000;
            goto L_b10;
        }
    }
    if ((uint8_t)sub_144b51950(a1) != 0) {
        v10 = (struct s_144b3f3f0_32 *)a1->f0x138_64;
        v9 = sub_144b519d0(a1->f0x10_64, v10);
        local_198 = (uint64_t)v10;
        v8 = 2;
    L_b10:
        v11 = sub_1449e44b0(v4, ((struct s_140fdecc0_1 *)(local_188)), v8, v9, local_198);
        local_190 = v11;
        if (v11 != 0) {
            sub_1412129f0(v4, &local_190);
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (__builtin_expect(!!(v13 == v16), 0)) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v21))->ctor(v4, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
            return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_144b3f6f0(struct class_1466d85a0 *a1, struct s_144b3f6f0_1 *a2)
{
    struct s_144b3f6f0_32 *v1;
    struct s_144b3f6f0_33 *v2;
    struct s_144b3f6f0_34 *v3;
    struct s_144b3f6f0_35 *v4;
    uint32_t v5;
    uint8_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    v1 = (struct s_144b3f6f0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144b3f6f0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144b3f6f0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_144b3f6f0_35 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
    if (v4 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((v4->f0xd0_32 & 0x7ff) != 463) {
        sub_144ecf9b0(); return;
    }
    v5 = v4->f0x830_32;
    v6 = (uint8_t)sub_144b51950(a1);
    if (__builtin_expect(!!((uint8_t)(v5 != 2) == v6), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else if (v6 != 0) {
        v4->f0x84c_32 = (uint32_t)sub_144b519d0(a1->f0x10_64, ((struct s_1400016d0_33 *)(a1->f0x138_64)));
    }
    sub_144ecf9b0(); return;
}

void sub_144b3f7c0(struct class_1466d85a0 *a1)
{
    struct s_144b3f7c0_32 *v1;
    struct s_144b3f7c0_33 *v2;
    struct s_144b3f7c0_34 *v3;
    int32_t v4;
    uint64_t v5, v8, v14, v15, v16, v17, v20;
    struct s_144b3f7c0_35 *v6;
    uint32_t v7, v11, v12, v19;
    struct s_140792c10_1 *v9;
    struct s_144b3f7c0_36 *v10;
    struct s_144b3f7c0_37 *v13;
    bool v18;
    void *v21, *v22;
    v256_t v23;
    struct s_1450caf90_0 *v24;
    uint128_t v25, v26, v27, v29;
    struct s_1450caf90_0 *v28;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    uint64_t local_128;
    uint8_t local_118[40];
    uint8_t local_f0[78];
    uint64_t local_a0;
    uint8_t local_98[40];
    uint8_t local_70[78];
    uint64_t local_20;

    v1 = (struct s_144b3f7c0_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b3f7c0_33 *)sub_144f3a220(v1->f0xe80_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b3f7c0_34 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x3c7_8 & 0x10) == 0) {
        return;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xfc0000) break;
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return;
        }
    }
    v6 = (struct s_144b3f7c0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 252);
    if (v6 == NULL) {
        return;
    }
    sub_144b3fd10(((void *)(a1->f0x10_64)), v1, &local_128);
    a1->f0x1a8_32 = v6->f0x338_32;
    a1->f0x1ac_32 = 0;
    sub_144a9a410(((struct s_144a9a410_0 *)(local_118)));
    sub_144b3ffb0(v6, ((struct s_144b3ffb0_1 *)(local_118)));
    *(uint8_t *)&local_118[20] = *(uint8_t *)&local_118[20] | 0x42;
    v7 = a1->f0x158_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_140792c10_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    sub_140792c10(local_f0, v9);
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_f0[24] = local_128;
    *(uint32_u *)&local_118[16] = 0xffffffff;
    *(uint8_t *)&local_f0[77] = 0;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (__builtin_expect(!!(v14 == v17), 0)) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (__builtin_expect(!!(v13->f0x18_64 != 0), 0)) {
                sub_14004c030(v13, v22);
            }
            v23 = *(v256_u *)local_118;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            *(uint64_u *)&local_98[32] = *(uint64_u *)&local_118[32];
            *(v256_u *)local_98 = v23;
            *(ptr_u *)local_70 = v24;
            if (v24 != NULL) {
                sub_1450caf90(v24, local_70);
            }
            v25 = *(uint128_t *)&local_f0[8];
            v26 = *(uint128_u *)&local_f0[32];
            v27 = *(uint128_u *)&local_f0[48];
            v28 = (struct s_1450caf90_0 *)local_a0;
            *(uint64_u *)&local_70[24] = *(uint64_u *)&local_f0[24];
            *(uint128_t *)&local_70[8] = v25;
            *(uint128_u *)&local_70[32] = v26;
            v29 = *(uint128_u *)&local_f0[62];
            *(uint128_u *)&local_70[48] = v27;
            *(uint128_u *)&local_70[62] = v29;
            local_20 = (uint64_t)v28;
            if (v28 != NULL) {
                sub_1450caf90(v28, &local_20);
            }
            ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v22))->ctor(((struct s_144b40130_1 *)(local_98)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
            v30 = (struct s_1450cb0e0_0 *)local_a0;
            if (v30 != NULL) {
                sub_1450cb0e0(v30, &local_a0);
            }
            local_a0 = 0;
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            if (v31 == NULL) {
                return;
            }
            sub_1450cb0e0(v31, local_f0);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_144b3fae0(struct class_1466d85a0 *a1)
{
    struct s_144b3fae0_32 *v1;
    uint8_t local_28[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b3fae0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (a1->f0xca_8 & 1) == 0) {
        if ((uint8_t)sub_144b3fca0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x138_64))) == 0) {
            if ((v1->f0xd0_32 & 0x7ff) != 252) {
                sub_144ecf9b0();
                return;
            }
            sub_144b3fd10(((void *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x138_64)), local_28);
            sub_1451b9ca0(((char *)((void *)v1)) + 560, local_28);
            sub_144ecf9b0();
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return;
}

void sub_144b3fb80(struct class_1466d85a0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x1b4_8 = 0;
    sub_144ecf9b0(); return;
}

void sub_144b3fba0(uint32_t a1)
{
    struct s_144b3fba0_32 *v1;
    struct s_140b8e030_0 *v2;

    v1 = (struct s_144b3fba0_32 *)sub_144b3fc20(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
            if (v2 != NULL) {
                sub_140b8e030(v2, v1, __noarg); return;
            }
        }
    }
    return;
}

void sub_144b3fbf0(struct class_1466d85a0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x198_32 = 0;
    sub_144ecf9b0(); return;
}

void *sub_144b3fc20(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_144b3fc20_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        v5 = NULL;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + v2->f0x8_32 * v1 + 48) != 3), 1)) {
                return NULL;
            }
            v5 = ((char *)(v6)) + v1 * v2->f0x8_32;
        }
    }
    return v5;
}

int32_t sub_144b3fca0(uint32_t a1, struct s_144b3fca0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144b3fca0_32 *v3;
    struct s_144b3fca0_33 *v4;

    v1 = sub_1443beb90(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (sub_144f3a220(a2->f0xe80_32) == 0) {
        return 0;
    }
    v3 = (struct s_144b3fca0_32 *)a2->f0x1250_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 26))(v3)   != 0) {
            v4 = (struct s_144b3fca0_33 *)v3->f0x478_64;
            if (v4 != NULL && v4->f0xcfc_32 < 2) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_144b3fd10(void *a1, struct s_144b3fd10_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    int32_t v4;

    if (a2 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v1 = (void *)a2->f0x1250_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a2)) + 32;
        v3 = sub_145264da0(v2, a1);
        if ((int32_t)v3 >= 0) {
            v4 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v2)), (uint32_t)v3);
            if (v4 >= 0) {
                VCALL(v1, 15)(v1, a3, (uint32_t)v4, 1); return;
            }
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}

int8_t sub_144b3fd80(struct class_1466d85a0 *a1)
{
    struct s_144b3fd80_33 *v1;
    struct s_144b3fd80_34 *v2;
    struct s_144b3fd80_35 *v3;
    int32_t v4;
    uint64_t v5, v9, v16, v18;
    struct s_144b3fd80_36 *v6;
    struct s_144b3fd80_37 *v7;
    struct s_144b3fd80_32 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v17;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144b3fca0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x138_64))) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144b3fd80_33 *)a1->f0x138_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b3fd80_34 *)sub_144b3fc20(a1->f0x158_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b3fd80_35 *)sub_144da10f0(v2->f0x9c_32);
    if ((v3->f0x3c7_8 & 0x10) == 0) {
        return 0;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 != 0xfc0000) {
        v5 = v5 + 1;
        if (__builtin_expect(!!((uint64_t)v4 == v5), 0)) {
            return 0;
        }
    }
    v6 = (struct s_144b3fd80_36 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 252);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144b3fd80_37 *)v6->f0x528_64;
    if (v7 == NULL || v6->f0x338_32 == a1->f0x1ac_32) {
        return 0;
    }
    if (v1->f0x1250_64 != 0) {
        v8 = (struct s_144b3fd80_32 *)a1->f0x10_64;
        local_b0 = (uint64_t)v6;
        v9 = sub_145264da0(((char *)((void *)v1)) + 32, v8);
        if ((int32_t)v9 >= 0) {
            local_98 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_98, &local_58);
            sub_141f96150(((void *)(v7->f0x0_64)), v7->f0x8_16, &local_68, &local_58, 0, 0xffffffff);
            sub_144b3fd10(v8, v1, &local_78);
            v10 = local_78;
            v11 = (uint128_t)as_u32(*(float_u *)&g_14a94fe40 + 0.5f);
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v13 = v_fsub32x4(local_68, local_58);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fmul32x4(v12, v12), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v16 = ((uint64_t)(sub_1404856a0(((struct class_1465abf80 *)(*(uint64_u *)(a1->f0x138_64 + 4688))), (uint32_t)v9)));
                v17 = *(uint128_t *)(local_b0 + 1440);
                local_88 = *(uint128_t *)v16;
                local_a8 = v17;
                v18 = sub_140650390(&local_88, &local_a8, v7, 3.4028235e38f);
                return (int32_t)v18 > 0;
            }
        }
    }
    return 0;
}

void sub_144b3ffb0(struct s_144b3ffb0_0 *a1, struct s_144b3ffb0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_140792c10_1 *v3;
    struct s_144b3ffb0_32 *v4;

    a2->f0x0_64 = a1->f0x528_64;
    a2->f0xc_32 = a1->f0x130_32;
    a2->f0x10_32 = a1->f0x148_32;
    a2->f0x14_32 = a1->f0x160_32;
    a2->f0x24_32 = a1->f0x338_32;
    a2->f0x6d_8 = a1->f0x1d8_8;
    a2->f0x6e_8 = a1->f0x1f0_8;
    a2->f0x6f_8 = a1->f0x208_8;
    a2->f0x70_8 = a1->f0x320_8;
    a2->f0x18_32 = a1->f0x580_32;
    v1 = a1->f0x220_32;
    a2->f0x1c_32 = a1->f0x578_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140792c10_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_140792c10(((char *)((void *)a2)) + 40, v3);
    a2->f0x40_32 = a1->f0x240_32;
    a2->f0x44_32 = a1->f0x244_32;
    if ((void *)&a1->f0x530_64 != &a2->f0x48_64) {
        a2->f0x48_64 = a1->f0x530_64;
        a2->f0x50_64 = a1->f0x538_64;
    }
    a2->f0x75_8 = a1->f0x5ee_8;
    a2->f0x72_8 = a1->f0x5e2_8;
    a2->f0x64_32 = a1->f0x924_32;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 1488);
    a2->f0x68_32 = a1->f0x57c_32;
    return;
}

struct class_1466d8e00 *class_1466d8e00::ctor(struct s_144b40130_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1450caf90_0 *v4, *v8;
    uint128_t v5;
    struct s_1450caf90_0 *v6, *v7;
    uint8_t local_c8[40];
    uint8_t local_a0[78];
    uint64_t local_50;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466d8e00_vtbl *)((void *)&g_1466d8e00));
    *(ptr_u *)v1 = (void *)&g_1466d9220;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0;
    this->f0x1a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 577) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 629) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 661) = 0;
    this->f0x2b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_8 = 0;
    this->f0x2e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 765) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x320_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x338_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x350_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x368_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x380_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x398_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x3c4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 948) = 0;
    this->f0x3e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    this->f0x410_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1061) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x448_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x46c_32 = 0xffffffff;
    this->f0x460_64 = 0xffffffff00000000;
    this->f0x468_32 = 0xffffffff;
    this->f0x470_16 = 1;
    this->f0x490_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_32 = 0xffffffff;
    this->f0x4c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4f0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x508_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x520_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1328) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    this->f0x550_64 = 0x3f00000000000000;
    this->f0x5f2_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1552) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0x3f800000;
    this->f0x650_64 = 0;
    this->f0x660_64 = 0;
    this->f0x640_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1584) = 0;
    sub_1443be9d0(((struct s_1443be9f0_0 *)(((char *)((void *)this)) + 1640)));
    this->f0x698_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)(((char *)((void *)this)) + 1728) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1736) = 0xbf800000bf800000;
    this->f0x6d0_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 1752) = 0;
    this->f0x6f0_32 = 0x3e4ccccd;
    this->f0x6e7_64 = 0;
    this->f0x6f8_64 = 0x3f00000000000000;
    this->f0x700_64 = 0;
    this->f0x710_64 = 0x3f00000000000000;
    this->f0x718_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1840) = 0;
    this->f0x740_64 = 0xffffffffffffffff;
    this->f0x750_32 = 0x41a00000;
    this->f0x760_64 = 0;
    this->f0x768_32 = 0;
    this->f0x770_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1992) = 0;
    this->f0x7d8_64 = 0;
    this->f0x7e4_64 = 0x500000002;
    this->f0x7e0_32 = 0x3f000000;
    *(v256_u *)(((char *)((void *)this)) + 2028) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2039) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 2080)));
    this->f0x864_64 = 0;
    this->f0x86c_16 = 0;
    sub_1411f5de0(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 2160)));
    sub_142ab1680(((struct s_140322280_0 *)(((char *)((void *)this)) + 2192)));
    sub_1456ea8e0(((struct s_1403785b0_1 *)(((char *)((void *)this)) + 2224)));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)((void *)this)) + 2256)));
    this->f0x8e8_64 = 0;
    this->f0x8f0_32 = 0;
    this->f0x8f8_64 = 0;
    this->f0x900_32 = 0;
    this->f0x910_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 2352)))->ctor_5();
    this->f0x9c0_32 = 0xffffffff;
    this->f0x9d0_64 = 0;
    this->f0x9d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2528) = 0;
    this->f0x9c8_64 = (uint64_t)&g_1466dff70;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9f0_32 = 0;
    }
    this->f0x9f4_32 = 0;
    this->f0x9f8_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xfc;
    if ((*(uint8_t *)&g_14a95502f & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x1000000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 0x1000000000000000);
    }
    *(uint64_u *)&local_c8[32] = a2->f0x20_64;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    v4 = (struct s_1450caf90_0 *)a2->f0x28_64;
    *(ptr_u *)local_a0 = v4;
    if (v4 != NULL) {
        sub_1450caf90(v4, local_a0);
    }
    *(uint64_u *)&local_a0[24] = a2->f0x40_64;
    *(uint128_t *)&local_a0[8] = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint64_u *)&local_a0[32] = a2->f0x48_64;
    *(uint64_u *)&local_a0[40] = a2->f0x50_64;
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 102);
    *(uint128_u *)&local_a0[48] = *(uint128_u *)(((char *)((void *)a2)) + 88);
    v6 = (struct s_1450caf90_0 *)a2->f0x78_64;
    *(uint128_u *)&local_a0[62] = v5;
    local_50 = (uint64_t)v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, &local_50);
    }
    sub_144b40780(this, ((struct s_144b40780_1 *)(local_c8)));
    v7 = (struct s_1450caf90_0 *)a2->f0x78_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a2)) + 120);
    }
    a2->f0x78_64 = 0;
    v8 = (struct s_1450caf90_0 *)a2->f0x28_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a2)) + 40);
    }
    a2->f0x28_64 = 0;
    return this;
}

void sub_144b40780(struct class_1466d8e00 *a1, struct s_144b40780_1 *a2)
{
    uint32_t v1, v2, v3, v4, v10, v14, v15, v18, v23, v25, v30, v31, v32, v35, v45, v53, v55, v63;
    uint8_t v5, v6, v7, v8, v16, v24, v33, v36, v39, v51, v57;
    struct s_144b40780_32 *v9, *v68;
    int64_t v11, v13, v27, v29, v43, v48, v49, v52, v54, v58, v59, v60, v61, v64;
    struct s_144b40780_40 *v12;
    struct s_144b40780_38 *v17;
    void *v19, *v20, *v37, *v38, *v65, *v66;
    uint128_t v21, v46, v47, v50;
    struct s_144b40780_33 *v22;
    struct s_144b40780_34 *v26, *v67;
    struct s_144b40780_39 *v28;
    struct s_144b40780_37 *v34;
    struct s_1452dfd90_0 *v40;
    struct s_144b40780_35 *v41;
    int16_t v42;
    struct s_1452dfd90_0 *v44;
    struct s_144b40780_36 *v56;
    bool v62;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x528_64 = a2->f0x0_64;
    v1 = a2->f0xc_32;
    if (a1->f0x130_32 != v1) {
        a1->f0x130_32 = v1;
    }
    v2 = a2->f0x10_32;
    if (a1->f0x148_32 != v2) {
        a1->f0x148_32 = v2;
    }
    v3 = a2->f0x14_32;
    if (a1->f0x160_32 != v3) {
        a1->f0x160_32 = v3;
    }
    v4 = a2->f0x24_32;
    if (a1->f0x338_32 != v4) {
        a1->f0x338_32 = v4;
    }
    v5 = a2->f0x6d_8;
    if (a1->f0x1d8_8 != v5) {
        a1->f0x1d8_8 = v5;
    }
    v6 = a2->f0x6e_8;
    if (a1->f0x1f0_8 != v6) {
        a1->f0x1f0_8 = v6;
    }
    v7 = a2->f0x6f_8;
    if (a1->f0x208_8 != v7) {
        a1->f0x208_8 = v7;
    }
    v8 = a2->f0x70_8;
    if (a1->f0x320_8 != v8) {
        a1->f0x320_8 = v8;
    }
    a1->f0x580_32 = a2->f0x18_32;
    a1->f0x578_32 = a2->f0x1c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2320) = 0;
    a1->f0x920_8 = 0;
    a1->f0x924_32 = a2->f0x64_32;
    a1->f0x5f3_8 = 0;
    v9 = (struct s_144b40780_32 *)a2->f0x28_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = a1->f0x220_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v14 = v12->f0x30_32;
                v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
            }
        } else {
            v13 = 0;
        }
        if (v13 != (uint64_t)v9) {
            v16 = v9->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            a1->f0x220_32 = (((uint32_t)v16 & 0x1f) << 17) | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000) | v18;
        }
    }
    local_68 = v_shuffle32x4((uint128_t)a2->f0x40_64, (uint128_t)a2->f0x40_32, 0, 1, 5, 4);
    sub_1451b9ca0(((char *)((void *)a1)) + 560, &local_68);
    v19 = ((char *)((void *)a1)) + 1440;
    *(uint128_t *)v19 = 0;
    v20 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = *(uint128_t *)v20;
    v21 = *(uint128_t *)v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
        v22 = (struct s_144b40780_33 *)a1->f0x528_64;
        if (v22 != NULL && v22->f0x8_16 != 0) {
            *(uint128_t *)v19 = v_fsub32x4(v21, *(uint128_u *)v22->f0x0_64);
        }
    }
    a1->f0x568_32 = *(uint32_u *)&g_14a94fe38;
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = 0;
    a1->f0x56c_64 = 0;
    v23 = a2->f0x20_32;
    if (a1->f0x1a8_32 != v23) {
        a1->f0x1a8_32 = v23;
    }
    a1->f0x908_16 = 0;
    a1->f0x928_64 = 0;
    a1->f0x5ec_16 = 257;
    a1->f0x5e2_8 = a2->f0x72_8;
    v24 = a2->f0x6c_8;
    if (a1->f0x2d0_8 != v24) {
        a1->f0x2d0_8 = v24;
    }
    a1->f0x27c_32 = a2->f0x5c_32;
    a1->f0x29c_32 = a2->f0x60_32;
    v25 = a1->f0x3b0_32;
    v26 = (struct s_144b40780_34 *)a2->f0x78_64;
    v27 = (uint64_t)v25 & 0x1ffff;
    if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v30 = v28->f0x30_32;
            v31 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            v29 = (((v25 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0;
        }
    } else {
        v29 = 0;
    }
    if (__builtin_expect(!!(v29 != (uint64_t)v26), 0)) {
        if (v26 == NULL) {
            v32 = 0x1ffff;
        } else {
            v33 = v26->f0x30_8;
            v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
            v35 = (uint32_t)(((uint64_t)v26 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x3b0_32 = v32;
    }
    if (a1->f0x3c8_32 != -1) {
        a1->f0x3c8_32 = 0xffffffff;
    }
    if (a1->f0x3e0_32 != -1) {
        a1->f0x3e0_32 = 0xffffffff;
    }
    if (a1->f0x3f8_32 != 0) {
        a1->f0x3f8_32 = 0;
    }
    if (a1->f0x448_32 != 0) {
        a1->f0x448_32 = 0;
    }
    if (a1->f0x410_8 != 0) {
        a1->f0x410_8 = 0;
    }
    a1->f0x5e3_8 = 0;
    v36 = a2->f0x74_8;
    if (a1->f0x2e8_8 != v36) {
        a1->f0x2e8_8 = v36;
    }
    v37 = ((char *)((void *)a1)) + 1784;
    a1->f0x70e_8 = 0;
    a1->f0x70c_8 = 0;
    a1->f0x726_8 = 0;
    a1->f0x5ee_16 = 0;
    a1->f0x5e0_16 = 0;
    a1->f0x860_32 = 0;
    a1->f0x5e4_64 = 0;
    if ((uint64_t)a1 != 0x14aaf3a58) {
        a1->f0x540_64 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x548_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    if ((uint64_t)a1 != 0x14aaf38a0) {
        *(uint64_u *)v37 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x700_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    a1->f0x728_32 = 0;
    a1->f0x708_32 = 0;
    a1->f0x70d_8 = 0;
    a1->f0x574_32 = 0;
    a1->f0x5f0_16 = 0;
    a1->f0x5f4_8 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 1608)), 0);
    v38 = ((char *)((void *)a1)) + 1360;
    if ((uint64_t)a1 != 0x14aaf3a48) {
        *(uint64_u *)v38 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x558_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    a1->f0x57c_32 = a2->f0x68_32;
    a1->f0x584_32 = 0;
    v39 = a2->f0x73_8;
    if (a1->f0x368_8 != v39) {
        a1->f0x368_8 = v39;
    }
    a1->f0x58c_32 = 0;
    a1->f0x5f7_8 = 0;
    if (a1->f0x490_32 != -1) {
        a1->f0x490_32 = 0xffffffff;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = 0;
    a1->f0x5f6_8 = 0;
    a1->f0x590_64 = 0;
    a1->f0x5fa_8 = 0;
    if (a1->f0x9f8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v40 = (struct s_1452dfd90_0 *)a1->f0x9f8_64;
        if (__builtin_expect(!!(v40 != NULL), 0)) {
            sub_1452dfd90(v40, ((char *)((void *)a1)) + 2552);
        }
        a1->f0x9f8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x9f0_64 = 0;
    if (a1->f0x9e0_64 != 0) {
        v41 = (struct s_144b40780_35 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2504)));
        if (v41 != NULL) {
            v42 = a1->f0x9d8_16;
            if (v42 != 0) {
                v43 = 0;
                do {
                    sub_1453b5fd0(v41->f0x1790_32, ((void *)(v41->f0x1798_64)), *(uint32_u *)(a1->f0x9d0_64 + (v43 << 2)), a1->f0x9e0_64);
                    v43 = v43 + 1;
                } while (v42 != v43);
            }
        }
    }
    a1->f0x9d8_16 = 0;
    a1->f0x9e8_64 = 0;
    if (__builtin_expect(!!(a1->f0x640_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v44 = (struct s_1452dfd90_0 *)a1->f0x640_64;
        if (v44 != NULL) {
            sub_1452dfd90(v44, ((char *)((void *)a1)) + 1600);
        }
        a1->f0x640_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v45 = a1->f0x130_32;
    if (a1->f0x178_32 != v45) {
        a1->f0x178_32 = v45;
    }
    if (a1->f0x1c0_32 != 0) {
        a1->f0x1c0_32 = 0;
    }
    if (a1->f0x260_8 != 0) {
        a1->f0x260_8 = 0;
    }
    if (a1->f0x4d8_8 == 0) {
        a1->f0x4d8_8 = 1;
    }
    if (a1->f0x4c0_8 != 0) {
        a1->f0x4c0_8 = 0;
    }
    if (a1->f0x4a8_32 != -1) {
        a1->f0x4a8_32 = 0xffffffff;
    }
    if (a1->f0x398_32 != 0) {
        a1->f0x398_32 = 0;
    }
    a1->f0x5f8_8 = 0;
    if (a1->f0x508_8 != 0) {
        a1->f0x508_8 = 0;
    }
    if (a1->f0x520_8 != 0) {
        a1->f0x520_8 = 0;
    }
    a1->f0x5f9_8 = 1;
    a1->f0x59c_32 = 0;
    if (a1->f0x4f0_8 != 0) {
        a1->f0x4f0_8 = 0;
    }
    sub_144b41130(a1, a1->f0x1d8_8, (uint8_t)((a1->f0x160_32 >> 12) & 1));
    if ((uint8_t)sub_144b41160(a1->f0x160_32) != 0 && a1->f0x1d8_8 == 0) {
        a1->f0x1d8_8 = 1;
    }
    if (a2->f0x75_8 == 1) {
        if (__builtin_expect(!!((void *)&a2->f0x48_64 == &a1->f0x530_64), 1)) {
            v46 = a1->f0x530_64;
            v47 = a1->f0x538_64;
        } else {
            v48 = a2->f0x48_64;
            a1->f0x530_64 = v48;
            v49 = a2->f0x50_64;
            a1->f0x538_64 = v49;
            v46 = v48;
            v47 = v49;
        }
        v50 = a2->f0x58_32;
        v51 = a2->f0x71_8;
        local_58 = v_shuffle64x2(v46, v47, 0, 2);
        sub_144b41170(((struct s_14183eea0_39 *)(a1)), ((struct s_144b41170_1 *)(&local_58)), v51, v50, 0);
    }
    v52 = a1->f0x528_64;
    v53 = a1->f0x338_32;
    if (((v53 == 0) & (v52 == 0)) != 1) {
        if (v52 == 0) {
            v54 = ((uint64_t)(sub_141ca4760(v53)));
            a1->f0x528_64 = v54;
            if (v54 == 0) goto L_b97;
        }
        v55 = a1->f0x130_32;
        if (a1->f0x380_32 == v55) {
            sub_144b414e0(a1);
        } else {
            a1->f0x380_32 = v55;
            sub_144b414e0(a1);
        }
    L_b97:
        if (a1->f0x1f0_8 == 1) {
            v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v57 = a1->f0x208_8;
            v58 = v56->f0x20_64;
            for (;;) {
                if ((uint32_t)v58 == 0x1fffe) break;
                v59 = (uint64_t)(uint32_t)v58 << 2;
                v60 = (*(uint32_u *)(v56->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
                v61 = atomic_cas64((uint64_t)&v56->f0x20_64, v58, v60);
                v62 = v58 == v61;
                if (v58 == v61) {
                    v63 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                    v64 = v56->f0x28_64 + v59;
                    *(uint32_u *)v64 = *(uint32_u *)v64 | v56->f0x30_32;
                    v65 = (void *)v56->f0x0_64;
                    if (v65 == NULL) break;
                    v66 = ((char *)(v65)) + v56->f0x8_32 * (uint32_t)v58;
                    if (__builtin_expect(!!(v56->f0x18_64 != 0), 0)) {
                        sub_14004c030(v56, v66);
                    }
                    ((struct class_14665b220 *)((struct class_14665b220 *)v66))->ctor(*(uint32_u *)&g_14a94ff68, (uint8_t)(v57 << 1));
                    sub_144b41550(a1, ((struct class_14665b220 *)(v66)));
                    goto L_b103;
                }
                v58 = v62 ? v58 : v61;
            }
            __trap("bp");
        }
    } else {
        a1->f0x5e0_8 = 1;
    }
L_b103:
    v67 = (struct s_144b40780_34 *)a2->f0x78_64;
    if (v67 != NULL) {
        sub_1450cb0e0(v67, ((char *)((void *)a2)) + 120);
    }
    a2->f0x78_64 = 0;
    v68 = (struct s_144b40780_32 *)a2->f0x28_64;
    if (v68 != NULL) {
        sub_1450cb0e0(v68, ((char *)((void *)a2)) + 40);
    }
    a2->f0x28_64 = 0;
    return;
}

void sub_144b410c0(struct class_1466d8e00 *a1)
{
    struct s_144b410c0_32 *v1, *v2;

    v1 = (struct s_144b410c0_32 *)a1->f0x640_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x640_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144b410c0_32 *)a1->f0x640_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 1600);
        }
        a1->f0x640_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_144b41130(struct class_1466d8e00 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a1->f0x1d8_8 != a2) {
        a1->f0x1d8_8 = a2;
    }
    if (a3 != 0) {
        v1 = a1->f0x160_32;
        if (!((v1 >> 12) & 1)) {
            a1->f0x160_32 = v1 | 0x1000;
        }
    }
    return;
}

int8_t sub_144b41160(uint32_t a1)
{
    return (a1 & 0x1e00) != 0;
}

int8_t sub_144b41170(struct s_144b41170_0 *a1, struct s_144b41170_1 *a2, uint8_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_144b41170_32 *v3;
    float v4, v9, v12, v16, v20, v21;
    struct s_144b41170_33 *v5;
    uint128_t v6, v7, v10, v11, v13, v14, v15, v17, v18, v19, v22, v23, v24;
    uint32_t v8;
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a5;
    v2 = v1;
    a1->f0x70d_8 = v1;
    a1->f0x70c_8 = a3;
    a1->f0x708_32 = a4;
    if (v1 != 0 && (a1->f0x162_8 & 4) != 0) {
        return v2;
    }
    v3 = (struct s_144b41170_32 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    *(uint64_u *)local_88 = a1->f0x6f8_64;
    *(uint64_u *)&local_88[8] = a1->f0x700_64;
    v4 = a2->f0x0_f32;
    if (a2->f0x8_32 == 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1784)), v4);
    } else {
        a1->f0x700_64 = 0x500000002;
        a1->f0x6f8_f32 = f32_max_x86(v4, 0.0f);
    }
    if (!(((v3 == NULL) | !(as_f32((uint32_t)a4) > 0.0f)) != 0)) {
        v6 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1784)), v3, local_8c, 0, 0);
        v7 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1344)), v3, local_8c, 0, 0);
        v8 = v3->f0x9c_32;
        v9 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
        v10 = insert128(v6, as_u32(v9), 0, 32);
        v5 = (struct s_144b41170_33 *)sub_144ed25d0(v8);
        if ((uint8_t)(uint64_t)v5 == 0) {
            if (0.0f >= a1->f0x540_f32) {
                v5 = (struct s_144b41170_33 *)sub_144d9f7c0(v8);
                if ((void *)&v5->f0x1490_64 != &a1->f0x540_32) {
                    a1->f0x540_64 = v5->f0x1490_64;
                    v5 = (struct s_144b41170_33 *)v5->f0x1498_64;
                    a1->f0x548_64 = (uint64_t)v5;
                }
            }
            v11 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v6, (uint32_t)-(int32_t)(v9 == 0.0f), 0, 32) & 0x3f800000);
            v12 = as_f32((uint32_t)v11) * as_f32((uint32_t)a4);
        } else {
            v13 = sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), v3, local_8c, 0, 0);
            if (!(0.0f >= a1->f0x540_f32)) {
                v14 = v_shuffle32x4(insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v7)), 0, 32), v10, 0, 4, 2, 3);
                v15 = v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v14, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                if (!f32_lessgreater(as_f32((uint32_t)v15), v16) && !f32_unordered(as_f32((uint32_t)v15), v16)) goto L_b11;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_78);
            v17 = local_78;
            a1->f0x548_64 = 0x500000002;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            a1->f0x540_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20);
        L_b11:
            v22 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a94ff78)), v3, local_8c, 2, 0);
            v23 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(&g_14a954e40, v3, local_8c, 2, 0,   &v5);
            v24 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v6, (uint32_t)-(int32_t)(v9 == 0.0f), 0, 32) & 0x3f800000);
            v12 = as_f32((uint32_t)v24) * (as_f32((uint32_t)a4) * (as_f32((uint32_t)v22) - as_f32((uint32_t)v23))) * 0.5f;
        }
        a1->f0x728_32 = as_u32(v12);
    } else {
        if ((void *)&a1->f0x540_32 == a2) {
            v5 = ((struct s_144b41170_33 *)(((char *)((void *)a1)) + 1344));
        } else {
            v5 = (struct s_144b41170_33 *)a2->f0x8_64;
            a1->f0x540_64 = a2->f0x0_64;
            a1->f0x548_64 = (uint64_t)v5;
        }
    }
    a1->f0x70e_8 = 1;
    a1->f0x5ee_8 = 1;
    return 1;
}

void sub_144b414e0(struct class_1466d8e00 *a1)
{
    struct s_144b414e0_32 *v1;
    int32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144b414e0_32 *)a1->f0x528_64;
    v2 = v1->f0x8_16;
    if ((int32_t)a1->f0x148_32 >= v2) {
        a1->f0x148_32 = v2 - 1;
    }
    if (a1->f0x5f0_8 == 0) {
        v3 = (uint8_t)sub_1459b1ba0(v1);
        a1->f0x5f0_8 = v3;
        a1->f0x5e0_8 = v3 ^ 1;
        v1 = (struct s_144b414e0_32 *)a1->f0x528_64;
    }
    v4 = sub_1456cee50(v1);
    if (v4 == 0) {
        a1->f0x5e0_8 = 1;
    } else {
        v5 = *(uint32_u *)v4;
        if (a1->f0x338_32 != v5) {
            a1->f0x338_32 = v5;
        }
    }
    return;
}

void sub_144b41550(struct class_1466d8e00 *a1, struct class_14665b220 *a2)
{
    sub_144b410c0(a1);
    sub_1454d6430(((char *)((void *)a1)) + 1600, ((struct class_1463ca1c0 *)(a2))); return;
}

uint64_t class_1465304f0::class_1466d8e00__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1466d8e00 *)((struct class_1466d8e00 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1466d8e00__vf1_off256(struct s_144b41590_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a2->f0x10_32 != 79 || (*(uint32_u *)(((char *)((void *)this)) - 48) & 0x1fc0000) != 0x140000) {
        v1 = 7;
    } else if ((a2->f0xb8_8 & 8) == 0) {
        v1 = 7;
    } else {
        v2 = ((char *)((void *)this)) + 2296;
        sub_14106b6a0(v2, ((struct s_1400016d0_33 *)(a2->f0xa8_64)));
        this->f0x8f0_32 = a2->f0xb8_32;
        this->f0x8f4_32 = a2->f0xbc_32;
        this->f0x4fa_8 = 1;
        v1 = 1;
    }
    return v1;
}

struct class_1466d8e00 *class_1466d8e00::deleting_dtor(uint32_t a2)
{
    struct s_144b41610_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b416e0(this);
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

void sub_144b416e0(struct class_1466d8e00 *a1)
{
    uint64_t v1, v6, v7, v8, v9;
    struct class_1465f6180 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_144b416e0_32 *v4;
    int16_t v5;
    struct s_1450cb0e0_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a1->f0x5f0_8 != 1) {
        if (a1->f0x5f1_8 == 1) {
            sub_14294efb0(a1->f0x338_32);
        }
    } else {
        v1 = a1->f0x528_64;
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_1424dad10;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        local_48 = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    sub_144b410c0(a1);
    if (a1->f0x928_32 != 0) {
        sub_140255b70();
    }
    if (a1->f0x92c_32 != 0) {
        sub_140255b70();
    }
    v2 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        a1->f0x910_64 = 0;
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x9f8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 2552);
    }
    a1->f0x9f8_64 = 0;
    a1->f0x9c8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x9e0_64 != 0) {
        v4 = (struct s_144b416e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2504)));
        if (v4 != NULL) {
            v5 = a1->f0x9d8_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x9d0_64 + (v6 << 2)), a1->f0x9e0_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x9d8_16 = 0;
    a1->f0x9e8_64 = 0;
    a1->f0x9c8_64 = (uint64_t)&g_146187b70;
    if (a1->f0x9da_16 != 0) {
        v7 = a1->f0x9d0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x902_16 != 0) {
        v8 = a1->f0x8f8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x8f2_16 != 0) {
        v9 = a1->f0x8e8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_141ca67a0(((struct s_140a8efa0_0 *)(((char *)((void *)a1)) + 2256)));
    sub_142ab16b0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 2192)));
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 2160)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x698_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 1688);
    }
    a1->f0x698_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0x660_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a1->f0x658_16);
    }
    a1->f0x660_64 = 0;
    v12 = (struct s_1452e2b10_0 *)a1->f0x650_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, a1->f0x648_16);
    }
    a1->f0x650_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x640_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 1600);
    }
    a1->f0x640_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x560_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 1376);
    }
    a1->f0x560_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor();
    return;
}

struct class_1466d8e00 *class_1466d8e00::vf4()
{
    struct s_144b41980_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d8e00 *v10;
    v256_t v11;
    struct s_1450caf90_0 *v12;
    uint128_t v13, v14, v15, v17;
    struct s_1450caf90_0 *v16;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_118[40];
    uint8_t local_f0[78];
    uint64_t local_a0;
    uint8_t local_98[40];
    uint8_t local_70[78];
    uint64_t local_20;

    sub_144a9a410(((struct s_144a9a410_0 *)(local_118)));
    sub_144b3ffb0(this, ((struct s_144b3ffb0_1 *)(local_118)));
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
            v10 = ((struct class_1466d8e00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(v256_u *)local_118;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            *(uint64_u *)&local_98[32] = *(uint64_u *)&local_118[32];
            *(v256_u *)local_98 = v11;
            *(ptr_u *)local_70 = v12;
            if (v12 != NULL) {
                sub_1450caf90(v12, local_70);
            }
            v13 = *(uint128_t *)&local_f0[8];
            v14 = *(uint128_u *)&local_f0[32];
            v15 = *(uint128_u *)&local_f0[48];
            v16 = (struct s_1450caf90_0 *)local_a0;
            *(uint64_u *)&local_70[24] = *(uint64_u *)&local_f0[24];
            *(uint128_t *)&local_70[8] = v13;
            *(uint128_u *)&local_70[32] = v14;
            v17 = *(uint128_u *)&local_f0[62];
            *(uint128_u *)&local_70[62] = v17;
            *(uint128_u *)&local_70[48] = v15;
            local_20 = (uint64_t)v16;
            if (v16 != NULL) {
                sub_1450caf90(v16, &local_20);
            }
            ((struct class_1466d8e00 *)(v10))->ctor(((struct s_144b40130_1 *)(local_98)));
            v18 = (struct s_1450cb0e0_0 *)local_a0;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, &local_a0);
            }
            local_a0 = 0;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, local_f0);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
