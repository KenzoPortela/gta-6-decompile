#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int32_t class_146720e30::vf10(uint64_t a2, uint16_t a3)
{
    struct s_1412c5900_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint32_t v4;
    bool v27;
    struct s_1412c5900_33 *v28;
    struct s_1412c5900_34 *v29;
    float v30;
    void *v31;

    v1 = (struct s_1412c5900_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 0) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 0) != 0) {
            return 0;
        }
        v1 = NULL;
    }
    if (a3 > 6) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        v2 = this->f0x670_32;
        break;
    case 1:
        if (this->f0x748_8 != 0 || (this->f0x749_8 & 1) != 0) {
            if (this->f0x745_8 == 255) {
                return 0;
            }
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14174bee0)(this, 0)   != 0) {
                return 0;
            }
            if (this->f0x745_8 == 255) {
                return 0;
            }
            v1 = NULL;
        }
        v3 = *(uint128_t *)(((char *)((void *)this)) + 432);
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v5 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v3, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        v6 = v_eq32x4(v5, v5);
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v5) & v6) != 0 || (v7 = *(uint128_t *)(((char *)((void *)this)) + 464), (~(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v7, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v6) != 0)) {
            return v4;
        }
        v8 = *(uint128_t *)(((char *)((void *)this)) + 448);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0 || (v9 = *(uint128_t *)(((char *)((void *)this)) + 480), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0)) {
            return v4;
        }
        v10 = *(uint128_t *)(((char *)((void *)this)) + 496);
        v11 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v10, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        v12 = v_eq32x4(v11, v11);
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v11) & v12) != 0 || (v13 = *(uint128_t *)(((char *)((void *)this)) + 528), (~(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v13, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v12) != 0) || (v14 = *(uint128_t *)(((char *)((void *)this)) + 512), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) || (v15 = *(uint128_t *)(((char *)((void *)this)) + 544), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) || (v16 = *(uint128_t *)(((char *)((void *)this)) + 560), v17 = v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)), (~(v17 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v16, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v17, v17)) != 0) || (v18 = *(uint128_t *)(((char *)((void *)this)) + 576), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v18, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) || (v19 = *(uint128_t *)(((char *)((void *)this)) + 592), v20 = v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)), (~(v20 & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v19, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & v_eq32x4(v20, v20)) != 0) || (v21 = *(uint128_t *)(((char *)((void *)this)) + 608), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v21, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) || (v22 = *(uint128_t *)(((char *)((void *)this)) + 400), v23 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v22, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), (~(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v23) & v_eq32x4(v23, v23)) != 0) || (v24 = *(uint128_t *)(((char *)((void *)this)) + 416), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0)) {
            return v4;
        }
        v25 = this->f0x368_64;
        v26 = v_shuffle32x4(v25, v25, 0, 1, 4, 4);
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 3) != 0);
    case 2: case 3:
        v27 = a3 != 2;
        if ((uint8_t)sub_1412c5d80(this, v27) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
            return 0;
        }
        v28 = (struct s_1412c5900_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), (uint16_t)((uint32_t)v27 | 6));
        if (v28 == NULL) {
            return 0;
        }
        v28->f0x5c_32 = 0;
        return 0;
    case 4: case 5:
        if (this->f0x745_8 == 255) {
            return 0;
        }
        return sub_1412c5d80(this, a3 != 4);
    case 6:
        v29 = (struct s_1412c5900_34 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 14);
        v30 = v29->f0x5c_f32;
        if (v30 == 1.0f) {
            v2 = (uint128_t)as_u32(v30);
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) > 0.0f);
        }
        if (v30 != 0.0f && (v29->f0x50_8 != 0 || v29->f0x51_8 == 1)) {
            v31 = ((char *)((void *)v29)) + 64;
            v2 = sub_1400fac80(v31, v30);
        } else {
            v2 = (uint128_t)as_u32(v30);
        }
        break;
    default:
        __unreachable();
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) > 0.0f);
}
