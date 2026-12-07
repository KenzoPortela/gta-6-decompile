#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389f60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_140761510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b8d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23100.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e71e0::vf5(struct s_140026a70_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_6c;
    uint8_t local_68[72];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = *(ptr_u *)(this->f0x20_64 + 40);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        if ((uint8_t)sub_140026bd0(a2, ((struct s_140026b10_1 *)(*(uint64_u *)this->f0x20_64))) != 0) {
            v2 = (void *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
            sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_68);
            sub_140019da0(*(uint32_u *)*(uint64_u *)this->f0x20_64, &local_6c);
            v3 = sub_14438a2d0(v2, a2->f0x18_32, local_6c, local_68);
            return v3;
        }
    }
    v3 = sub_140026b10(((struct s_140026b10_0 *)(a2)), ((struct s_140026b10_1 *)(*(uint64_u *)this->f0x20_64)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    *(uint32_u *)a3 = 0xfffffffd;
    return v3;
}

int8_t class_1465e71e0::vf6(void *a2, void *a3)
{
    struct s_14438a010_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_24;

    if (*(uint32_u *)a3 != -3) {
        *(uint32_u *)a3 = 0xffffffff;
        v1 = (struct s_14438a010_33 *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
        sub_140019da0(*(uint32_u *)*(uint64_u *)this->f0x20_64, &local_24);
        v2 = *(uint32_u *)a2;
        v3 = ((uint64_t)(sub_1400275d0(v1->f0x20_32, ((void *)(v1->f0x28_64)), v2, local_24)));
        if (v3 != 0) {
            *(uint32_u *)a3 = v2;
            return 1;
        }
    }
    return 0;
}

uint64_t class_1465e71e0::vf14(struct s_140659f30_49 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_18;

    if (this->f0x28_32 != a2->f0x28_32) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x30_64;
        local_18 = u128(0x3400000034000000, 0x3400000034000000);
        v1 = ((uint64_t)(sub_140761720(v2, ((void *)(a2->f0x30_64)), &local_18)));
    }
    return v1;
}

int8_t sub_14438a0c0(struct s_14438a0c0_0 *a1)
{
    return a1->f0x20_64 != 0;
}

uint64_t class_1465e71e0::vf30(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = sub_144e23100(this, local_38, a3->f0x10_32);
    v3 = *(uint32_u *)&local_38[12];
    v4 = *(uint32_u *)local_38;
    v5 = *(uint32_u *)&local_38[4];
    v6 = *(uint32_u *)&local_38[8];
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v1, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v1, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v1, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_48);
    return v2;
}

uint64_t class_1465e71e0::vf32(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = sub_144e23100(this, local_38, a3->f0x10_32);
    v3 = *(uint128_t *)local_38;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_38[12];
    local_48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v1, 0, 1, 2, 7);
    sub_144e474c0(a3, &local_48);
    return v2;
}

uint64_t class_1465e71e0::vf33(void *a2, struct s_1400f5270_32 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)sub_144e46d50(a3);
    v3 = sub_144e23100(this, local_48, v2);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    local_38 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144e469e0(a3, &local_38);
    return v3;
}

uint64_t sub_14438a2d0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    v256_t v5;
    uint8_t local_30[8];
    uint8_t local_28[17];

    *(uint32_u *)local_30 = a2;
    *(uint32_u *)&local_30[4] = a3;
    v1 = sub_141d4b8d0(((struct s_140003fc0_0 *)(((char *)(a1)) + 32)), ((struct s_1400155c0_1 *)(local_28)), ((struct s_140005030_32 *)(local_30)));
    if (*(uint8_t *)&local_28[16] == 1) {
        v2 = *(uint32_u *)&local_28[12];
        v3 = (v2 & 0xf) * 80 + ((uint64_t)(v2 >> 4) * 1296 + *(uint64_u *)local_28);
        *(uint64_u *)(v3 + 16) = *(uint64_u *)local_30;
        *(uint64_u *)(v3 + 32) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 32))) + 8) = 0;
        *(uint64_u *)(v3 + 48) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)(v3 + 48))) + 8) = 0;
        *(uint64_u *)(v3 + 64) = 0;
        *(uint64_u *)(((char *)((void *)(v3 + 64))) + 8) = 0x3f800000;
        *(uint128_t *)(v3 + 80) = 0;
        v4 = *(uint32_u *)&local_28[12];
        v5 = *(v256_u *)(((char *)(a4)) + 32);
        v1 = (v4 & 0xf) * 80;
        v6 = v1 + ((uint64_t)(v4 >> 4) * 1296 + *(uint64_u *)local_28);
        *(v256_u *)(v6 + 32) = *(v256_u *)a4;
        *(v256_u *)(v6 + 64) = v5;
    }
    return v1;
}
