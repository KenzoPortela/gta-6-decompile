#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b2990.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb0c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465bf5a0::vf8()
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x45_8 != 0), 0)) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_1417b2a50(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_1417b2a50(struct class_1465bf5a0 *a1)
{
    uint32_t v1;
    struct s_1417b2a50_32 *v2;
    void *v3;
    uint128_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[8];

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 75, ((char *)((void *)a1)) + 96) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 82, ((char *)((void *)a1)) + 128) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 77, ((char *)((void *)a1)) + 160) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 84, ((char *)((void *)a1)) + 192) == 0) {
                    a1->f0x30_32 = 2;
                }
            }
        }
    } else {
        v2 = (struct s_1417b2a50_32 *)sub_1417b2c40(((void *)(a1->f0x58_64)));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            a1->f0xb8_32 = 0;
            a1->f0xd8_32 = 0;
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        } else {
            local_38 = u128(0xc1f00000c1f00000, 0x41f00000c1f00000);
            local_48 = u128(0x41f0000041f00000, 0xc1f0000041f00000);
            sub_1417b2ca0(v2, local_28, &local_48, &local_38);
            a1->f0xb8_f32 = 0.017453292f * *(float_u *)local_28;
            a1->f0xd8_f32 = 0.017453292f * *(float_u *)&local_28[4];
            sub_1417b2c20(((void *)(v2->f0x18_64)), &local_98);
        }
        v3 = ((char *)((void *)a1)) + 224;
        v4 = v_fsub32x4(local_98, *(uint128_u *)v3);
        local_68 = u128(0xc1f00000c1f00000, 0x41f00000c1f00000);
        local_78 = u128(0x41f0000041f00000, 0xc1f0000041f00000);
        local_88 = v4;
        sub_14048a630(local_58, &local_88, &local_78, &local_68);
        a1->f0x78_f32 = 0.017453292f * *(float_u *)local_58;
        a1->f0x98_f32 = 0.017453292f * *(float_u *)&local_58[4];
        *(uint128_t *)v3 = local_98;
    }
    return;
}

void sub_1417b2c20(void *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 48);
    return;
}

void *sub_1417b2c40(void *a1)
{
    struct s_1417b2c40_32 *v1;
    uint64_t v2;
    struct s_1417b2c40_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1417b2c40_32 *)VCALL(a1, 4)(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_1417b2c40_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
            if (v3 == NULL) {
                return NULL;
            }
            return (void *)v3->f0xbb0_64;
        }
    }
    return NULL;
}

void sub_1417b2ca0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    sub_140fbb0c0(a1, &local_58);
    local_68 = local_58;
    sub_14048a630(a2, &local_68, &local_48, &local_38);
    return;
}
