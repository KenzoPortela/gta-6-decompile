#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405730a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c6420.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f9c10.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419db1e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37ba0.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/text/text_141be2f20.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bab0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"
#include "americas/src/sub_story/game/network/network_142a2bcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a34f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"
#include "americas/src/sub_story/game/frontend/frontend_145359cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145359d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/system/system_145827560.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0270.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c580.h"

int8_t class_14631b7f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a370c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631b7f0__vf4(uint64_t a1, void *a2)
{
    sub_142a370c0(a2);
    return a2;
}

struct s_142a350e0_16 *sub_142a350e0(struct s_142a350e0_0 *a1, void *a2)
{
    struct s_142a350e0_16 *v1;

    v1 = (struct s_142a350e0_16 *)sub_142a36010(((void *)(a1->f0xe8_64)));
    if (v1 != NULL) {
        if (v1->f0x1c_32 == 0) {
            *(uint32_u *)a2 = 0;
        }
    }
    return v1;
}

struct s_142a35110_16 *sub_142a35110(struct s_142a35110_0 *a1, void *a2)
{
    struct s_142a35110_16 *v1;

    v1 = (struct s_142a35110_16 *)sub_142a36010(((void *)(a1->f0xe8_64)));
    if (v1 != NULL && v1->f0x1c_32 == 1) {
        *(uint32_u *)a2 = 0;
    }
    return v1;
}

int8_t class_14631b7f0::vf39(struct s_1400947e0_0 *a2)
{
    uint128_t v1, v2;
    uint8_t local_44[28];

    ((void (*)(FD_ANYARGS))sub_142a36c70)(this->f0xe8_64,   &v1);
    if ((uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1) {
        v2 = 0;
    } else {
        v2 = a2->f0x0_32;
    }
    sub_142a36c90(((struct s_142a36c90_0 *)(local_44)), this, v2, v1, ((uint64_t)(a2)));
    this->sub_142a37010(*(uint32_u *)&local_44[16], *(uint32_u *)&local_44[20], *(uint32_u *)&local_44[24]);
    return sub_142a37030(((struct class_146310470 *)(this)), ((struct s_140303700_1 *)(local_44)), a2);
}

uint64_t sub_142a351c0(struct s_142a351c0_0 *a1)
{
    struct class_146310030 *v1;

    v1 = (struct class_146310030 *)a1->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_146310030 *)sub_144f97130(48);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_146310030 *)(v1))->ctor_2();
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_142a36010(v1)));
}

int32_t sub_142a35210(struct class_146310470 *a1)
{
    struct s_142a35210_32 *v1;
    uint32_t v2;

    v1 = (struct s_142a35210_32 *)sub_142a36010(((void *)(a1->f0xe8_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x28_32;
    }
    return v2;
}

int8_t sub_142a35240(struct s_142a35240_0 *a1)
{
    return sub_142a36950(((void *)(a1->f0xe8_64)));
}

int8_t sub_142a35250(struct s_142a35250_0 *a1)
{
    return sub_142a35ff0(((void *)(a1->f0xe8_64)));
}

uint64_t class_14631b7f0::vf64()
{
    uint32_t v1;
    struct s_141b464a0_0 *v2;
    struct s_142a35260_32 *v3;
    uint128_t v4, v5;
    uint64_t v6;
    float v7, v8, v10, v11;
    struct s_141b464a0_0 *v9;
    uint32_t local_88;

    v1 = this->f0x16c_32;
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(v1, ((void *)(this->f0x170_64)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142a35260_32 *)sub_142a36010(((void *)(this->f0xe8_64)));
    if (v3 == NULL || v3->f0x1c_32 != 1) {
        v4 = this->vt->vf65(this);
        v5 = (uint128_t)v1 / v4;
        if ((uint128_t)(uint64_t)v5 != v5) __trap("de");
        v6 = (uint64_t)v5 + 1 - ((uint64_t)((uint128_t)v1 % v4) == 0);
    } else {
        sub_141b464a0(v2, ((struct s_140007b80_0 *)(&local_88)));
        if (v1 < 2) {
            return 1;
        }
        v7 = as_f32(local_88);
        v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        v6 = 1;
        do {
            v9 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v6);
            sub_141b464a0(v9, ((struct s_140007b80_0 *)(&local_88)));
            v10 = as_f32(local_88);
            if (!(v10 > v7)) goto continue_b7;
            v11 = v10 - v7;
            if (!(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)), v8) >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
                return v6;
            }
        continue_b7:
            v6 = v6 + 1;
        } while (v1 != v6);
    }
    return v6;
}

uint64_t class_14631b7f0::vf65()
{
    uint32_t v1;
    struct s_141b464a0_0 *v2;
    struct s_142a353e0_32 *v3;
    uint128_t v4, v5;
    uint64_t v6;
    float v7, v8, v10, v11;
    struct s_141b464a0_0 *v9;
    uint8_t local_88[8];

    v1 = this->f0x16c_32;
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(v1, ((void *)(this->f0x170_64)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142a353e0_32 *)sub_142a36010(((void *)(this->f0xe8_64)));
    if (v3 == NULL || v3->f0x1c_32 != 0) {
        v4 = this->vt->vf64(this);
        v5 = (uint128_t)v1 / v4;
        if ((uint128_t)(uint64_t)v5 != v5) __trap("de");
        v6 = (uint64_t)v5 + 1 - ((uint64_t)((uint128_t)v1 % v4) == 0);
    } else {
        sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_88)));
        if (v1 < 2) {
            return 1;
        }
        v7 = *(float_u *)&local_88[4];
        v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        v6 = 1;
        do {
            v9 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v6);
            sub_141b464a0(v9, ((struct s_140007b80_0 *)(local_88)));
            v10 = *(float_u *)&local_88[4];
            if (!(v10 > v7)) goto continue_b9;
            v11 = v10 - v7;
            if (!(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)), v8) >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
                return v6;
            }
        continue_b9:
            v6 = v6 + 1;
        } while (v1 != v6);
    }
    return v6;
}

uint64_t class_14631b7f0::vf67(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = this->vt->vf65(this);
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a3 * v1 + a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631b7f0::vf68(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = this->vt->vf65(this);
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a3 * v1 + a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631b7f0::vf69(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = this->vt->vf65(this);
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a3 * v1 + a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

uint64_t class_14631b7f0::vf70(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141b464a0_0 *v2;
    uint8_t local_28[16];

    v1 = this->vt->vf65(this);
    v2 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), a3 * v1 + a2);
    if (v2 != NULL) {
        v2 = (struct s_141b464a0_0 *)sub_141b464a0(v2, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v2;
}

int8_t sub_142a356d0(struct s_142a356d0_0 *a1, struct s_142a356d0_1 *a2, struct s_142a356d0_2 *a3)
{
    uint32_t v1, v7, v13;
    void *v2, *v3, *v6;
    uint64_t v4, v9, v10, v11, v12, v16;
    struct s_142a356d0_32 *v5;
    int32_t v8, v15;
    uint8_t v14;

    v1 = a1->f0x16c_32;
    v2 = (void *)a1->f0x170_64;
    if ((uint32_t)sub_1405912d0(v1, v2, a2) == -1) {
        if (v1 == 0) {
            return 0;
        }
        v3 = ((char *)((void *)a3)) + 16;
        v4 = 0;
        do {
            v5 = (struct s_142a356d0_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v4);
            if (v5 == NULL) goto continue_b13;
            v6 = (void *)sub_140591360(v5);
            if (v6 == NULL) goto continue_b13;
            v7 = v5->f0x134_32;
            if (v7 != 0) {
                v8 = a3->f0xd0_32;
                a3->f0xd0_32 = v8 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v8 << 2) + 16) = v7;
                v9 = (int32_t)a3->f0xd0_32;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v9;
            }
            v10 = VCALL(v6, 71)(v6, a2, a3);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            if (a3->f0x8_64 != 0) {
                v11 = (int64_t)(int32_t)a3->f0xd0_32 - 1;
                a3->f0xd0_32 = v11;
                a3->f0x0_64 = (uint64_t)v3;
                a3->f0x8_64 = v11;
            }
        continue_b13:
            v4 = v4 + 1;
        } while (v1 != v4);
    } else {
        v12 = VCALL(a1, 65)(a1, v2, a2);
        if ((int32_t)v12 >= 1) {
            v13 = a2->f0x134_32;
            v14 = 1;
            if (v13 == 0) {
                return v14;
            }
            v15 = a3->f0xd0_32;
            a3->f0xd0_32 = v15 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v15 << 2) + 16) = v13;
            v16 = (int32_t)a3->f0xd0_32;
            a3->f0x0_64 = (uint64_t)a3 + 16;
            a3->f0x8_64 = v16;
            return v14;
        }
    }
    return 0;
}

struct s_142a35820_1 *sub_142a35820(struct s_142a35820_0 *a1, struct s_142a35820_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_14230b1e0_0 *v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v6, v7;
    bool v5;
    uint128_t v9;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[24];

    sub_142a2d080(((struct class_1463100a0 *)(a1)), a2, a3, a4);
    v1 = (struct s_14230b1e0_0 *)a2->f0x0_64;
    if (v1 != NULL) {
        local_58 = 0xffffffff;
        local_54 = 0xffffffff;
        sub_14230b1e0(v1, (uint32_t)a4, &local_54, ((uint64_t)(&local_58)));
        v2 = sub_142a35ff0(((void *)(a1->f0xe8_64)));
        v3 = local_58;
        v4 = local_54;
        v5 = (uint8_t)v2 != 0;
        v7 = v5 ? v3 : 0xffffffff;
        v6 = v5 ? 0xffffffff : v3;
        v8 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), v4);
        sub_14230ba90(((struct s_14230ba90_0 *)(local_50)), v1, v4, (uint32_t)v8, v6, v7);
        v9 = *(uint128_u *)local_50;
        a2->f0x10_64 = *(uint64_u *)&local_50[16];
        *(uint128_u *)a2 = v9;
    }
    return a2;
}

int32_t class_14631b7f0::vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_142a2d1a0(((struct class_146310470 *)(this)), ((void *)(a2)), a3, a4, ((uint64_t)(v2)), ((uint64_t)(v1)));
    v3 = sub_142a35ff0(((void *)(this->f0xe8_64)));
    v4 = *(uint32_u *)a3;
    v5 = (uint8_t)v3 != 0;
    *(uint32_u *)v2 = v5 ? 0xffffffff : v4;
    v6 = v5 ? v4 : 0xffffffff;
    *(uint32_u *)v1 = v6;
    return v6;
}

uint64_t class_14631b7f0::vf92(void *a2, struct s_140005030_32 *a3)
{
    struct s_142a35940_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    uint128_t v4;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142a35940_32 *)sub_142a36010(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        local_48 = *(uint64_u *)a2;
        sub_142a366f0(((struct s_14086fa70_1 *)(&local_5c)), this, 0, 0.0, ((uint64_t)(&local_48)));
        v2 = (uint64_t)local_50;
        v3 = local_5c;
    } else {
        v4 = v1->f0x18_32;
        v5 = v1->f0x1c_32;
        local_38 = *(uint64_u *)a2;
        sub_142a366f0(((struct s_14086fa70_1 *)(&local_5c)), this, v5 == 1, v4, ((uint64_t)(&local_38)));
        if (__builtin_expect(!!(v5 != 1), 0)) {
            v2 = (uint64_t)local_50;
            v3 = local_5c;
        } else {
            v2 = (uint64_t)local_58;
            v3 = *(uint32_u *)&local_58[4];
        }
    }
    v6 = *(uint32_u *)v2;
    a3->f0x0_32 = v3;
    a3->f0x4_32 = v6;
    return v2;
}

uint64_t class_14631b7f0::vf97(uint64_t a2, struct s_142a36060_2 *a3)
{
    sub_142a36060(this, a2, a3);
    return a2;
}

int32_t sub_142a35a10(struct s_142a35a10_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)sub_142a35ff0(((void *)(a1->f0xe8_64)));
    *(uint32_u *)a2 = (uint64_t)v1 - 1;
    v2 = -(uint32_t)v1;
    *(uint32_u *)a3 = v2;
    return v2;
}

int32_t sub_142a35a40(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    int32_t v3, v4, v5, v6, v7;

    v1 = VCALL(a1, 65)(a1);
    v2 = VCALL(a1, 64)(a1);
    v3 = *(uint32_u *)a2;
    v4 = (uint32_t)v1 - 1;
    *(uint32_u *)a2 = v3 < 0 ? 0 : (v3 < v4 ? v3 : v4);
    v5 = (uint32_t)v2 - 1;
    v6 = *(uint32_u *)a3;
    v7 = v6 < 0 ? 0 : (v6 < v5 ? v6 : v5);
    *(uint32_u *)a3 = v7;
    return v7;
}

int32_t class_14631b7f0::vf107(int32_t a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1;
    uint32_t v2, v4, v5, v9, v12;
    uint8_t v3, v7;
    int64_t v6, v8;
    struct s_142a35d40_0 *v10;
    struct s_14230b110_0 *v11;
    int32_t v13;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a8;
    v2 = a6;
    v3 = a4 ^ 1;
    *(uint64_u *)a7 = 0;
    *(uint32_u *)v1 = 0xffffffff;
    v4 = this->f0x16c_32;
    local_50 = v4;
    local_54 = v4 - 1;
    v5 = v4 + 1;
    for (;;) {
        v6 = *(uint64_u *)a3;
        v7 = a2 < 1;
        v8 = sub_142a35c20(((struct class_146310470 *)(this)), (uint32_t)a2, v2, v6, (uint32_t)(v6 >> 32));
        *(uint32_u *)v1 = v8;
        if ((((uint32_t)v8 != -1) | v7) == 0) {
            if ((int32_t)((uint32_t)local_50 - this->f0x1c8_32) <= (int32_t)a6) {
                v8 = 0xffffffff;
            } else {
                v9 = local_54;
                *(uint32_u *)v1 = v9;
                v8 = v9;
            }
        }
        if ((((uint32_t)v8 != -1) | v3) == 0) {
            v8 = sub_142a35c70(this, v2, (uint32_t)a2);
            *(uint32_u *)v1 = v8;
        }
        if ((((uint32_t)v8 != -1) | v3) == 0) {
            v10 = (struct s_142a35d40_0 *)a5;
            local_48 = *(uint64_u *)a3;
            v8 = sub_142a35ce0(((struct class_146310470 *)(this)), (uint32_t)a2, v10, &local_48);
            *(uint32_u *)v1 = v8;
        }
        if ((uint32_t)v8 != -1) {
            v11 = (struct s_14230b110_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), (int64_t)(int32_t)v8);
            *(ptr_u *)a7 = v11;
            if (v11 != NULL) {
                if ((uint8_t)sub_14230b110(v11, a9) != 0) {
                    if (*(uint64_u *)a7 == 0) goto continue_b14;
                    v12 = *(uint32_u *)v1;
                    break;
                }
            }
        }
        *(uint64_u *)a7 = 0;
    continue_b14:
        v13 = v5 - 1;
        if (v13 <= 0) {
            v12 = 0xffffffff;
            break;
        }
        v2 = *(uint32_u *)v1;
        v5 = v13;
    }
    *(uint32_u *)v1 = v12;
    return v12;
}

uint64_t sub_142a35c20(struct class_146310470 *a1, int32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_10[8];
    uint8_t local_8[8];

    v1 = a5;
    if (a2 < 1) {
        *(float_u *)local_10 = a4;
        *(uint32_u *)&local_10[4] = v1;
        v2 = ((struct class_146310470 *)(a1))->sub_142a35f40(a3, local_10);
    } else {
        *(float_u *)local_8 = a4;
        *(uint32_u *)&local_8[4] = v1;
        v2 = ((struct class_146310470 *)(a1))->sub_142a35e90(a3, local_8);
    }
    return v2;
}

int32_t sub_142a35c70(struct class_14631b7f0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v3, v5;
    uint32_t v4;

    v1 = sub_142a35210(((struct class_146310470 *)(a1)));
    if ((uint32_t)v1 < 2) {
        return 0xffffffff;
    }
    v2 = a1->f0x16c_32;
    v3 = (uint32_t)sub_142a35e70((uint32_t)v2, (uint32_t)v1);
    if (v3 <= v2) {
        v4 = 0xffffffff;
    } else {
        v5 = (uint32_t)v1 * a3 + a2;
        if (v5 < 0) {
            v4 = v2 - 1;
        } else {
            v4 = v5 < v2 ? -1 : (v5 >= v3 ? -1 : v2 - 1);
        }
    }
    return v4;
}

uint64_t sub_142a35ce0(struct class_146310470 *a1, uint32_t a2, struct s_142a35d40_0 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_30[8];
    uint64_t local_28;

    if (a3 == NULL) {
        v1 = 0xffffffff;
    } else {
        sub_142a35d40(a3, local_30);
        local_28 = *(uint64_u *)a4;
        v1 = sub_142a35d90(a1, a2, local_30, &local_28);
    }
    return v1;
}

struct s_144f21c60_0 *sub_142a35d40(struct s_142a35d40_0 *a1, void *a2)
{
    struct s_144f21c60_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    sub_14102d630(((struct s_14050c330_0 *)(a1->f0x70_64)), &local_30, local_28);
    v1 = (struct s_144f21c60_0 *)sub_142a35e20(a1, &local_38);
    *(uint64_u *)a2 = v_fsub32x4((uint128_t)local_38, (uint128_t)local_30);
    return v1;
}

uint64_t sub_142a35d90(struct class_146310470 *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    sub_141b464a0(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_38)));
    v1 = v_fadd32x4((uint128_t)*(uint64_u *)local_38, (uint128_t)*(uint64_u *)a3);
    v2 = v_fmuladd32x4(v_fneg32x4((uint128_t)*(uint64_u *)a4), (uint128_t)*(uint64_u *)&local_38[8], v1);
    if (a2 < 1) {
        local_58 = v2;
        local_50 = v1;
        v3 = sub_142a2cea0(a1, &local_58, &local_50);
    } else {
        local_40 = v1;
        local_48 = v2;
        v3 = sub_142a2ce60(a1, &local_48, &local_40);
    }
    return v3;
}

struct s_144f21c60_0 *sub_142a35e20(struct s_141b464a0_0 *a1, void *a2)
{
    struct s_144f21c60_0 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[16];

    v1 = (struct s_144f21c60_0 *)sub_141b464a0(a1, ((struct s_140007b80_0 *)(local_20)));
    v2 = *(uint64_u *)local_20;
    local_48 = *(uint64_u *)&local_20[8];
    local_38 = v2;
    sub_142a29640(&local_38, &local_48, a2);
    return v1;
}

int32_t sub_142a35e70(uint64_t a1, int32_t a2)
{
    int32_t v1;

    if (a2 >= 2) {
        v1 = (int32_t)a1 / a2;
        if ((int32_t)a1 % a2 != 0) {
            a1 = (uint32_t)((v1 + 1) * a2);
        }
    }
    return a1;
}

uint64_t class_146310470::sub_142a35e90(int32_t a2, void *a3)
{
    struct s_141b464a0_0 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), (int64_t)a2);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        sub_142a35e20(v1, &local_40);
        sub_141b464a0(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_38)));
        v3 = local_40;
        v4 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)&local_38[8], u128(0xc97423f0c97423f0, 0xc97423f0c97423f0)), u128(0x497423f0497423f0, 0x497423f0497423f0)), (uint128_t)*(uint64_u *)a3, (uint128_t)v3);
        local_50 = v3;
        local_48 = v4;
        v2 = this->vt->vf78(this, (uint32_t)a2, &local_50, &local_48);
    }
    return v2;
}

uint64_t class_146310470::sub_142a35f40(int32_t a2, void *a3)
{
    struct s_141b464a0_0 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_141b464a0_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), (int64_t)a2);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        sub_142a35e20(v1, &local_40);
        sub_141b464a0(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_38)));
        v3 = local_40;
        v4 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)&local_38[8], u128(0xc97423f0c97423f0, 0xc97423f0c97423f0)), u128(0x497423f0497423f0, 0x497423f0497423f0)), (uint128_t)*(uint64_u *)a3, (uint128_t)v3);
        local_50 = v3;
        local_48 = v4;
        v2 = this->vt->vf77(this, (uint32_t)a2, &local_50, &local_48);
    }
    return v2;
}

int8_t sub_142a35ff0(void *a1)
{
    struct s_142a35ff0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a35ff0_32 *)sub_142a36010(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 == 1;
    }
    return v2;
}

void *sub_142a36010(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a36050(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a36050(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974928;
    return;
}

void sub_142a36060(struct class_14631b7f0 *a1, uint64_t a2, struct s_142a36060_2 *a3)
{
    struct s_142a36060_32 *v1;
    uint8_t v2, v3;
    struct s_1405934a0_0 *v4;
    struct s_142a364b0_3 *v5;
    uint32_t v6, v7, v8, v13, v17;
    uint128_t v9, v12;
    struct s_14230b1e0_0 *v10;
    bool v11, v18;
    uint64_t v14;
    struct s_14230ba90_0 *v15;
    int64_t v16;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_5c[4];
    uint8_t local_58[24];

    local_80 = a2;
    sub_14230ba70(local_78);
    v1 = (struct s_142a36060_32 *)a3->f0x0_64;
    v2 = (uint8_t)sub_142a35ff0(((void *)(a1->f0xe8_64)));
    v3 = ~v2;
    v4 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v5 = (struct s_142a364b0_3 *)sub_141a3f1e0(((void *)(v1->f0x0_64)), v1->f0x8_64, v4);
    v6 = a3->f0x10_32;
    v7 = a3->f0xc_32;
    v8 = v1->f0xd8_32;
    if ((((v7 != 0) & v3) | (v6 == 0)) == 0) {
        ((struct class_14631b7f0 *)(a1))->sub_142a36240(((struct s_14230ba90_0 *)(local_58)), v5, v8, v6, v2, (uint8_t)(((uint32_t)v1->f0xe0_16 & 4) >> 2), a3->f0x1c_32);
        v9 = *(uint128_u *)local_58;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
        *(uint128_t *)local_78 = v9;
    }
    v10 = ((struct s_14230b1e0_0 *)(*(ptr_u *)local_78));
    v11 = v6 != 0;
    if (v7 != 0 && (v11 & v2) == 0 && v10 == NULL) {
        ((struct class_14631b7f0 *)(a1))->sub_142a36370(((struct s_14230ba90_0 *)(local_58)), v5, v8, v7, v2, (uint8_t)(((uint32_t)v1->f0xe0_16 & 2) >> 1), a3->f0x1c_32);
        v12 = *(uint128_u *)local_58;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
        *(uint128_t *)local_78 = v12;
        v10 = ((struct s_14230b1e0_0 *)(*(ptr_u *)local_78));
    }
    v13 = *(uint32_u *)&local_78[8];
    *(uint32_u *)local_58 = v13;
    if (v13 == -1) {
        v14 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), 0xffffffff);
        v15 = (struct s_14230ba90_0 *)local_80;
        local_a0 = 0xffffffff;
        local_a8 = 0xffffffff;
        v16 = 0xffffffff;
    } else {
        sub_14230b1e0(v10, a3->f0x1c_32, local_5c, ((uint64_t)(local_58)));
        v14 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), v13);
        v17 = *(uint32_u *)local_58;
        v18 = v2 != 0;
        local_a8 = v18 ? 0xffffffff : v17;
        v15 = (struct s_14230ba90_0 *)local_80;
        local_a0 = v18 ? v17 : 0xffffffff;
        v16 = v13;
    }
    sub_14230ba90(v15, v10, v16, (uint32_t)v14, local_a8, local_a0);
    return;
}

void class_14631b7f0::sub_142a36240(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1, v3;
    uint8_t v2, v5;
    int32_t v4;
    float v6, v7, v8, v9, v11;
    uint128_t v10;
    uint64_t v12;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a8;
    v2 = a7;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a5;
    v5 = a6;
    local_20 = 0;
    local_24 = 0xffffffff;
    if (v5 == 0) {
        v6 = (float)v4;
        v7 = v6 * v6;
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f);
        v10 = insert128(xmm0, as_u32(v9 * 0.0f), 0, 32);
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v11 = v9 * v6;
        } else {
            v11 = 0.0f;
        }
        *(uint32_u *)local_18 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & v10;
        *(float_u *)&local_18[4] = v11;
        this->vt->vf107(this, (uint32_t)v4, local_18, v3, a3, a4, &local_20, &local_24, v1);
    } else {
        sub_142a364b0(((struct class_14631b420 *)(this)), (uint32_t)v4, v2, a3, ((uint64_t)(&local_20)), ((uint64_t)(&local_24)), v1);
    }
    v12 = sub_142a2d4a0(((struct class_14631b420 *)(this)), local_24);
    sub_14230ba90(a2, ((void *)(local_20)), local_24, (uint32_t)v12, 0xffffffff, 0xffffffff);
    return;
}

void class_14631b7f0::sub_142a36370(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1, v3;
    uint8_t v2, v5;
    int32_t v4;
    float v6, v7, v8;
    uint128_t v9, v10;
    uint64_t v11;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a8;
    v2 = a7;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a5;
    v5 = a6;
    local_20 = 0;
    local_24 = 0xffffffff;
    if (v5 == 0) {
        sub_142a364b0(((struct class_14631b420 *)(this)), (uint32_t)v4, v2, a3, ((uint64_t)(&local_20)), ((uint64_t)(&local_24)), v1);
    } else {
        v6 = (float)v4;
        v7 = v6 * v6;
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = (uint128_t)as_u32(v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f));
        v10 = v7 > 0.0f;
        local_18 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(0, insert128(xmm0, as_u32(v6), 0, 32), 4, 1, 2, 3));
        this->vt->vf107(this, (uint32_t)v4, &local_18, v3, a3, a4, &local_20, &local_24, v1);
    }
    v11 = sub_142a2d4a0(((struct class_14631b420 *)(this)), local_24);
    sub_14230ba90(a2, ((void *)(local_20)), local_24, (uint32_t)v11, 0xffffffff, 0xffffffff);
    return;
}

void sub_142a364b0(struct s_142a364b0_0 *a1, int32_t a2, uint8_t a3, struct s_142a364b0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint32_t v3, v6;
    struct s_142a364b0_0 *v4;
    uint64_t v5, v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    if (!(a4 == NULL)) {
        for (;;) {
            *(uint32_u *)v2 = 0xffffffff;
            v4 = (struct s_142a364b0_0 *)sub_140591360(((void *)(a4->f0x70_64)));
            v5 = sub_1405912d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a4);
            if (v4 == a1 || v4 == NULL) break;
            if ((uint32_t)v5 != -1) break;
            a1 = v4;
        }
    } else {
        *(uint32_u *)v2 = 0xffffffff;
        v4 = a1;
        v5 = 0xffffffff;
    }
    v6 = (uint32_t)sub_142a365b0(v4, (uint32_t)v5, (uint32_t)a2, v3);
    if (v6 == -1 || (uint32_t)v5 == v6) {
        if (a3 == 0) {
            return;
        }
        if (a2 < 1) {
            v7 = sub_142a366b0(v4, v3);
        } else {
            v7 = sub_142a36650(v4, v3);
        }
        *(uint32_u *)v2 = v7;
        *(uint64_u *)v1 = ((uint64_u)(sub_1405c63d0(v4->f0x16c_32, ((void *)(v4->f0x170_64)), (int64_t)(int32_t)v7)));
    } else {
        *(uint64_u *)v1 = ((uint64_u)(sub_1405c63d0(v4->f0x16c_32, ((void *)(v4->f0x170_64)), v6)));
        *(uint32_u *)v2 = v6;
    }
    return;
}

int32_t sub_142a365b0(struct s_142a365b0_0 *a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint32_t v2, v4, v5;
    uint64_t v6, v7;

    v1 = a1->f0x16c_32;
    v2 = a3 < 1 ? (int32_t)-(int32_t)(a3 != 0) : 1;
    v3 = v2 + (uint32_t)a2;
    if (((v3 >= v1) | (v3 < 0)) != 0) {
        return 0xffffffff;
    }
    v4 = v3;
    v5 = a3;
    v6 = (uint32_t)(a2 + ((uint64_t)v2 << 1));
    for (;;) {
        v7 = v4;
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(*(uint64_u *)(a1->f0x170_64 + (v7 << 3)))), a4) != 0) {
            if (v5 == v2) {
                return v7;
            }
            v5 = v5 - v2;
        }
        if ((int32_t)v6 < 0) {
            return 0xffffffff;
        }
        if ((int32_t)v6 < v1) {
            v4 = v4 + v2;
            v6 = (uint32_t)(v6 + v2);
        } else {
            break;
        }
    }
    return 0xffffffff;
}

int32_t sub_142a36650(struct s_142a36650_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(*(uint64_u *)(a1->f0x170_64 + (v2 << 3)))), a2) != 0) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}

int32_t sub_142a366b0(struct s_142a366b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x16c_32;
    for (;;) {
        v2 = v1 - 1;
        if ((int32_t)v1 < 1) break;
        if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(*(uint64_u *)(a1->f0x170_64 + ((uint64_t)(uint32_t)v2 << 3)))), a2) == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void sub_142a366f0(struct s_142a366f0_0 *a1, struct class_14631b7f0 *a2, uint8_t a3, float a4, uint64_t a5)
{
    uint128_t v1, v10, v16, v17, v18;
    uint32_t v2, v15;
    float v3, v4, v6, v7, v11, v13, v20, v22;
    uint64_t v5, v8;
    uint8_t v9, v21;
    int32_t v12;
    struct s_142a366f0_32 *v14;
    bool v19;
    uint64_t local_e8;
    uint64_t local_e0;

    v1 = *(uint128_t *)a5;
    a1->f0x10_32 = 0;
    local_e0 = v1;
    v2 = a2->f0x16c_32;
    if (v2 == 0) {
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        local_e8 = (uint64_t)a1;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        v12 = 0;
        v7 = 0.0f;
        v13 = 0.0f;
        v6 = 0.0f;
        do {
            v14 = (struct s_142a366f0_32 *)sub_1405c63d0(a2->f0x16c_32, ((void *)(a2->f0x170_64)), v8);
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v15 = v14->f0x155_8 != 0 ? 1 : (uint32_t)v9;
                sub_1407bd2f0(v14, &local_e0);
                v16 = *(uint64_u *)sub_1407bcd50(v14);
                v17 = v_fcmp_uge32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v16;
                v18 = v_shuffle32x4(v17, v17, 1, 1, 7, 7);
                v10 = v_fmax_x86_32x4(v17, v10);
                v19 = a3 == 0;
                if ((uint8_t)(v19 ? (uint32_t)(v11 + as_f32((uint32_t)v17) > as_f32((uint32_t)v1)) : (uint32_t)(v11 + as_f32((uint32_t)v18) > as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) != 1) {
                    if (a3 != 0) {
                        v20 = as_f32((uint32_t)v17);
                        v17 = v18;
                    } else {
                        v20 = as_f32((uint32_t)v18);
                    }
                    v11 = v11 + as_f32((uint32_t)v17);
                    v9 = v15;
                    v13 = f32_max_x86(v13, v20);
                } else {
                    v21 = (uint8_t)v15 & 1;
                    v9 = v21 != 0 ? 0 : v15;
                    v12 = v12 + (uint32_t)v21;
                    if (v19) {
                        v11 = as_f32((uint32_t)v17);
                        v6 = v6 + v13;
                        v13 = as_f32((uint32_t)v18);
                    } else {
                        v11 = as_f32((uint32_t)v18);
                        v7 = v7 + v13;
                        v13 = as_f32((uint32_t)v17);
                    }
                }
            }
            v8 = v8 + 1;
        } while (v2 != v8);
        v3 = (float)v12;
        v4 = v13;
        v5 = v10;
        a1 = (struct s_142a366f0_0 *)local_e8;
    }
    v22 = f32_fma(v3, a4, v4);
    a1->f0x0_64 = v5;
    a1->f0xc_32 = as_u32(v6);
    a1->f0x8_32 = as_u32(v7);
    if (a3 == 0) {
        v7 = v6;
    }
    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 ^ 1) << 2) + 8) = v7 + v22;
    return;
}

int8_t sub_142a36950(void *a1)
{
    struct s_142a36950_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a36950_32 *)sub_142a36010(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 == 0;
    }
    return v2;
}

uint64_t sub_142a36970(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

void sub_142a369a0(struct s_142a369a0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) - 8;
    local_24 = *(uint32_u *)a2;
    v2 = VCALL(v1, 9)(v1, &local_24);
    local_28 = *(uint32_u *)a2;
    v3 = VCALL(v1, 10)(v1, &local_28);
    if (((uint8_t)v2 & (uint8_t)v3) != 1) {
        if ((uint8_t)v2 != 0) {
            sub_14066a390(((struct s_14050c330_0 *)(a1->f0x8_64)));
            v3 = (uint32_t)v3;
        }
        if ((uint8_t)v3 != 0) {
            sub_14066a450(((struct s_14050c330_0 *)(a1->f0x8_64)));
        }
    } else {
        sub_140cdceb0(((struct s_14050c330_0 *)(a1->f0x8_64)));
    }
    return;
}

int8_t class_146310030__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a36050)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fb60__vf3(((uint64_t)((struct class_14630fb60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146310030__vf4(uint64_t a1, void *a2)
{
    sub_142a36050(a2);
    return a2;
}

void *sub_142a36a90(uint64_t a1, void *a2)
{
    class_14630fb60__vf4(((uint64_t)((struct class_14630fb60 *)__noarg)), a2);
    return a2;
}

int32_t class_146310030::vf7(void *a2)
{
    struct class_146310030 *v1;
    uint32_t v2;

    ((struct class_14630fb60 *)((struct class_14630fb60 *)this))->vf7(a2);
    v1 = (struct class_146310030 *)sub_142a36010(a2);
    v2 = *(uint32_u *)((v1 == NULL ? (uint64_t)this : (uint64_t)v1) + 40);
    this->f0x28_32 = v2;
    return v2;
}

struct class_146310030 *class_146310030::vf8()
{
    struct class_146310030 *v1;

    v1 = (struct class_146310030 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146310030 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146310030 *class_146310030::ctor(struct class_146310030 *a2)
{
    ((struct class_14630fb60 *)((struct class_14630fb60 *)this))->ctor(((struct class_14630fb60 *)(a2)));
    this->vt = ((struct class_146310030_vtbl *)((void *)&g_146310030));
    this->f0x8_64 = (uint64_t)&g_146310088;
    this->f0x28_32 = a2->f0x28_32;
    return this;
}

struct class_14659e650 *class_14630fb60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146974150));
}

int8_t class_14630fb60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14066bd50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630fb60__vf4(uint64_t a1, void *a2)
{
    sub_14066bd50(a2);
    return a2;
}

uint64_t sub_142a36bc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978274 : 0;
}

uint64_t sub_142a36be0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978270 : 0;
}

void *class_14630fe20__vf4(uint64_t a1, void *a2)
{
    sub_142a36c20(a2);
    return a2;
}

void sub_142a36c20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974760;
    return;
}

int8_t class_14630fe20__vf3(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a36c20(&local_14);
    return local_14 == *(uint32_u *)a2;
}

struct class_14659e650 *class_14630fe20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146974750));
}

void sub_142a36c70(void *a1)
{
    (void)(sub_142a36010(a1) == 0);
    return;
}

uint64_t sub_142a36c90(struct s_142a36c90_0 *a1, struct class_14631b7f0 *a2, uint128_t a3, float a4, uint64_t a5)
{
    struct s_142a36c90_32 *v1;
    uint8_t v2, v20;
    struct s_142a36c90_33 *v3;
    uint32_t v4, v7, v10, v30, v31, v34, v38, v39;
    void *v5, *v41;
    float v6, v13, v14, v16, v17, v18, v21, v22, v23, v24, v27, v35, v36;
    uint64_t v8, v11, v32, v40;
    uint128_t v9, v19, v26, v28, v37;
    struct s_142a36c90_34 *v12;
    bool v15, v25;
    struct class_14631b7f0 *v29;
    struct s_142a36c90_35 *v33;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[24];
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_1409927b0(a1);
    v1 = (struct s_142a36c90_32 *)sub_142a36010(((void *)(a2->f0xe8_64)));
    if (!(v1 == NULL)) {
        v2 = v1->f0x1c_32 == 1;
    } else {
        v2 = 0;
    }
    v3 = (struct s_142a36c90_33 *)sub_14530ee10(((struct s_14050c330_0 *)(a2)));
    v4 = a2->f0x16c_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    local_130 = (uint32_t)(uint64_t)v3;
    v5 = (void *)a2->f0x170_64;
    *(ptr_u *)&local_128[16] = a2;
    local_12c = 0;
    *(uint64_u *)&local_128[8] = (uint64_t)v4 - 1;
    v6 = (float)(int32_t)(((uint64_t)((uint32_t)(uint64_t)v3 == 1) << 1) - 1);
    v7 = v4;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v3 = (struct s_142a36c90_33 *)sub_1405c63d0(v7, v5, v8);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v11 = v8 + 1;
            v8 = v11;
        } else {
            v12 = (struct s_142a36c90_34 *)sub_1407bcd50(v3);
            v13 = v12->f0x0_f32;
            v14 = f32_max_x86(v13, 0.0f);
            v15 = v2 != 0;
            if (v15) {
                v16 = v14;
            } else {
                v16 = v13;
            }
            v17 = v12->f0x4_f32;
            if (v15) {
                v18 = v17;
            } else {
                v18 = f32_max_x86(v17, 0.0f);
            }
            if (__builtin_expect(!!(local_130 == 1), 0)) {
                v19 = a3;
            } else {
                v19 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v16), 0, 32);
            }
            *(float_u *)local_128 = v16;
            *(float_u *)&local_128[4] = v18;
            local_108 = v_shuffle32x4(v19, v9, 0, 4, 2, 3);
            sub_144f21c60(((struct s_140007b80_0 *)(local_f8)), &local_108, local_128);
            sub_140b46740(v3, ((struct s_140070be0_0 *)(local_f8)));
            v20 = v3->f0x155_8;
            if (v20 != 0) {
                v21 = a4;
            } else {
                v21 = 0.0f;
            }
            v22 = v17 + v21;
            v23 = v13 + v21;
            v24 = a1->f0x0_f32;
            v25 = v2 == 0;
            if (v25) {
                v26 = (uint128_t)as_u32(v23 + v24);
                v27 = f32_max_x86(a1->f0x4_f32, v17);
                v28 = v26;
            } else {
                v27 = v22 + a1->f0x4_f32;
                v26 = (uint128_t)as_u32(f32_max_x86(v24, v14));
                v28 = (uint128_t)as_u32(v27);
            }
            v29 = ((struct class_14631b7f0 *)(*(ptr_u *)&local_128[16]));
            a1->f0x0_32 = v26;
            a1->f0x4_f32 = v27;
            local_12c = local_12c + v20;
            v11 = v8 + 1;
            v30 = v10 + v20;
            v31 = v29->f0x16c_32;
            v5 = (void *)v29->f0x170_64;
            v3 = (struct s_142a36c90_33 *)sub_1405c63d0(v31, v5, v11);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v32 = ((uint64_t)(sub_1407bcd50(v3)));
                v33 = (struct s_142a36c90_35 *)a5;
                local_110 = *(uint64_u *)v32;
                v34 = v33->f0x0_32;
                v3 = (struct s_142a36c90_33 *)sub_142a370a0(v34, v33->f0x4_32, &local_110, v28, v2);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
                    if (v25) {
                        if (local_130 == 1) {
                            a3 = 0;
                        } else {
                            a3 = v34;
                        }
                        v35 = v27 + v22;
                        v36 = 0.0f;
                        v9 = (uint128_t)as_u32(v22 + as_f32((uint32_t)v9));
                    } else {
                        if (local_130 == 1) {
                            v37 = (uint128_t)as_u32(v23);
                        } else {
                            v37 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v35 = 0.0f;
                        v36 = as_f32((uint32_t)v26) + v23;
                        a3 = insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)a3)), 0, 32);
                        v9 = 0;
                    }
                    a1->f0x4_f32 = v35;
                    a1->f0x0_f32 = v36;
                    v38 = a1->f0x10_32;
                    if (v38 == 0) {
                        v39 = local_12c;
                    } else {
                        v39 = a1->f0x14_32;
                    }
                    v40 = *(uint64_u *)&local_128[8];
                    a1->f0x14_32 = v39;
                    a1->f0x10_32 = v38 + 1;
                    v10 = v8 != v40 ? 0 : v30;
                    v3 = NULL;
                    v7 = v31;
                    v8 = v11;
                    continue;
                }
            }
            if (v25) {
                a3 = insert128(a3, as_u32(f32_fma(v6, v23, as_f32((uint32_t)a3))), 0, 32);
                v10 = v30;
                v7 = v31;
                v8 = v11;
            } else {
                v9 = (uint128_t)as_u32(v22 + as_f32((uint32_t)v9));
                v10 = v30;
                v7 = v31;
                v8 = v11;
            }
        }
    } while (v11 != v4);
    if ((int32_t)local_12c >= 1) {
        v3 = (struct s_142a36c90_33 *)(uint64_t)v2;
        v41 = ((char *)((void *)a1)) + ((uint64_t)v3 << 2);
        *(float_u *)v41 = *(float_u *)v41 - a4;
        a1->f0x18_32 = v10;
    }
    return (uint64_t)v3;
}

void class_14631b7f0::sub_142a37010(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x1c0_32 = a2;
    this->f0x1c4_32 = a3;
    this->f0x1c8_32 = a4;
    return;
}

int8_t sub_142a37030(struct class_146310470 *a1, struct s_142a37030_1 *a2, struct s_142a37030_2 *a3)
{
    float v1, v3;
    uint64_t v2;

    if ((uint8_t)sub_1407be1e0(a1->f0x58_32, a1->f0x60_32) == 0) {
        v1 = a3->f0x0_f32;
    } else {
        v1 = f32_max_x86(a2->f0x8_f32, a2->f0x0_f32);
    }
    v2 = sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32);
    if ((uint8_t)v2 == 0) {
        v3 = as_f32(a3->f0x4_32);
    } else {
        v3 = f32_max_x86(a2->f0xc_f32, a2->f0x4_f32);
    }
    a3->f0x0_f32 = v1;
    a3->f0x4_32 = as_u32(v3);
    return v2;
}

uint64_t sub_142a370a0(float a1, float a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2;

    v1 = a5;
    if (v1 != 0) {
        v2 = a2;
    } else {
        v2 = a1;
    }
    return a4 + *(float_u *)(((char *)(a3)) + ((uint64_t)v1 << 2)) > v2;
}

void sub_142a370c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469753b8;
    return;
}

struct class_14659e650 *class_14631b420__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975388));
}

struct class_14631b420 *sub_142a370e0(void)
{
    struct class_14631b420 *v1;

    v1 = (struct class_14631b420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(528, 8);
    if (v1 != NULL) {
        ((struct class_14631b420 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a37110(uint64_t a1, struct class_14631b420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14631b420 *)(a2))->ctor(); return;
}

void sub_142a37120(uint64_t a1, struct class_146317ad0 *a2)
{
    ((struct class_146317ad0 *)(a2))->ctor(); return;
}

void class_146317ad0::ctor()
{
    uint64_t v1;
    uint64_t local_18;

    this->vt = ((struct class_146317ad0_vtbl *)((void *)&g_146317ad0));
    this->f0x8_64 = (uint64_t)&g_146317e40;
    this->f0x10_64 = (uint64_t)&g_146317e50;
    this->f0x18_64 = (uint64_t)&g_146317e60;
    this->f0x20_64 = (uint64_t)&g_146317e70;
    this->f0x28_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 448)));
    v1 = this->f0x1c8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    this->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    return;
}

void sub_142a371d0(struct s_142a371d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 336;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t class_146317e80::vf0(uint32_t a2)
{
    return ((uint64_t)(((struct class_146317ad0 *)((struct class_146317ad0 *)((uint64_t)this - 40)))->deleting_dtor(a2)));
}

struct class_146317ad0 *class_146317ad0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_146317ad0_vtbl *)((void *)&g_146317ad0));
    this->f0x8_64 = (uint64_t)&g_146317e40;
    this->f0x10_64 = (uint64_t)&g_146317e50;
    this->f0x18_64 = (uint64_t)&g_146317e60;
    this->f0x20_64 = (uint64_t)&g_146317e70;
    this->f0x28_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 448)));
    v1 = this->f0x1c8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

uint64_t class_146317e70::vf0(uint32_t a2)
{
    return ((uint64_t)(((struct class_146317ad0 *)((struct class_146317ad0 *)((uint64_t)this - 32)))->deleting_dtor(a2)));
}

uint64_t class_146317e60::vf0(uint32_t a2)
{
    return ((uint64_t)(((struct class_146317ad0 *)((struct class_146317ad0 *)((uint64_t)this - 24)))->deleting_dtor(a2)));
}

uint64_t class_146317e50::vf0(uint32_t a2)
{
    return ((uint64_t)(((struct class_146317ad0 *)((struct class_146317ad0 *)((uint64_t)this - 16)))->deleting_dtor(a2)));
}

uint64_t class_146317e40::vf0(uint32_t a2)
{
    return ((uint64_t)(((struct class_146317ad0 *)((struct class_146317ad0 *)((uint64_t)this - 8)))->deleting_dtor(a2)));
}

uint64_t class_146317ad0::vf1(void *a2)
{
    struct class_146317ad0 *self = this;
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1408e8520(&local_1c);
    v1 = *(uint32_u *)a2;
    if (v1 != local_1c) {
        local_20 = v1;
        self = (struct class_146317ad0 *)sub_142a2c580(((struct class_14630f060 *)(self)), &local_20);
    }
    return (uint64_t)self;
}

struct class_14659e650 *class_146317ad0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975338));
}

int8_t class_146317ad0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1408e8520)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146317ad0__vf4(uint64_t a1, void *a2)
{
    sub_1408e8520(a2);
    return a2;
}

uint64_t class_146317ad0__vf46(uint64_t a1, struct s_142a374c0_1 *a2)
{
    struct class_14630ffd0 *v1;

    v1 = (struct class_14630ffd0 *)a2->f0x100_64;
    if (v1 == NULL) {
        v1 = (struct class_14630ffd0 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_14630ffd0 *)(v1))->ctor();
        }
        a2->f0x100_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_142a2bcb0(v1)));
}

void class_146317ad0::vf51()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    this->f0x1d0_64 = 0;
    v1 = this->f0x1c0_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1c8_64;
        v3 = (uint64_t)v1 * 336;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
        } while (v3 != v4);
    }
    this->f0x1c4_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1f0_32 = 0xffffffff;
    this->f0x1fb_32 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

int32_t class_146317ad0::vf80(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142a2d040(this, a2);
    return (uint32_t)v1 + this->f0x1e8_32;
}

uint64_t class_146317ad0::vf83(struct s_14050c330_0 *a2)
{
    uint64_t v1;

    v1 = sub_1405918f0(this->f0x16c_32, ((void *)(this->f0x170_64)), a2);
    return this->sub_142a37fa0((uint32_t)v1, a2);
}

void class_146317ad0::vf84(struct s_14050c330_0 *a2)
{
    if (this->f0x1fc_8 == 0) {
        this->sub_142a37db0(a2); return;
    }
    return;
}

int32_t class_146317ad0::vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (void *)a6;
    *(uint32_u *)a5 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    local_1c = 0xffffffff;
    sub_142a37cb0(this, ((void *)(a2)), 0, a3, ((uint64_t)(&local_1c)));
    v2 = sub_142a2d4a0(((struct class_14631b420 *)(this)), *(uint32_u *)a3);
    *(uint32_u *)a4 = v2;
    return v2;
}

uint64_t class_146317ad0::vf95(struct s_14230ba90_0 *a2, struct s_1408fec60_37 *a3)
{
    int32_t v1;
    uint64_t v2, v7;
    uint32_t v3, v4, v5, v6, v8;
    uint128_t v9;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_142a2d510(((struct class_14631b420 *)(this)), a2, a3);
    if ((uint8_t)sub_14230bab0(a2) != 0) {
        return (uint64_t)a2;
    }
    v1 = this->f0x16c_32;
    local_60 = (uint64_t)a2;
    if (v1 < 1) {
        local_68 = 0xffffffff;
        local_64 = 0xffffffff;
        v2 = 0;
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v5 = a3->f0x14_32;
        v6 = a3->f0x18_32;
        local_64 = 0xffffffff;
        local_68 = 0xffffffff;
        v7 = 0;
        v3 = 0xffffffff;
        v4 = 0xffffffff;
        for (;;) {
            v8 = (uint32_t)sub_142a2bc50(((struct class_14631b420 *)(this)), (uint32_t)v7);
            if (((v8 != v5) & (v8 != v6)) != 0) {
                v2 = 0;
            } else {
                v2 = ((uint64_t)(sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v7)));
                local_68 = v8;
                local_64 = v7;
                v3 = v6;
                v4 = v5;
            }
            v7 = v7 + 1;
            if (v7 >= (uint64_t)v1) break;
            if (v2 != 0) break;
        }
    }
    sub_14230ba90(((struct s_14230ba90_0 *)(local_58)), ((void *)(v2)), local_64, local_68, v4, v3);
    v9 = *(uint128_u *)local_58;
    a2 = (struct s_14230ba90_0 *)local_60;
    *(uint64_u *)(((char *)((void *)a2)) + 16) = *(uint64_u *)&local_58[16];
    *(uint128_u *)a2 = v9;
    return (uint64_t)a2;
}

int32_t class_146317ad0::vf108()
{
    uint32_t v1;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    local_34 = 0xffffffff;
    if (this->f0x16c_32 == 0 || this->f0x1e8_32 != 0) {
        v1 = 0xffffffff;
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142a37950;
        local_30 = (uint64_t)&local_34;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145359cc0(this, ((struct s_140007b80_0 *)(local_28)));
        v1 = local_34;
    }
    return v1;
}

int32_t class_146317ad0::vf109()
{
    uint32_t v1, v4;
    struct s_142a378b0_32 *v2;
    uint64_t v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    local_3c = 0xffffffff;
    v1 = this->f0x16c_32;
    v2 = (struct s_142a378b0_32 *)sub_1405c63d0(v1, ((void *)(this->f0x170_64)), v1 - 1);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = sub_142a2d4f0(((void *)(v2->f0xf8_64)));
    }
    if ((uint32_t)v3 != this->f0x1e0_32 - 1) {
        v4 = 0xffffffff;
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142a37950;
        local_38 = (uint64_t)&local_3c;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_142a37990(this, ((struct s_140007b80_0 *)(local_30)));
        v4 = local_3c;
    }
    return v4;
}

int32_t sub_142a37950(void *a1, struct s_142a37950_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14230b110(((struct s_140590fa0_0 *)(a2)), 0) == 0) {
        v1 = 0;
    } else {
        v2 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
        *(uint32_u *)*(uint64_u *)a1 = v2;
        v1 = 1;
    }
    return v1;
}

void sub_142a37990(struct class_146317ad0 *a1, struct s_142a37990_1 *a2)
{
    struct s_142a37990_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (struct s_142a37990_32 *)sub_145359d40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x16c_32 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = v3;
        v5 = *(uint64_u *)(v1->f0x170_64 + (v4 << 3));
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5, v4);
            } else {
                v8 = ((fn_t)v7)(v6, v5, v4);
            }
            if ((uint32_t)v8 == 1) break;
        }
        if ((int32_t)v3 < 1) break;
        v3 = v3 - 1;
    }
    return;
}

void sub_142a37a00(struct s_142a37a00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_140118360_2 *v3;
    struct s_142a37a00_32 *v4;
    struct class_14630ffd0 *v5;
    uint64_t local_30;

    v1 = a1->f0x16c_32;
    if (v1 <= a2) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x170_64 + ((uint64_t)a2 << 3));
    local_30 = 0;
    v3 = (struct s_140118360_2 *)VCALL(v2, 2)(v2);
    if ((uint8_t)sub_1419d49e0(v2, v3, &local_30, ((struct class_14659e650 *)(*(uint64_u *)&g_1469735f0))) == 0) {
        return;
    }
    v4 = (struct s_142a37a00_32 *)local_30;
    if (v4 == NULL) {
        return;
    }
    sub_14195c2c0(v4);
    sub_14066bd60(a1, v4, v1);
    v5 = (struct class_14630ffd0 *)v4->f0x100_64;
    if (v5 == NULL) {
        v5 = (struct class_14630ffd0 *)sub_144f97130(32);
        if (v5 != NULL) {
            ((struct class_14630ffd0 *)(v5))->ctor();
        }
        v4->f0x100_64 = (uint64_t)v5;
    }
    *(uint32_u *)(((char *)(sub_142a2bcb0(v5))) + 24) = v1;
    if (__builtin_expect(!!((uint8_t)sub_141998580(a1, v4, a3) == 0), 0)) {
        sub_1406b9a90(v4);
    }
    return;
}

struct class_14630ffd0 *class_14630ffd0::ctor()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630ffd0_vtbl *)((void *)&g_14630ffd0));
    this->f0x8_64 = (uint64_t)&g_14630ffb8;
    this->f0x18_32 = 0;
    return this;
}

int8_t class_146316c30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1414f5650(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2e350(v1);
    }
    return 1;
}

void *class_146316c30__vf1(uint64_t a1, void *a2)
{
    sub_1414f5650(a2);
    return a2;
}

uint64_t sub_142a37b60(uint64_t a1, uint32_t a2)
{
    return sub_14043cc50(a1 - 8, a2);
}

struct class_14659e650 *class_14630ffd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469748c8));
}

int8_t class_14630ffd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a2bcf0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630ffd0__vf4(uint64_t a1, void *a2)
{
    sub_142a2bcf0(a2);
    return a2;
}

int32_t class_14630ffd0::vf7(void *a2)
{
    struct class_14630ffd0 *v1;
    uint32_t v2;

    v1 = (struct class_14630ffd0 *)sub_142a2bcb0(a2);
    v2 = *(uint32_u *)((v1 == NULL ? (uint64_t)this : (uint64_t)v1) + 24);
    this->f0x18_32 = v2;
    return v2;
}

struct class_14630ffd0 *class_14630ffd0::vf8()
{
    struct class_14630ffd0 *v1;

    v1 = (struct class_14630ffd0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14630ffd0 *)(v1))->ctor_2(this->f0x18_32);
    }
    return v1;
}

struct class_14630ffd0 *class_14630ffd0::ctor_2(uint32_t a2)
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630ffd0_vtbl *)((void *)&g_14630ffd0));
    this->f0x8_64 = (uint64_t)&g_14630ffb8;
    this->f0x18_32 = a2;
    return this;
}

int32_t sub_142a37c70(uint64_t a1, struct s_142a37c70_1 *a2)
{
    struct s_14195c540_0 *v1;
    struct s_14195c410_0 *v2;

    v1 = (struct s_14195c540_0 *)a2->f0x90_64;
    if (v1 != NULL) {
        sub_14195c540(v1);
    }
    v2 = (struct s_14195c410_0 *)a2->f0x78_64;
    if (v2 != NULL) {
        sub_14195c410(v2);
    }
    sub_1405730a0(a2);
    return 0;
}

void sub_142a37cb0(struct s_142a37cb0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    sub_142a37ce0(((struct class_1463100a0 *)(a1)), a2, a3, a4, ((uint64_t)(v1)));
    *(uint32_u *)v1 = *(uint32_u *)v1 + a1->f0x1e8_32;
    return;
}

void sub_142a37ce0(struct s_142a37ce0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint8_t local_2c[4];

    v1 = (void *)a5;
    v2 = sub_1405912d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), a2);
    *(uint32_u *)a4 = v2;
    sub_14230b0e0(local_2c, a3);
    *(uint32_u *)v1 = (uint32_t)sub_142a37d40(a1, (uint32_t)v2, local_2c);
    return;
}

int32_t sub_142a37d40(struct s_142a37d40_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x16c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0xffffffff;
    do {
        if (sub_140c80c30(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x170_64 + (v2 << 3)) + 120))), *(uint32_u *)a3) != 0) {
            v3 = v3 + 1;
            if (a2 == v2) {
                return v3;
            }
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0xffffffff;
}

uint64_t class_146317ad0::sub_142a37db0(struct s_14050c330_0 *a2)
{
    uint64_t v1, v2;
    struct s_142a37db0_32 *v3;

    v1 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
    if ((uint32_t)v1 >= this->f0x1e0_32) {
        return v1;
    }
    v2 = sub_140c80b90(a2);
    v3 = (struct s_142a37db0_32 *)sub_142a37e20(this->f0x1c0_32, ((void *)(this->f0x1c8_64)), (uint32_t)v1);
    if (v3 != NULL) {
        v3->f0x8_32 = 0xffffffff;
        v3->f0xd_8 = v2;
    }
    return sub_142a37f00(this);
}

void *sub_142a37e20(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16;
    bool v2;
    uint128_t v7, v11;
    void *v10, *v13;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 336 + (uint64_t)(v1 & 0xf) * 20 + 16) + 4);
    }
    v3 = a1 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(a2)) + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 20) == a3) {
                    v1 = v15 | (v9 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 336 + (uint64_t)(v1 & 0xf) * 20 + 16) + 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 336 + (uint64_t)(v1 & 0xf) * 20 + 16) + 4);
}

uint64_t sub_142a37f00(void *a1)
{
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)&local_30[8] = &local_34;
    *(ptr_u *)local_30 = a1;
    *(ptr_u *)local_20 = local_30;
    local_34 = 0;
    *(ptr_u *)&local_20[8] = (void *)sub_142a37f50;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_142a2d420(a1, ((uint64_t)(local_20)));
}

void *sub_142a37f50(struct s_142a37f50_0 *a1, struct s_142a37f50_1 *a2)
{
    struct s_142a37f50_32 *v1;
    uint64_t v2;
    struct s_142a37f50_33 *v3;
    void *v4;

    v1 = (struct s_142a37f50_32 *)a1->f0x0_64;
    v2 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
    v3 = (struct s_142a37f50_33 *)sub_142a37e20(v1->f0x1c0_32, ((void *)(v1->f0x1c8_64)), (uint32_t)v2);
    if (v3 != NULL) {
        if (v3->f0x8_32 != -1) {
            v3->f0x8_32 = *(uint32_u *)a1->f0x8_64;
        }
    }
    v4 = (void *)a1->f0x8_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    return v4;
}

uint64_t class_146317ad0::sub_142a37fa0(uint32_t a2, struct s_14050c330_0 *a3)
{
    uint64_t v1, v2, v21, v23, v40, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v66, v70, v78,
        v79;
    uint32_t v3, v4, v5, v6, v7, v11, v12, v13, v16, v18, v19, v20, v22, v26, v27, v28, v29, v32, v34,
        v35, v36, v37, v38, v39, v41, v42, v43, v44, v60, v61, v62, v63, v64, v69, v72, v73, v75, v76,
        v77;
    uint8_t v8;
    uint128_t v9, v15, v31, v68;
    void *v10, *v14, *v17, *v24, *v30, *v33, *v55, *v56, *v58, *v59, *v65, *v67, *v71, *v74;
    bool v25;
    uint8_t local_90[24];
    uint8_t local_78[14];

    v1 = sub_142a2d4f0(((void *)(a3->f0xf8_64)));
    v2 = sub_140c80b90(a3);
    v3 = this->f0x1c0_32;
    v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    *(uint32_u *)&local_90[12] = v7;
    *(uint32_u *)&local_90[8] = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    if (!(v3 == 0)) {
        v10 = (void *)this->f0x1c8_64;
        v11 = v3 - 1;
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v7;
        for (;;) {
            v13 = v12 & v11;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 336;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v9));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 20) != (uint32_t)v1) goto continue_142a3806d;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto break_b9;
                    v21 = (uint64_t)v10 + (uint64_t)(v20 >> 4) * 336 + (uint64_t)(v19 & 0xf) * 20;
                    *(uint32_u *)(v21 + 28) = a2;
                    *(uint8_t *)(v21 + 33) = v2;
                    goto L_b47;
                continue_142a3806d:
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    } else {
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
break_b9:
    sub_142a38450(((struct s_140219d90_33 *)(local_78)), a2, (uint8_t)v2);
    v23 = v3;
    for (;;) {
        v24 = (void *)this->f0x1c8_64;
        v25 = (uint32_t)v23 == 0;
        if (__builtin_expect(!!(v25), 0)) {
            v26 = 0;
        } else {
            v27 = v23 - 1;
            v28 = *(uint32_u *)&local_90[12];
            for (;;) {
                v29 = v28 & v27;
                v30 = ((char *)(v24)) + (uint64_t)v29 * 336;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v9));
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    v33 = ((char *)(v30)) + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 20) != (uint32_t)v1) goto continue_142a380fe;
                        v36 = v29 << 4;
                        v37 = (uint32_t)v23 << 4;
                        v38 = v35 | v36;
                        if (v38 == v37) {
                            v2 = v36;
                            goto L_b47;
                        }
                        v39 = v37 - 1;
                        v40 = v38;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)((uint32_t)v40 >> 4) * 336 + ((uint32_t)v40 & 0xf)))) {
                                v2 = 0;
                                goto L_b47;
                            }
                            if (v39 == (uint32_t)v40) {
                                v2 = 0;
                                goto L_b47;
                            }
                            v40 = (uint32_t)(v40 + 1);
                        }
                    continue_142a380fe:
                        v41 = (v34 - 1) & v34;
                        v34 = v41;
                    } while (v34 != 0);
                }
                v42 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v42 != 0) break;
                v28 = v29 + 1;
            }
            v43 = this->f0x1c4_32;
            if (v43 != (uint32_t)v23 * 1392 / 100) break;
            v26 = v43;
        }
        *(uint64_u *)&local_90[16] = (uint32_t)v23;
        v44 = v26 << 1;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 >> 4) * 336;
        sub_144fc9930(local_90, 0);
        v52 = sub_144d9c140(16, v51);
        sub_144fd9d80(*(uint64_u *)local_90);
        this->f0x1c8_64 = v52;
        this->f0x1c0_32 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
            v53 = v53 + 336;
        } while (v51 != v53);
        if (__builtin_expect(!!(!v25), 0)) {
            v54 = *(uint64_u *)&local_90[16] * 336 + (uint64_t)v24;
            v55 = v24;
            do {
                v56 = ((char *)(v55)) + 16;
                v57 = 0;
                do {
                    v58 = ((char *)(v55)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b29;
                    v59 = ((char *)(v56)) + v57 * 20;
                    v60 = *(uint32_u *)v59;
                    v61 = this->f0x1c0_32 - 1;
                    v65 = (void *)this->f0x1c8_64;
                    v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                    v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                    v64 = (v63 >> 16) ^ v63;
                    v66 = (v64 >> 7) & v61;
                    for (;;) {
                        v67 = ((char *)(v65)) + v66 * 336;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v61;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v64 & 0x7f;
                    v71 = ((char *)(v67)) + v70 * 20;
                    *(uint32_u *)(((char *)(v71)) + 16) = *(uint32_u *)v59;
                    *(uint64_u *)(((char *)(v71)) + 20) = *(uint64_u *)(((char *)(v59)) + 4);
                    *(uint32_u *)(((char *)(v71)) + 28) = *(uint32_u *)(((char *)(v59)) + 12);
                    *(uint16_u *)(((char *)(v71)) + 32) = *(uint16_u *)(((char *)(v59)) + 16);
                    *(uint8_t *)v58 = 128;
                continue_b29:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v55 = ((char *)(v55)) + 336;
            } while ((uint64_t)v55 != v54);
        }
        sub_144fc9930(local_90, 0);
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        sub_144fd9d80(*(uint64_u *)local_90);
        v23 = this->f0x1c0_32;
    }
    v72 = ctz32(v42);
    v73 = (v29 << 4) | v72;
    *(uint8_t *)(((char *)(v30)) + v72) = *(uint32_u *)&local_90[8];
    this->f0x1c4_32 = this->f0x1c4_32 + 1;
    v74 = (void *)this->f0x1c8_64;
    v75 = this->f0x1c0_32 << 4;
    if (v73 == v75) {
        v76 = v73;
    } else {
        v76 = v73;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v74)) + (uint64_t)(v76 >> 4) * 336 + (v76 & 0xf)))) break;
            v77 = v76 + 1;
            if (v75 == v77) {
                v76 = v75;
                break;
            }
            v76 = v77;
        }
    }
    v78 = v76 & 0xf;
    v79 = (uint64_t)v74 + (uint64_t)(v76 >> 4) * 336 + v78 * 20;
    *(uint32_u *)(v79 + 16) = v1;
    *(uint64_u *)(v79 + 20) = *(uint64_u *)local_78;
    *(uint32_u *)(v79 + 28) = *(uint32_u *)&local_78[8];
    *(uint16_u *)(v79 + 32) = *(uint16_u *)&local_78[12];
    v2 = v78 * 5;
L_b47:
    if (this->f0x1fe_8 == 0) {
        v2 = sub_142a37f00(this);
    }
    return v2;
}

struct s_142a38450_0 *sub_142a38450(struct s_142a38450_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_8 = 1;
    a1->f0xd_8 = a3;
    return a1;
}

uint64_t sub_142a38470(void *a1, struct s_142a38470_1 *a2)
{
    struct s_142a38470_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_14;

    v1 = ((struct s_14180d550_0 *)(*(ptr_u *)a1));
    v2 = sub_142a2d4f0(((void *)(a2->f0xf8_64)));
    if (__builtin_expect(!!((uint32_t)v2 == v1->f0x1f0_32), 1)) {
        local_14 = 0x2e17bb21;
        v3 = VCALL(v1, 1)(v1, &local_14);
        if (v3 == 0) {
            v2 = v3;
        } else {
            v4 = (uint32_t)v2;
            v2 = VCALL(v3, 1)(v3, v4);
        }
    }
    return v2;
}

struct class_14631b420 *class_14631b420::ctor()
{
    ((struct class_146317ad0 *)((struct class_146317ad0 *)this))->ctor_2();
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->vt = ((struct class_14631b420_vtbl *)((void *)&g_14631b420));
    this->f0x8_64 = (uint64_t)&g_14631b798;
    this->f0x10_64 = (uint64_t)&g_14631b7a8;
    this->f0x18_64 = (uint64_t)&g_14631b7b8;
    this->f0x20_64 = (uint64_t)&g_14631b7c8;
    this->f0x28_64 = (uint64_t)&g_14631b7d8;
    return this;
}

struct class_146310470 *class_146317e80::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146317e50;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e60;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e70;
    this->vt = ((struct class_146317e80_vtbl *)((void *)&g_146317e80));
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    v2 = this->f0x1a0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1a0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}

struct class_146310470 *class_146317e70::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e50;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e60;
    this->vt = ((struct class_146317e70_vtbl *)((void *)&g_146317e70));
    this->f0x8_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 416)));
    v2 = this->f0x1a8_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1a8_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}

struct class_146310470 *class_146317e60::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e50;
    this->vt = ((struct class_146317e60_vtbl *)((void *)&g_146317e60));
    this->f0x8_64 = (uint64_t)&g_146317e70;
    this->f0x10_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 424)));
    v2 = this->f0x1b0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1b0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}

struct class_146310470 *class_146317e50::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e40;
    this->vt = ((struct class_146317e50_vtbl *)((void *)&g_146317e50));
    this->f0x8_64 = (uint64_t)&g_146317e60;
    this->f0x10_64 = (uint64_t)&g_146317e70;
    this->f0x18_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 432)));
    v2 = this->f0x1b8_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1b8_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}

struct class_146310470 *class_146317e40::ctor(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    this->vt = ((struct class_146317e40_vtbl *)((void *)&g_146317e40));
    this->f0x8_64 = (uint64_t)&g_146317e50;
    this->f0x10_64 = (uint64_t)&g_146317e60;
    this->f0x18_64 = (uint64_t)&g_146317e70;
    this->f0x20_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 440)));
    v2 = this->f0x1c0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1c0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return v1;
}

struct class_14631b420 *class_14631b420::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_14631b420_vtbl *)((void *)&g_146317ad0));
    this->f0x8_64 = (uint64_t)&g_146317e40;
    this->f0x10_64 = (uint64_t)&g_146317e50;
    this->f0x18_64 = (uint64_t)&g_146317e60;
    this->f0x20_64 = (uint64_t)&g_146317e70;
    this->f0x28_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 448)));
    v1 = this->f0x1c8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x1c8_64 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_14631b420__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a3a3a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146317ad0__vf3(((uint64_t)((struct class_146317ad0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631b420__vf4(uint64_t a1, void *a2)
{
    sub_142a3a3a0(a2);
    return a2;
}

void *sub_142a38a10(uint64_t a1, void *a2)
{
    class_146317ad0__vf4(((uint64_t)((struct class_146317ad0 *)__noarg)), a2);
    return a2;
}

int8_t class_14631b420::vf39(struct s_1400947e0_0 *a2)
{
    uint128_t v1, v2;
    uint8_t local_44[28];

    ((void (*)(FD_ANYARGS))sub_142a36c70)(this->f0xe8_64,   &v1);
    if ((uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1) {
        v2 = 0;
    } else {
        v2 = a2->f0x0_32;
    }
    sub_142a39f20(this, ((struct s_142a36c90_0 *)(local_44)), v2, v1, ((uint64_t)(a2)));
    sub_142a3a2b0(this, *(uint32_u *)&local_44[16], *(uint32_u *)&local_44[20], *(uint32_u *)&local_44[24]);
    return sub_142a37030(((struct class_146310470 *)(this)), ((struct s_140303700_1 *)(local_44)), a2);
}

uint64_t class_14631b420::vf64()
{
    uint32_t v1;
    uint64_t v2, v8;
    uint128_t v3, v4;
    float v5, v6;
    int64_t v7;
    uint8_t local_28[16];

    v1 = this->f0x1e0_32;
    if (v1 == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_142a35ff0(((void *)(this->f0xe8_64))) == 0) {
        v3 = this->vf65();
        v4 = (uint128_t)v1 / v3;
        if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
        v2 = (uint64_t)v4 + 1 - ((uint64_t)((uint128_t)v1 % v3) == 0);
    } else {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_28)));
        v5 = this->f0x1dc_f32;
        v6 = *(float_u *)&local_28[12] / v5;
        v7 = f32_to_i64_trunc(v6);
        v8 = !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) ? (f32_to_i64_trunc(v6 - 9.223372e18f) & (v7 >> 63)) | v7 : 0;
        v2 = v1 < v8 ? (uint64_t)v1 : v8;
    }
    return v2;
}

uint64_t class_14631b420::vf65()
{
    uint32_t v1;
    uint64_t v2, v8;
    uint128_t v3, v4;
    float v5, v6;
    int64_t v7;
    uint8_t local_28[12];

    v1 = this->f0x1e0_32;
    if (v1 == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_142a36950(((void *)(this->f0xe8_64))) == 0) {
        v3 = this->vf64();
        v4 = (uint128_t)v1 / v3;
        if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
        v2 = (uint64_t)v4 + 1 - ((uint64_t)((uint128_t)v1 % v3) == 0);
    } else {
        sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_28)));
        v5 = this->f0x1d8_f32;
        v6 = *(float_u *)&local_28[8] / v5;
        v7 = f32_to_i64_trunc(v6);
        v8 = !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) ? (f32_to_i64_trunc(v6 - 9.223372e18f) & (v7 >> 63)) | v7 : 0;
        v2 = v1 < v8 ? (uint64_t)v1 : v8;
    }
    return v2;
}

int8_t class_14631b420::vf67(uint32_t a2, uint32_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72(a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b420::vf68(uint32_t a2, uint32_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72(a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b420::vf69(uint32_t a2, uint32_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72(a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b420::vf70(uint32_t a2, uint32_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72(a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b420::vf72(uint32_t a2, uint32_t a3, struct s_140045f20_0 *a4, uint64_t a5)
{
    struct s_144f21ca0_0 *v1;
    struct s_141b464a0_0 *v2;
    uint64_t v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144f21ca0_0 *)a5;
    v2 = (struct s_141b464a0_0 *)sub_1411cf2d0(((struct s_14050c330_0 *)(this)), ((void *)(a4->f0x0_64)), a4->f0x8_64);
    if (v2 == NULL) {
        sub_141b464a0(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(&local_40)));
        ((struct class_146317ad0 *)(this))->sub_142a39ec0(&local_48);
        v3 = local_48;
        *(uint128_u *)v1 = insert128(v_fmuladd32x4((uint128_t)v3, v_sitof32x4(insert128((uint128_t)a2, a3, 32, 32)), (uint128_t)local_40), v3, 64, 64);
    } else {
        sub_141b464a0(v2, ((struct s_140007b80_0 *)(&local_40)));
        sub_144f21c80(v1, ((struct s_140007b80_0 *)(&local_40)));
    }
    return 1;
}

int32_t class_14631b420::vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    ((struct class_146317ad0 *)((struct class_146317ad0 *)this))->vf90(a2, a3, a4, ((uint64_t)(v2)), ((uint64_t)(v1)));
    v3 = sub_142a35ff0(((void *)(this->f0xe8_64)));
    v4 = *(uint32_u *)a4;
    v5 = (uint8_t)v3 != 0;
    *(uint32_u *)v2 = v5 ? 0xffffffff : v4;
    v6 = v5 ? v4 : 0xffffffff;
    *(uint32_u *)v1 = v6;
    return v6;
}

int32_t class_14631b420::vf92(struct s_140005030_32 *a2, struct s_1400947e0_0 *a3)
{
    struct s_142a38f80_32 *v1;
    uint8_t v2;
    float v3, v5, v6, v7, v9;
    int32_t v4, v8;
    uint8_t local_34[16];

    v1 = (struct s_142a38f80_32 *)sub_142a36010(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 == 1;
    }
    sub_142a39be0(this, ((struct s_140003340_34 *)(local_34)), v2, a2->f0x0_32, a2->f0x4_32);
    v3 = *(float_u *)&local_34[4];
    v4 = this->f0x1c4_32;
    v5 = *(float_u *)local_34;
    v6 = *(float_u *)&local_34[8];
    v7 = (float)(int64_t)(uint64_t)v4;
    if (v2 == 0) {
        v8 = *(uint32_u *)&local_34[12];
        v9 = v6 / v7;
        v6 = v5;
        v5 = v9;
    } else {
        v8 = as_u32(v3);
        v3 = *(float_u *)&local_34[12] / v7;
    }
    this->f0x1d8_f32 = v5;
    this->f0x1dc_f32 = v3;
    a3->f0x0_f32 = v6;
    a3->f0x4_32 = v8;
    return v4;
}

struct s_14230ba90_0 *class_14631b420::vf97(struct s_14230ba90_0 *a2, struct s_142a39380_1 *a3)
{
    sub_142a39370(this, a2, a3);
    sub_142a39380(this, a3, a2);
    return a2;
}

uint64_t class_14631b420::vf110(int32_t a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1;
    void *v2, *v3;
    int32_t v4, v7;
    uint64_t v5, v6;
    uint8_t v8;
    uint64_t local_38;

    v1 = a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = a6;
    v5 = a5;
    local_38 = *(uint64_u *)a3;
    v6 = sub_142a39130(this, (uint32_t)a2, &local_38, a4, v5, v4, ((uint64_t)(v3)), ((uint64_t)(v2)), v1);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        return v6;
    }
    v7 = *(uint32_u *)v2;
    if (((a2 > 0) & (v7 < v4)) == 0) {
        v8 = (v7 > v4) & (a2 < 0);
        if (__builtin_expect(!!(v8 != 1), 0)) {
            return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v8;
        }
    }
    v6 = sub_142a392b0(this);
    if ((uint8_t)v6 != 0) {
        *(uint64_u *)v3 = 0;
        *(uint32_u *)v2 = 0xffffffff;
    }
    return v6;
}

int32_t sub_142a39130(struct class_14631b420 *a1, int32_t a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1;
    uint32_t v2, v4, v5, v9, v12;
    uint8_t v3, v7;
    int64_t v6, v8;
    struct s_142a35d40_0 *v10;
    struct s_14230b110_0 *v11;
    int32_t v13;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a8;
    v2 = a6;
    v3 = a4 ^ 1;
    *(uint64_u *)a7 = 0;
    *(uint32_u *)v1 = 0xffffffff;
    v4 = a1->f0x16c_32;
    local_50 = v4;
    local_54 = v4 - 1;
    v5 = v4 + 1;
    for (;;) {
        v6 = *(uint64_u *)a3;
        v7 = a2 < 1;
        v8 = sub_142a35c20(((struct class_146310470 *)(a1)), (uint32_t)a2, v2, v6, (uint32_t)(v6 >> 32));
        *(uint32_u *)v1 = v8;
        if ((((uint32_t)v8 != -1) | v7) == 0) {
            if ((int32_t)((uint32_t)local_50 - a1->f0x208_32) <= (int32_t)a6) {
                v8 = 0xffffffff;
            } else {
                v9 = local_54;
                *(uint32_u *)v1 = v9;
                v8 = v9;
            }
        }
        if ((((uint32_t)v8 != -1) | v3) == 0) {
            v8 = sub_142a39300(a1, v2, (uint32_t)a2);
            *(uint32_u *)v1 = v8;
        }
        if ((((uint32_t)v8 != -1) | v3) == 0) {
            v10 = (struct s_142a35d40_0 *)a5;
            local_48 = *(uint64_u *)a3;
            v8 = sub_142a35ce0(((struct class_146310470 *)(a1)), (uint32_t)a2, v10, &local_48);
            *(uint32_u *)v1 = v8;
        }
        if ((uint32_t)v8 != -1) {
            v11 = (struct s_14230b110_0 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)v8);
            *(ptr_u *)a7 = v11;
            if (v11 != NULL) {
                if ((uint8_t)sub_14230b110(v11, a9) != 0) {
                    if (*(uint64_u *)a7 == 0) goto continue_b14;
                    v12 = *(uint32_u *)v1;
                    break;
                }
            }
        }
        *(uint64_u *)a7 = 0;
    continue_b14:
        v13 = v5 - 1;
        if (v13 <= 0) {
            v12 = 0xffffffff;
            break;
        }
        v2 = *(uint32_u *)v1;
        v5 = v13;
    }
    *(uint32_u *)v1 = v12;
    return v12;
}

uint64_t sub_142a392b0(struct class_14631b420 *a1)
{
    int32_t v1, v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x16c_32;
    v2 = a1->f0x1e0_32;
    v3 = ((uint64_t)(sub_142a32210(a1)));
    v4 = v2 > v1;
    if (__builtin_expect(!!(((v3 == 0) | v4) == 0), 0)) {
        return VCALL(v3, 112)(v3, 0);
    }
    return (v3 & 0xffffffffffffff00) | v4;
}

int32_t sub_142a39300(struct class_14631b420 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v3, v5;
    uint32_t v4;

    v1 = sub_142a35210(((struct class_146310470 *)(a1)));
    if ((uint32_t)v1 < 2) {
        return 0xffffffff;
    }
    v2 = a1->f0x1e0_32;
    v3 = (uint32_t)sub_142a35e70((uint32_t)v2, (uint32_t)v1);
    if (v3 <= v2) {
        v4 = 0xffffffff;
    } else {
        v5 = (uint32_t)v1 * a3 + a2;
        if (v5 < 0) {
            v4 = v2 - 1;
        } else {
            v4 = v5 < v2 ? -1 : (v5 >= v3 ? -1 : v2 - 1);
        }
    }
    return v4;
}

void sub_142a39370(struct class_14631b420 *a1, void *a2, struct s_142a39790_2 *a3)
{
    sub_142a39790(a1, ((uint64_t)(a2)), a3); return;
}

void sub_142a39380(struct class_14631b420 *a1, struct s_142a39380_1 *a2, struct s_142a39380_2 *a3)
{
    struct s_142a39380_32 *v1;
    struct s_1405934a0_0 *v2;
    uint64_t v3, v12, v17, v20, v31, v37, v38, v40;
    int32_t v4, v5, v9, v10, v13, v14, v18, v21, v22, v23, v24, v25, v33, v39;
    uint32_t v6, v11, v15, v26, v28, v29, v35, v36;
    void *v7, *v16, *v41;
    bool v8;
    struct s_142a39380_35 *v19;
    struct s_141b19f00_0 *v27;
    uint16_t v30;
    struct s_142a39380_36 *v32;
    struct s_14230b610_0 *v34;
    uint8_t local_b9;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[24];
    uint8_t local_58[24];

    local_a4 = a1->f0x1e0_32;
    *(uint64_u *)local_a0 = (int32_t)a1->f0x16c_32;
    if ((uint8_t)sub_142a392b0(a1) == 0) {
        return;
    }
    v1 = (struct s_142a39380_32 *)a2->f0x0_64;
    v2 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    if (__builtin_expect(!!(sub_141a3f1e0(((void *)(v1->f0x0_64)), v1->f0x8_64, v2) == 0), 0)) {
        return;
    }
    v3 = sub_142a35ff0(((void *)(a1->f0xe8_64)));
    v4 = a2->f0x10_32;
    v5 = a2->f0xc_32;
    local_b9 = v3;
    v6 = a1->f0x1f8_16;
    v7 = (void *)a1->f0x170_64;
    *(uint32_u *)local_b8 = v1->f0xd8_32;
    v8 = (uint8_t)v3 != 0;
    v9 = v8 ? v5 : v4;
    v10 = v8 ? v4 : v5;
    v11 = v6 >> 1;
    v12 = sub_142a2d4f0(((void *)(*(uint64_u *)(((char *)(sub_1405c63d0(a1->f0x16c_32, v7, 0))) + 248))));
    *(ptr_u *)&local_84[4] = a2;
    v13 = a1->f0x204_32;
    local_8c = v12;
    local_98 = (uint64_t)v1;
    v14 = (int32_t)v12 % v13;
    v15 = a1->f0x16c_32;
    local_ac = v14;
    local_a8 = v13 - v14;
    v16 = (void *)a1->f0x170_64;
    v17 = sub_142a2d4f0(((void *)(*(uint64_u *)(((char *)(sub_1405c63d0(v15, v16, *(uint64_u *)local_a0 - 1))) + 248))));
    *(uint64_u *)&local_84[12] = v17;
    v18 = (int32_t)((uint32_t)v17 + 1) % v13;
    v19 = (struct s_142a39380_35 *)local_98;
    v20 = ((int8_t (*)(FD_ANYARGS))sub_14230bab0)(a3, __noarg);
    v21 = a3->f0x8_32;
    v22 = *(uint32_u *)local_b8;
    if (((v21 != -1) & (uint8_t)v20) == 1) {
        v23 = ((int32_t)local_ac > 0 ? local_a8 : 0) + v11;
        if (((v22 >= v23) & (v21 < v23)) == 0) {
            v24 = ~v11 + *(uint32_u *)local_a0 - (~(v18 >> 31) & v18);
            if (((v21 <= v24) | (v22 > v24)) != 0) {
                return;
            }
        }
    }
    *(uint32_u *)local_a0 = v18;
    v25 = v9 != 0 ? v9 : v10;
    v26 = (uint32_t)sub_142a2d4a0(a1, (uint32_t)v22);
    v27 = (struct s_141b19f00_0 *)sub_140787a40();
    v28 = a1->f0x1d0_32;
    v29 = a1->f0x1d4_32;
    v30 = (uint16_t)(((uint64_t)(local_b9 ^ 1) << 1) + 2) & v19->f0xe0_16;
    if (v30 != 0) {
        *(ptr_u *)local_b8 = a3;
        sub_142a39710(a1, local_58, local_84, &local_88);
        if (v25 > -1 || v26 >= *(uint32_u *)local_84) {
            if (__builtin_expect(!!(v25 < 1 || v26 < local_a4 - local_88), 1)) {
                a3 = ((struct s_14230ba90_0 *)(*(ptr_u *)local_b8));
                goto L_b14;
            }
            *(uint32_u *)&local_70[12] = v29;
            *(uint32_u *)&local_70[8] = v28;
            *(ptr_u *)local_70 = (void *)&g_1463172b0;
            v31 = (uint64_t)local_70;
        } else {
            *(uint32_u *)&local_70[8] = v28;
            *(uint32_u *)&local_70[12] = v29;
            *(ptr_u *)local_70 = (void *)&g_146317260;
            v31 = (uint64_t)local_70;
        }
        sub_141b19f00(v27, ((struct s_141b19f00_1 *)(v31)));
        v32 = ((struct s_140001830_35 *)(*(ptr_u *)local_b8));
        sub_14230ba70(local_70);
        *(uint128_u *)v32 = *(uint128_u *)local_70;
        v32->f0x10_64 = *(uint64_u *)&local_70[16];
        return;
    }
L_b14:
    v33 = v25 * v11;
    if (v33 < 1) {
        v34 = (struct s_14230b610_0 *)local_98;
        if (v33 > -1) {
            return;
        }
        v35 = local_8c;
        v36 = ((int32_t)local_ac > 0 ? local_a8 : 0) + v33;
        v37 = (int32_t)(v35 + v36) > -1 ? v36 : -v35;
    } else {
        v37 = v33 - *(uint32_u *)local_a0;
        v38 = *(uint64_u *)&local_84[12];
        v39 = local_a4;
        v34 = (struct s_14230b610_0 *)local_98;
        if ((int32_t)(v37 + v38) >= v39) {
            v37 = v39 + ~(uint32_t)v38;
        }
    }
    if ((uint32_t)v37 != 0) {
        *(uint32_u *)&local_70[8] = v28;
        *(uint32_u *)&local_70[12] = v29;
        *(ptr_u *)local_70 = (void *)&g_1463171c0;
        *(uint32_u *)&local_70[16] = v37;
        *(uint8_t *)&local_70[20] = v30 != 0;
        sub_141b19f00(v27, ((struct s_141b19f00_1 *)(local_70)));
        sub_14230b610(v34, ((struct s_1405934a0_0 *)(sub_14076bf70(((struct s_14050c330_0 *)(a1))))));
        sub_142a39370(a1, local_58, ((struct s_142a39380_1 *)(*(uint64_u *)&local_84[4])));
        a3->f0x10_64 = *(uint64_u *)&local_58[16];
        *(uint128_u *)a3 = *(uint128_u *)local_58;
        v40 = a3->f0x0_64;
        if (v40 != 0) {
            v41 = (void *)sub_142a32210(a1);
            if (v41 != NULL) {
                VCALL(v41, 114)(v41, v40, 1);
            }
        }
    }
    return;
}

void sub_142a39710(struct class_14631b420 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a2 = a1->f0x200_32;
    *(uint32_u *)a3 = a1->f0x204_32;
    *(uint32_u *)a4 = a1->f0x208_32;
    return;
}

void class_1463172b0::vf8(struct s_140003fc0_36 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1463172b0;
    }
    return;
}

void class_146317260::vf8(struct s_140003fc0_36 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_146317260;
    }
    return;
}

void sub_142a39790(struct class_14631b420 *a1, uint64_t a2, struct s_142a39790_2 *a3)
{
    struct s_142a39790_32 *v1;
    uint8_t v2, v3;
    struct s_1405934a0_0 *v4;
    struct s_142a364b0_3 *v5;
    uint32_t v6, v7, v8, v13, v17;
    uint128_t v9, v12;
    struct s_14230b1e0_0 *v10;
    bool v11, v18;
    uint64_t v14;
    struct s_14230ba90_0 *v15;
    int64_t v16;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_5c[4];
    uint8_t local_58[24];

    local_80 = a2;
    sub_14230ba70(local_78);
    v1 = (struct s_142a39790_32 *)a3->f0x0_64;
    v2 = (uint8_t)sub_142a35ff0(((void *)(a1->f0xe8_64)));
    v3 = ~v2;
    v4 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v5 = (struct s_142a364b0_3 *)sub_141a3f1e0(((void *)(v1->f0x0_64)), v1->f0x8_64, v4);
    v6 = a3->f0x10_32;
    v7 = a3->f0xc_32;
    v8 = v1->f0xd8_32;
    if ((((v7 != 0) & v3) | (v6 == 0)) == 0) {
        ((struct class_14631b420 *)(a1))->sub_142a39970(((struct s_14230ba90_0 *)(local_58)), v5, v8, v6, v2, (uint8_t)(((uint32_t)v1->f0xe0_16 & 4) >> 2), a3->f0x1c_32);
        v9 = *(uint128_u *)local_58;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
        *(uint128_t *)local_78 = v9;
    }
    v10 = ((struct s_14230b1e0_0 *)(*(ptr_u *)local_78));
    v11 = v6 != 0;
    if (v7 != 0 && (v11 & v2) == 0 && v10 == NULL) {
        ((struct class_14631b420 *)(a1))->sub_142a39aa0(((struct s_14230ba90_0 *)(local_58)), v5, v8, v7, v2, (uint8_t)(((uint32_t)v1->f0xe0_16 & 2) >> 1), a3->f0x1c_32);
        v12 = *(uint128_u *)local_58;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
        *(uint128_t *)local_78 = v12;
        v10 = ((struct s_14230b1e0_0 *)(*(ptr_u *)local_78));
    }
    v13 = *(uint32_u *)&local_78[8];
    *(uint32_u *)local_58 = v13;
    if (v13 == -1) {
        v14 = sub_142a2d4a0(a1, 0xffffffff);
        v15 = (struct s_14230ba90_0 *)local_80;
        local_a0 = 0xffffffff;
        local_a8 = 0xffffffff;
        v16 = 0xffffffff;
    } else {
        sub_14230b1e0(v10, a3->f0x1c_32, local_5c, ((uint64_t)(local_58)));
        v14 = sub_142a2d4a0(a1, v13);
        v17 = *(uint32_u *)local_58;
        v18 = v2 != 0;
        local_a8 = v18 ? 0xffffffff : v17;
        v15 = (struct s_14230ba90_0 *)local_80;
        local_a0 = v18 ? v17 : 0xffffffff;
        v16 = v13;
    }
    sub_14230ba90(v15, v10, v16, (uint32_t)v14, local_a8, local_a0);
    return;
}

void class_14631b420::sub_142a39970(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1, v3;
    uint8_t v2, v5;
    int32_t v4;
    float v6, v7, v8, v9, v11;
    uint128_t v10;
    uint64_t v12;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = a8;
    v2 = a7;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a5;
    v5 = a6;
    local_20 = 0;
    local_24 = 0xffffffff;
    if (v5 == 0) {
        v6 = (float)v4;
        v7 = v6 * v6;
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f);
        v10 = insert128(xmm0, as_u32(v9 * 0.0f), 0, 32);
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v11 = v9 * v6;
        } else {
            v11 = 0.0f;
        }
        *(uint32_u *)local_18 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & v10;
        *(float_u *)&local_18[4] = v11;
        this->vt->vf110(this, (uint32_t)v4, local_18, v3, a3, a4, &local_20, &local_24, v1);
    } else {
        sub_142a364b0(this, (uint32_t)v4, v2, a3, ((uint64_t)(&local_20)), ((uint64_t)(&local_24)), v1);
    }
    v12 = sub_142a2d4a0(this, local_24);
    sub_14230ba90(a2, ((void *)(local_20)), local_24, (uint32_t)v12, 0xffffffff, 0xffffffff);
    return;
}

void class_14631b420::sub_142a39aa0(struct s_14230ba90_0 *a2, struct s_140150f90_33 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1, v3;
    uint8_t v2, v5;
    int32_t v4;
    float v6, v7, v8;
    uint128_t v9, v10;
    uint64_t v11;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a8;
    v2 = a7;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a5;
    v5 = a6;
    local_20 = 0;
    local_24 = 0xffffffff;
    if (v5 == 0) {
        sub_142a364b0(this, (uint32_t)v4, v2, a3, ((uint64_t)(&local_20)), ((uint64_t)(&local_24)), v1);
    } else {
        v6 = (float)v4;
        v7 = v6 * v6;
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = (uint128_t)as_u32(v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f));
        v10 = v7 > 0.0f;
        local_18 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(0, insert128(xmm0, as_u32(v6), 0, 32), 4, 1, 2, 3));
        this->vt->vf110(this, (uint32_t)v4, &local_18, v3, a3, a4, &local_20, &local_24, v1);
    }
    v11 = sub_142a2d4a0(this, local_24);
    sub_14230ba90(a2, ((void *)(local_20)), local_24, (uint32_t)v11, 0xffffffff, 0xffffffff);
    return;
}

void sub_142a39be0(struct class_14631b420 *a1, struct s_142a39c20_1 *a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_8[8];

    if (a3 == 0) {
        v1 = 0x7f7fffff;
    } else {
        a4 = 0x7f7fffff;
        v1 = a5;
    }
    *(uint32_u *)local_8 = a4;
    *(uint32_u *)&local_8[4] = v1;
    ((struct class_146317ad0 *)(a1))->sub_142a39c20(a2, local_8);
    return;
}

void class_146317ad0::sub_142a39c20(struct s_140003340_34 *a2, void *a3)
{
    struct class_146317ad0 *self = this;
    uint64_t rdi;
    uint8_t v1, v16;
    uint32_t v2, v5, v6, v8, v19;
    uint128_t v3, v7, v12, v13, v15, v18;
    int64_t v4, v17;
    void *v9;
    struct s_142a39c20_32 *v10;
    int32_t v11;
    struct s_142a39c20_33 *v14;

    v1 = self->f0x1fb_8;
    v2 = *(uint32_u *)(v1 != 0 ? (uint64_t)&self->f0x16c_32 : (uint64_t)self + 480);
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        v7 = 0;
        v3 = 0;
        do {
            v8 = self->f0x1c0_32;
            v9 = (void *)self->f0x1c8_64;
            if (v1 == 0) {
                v10 = (struct s_142a39c20_32 *)sub_142a37e20(v8, v9, v6);
            } else {
                v10 = (struct s_142a39c20_32 *)sub_142a39d90(v8, v9, v6);
            }
            if (v10 == NULL) goto continue_b11;
            v11 = v10->f0x8_32;
            if (v11 == -1) {
                v12 = v10->f0x0_64;
                rdi = (rdi & 0xffffffffffffff00) | v10->f0xc_8;
                v13 = v_fcmp_uge32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v12;
                v5 = v5 + (uint8_t)rdi;
                v7 = v_fadd32x4(v7, v13);
                v3 = v_fmax_x86_32x4(v13, v3);
            } else {
                v14 = (struct s_142a39c20_33 *)sub_1405c63d0(self->f0x16c_32, ((void *)(self->f0x170_64)), (int64_t)v11);
                if (v14 == NULL) {
                    v15 = v10->f0x0_64;
                    rdi = (rdi & 0xffffffffffffff00) | v10->f0xc_8;
                } else {
                    v16 = v14->f0x155_8;
                    rdi = (rdi & 0xffffffffffffff00) | v16;
                    v10->f0xc_8 = v16;
                    sub_1407bd2f0(v14, a3);
                    v17 = *(uint64_u *)sub_1407bcd50(v14);
                    v10->f0x0_64 = v17;
                    v15 = v17;
                }
                v18 = v_fcmp_uge32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v15;
                v5 = v5 + (uint8_t)rdi;
                v7 = v_fadd32x4(v7, v18);
                v3 = v_fmax_x86_32x4(v18, v3);
            }
        continue_b11:
            v19 = v6 + 1;
            v6 = v19;
        } while (v2 != v6);
        v4 = v7;
    }
    a2->f0x10_32 = v5;
    *(uint128_u *)a2 = insert128(v3, v4, 64, 64);
    return;
}

void *sub_142a39d90(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v11;
    uint64_t v6, v7, v8, v9;
    void *v10, *v13;
    bool v12;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 336 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v4 = v1;
                goto L_b11;
            }
            v2 = v3;
        }
    }
    if (v2 == v1) {
        v4 = v1;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 336 + (v2 & 0xf)))) {
                v4 = v2;
                goto L_b11;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v1 != v2);
        v4 = v1;
    }
L_b11:
    v6 = (uint64_t)(a1 & 0xfffffff) * 336;
    v7 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = ((char *)(a2)) + v9;
            if (*(uint32_u *)(((char *)(v10)) + 12) == a3) break;
            if (v4 == v1) {
                v11 = v1;
                goto continue_b23;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v1;
                if (v11 >= v1) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 336 + (v11 & 0xf)))) goto continue_b23;
                v11 = v11 + 1;
            }
            v11 = v1;
        continue_b23:
            v9 = (uint64_t)(v11 >> 4) * 336 + (v11 & 0xf) * 20 + 16;
            if (v9 == v8) {
                return NULL;
            }
            v4 = v11;
        }
        v13 = ((char *)(v10)) + 4;
    } else {
        v13 = NULL;
    }
    return v13;
}

void class_146317ad0::sub_142a39ec0(void *a2)
{
    struct s_14530e230_0 *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14530e230_0 *)this->f0x70_64;
    local_28 = this->f0x108_64;
    sub_14530e230(v1, &local_28, &local_40);
    local_38 = v_fmul32x4((uint128_t)this->f0x1d8_64, (uint128_t)local_40);
    sub_1405c6460(a2, &local_38);
    return;
}

int32_t sub_142a39f20(struct class_14631b420 *a1, struct s_142a39f20_1 *a2, uint128_t a3, float a4, uint64_t a5)
{
    void *v1, *v45;
    struct s_142a39f20_32 *v2;
    uint8_t v3, v25;
    struct class_14631b420 *v4;
    uint64_t v5, v7, v9, v14, v32;
    int32_t v6;
    float v8, v16, v18, v19, v20, v26, v27, v28, v29, v30, v31, v34, v35, v39, v40;
    int32_t v10, v12, v13, v33, v38, v42, v43, v44;
    uint128_t v11, v21, v23, v36, v41;
    struct class_14631b420 *v15;
    bool v17, v22;
    struct s_140b46740_0 *v24;
    struct s_142a39f20_33 *v37;
    uint8_t local_131;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_1409927b0(a2);
    v1 = (void *)a1->f0xe8_64;
    *(ptr_u *)&local_130[8] = a1;
    v2 = (struct s_142a39f20_32 *)sub_142a36010(v1);
    if (!(v2 == NULL)) {
        v3 = v2->f0x1c_32 == 1;
    } else {
        v3 = 0;
    }
    v4 = ((struct class_14631b420 *)(*(ptr_u *)&local_130[8]));
    v5 = sub_14530ee10(((struct s_14050c330_0 *)(v4)));
    v6 = v4->f0x1e0_32;
    if (v6 < 1) {
        return v5;
    }
    v7 = (uint32_t)-v6;
    v8 = (float)(int32_t)(((uint64_t)((uint32_t)v5 == 1) << 1) - 1);
    v9 = 1;
    v10 = v5;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(uint64_u *)&g_147bc7380;
        v15 = ((struct class_14631b420 *)(*(ptr_u *)&local_130[8]));
        local_120 = 0;
        local_131 = 0;
        *(uint64_u *)local_130 = v14;
        ((struct class_146317ad0 *)(v15))->sub_142a3a2d0((uint32_t)(v9 - 1), &local_120, local_130, ((uint64_t)(&local_131)));
        v16 = *(float_u *)local_130;
        v17 = v3 == 0;
        if (v17) {
            v18 = *(float_u *)&local_130[4];
            v19 = v16;
            v20 = f32_max_x86(v18, 0.0f);
            v21 = (uint128_t)as_u32(v18);
        } else {
            v20 = *(float_u *)&local_130[4];
            v19 = f32_max_x86(v16, 0.0f);
            v21 = (uint128_t)as_u32(v20);
        }
        v22 = v10 == 1;
        if (v22) {
            v23 = a3;
        } else {
            v23 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v19), 0, 32);
        }
        *(float_u *)local_118 = v19;
        *(float_u *)&local_118[4] = v20;
        local_108 = v_shuffle32x4(v23, v11, 0, 4, 2, 3);
        sub_144f21c60(((struct s_140007b80_0 *)(local_f8)), &local_108, local_118);
        v24 = (struct s_140b46740_0 *)local_120;
        if (v24 != NULL) {
            sub_140b46740(v24, ((struct s_140070be0_0 *)(local_f8)));
        }
        v25 = local_131;
        if (v25 != 0) {
            v26 = a4;
        } else {
            v26 = 0.0f;
        }
        v27 = as_f32((uint32_t)v21) + v26;
        v28 = v16 + v26;
        v29 = a2->f0x0_f32;
        if (v17) {
            v30 = v28 + v29;
            v31 = f32_max_x86(a2->f0x4_f32, as_f32((uint32_t)v21));
        } else {
            v30 = f32_max_x86(v29, v19);
            v31 = v27 + a2->f0x4_f32;
        }
        v32 = v7 + v9;
        v12 = v12 + v25;
        v33 = v13 + v25;
        a2->f0x0_f32 = v30;
        a2->f0x4_f32 = v31;
        if ((uint32_t)v32 == 0) goto continue_b34;
        ((struct class_146317ad0 *)(*(uint64_u *)&local_130[8]))->sub_142a3a2d0((uint32_t)v9, &local_120, local_130, ((uint64_t)(&local_131)));
        v34 = a2->f0x4_f32;
        v35 = a2->f0x0_f32;
        if (v3 != 0) {
            v36 = (uint128_t)as_u32(v34);
        } else {
            v36 = (uint128_t)as_u32(v35);
        }
        v37 = (struct s_142a39f20_33 *)a5;
        local_110 = *(uint64_u *)local_130;
        v38 = v37->f0x0_32;
        if ((uint8_t)sub_142a370a0(v38, v37->f0x4_32, &local_110, v36, v3) == 0) {
            if (v17) {
                a3 = insert128(a3, as_u32(f32_fma(v8, v28, as_f32((uint32_t)a3))), 0, 32);
            } else {
                v11 = insert128(v21, as_u32(v27 + as_f32((uint32_t)v11)), 0, 32);
            }
        } else {
            if (v17) {
                if (v22) {
                    a3 = 0;
                } else {
                    a3 = v38;
                }
                v39 = v34 + v27;
                v40 = 0.0f;
                v11 = insert128(v21, as_u32(v27 + as_f32((uint32_t)v11)), 0, 32);
            } else {
                if (v22) {
                    v41 = (uint128_t)as_u32(v28);
                } else {
                    v41 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v39 = 0.0f;
                v40 = v35 + v28;
                a3 = insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)a3)), 0, 32);
                v11 = 0;
            }
            a2->f0x4_f32 = v39;
            a2->f0x0_f32 = v40;
            v42 = a2->f0x10_32;
            if (v42 == 0) {
                v43 = v33;
            } else {
                v43 = a2->f0x14_32;
            }
            a2->f0x14_32 = v43;
            a2->f0x10_32 = v42 + 1;
            v12 = 0;
        }
    continue_b34:
        v44 = v32 + 1;
        v9 = (uint32_t)v9 + 1;
        v10 = v10;
        v13 = v33;
    } while (v44 != 1);
    if (v33 == 0) {
        v5 = v44;
    } else {
        v5 = v3;
        v45 = ((char *)((void *)a2)) + (v5 << 2);
        *(float_u *)v45 = *(float_u *)v45 - a4;
        a2->f0x18_32 = v12;
    }
    return v5;
}

void sub_142a3a2b0(struct class_14631b420 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x200_32 = a2;
    a1->f0x204_32 = a3;
    a1->f0x208_32 = a4;
    return;
}

void class_146317ad0::sub_142a3a2d0(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_142a3a2d0_32 *v4, *v6;
    int32_t v5;
    uint64_t v7;
    uint8_t v8;

    v1 = (void *)a5;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = this->f0x1c0_32;
    v3 = (void *)this->f0x1c8_64;
    if (this->f0x1fb_8 == 0) {
        v4 = (struct s_142a3a2d0_32 *)sub_142a37e20(v2, v3, a2);
    } else {
        v4 = (struct s_142a3a2d0_32 *)sub_142a39d90(v2, v3, a2);
    }
    if (v4 == NULL) {
        *(uint8_t *)v1 = 1;
        *(uint64_u *)a4 = this->f0x1d8_64;
    } else {
        v5 = v4->f0x8_32;
        if (v5 != -1) {
            v6 = (struct s_142a3a2d0_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), (int64_t)v5);
            *(ptr_u *)a3 = v6;
            if (v6 != NULL) {
                v7 = *(uint64_u *)sub_1407bcd50(v6);
                *(uint64_u *)a4 = v7;
                v8 = v6->f0x155_8;
                *(uint8_t *)v1 = v8;
                v4->f0x0_64 = v7;
                v4->f0xc_8 = v8;
                return;
            }
        }
        *(uint64_u *)a4 = v4->f0x0_64;
        *(uint8_t *)v1 = v4->f0xc_8;
    }
    return;
}

void sub_142a3a3a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975398;
    return;
}

struct class_14659e650 *sub_142a3a3b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975368));
}

void sub_142a3a3c0(uint64_t a1, struct class_14631b060 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146317ad0 *)((struct class_146317ad0 *)a2))->ctor_2();
        a2->vt = ((struct class_14631b060_vtbl *)((void *)&g_14631b060));
        a2->f0x8_64 = (uint64_t)&g_14631b3d0;
        a2->f0x10_64 = (uint64_t)&g_14631b3e0;
        a2->f0x18_64 = (uint64_t)&g_14631b3f0;
        a2->f0x20_64 = (uint64_t)&g_14631b400;
        a2->f0x28_64 = (uint64_t)&g_14631b410;
    }
    return;
}

struct class_146310470 *class_146317e80::ctor_2(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146317e50;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e60;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e70;
    this->vt = ((struct class_146317e80_vtbl *)((void *)&g_146317e80));
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    v2 = this->f0x1a0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1a0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_146317e70::ctor_2(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e50;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e60;
    this->vt = ((struct class_146317e70_vtbl *)((void *)&g_146317e70));
    this->f0x8_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 416)));
    v2 = this->f0x1a8_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1a8_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_146317e60::ctor_2(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146317e40;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e50;
    this->vt = ((struct class_146317e60_vtbl *)((void *)&g_146317e60));
    this->f0x8_64 = (uint64_t)&g_146317e70;
    this->f0x10_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 424)));
    v2 = this->f0x1b0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1b0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_146317e50::ctor_2(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146317e40;
    this->vt = ((struct class_146317e50_vtbl *)((void *)&g_146317e50));
    this->f0x8_64 = (uint64_t)&g_146317e60;
    this->f0x10_64 = (uint64_t)&g_146317e70;
    this->f0x18_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 432)));
    v2 = this->f0x1b8_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1b8_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

struct class_146310470 *class_146317e40::ctor_2(uint32_t a2)
{
    struct class_146310470 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_146317ad0));
    this->vt = ((struct class_146317e40_vtbl *)((void *)&g_146317e40));
    this->f0x8_64 = (uint64_t)&g_146317e50;
    this->f0x10_64 = (uint64_t)&g_146317e60;
    this->f0x18_64 = (uint64_t)&g_146317e70;
    this->f0x20_64 = (uint64_t)&g_146317e80;
    sub_142a371d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 440)));
    v2 = this->f0x1c0_64;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x1c0_64 = 0;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    return v1;
}

int8_t class_14631b060__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a3cce0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146317ad0__vf3(((uint64_t)((struct class_146317ad0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631b060__vf4(uint64_t a1, void *a2)
{
    sub_142a3cce0(a2);
    return a2;
}

int8_t class_14631b060::vf39(void *a2)
{
    struct s_142a3a840_32 *v1;
    uint8_t v2, v3;
    uint128_t v4, v7;
    bool v5;
    uint32_t v6;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_142a3a840_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        v2 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0x1c_32 == 1;
        v3 = v5;
        if (v5) {
            v2 = 1;
        } else {
            v6 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this)));
            v2 = v6 == 1;
        }
        v4 = v1->f0x18_32;
    }
    if (v3 != 0) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v7 = 0;
    }
    sub_142a3c930(this, ((struct s_140008a30_3 *)(&local_40)), v7, v4, ((uint64_t)(a2)));
    local_38 = local_40;
    return sub_140b45ae0(((struct class_146310470 *)(this)), &local_38, a2);
}

int32_t class_14631b060::vf64()
{
    uint32_t v1;

    v1 = this->f0x1e0_32;
    return (uint8_t)sub_142a3b620(((void *)(this->f0xe8_64))) != 0 ? (uint64_t)v1 : (uint64_t)(v1 != 0);
}

int32_t class_14631b060::vf65()
{
    uint32_t v1;

    v1 = this->f0x1e0_32;
    return (uint8_t)sub_142a3c8b0(((void *)(this->f0xe8_64))) != 0 ? (uint64_t)v1 : (uint64_t)(v1 != 0);
}

int8_t class_14631b060::vf67(int32_t a2, int64_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72((uint32_t)a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b060::vf68(int32_t a2, int64_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72((uint32_t)a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b060::vf69(int32_t a2, int64_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72((uint32_t)a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b060::vf70(int32_t a2, int64_t a3)
{
    uint8_t local_108[16];
    uint8_t local_f8[216];

    sub_1405c63f0(local_108);
    *(v256_u *)&local_f8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    return this->vf72((uint32_t)a2, a3, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_108)));
}

int8_t class_14631b060::vf72(int32_t a2, int32_t a3, struct s_140045f20_0 *a4, uint64_t a5)
{
    struct s_144f21ca0_0 *v1;
    uint64_t v2, v4;
    struct s_141b464a0_0 *v3;
    uint128_t v5, v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144f21ca0_0 *)a5;
    v2 = sub_142a3b620(((void *)(this->f0xe8_64)));
    v3 = (struct s_141b464a0_0 *)sub_1411cf2d0(((struct s_14050c330_0 *)(this)), ((void *)(a4->f0x0_64)), a4->f0x8_64);
    if (v3 == NULL) {
        sub_141b464a0(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(&local_48)));
        ((struct class_146317ad0 *)(this))->sub_142a39ec0(&local_50);
        v4 = local_50;
        v5 = (uint8_t)v2;
        v6 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
        *(uint128_u *)v1 = insert128(v_fadd32x4((uint128_t)local_48, v_select32x4(v_shl32x4(v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(0, insert128(v6, as_u32(as_f32((uint32_t)v6) * (float)a3), 0, 32), 0, 4, 1, 5), v_shuffle32x4(0, insert128((uint128_t)v4, as_u32(as_f32((uint32_t)v4) * (float)a2), 0, 32), 4, 1, 2, 3))), v4, 64, 64);
    } else {
        sub_141b464a0(v3, ((struct s_140007b80_0 *)(&local_48)));
        sub_144f21c80(v1, ((struct s_140007b80_0 *)(&local_48)));
    }
    return 1;
}

void class_14631b060::vf81(void *a2)
{
    struct s_142a3ac90_32 *v1;
    uint32_t v2, v3, v30, v31, v32, v33, v35, v43, v44, v46, v48;
    int8_t v4, v7, v8, v9, v10, v42;
    void *v5, *v34;
    float v6, v38, v39, v40, v41;
    uint128_t v11, v12, v14, v16, v19, v20, v21, v22, v24, v25, v27, v28, v29;
    uint64_t v13, v15, v23, v45;
    struct s_142a3c6f0_1 *v17, *v18;
    struct s_144f21c60_0 *v26;
    struct s_142a3ac90_33 *v36;
    struct s_142a3ac90_34 *v37;
    int32_t v47;
    struct s_141b19f00_0 *v49;
    uint8_t local_166;
    uint8_t local_165;
    uint8_t local_164[4];
    uint8_t local_160[16];
    uint8_t local_150[21];
    uint128_t local_138;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_142a3ac90_32 *)sub_142a32210(this);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x148_32;
    if ((uint8_t)sub_14530e200((uint16_t)v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144f82060(v2) == 0) {
        return;
    }
    v3 = this->f0x16c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint8_t)sub_142a3b620(((void *)(this->f0xe8_64)));
    local_166 = v4;
    v5 = (void *)v1->f0x0_64;
    v6 = *(float_u *)(((char *)(a2)) + ((uint64_t)v4 << 2));
    v7 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v5)) + ((uint64_t)v4 << 3) + 864)))(v1, v5);
    v8 = v7 ^ 1;
    v9 = (uint8_t)sub_142a3b640(((void *)(this->f0xe8_64)));
    v10 = v8 & v9;
    v11 = *(uint64_u *)sub_14530ec90(((struct s_14050c330_0 *)(this)));
    VCALL(v1, 107)(v1, local_160);
    v12 = *(uint32_u *)local_160;
    if ((v7 | v9) != 1) {
        v13 = ((uint64_t)(sub_14530ec90(((struct s_14050c330_0 *)(this)))));
        v14 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)&local_160[4], 0, 4, 2, 3);
        v15 = ((uint64_t)(sub_14530ec90(v1)));
        v16 = v_fsub32x4(v_fadd32x4(v14, (uint128_t)*(uint64_u *)v13), (uint128_t)*(uint64_u *)v15);
        *(uint64_u *)local_160 = v16;
    } else {
        v16 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)&local_160[4], 0, 4, 2, 3);
    }
    v17 = (struct s_142a3c6f0_1 *)this->f0x70_64;
    local_d8 = this->f0x108_64;
    sub_140593a90(v17, &local_d8, &local_110);
    v18 = (struct s_142a3c6f0_1 *)this->f0x70_64;
    v19 = sub_142a3c6f0(this->f0x30_32, v18);
    v20 = sub_142a3c760(this->f0x38_32, v18);
    v21 = sub_142a3c7d0(this->f0x34_32, v18);
    v22 = sub_142a3c840(this->f0x3c_32, v18);
    v23 = *(uint64_u *)sub_14530ec90(v1);
    v24 = local_110;
    local_118 = v23;
    v25 = v_fdiv32x4(v16, v24);
    local_e8 = v1->f0xa8_64;
    sub_1451b8f80(&local_e8, &local_120);
    local_f8 = local_120;
    v26 = (struct s_144f21c60_0 *)sub_144f21c60(((struct s_140007b80_0 *)(local_108)), &local_f8, &local_118);
    *(uint64_u *)&local_160[8] = v3;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v27 = *(uint64_u *)&local_108[8];
        if (v6 > 0.0f) {
            v28 = v_fsub32x4(v25, v_shuffle32x4(v19, v21, 0, 4, 2, 3));
            v29 = v_fadd32x4(v27, v28);
            *(uint32_u *)local_164 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            v30 = 0;
            v31 = v3;
            v32 = 1;
        } else {
            v28 = v_fadd32x4(v25, v_shuffle32x4(v20, v22, 0, 4, 2, 3));
            v29 = v_fadd32x4(v27, v28);
            *(uint32_u *)local_164 = 0;
            v30 = v3 - 1;
            v31 = 0;
            v32 = 0xffffffff;
        }
    } else if (v6 > 0.0f) {
        v29 = v_fadd32x4(v11, v_fsub32x4(v25, v_shuffle32x4(v19, v21, 0, 4, 2, 3)));
        v28 = v_fsub32x4(v29, (uint128_t)v23);
        *(uint32_u *)local_164 = 0;
        v30 = v3 - 1;
        v31 = 0;
        v32 = 0xffffffff;
    } else {
        v29 = v_fadd32x4(v25, v_fadd32x4(v11, v_shuffle32x4(v20, v22, 0, 4, 2, 3)));
        v28 = v_fsub32x4(v29, (uint128_t)v23);
        *(uint32_u *)local_164 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        v30 = 0;
        v31 = v3;
        v32 = 1;
    }
    if (v30 == v31) {
        return;
    }
    v33 = this->f0x16c_32;
    v34 = (void *)this->f0x170_64;
    local_165 = local_166 ^ 1;
    v35 = 0;
    do {
        if (v33 <= v30) goto continue_b26;
        v36 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)v30 << 3))));
        if (v36 == NULL) goto continue_b26;
        if ((uint8_t)sub_14530e200((uint16_t)v36->f0x148_32) == 0) goto continue_b26;
        v37 = (struct s_142a3ac90_34 *)sub_14530ec90(v36);
        v38 = v37->f0x0_f32;
        v39 = v37->f0x4_f32;
        local_138 = v36->f0xa8_64;
        sub_1451b8f80(&local_138, local_150);
        v40 = *(float_u *)&local_150[4];
        if ((((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v39 + v40), v_shuffle32x4(v28, v28, 1, 1, 3, 3)) & v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), (uint128_t)as_u32(v40))) | local_165) & 1) != 0) {
            v41 = *(float_u *)local_150;
            v42 = v_fcmp_olt32x4((uint128_t)as_u32(v38 + v41), v28) | v_fcmp_olt32x4(v29, (uint128_t)as_u32(v41));
            if (__builtin_expect(!!((((v42 ^ 1) | local_166) & 1) != 0), 0)) {
                if ((v42 & 1) != 0) goto continue_b26;
                break;
            }
        }
        v35 = v35 + 1;
    continue_b26:
        v43 = v30 + v32;
        v30 = v43;
    } while (v31 != v30);
    if (v35 != 0) {
        v44 = *(uint8_t *)local_164 != 0 ? v35 : -v35;
        v45 = sub_142a2d4f0(((void *)(*(uint64_u *)(((char *)(sub_1405c63d0(v33, v34, 0))) + 248))));
        v46 = (int32_t)((uint32_t)v45 + v44) > -1 ? v44 : -(uint32_t)v45;
        v47 = this->f0x1e0_32 - *(uint32_u *)&local_160[8];
        v48 = (int32_t)(v46 + v45) <= v47 ? v46 : v47 - (uint32_t)v45;
        if (v48 != 0) {
            v49 = (struct s_141b19f00_0 *)sub_140787a40();
            *(uint64_u *)&local_150[8] = this->f0x1d0_64;
            *(ptr_u *)local_150 = (void *)&g_1463171c0;
            *(uint32_u *)&local_150[16] = v48;
            *(uint8_t *)&local_150[20] = 0;
            sub_141b19f00(v49, ((struct s_141b19f00_1 *)(local_150)));
        }
    }
    return;
}

struct s_142a3b100_1 *sub_142a3b100(struct s_142a3b100_0 *a1, struct s_142a3b100_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142a3b100_32 *v1;
    void *v2;
    uint64_t v3, v9, v10;
    uint32_t v4, v5, v7, v8;
    bool v6;
    uint128_t v11;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[24];

    sub_142a2d080(((struct class_1463100a0 *)(a1)), a2, a3, a4);
    v1 = (struct s_142a3b100_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = (void *)v1->f0x70_64;
    if (v2 == NULL) {
        return a2;
    }
    if (v2 == a1) {
        local_58 = 0xffffffff;
        local_54 = 0xffffffff;
        sub_14230b1e0(v1, (uint32_t)a4, &local_54, ((uint64_t)(&local_58)));
        v3 = sub_142a3b620(((void *)(a1->f0xe8_64)));
        v4 = local_58;
        v5 = local_54;
        v6 = (uint8_t)v3 != 0;
        v8 = v6 ? v4 : 0xffffffff;
        v7 = v6 ? 0xffffffff : v4;
        v9 = sub_142a2d4a0(a1, v5);
        sub_14230ba90(((struct s_14230ba90_0 *)(local_50)), v1, v5, (uint32_t)v9, v7, v8);
        v10 = *(uint64_u *)&local_50[16];
        v11 = *(uint128_u *)local_50;
    } else {
        sub_142a294e0(sub_140591360(v2));
        v10 = *(uint64_u *)&local_50[16];
        v11 = *(uint128_u *)local_50;
    }
    *(uint128_u *)a2 = v11;
    a2->f0x10_64 = v10;
    return a2;
}

int32_t class_14631b060::vf90(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6;
    bool v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    ((struct class_146317ad0 *)((struct class_146317ad0 *)this))->vf90(a2, a3, a4, ((uint64_t)(v2)), ((uint64_t)(v1)));
    v3 = sub_142a3b620(((void *)(this->f0xe8_64)));
    v4 = *(uint32_u *)a4;
    v5 = (uint8_t)v3 != 0;
    *(uint32_u *)v2 = v5 ? 0xffffffff : v4;
    v6 = v5 ? v4 : 0xffffffff;
    *(uint32_u *)v1 = v6;
    return v6;
}

int8_t class_14631b060::vf92(struct s_140005030_32 *a2, struct s_1400947e0_0 *a3)
{
    struct s_142a3b260_32 *v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v10, v11;
    float v7, v8, v12, v13, v14, v15, v16, v17;
    uint8_t v9;
    uint8_t local_3c[20];

    v1 = (struct s_142a3b260_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    v2 = v1 == NULL;
    if (v2) {
        sub_142a3c6b0(this, ((struct s_140003340_34 *)(local_3c)), 0, a2->f0x0_32, a2->f0x4_32);
        v3 = this->f0x1c4_32;
        v4 = this->f0x1e0_32;
    } else {
        v5 = v1->f0x1c_32;
        sub_142a3c6b0(this, ((struct s_140003340_34 *)(local_3c)), v5 == 1, a2->f0x0_32, a2->f0x4_32);
        v6 = this->f0x1c4_32;
        v4 = this->f0x1e0_32;
        if (v5 == 1) {
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v7 = 0.0f;
            } else {
                v7 = *(float_u *)&local_3c[12] / (float)(int64_t)(uint64_t)v6;
            }
            v3 = v6;
            v8 = *(float_u *)local_3c;
            v9 = 1;
            goto L_b9;
        }
        v3 = v6;
    }
    if (v3 == 0) {
        v8 = 0.0f;
    } else {
        v8 = *(float_u *)&local_3c[8] / (float)(int64_t)(uint64_t)v3;
    }
    v7 = *(float_u *)&local_3c[4];
    v9 = 0;
L_b9:
    v10 = v4 - v3;
    this->f0x1d8_f32 = v8;
    this->f0x1dc_f32 = v7;
    if (v4 <= v3) {
        v11 = *(uint32_u *)&local_3c[16];
    } else {
        v12 = (float)(int64_t)(uint64_t)v10;
        v11 = *(uint32_u *)&local_3c[16] + v10;
        if (v9 == 0) {
            *(float_u *)&local_3c[8] = f32_fma(v8, v12, *(float_u *)&local_3c[8]);
        } else {
            *(float_u *)&local_3c[12] = f32_fma(v7, v12, *(float_u *)&local_3c[12]);
        }
    }
    if (v11 > 1) {
        v13 = (float)(int64_t)(uint64_t)v11 + -1.0f;
    } else {
        v13 = 0.0f;
    }
    if (v2) {
        v14 = 0.0f;
    } else {
        v14 = as_f32(v1->f0x18_32);
    }
    v15 = v14 * v13;
    if (v9 == 0) {
        v16 = v15 + *(float_u *)&local_3c[8];
        v17 = *(float_u *)&local_3c[12];
    } else {
        v16 = *(float_u *)&local_3c[8];
        v17 = v15 + *(float_u *)&local_3c[12];
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v16 = *(float_u *)local_3c;
    } else {
        v17 = *(float_u *)&local_3c[4];
    }
    a3->f0x0_f32 = v16;
    a3->f0x4_32 = as_u32(v17);
    return v9;
}

struct s_140001830_35 *class_14631b060::vf97(struct s_140001830_35 *a2, struct s_142a3b660_1 *a3)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    if (this->f0x1fb_8 != 1) {
        v1 = sub_142a3b7c0(this, a3, a2);
    } else {
        v1 = sub_142a3b660(this, a3, a2);
    }
    if ((uint8_t)v1 != 0) {
        sub_142a3bd00(this, ((struct s_14230ba90_0 *)(local_38)), a3);
        v2 = *(uint128_u *)local_38;
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        *(uint128_u *)a2 = v2;
    }
    return a2;
}

int32_t sub_142a3b470(struct s_142a3b470_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_142a3b620(((void *)(a1->f0xe8_64))) == 0) {
        *(uint32_u *)a2 = ((uint64_t)(a1->f0x68_32 == 2) << 1) - 1;
        v1 = 0;
    } else {
        *(uint32_u *)a2 = 0;
        v1 = ((uint32_t)(uint8_t)sub_142a3b640(((void *)(a1->f0xe8_64))) - 1) | 1;
    }
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t class_14631b060::vf100(void *a2, void *a3)
{
    uint32_t v1, v4;
    int32_t v2, v3, v5, v6;

    v1 = this->f0x1e0_32;
    if ((uint8_t)sub_142a3b620(((void *)(this->f0xe8_64))) == 0) {
        v2 = *(uint32_u *)a2;
        v3 = v1 - 1;
        *(uint32_u *)a2 = v2 > -1 ? (v2 < v3 ? v2 : v3) : 0;
        v4 = 0xffffffff;
    } else {
        *(uint32_u *)a2 = 0xffffffff;
        v5 = v1 - 1;
        v6 = *(uint32_u *)a3;
        v4 = v6 > -1 ? (v6 < v5 ? v6 : v5) : 0;
    }
    *(uint32_u *)a3 = v4;
    return v4;
}

void *sub_142a3b530(struct s_142a3b530_0 *a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f80000000000000;
    if ((uint8_t)sub_142a3b620(((void *)(a1->f0xe8_64))) == 0) {
        *(uint64_u *)a2 = 0x3f800000;
    }
    return a2;
}

uint64_t sub_142a3b570(struct s_142a3b570_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_54;
    uint8_t local_50[40];

    v1 = a1->f0x16c_32;
    *(ptr_u *)&local_50[8] = local_50;
    *(ptr_u *)&local_50[16] = (void *)sub_142a3b600;
    *(ptr_u *)&local_50[24] = (void *)sub_1401167b0;
    local_54 = 0;
    *(ptr_u *)local_50 = &local_54;
    *(ptr_u *)&local_50[32] = (void *)sub_140004380;
    v2 = sub_142a31610(a1);
    if (local_54 != v1) {
        v3 = (uint8_t)sub_142a3b620(((void *)(a1->f0xe8_64))) != 0 ? (uint64_t)a3 : (uint64_t)a2;
        v2 = sub_142a2dd50(a1, *(uint32_u *)v3);
        *(uint32_u *)v3 = v2;
    }
    return v2;
}

int8_t sub_142a3b600(void *a1, struct s_140c80b90_0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140c80b90(a2);
    v2 = *(ptr_u *)a1;
    *(uint32_u *)v2 = *(uint32_u *)v2 + (uint8_t)v1;
    return v1;
}

int8_t sub_142a3b620(void *a1)
{
    struct s_142a3b620_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a3b620_32 *)sub_1405917e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 == 1;
    }
    return v2;
}

int8_t sub_142a3b640(void *a1)
{
    struct s_142a3b640_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a3b640_32 *)sub_1405917e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_8;
    }
    return v2;
}

int32_t sub_142a3b660(struct class_14631b060 *a1, struct s_142a3b660_1 *a2, struct s_142a3b660_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v6;
    struct s_142a3b660_32 *v4;
    struct class_146311690 *v5;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = sub_142a3b620(((void *)(a1->f0xe8_64)));
    v2 = (rbp & 0xffffffffffffff00) | 1;
    v3 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)v1 << 2) + 12);
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_142a3b660_32 *)a2->f0x0_64;
    sub_14230b610(v4, ((struct s_1405934a0_0 *)(sub_14076bf70(((struct s_14050c330_0 *)(a1))))));
    v5 = (struct class_146311690 *)sub_142a32210(a1);
    if (v5 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x4e8_8) == 0) {
        v6 = v4->f0xd8_32;
        v7 = sub_142a365b0(((struct class_14631b420 *)(a1)), v6, v3, a2->f0x1c_32);
        v8 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)v7)));
        if (v8 == 0) {
            return v2;
        }
        local_68 = v6;
        *(uint32_u *)&local_60[4] = 0;
        *(uint32_u *)local_60 = 0xffffffff;
        local_64 = 0xffffffff;
        local_78 = (uint64_t)local_60;
        local_70 = (uint64_t)&local_64;
        sub_142a294d0(a1);
        sub_14230ba90(((struct s_14230ba90_0 *)(local_58)), ((void *)(v8)), local_68, *(uint32_u *)&local_60[4], *(uint32_u *)local_60, local_64);
        *(uint128_u *)a3 = *(uint128_u *)local_58;
        a3->f0x10_64 = *(uint64_u *)&local_58[16];
        sub_142a3bf80(v5, v3);
    }
    return 0;
}

int32_t sub_142a3b7c0(struct class_14631b060 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    int32_t v1, v2, v16, v25, v33, v34, v47;
    struct s_142a3b7c0_32 *v3;
    uint8_t v4, v14, v37, v38;
    uint32_t v5, v11, v12, v13, v21, v28, v29, v43, v48, v49, v53;
    uint64_t v6, v8, v9, v19, v20, v22, v26, v30, v39, v41, v45, v46, v50, v54, v55;
    bool v7, v27, v35, v36, v56;
    struct s_142a3b7c0_33 *v10;
    struct s_142a3b7c0_34 *v15;
    uint16_t v17, v23, v44, v51;
    int64_t v18;
    struct s_141b19f00_0 *v24;
    struct s_142a3b7c0_36 *v31;
    void *v32, *v58;
    struct s_141b19f00_0 *v40;
    struct s_142a3b7c0_37 *v42;
    struct s_142a3b7c0_41 *v52;
    struct s_142a3b7c0_42 *v57;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[21];
    uint8_t local_58[24];

    v1 = a1->f0x16c_32;
    v2 = a1->f0x1e0_32;
    v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147bc7eb8));
    *(ptr_u *)&local_84[12] = a3;
    v4 = v1 > 0;
    v5 = (rbx & 0xffffffffffffff00) | v4;
    v6 = ((uint64_t)(sub_142a32210(a1)));
    if (v6 == 0) {
        if (__builtin_expect(!!((v4 & (v2 > v1)) == 0), 0)) {
            return v5;
        }
    } else {
        v7 = v1 < 1;
        v8 = sub_142a3be60(v3->f0x0_32, ((void *)(v3->f0x8_64)), v6);
        if ((v7 | (uint8_t)v8) != 0) {
            return (v8 & 0xffffffffffffff00) | (~(uint8_t)v8 & v4);
        }
        if (v2 <= v1) {
            return v5;
        }
    }
    v9 = sub_142a3b620(((void *)(a1->f0xe8_64)));
    v10 = (struct s_142a3b7c0_33 *)sub_1405917e0(((void *)(a1->f0xe8_64)));
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint8_t)v9 << 2) + 12);
        v12 = v11;
    } else {
        v13 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint8_t)v9 << 2) + 12);
        v11 = v13;
        v12 = v10->f0x20_8 == 0 ? v13 : -v13;
    }
    if (v11 == 0) {
        return v5;
    }
    v14 = a1->f0x1fd_8;
    v15 = ((struct s_14230b610_0 *)(*(ptr_u *)a2));
    *(uint8_t *)local_a4 = v9;
    *(ptr_u *)&local_84[4] = a2;
    if (v14 == 1) {
        sub_14230b610(v15, ((struct s_1405934a0_0 *)(sub_14076bf70(((struct s_14050c330_0 *)(a1))))));
    }
    v16 = v15->f0xd8_32;
    v17 = a1->f0x1f8_16;
    v18 = v12;
    *(uint32_u *)local_98 = v15->f0xdc_32;
    v19 = sub_142a365b0(((struct class_14631b420 *)(a1)), (uint32_t)v16, v18, *(uint32_u *)(*(uint64_u *)&local_84[4] + 28));
    if (__builtin_expect(!!(v15->f0x8_64 == 0), 1)) {
        if (__builtin_expect(!!(v15->f0xd8_32 == -1 && v15->f0xdc_32 != -1), 1)) {
            v20 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), 0);
            v21 = v1 - 1;
            v22 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), v21);
            if (__builtin_expect(!!((uint32_t)v20 == -1), 0)) {
                return v5;
            }
            v23 = v15->f0xe0_16;
            v24 = (struct s_141b19f00_0 *)sub_140787a40();
            v25 = *(uint32_u *)local_98;
            v26 = a1->f0x1d0_64;
            v27 = (int32_t)v20 > v25;
            v28 = v27 ? 0 : v21;
            *(uint8_t *)&local_70[20] = (v23 & (uint16_t)(((uint64_t)*(uint8_t *)local_a4 << 1) + 2)) != 0;
            v29 = v25 - (v27 ? (uint32_t)v20 : (uint32_t)v22);
            *(uint64_u *)&local_70[8] = v26;
            *(ptr_u *)local_70 = (void *)&g_1463171c0;
            *(uint32_u *)&local_70[16] = v29;
            ((void (*)(FD_ANYARGS))sub_141b19f00)(v24, local_70, (uint8_t)v29);
            local_9c = v28;
            v30 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v28)));
            if (v30 == 0) {
                return v5;
            }
            *(uint32_u *)local_84 = 0xffffffff;
            local_88 = 0xffffffff;
            local_8c = 0xffffffff;
            local_b0 = (uint64_t)&local_88;
            local_b8 = (uint64_t)local_84;
            sub_142a294d0(a1);
            sub_14230ba90(((struct s_14230ba90_0 *)(local_58)), ((void *)(v30)), local_9c, local_8c, *(uint32_u *)local_84, local_88);
            v31 = ((struct s_140001830_35 *)(*(ptr_u *)&local_84[12]));
            *(uint128_u *)v31 = *(uint128_u *)local_58;
            v31->f0x10_64 = *(uint64_u *)&local_58[16];
            v32 = (void *)sub_142a32210(a1);
            if (v32 == NULL) {
                return 0;
            }
            VCALL(v32, 114)(v32, v30, 1);
            return 0;
        }
    }
    v33 = (uint32_t)v17 >> 1;
    *(ptr_u *)local_98 = v15;
    v34 = ~v33 + v1;
    v35 = v16 <= v34;
    v36 = (int32_t)v19 > v34;
    v37 = (int32_t)v19 < v33;
    v38 = v16 >= v33;
    if ((uint32_t)v19 != -1) {
        if ((v37 & v38) == 0 && (v35 & v36) == 0) {
            return v5;
        }
    }
    v39 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), (uint32_t)v16);
    v40 = (struct s_141b19f00_0 *)sub_140787a40();
    v41 = *(uint8_t *)local_a4;
    v42 = ((struct s_1408bad70_58 *)(*(ptr_u *)local_98));
    v43 = a1->f0x1d4_32;
    local_a0 = a1->f0x1d0_32;
    v44 = (uint16_t)((v41 << 1) + 2) & v42->f0xe0_16;
    *(uint32_u *)local_a4 = v44;
    if (v44 != 0) {
        if ((uint32_t)v39 != (uint32_t)((struct class_146317ad0 *)((struct class_146317ad0 *)a1))->vf108() || (int32_t)v12 > -1) {
            if ((uint32_t)v39 != (uint32_t)((struct class_146317ad0 *)((struct class_146317ad0 *)a1))->vf109() || (int32_t)v12 < 1) goto L_b32;
            *(uint32_u *)&local_70[8] = local_a0;
            *(uint32_u *)&local_70[12] = v43;
            v45 = (uint64_t)&g_1463172b0;
            v46 = (uint64_t)local_70;
        } else {
            *(uint32_u *)&local_70[8] = local_a0;
            *(uint32_u *)&local_70[12] = v43;
            v45 = (uint64_t)&g_146317260;
            v46 = (uint64_t)local_70;
        }
        *(uint64_u *)v46 = v45;
        sub_141b19f00(v40, ((struct s_141b19f00_1 *)(v46)));
        return 0;
    }
L_b32:
    v47 = v33 * v12;
    if (v47 < 1) {
        if (v47 > -1) {
            return ((uint64_t)v43 & 0xffffffffffffff00) | 1;
        }
        v48 = (uint32_t)sub_142a2d4f0(((void *)(*(uint64_u *)(((char *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), 0))) + 248))));
        if ((int32_t)(v48 + v47) >= 0) {
            v49 = v47;
            goto L_b39;
        }
        v49 = -v48;
    } else {
        v50 = sub_142a2d4f0(((void *)(*(uint64_u *)(((char *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (uint32_t)(v1 - 1)))) + 248))));
        if ((int32_t)(v50 + (uint32_t)v47) < v2) {
            v49 = v47;
            goto L_b39;
        }
        v49 = v2 + ~(uint32_t)v50;
    }
    if (v49 == 0) {
        return ((uint64_t)v43 & 0xffffffffffffff00) | 1;
    }
L_b39:
    v51 = *(uint16_u *)local_a4;
    *(uint32_u *)&local_70[8] = local_a0;
    *(uint32_u *)&local_70[12] = v43;
    *(ptr_u *)local_70 = (void *)&g_1463171c0;
    *(uint32_u *)&local_70[16] = v49;
    *(uint8_t *)&local_70[20] = v51 != 0;
    sub_141b19f00(v40, ((struct s_141b19f00_1 *)(local_70)));
    v52 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_84[4]));
    v53 = *(uint32_u *)(*(uint64_u *)local_98 + 216) - v49;
    local_9c = v53;
    v54 = sub_142a365b0(((struct class_14631b420 *)(a1)), v53, v18, v52->f0x1c_32);
    v55 = ((uint64_t)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)v54)));
    v56 = v55 == 0;
    v5 = ((uint64_t)v43 & 0xffffffffffffff00) | (uint8_t)v56;
    if (v56) {
        return v5;
    }
    *(uint32_u *)local_84 = 0;
    local_88 = 0xffffffff;
    local_8c = 0xffffffff;
    local_b0 = (uint64_t)&local_8c;
    local_b8 = (uint64_t)&local_88;
    sub_142a294d0(a1);
    sub_14230ba90(((struct s_14230ba90_0 *)(local_58)), ((void *)(v55)), local_9c, *(uint32_u *)local_84, local_88, local_8c);
    v57 = ((struct s_140001830_35 *)(*(ptr_u *)&local_84[12]));
    *(uint128_u *)v57 = *(uint128_u *)local_58;
    v57->f0x10_64 = *(uint64_u *)&local_58[16];
    v58 = (void *)sub_142a32210(a1);
    if (v58 == NULL) {
        return v5;
    }
    VCALL(v58, 114)(v58, v55, 1);
    return v5;
}

void sub_142a3bd00(struct class_14631b060 *a1, struct s_14230ba90_0 *a2, struct s_142a3bd00_2 *a3)
{
    uint64_t v1, v13, v15;
    struct s_142a3bd00_32 *v2;
    struct s_1405934a0_0 *v3;
    struct s_142a364b0_3 *v4;
    uint32_t v5, v6, v8, v10, v14;
    bool v7;
    struct s_14230b1e0_0 *v9;
    uint16_t v11;
    int64_t v12;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_3c[4];

    v1 = sub_142a3b620(((void *)(a1->f0xe8_64)));
    v2 = (struct s_142a3bd00_32 *)a3->f0x0_64;
    v3 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v4 = (struct s_142a364b0_3 *)sub_141a3f1e0(((void *)(v2->f0x0_64)), v2->f0x8_64, v3);
    local_48 = 0;
    local_4c = 0xffffffff;
    v5 = a3->f0xc_32;
    v6 = a3->f0x10_32;
    v7 = (uint8_t)v1 != 0;
    if (__builtin_expect(!!((v7 ? v6 : v5) == 0), 0)) {
        v8 = 0xffffffff;
        v9 = NULL;
        v10 = 0xffffffff;
    } else {
        if ((uint8_t)v1 == 0) {
            v11 = 2;
            v12 = a1->f0x68_32 != 2 ? v5 : -v5;
        } else {
            v13 = sub_142a3b640(((void *)(a1->f0xe8_64)));
            v11 = 4;
            v12 = (uint8_t)v13 == 0 ? v6 : -v6;
        }
        sub_142a364b0(((struct class_14631b420 *)(a1)), v12, (v2->f0xe0_16 & v11) != 0, v4, ((uint64_t)(&local_48)), ((uint64_t)(&local_4c)), a3->f0x1c_32);
        v14 = local_4c;
        v9 = (struct s_14230b1e0_0 *)local_48;
        local_50 = v14;
        if (v14 == -1) {
            v8 = 0xffffffff;
            v10 = 0xffffffff;
        } else {
            sub_14230b1e0(v9, a3->f0x1c_32, local_3c, ((uint64_t)(&local_50)));
            v10 = v14;
            v8 = local_50;
        }
    }
    v15 = sub_142a2d4a0(((struct class_14631b420 *)(a1)), v10);
    sub_14230ba90(a2, v9, v10, (uint32_t)v15, v7 ? 0xffffffff : v8, v7 ? v8 : 0xffffffff);
    return;
}

int8_t sub_142a3be60(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v5;
    uint128_t v7, v11;
    void *v10;

    v1 = a1 << 4;
    if (a1 == 0) {
        v2 = 0;
    } else {
        v3 = a1 - 1;
        v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(a2)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a3) goto continue_142a3bef0;
                    v15 = v14 | (v9 << 4);
                    if (((v15 == v1) | (v15 == -1)) != 0) {
                        v2 = v1;
                        return (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != (uint64_t)v1 * 9;
                    }
                    v16 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) break;
                        v17 = v16 + 1;
                        if (v1 == v17) {
                            v2 = v1;
                            return (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != (uint64_t)v1 * 9;
                        }
                        v16 = v17;
                    }
                    v2 = v16;
                    return (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != (uint64_t)v1 * 9;
                continue_142a3bef0:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1;
    }
    return (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != (uint64_t)v1 * 9;
}

void sub_142a3bf80(struct class_146311690 *a1, int32_t a2)
{
    struct s_142a3bf80_32 *v1;
    struct s_142a31e30_0 *v2;
    uint64_t v3;

    v1 = (struct s_142a3bf80_32 *)sub_142a3c000(a1);
    if (v1 == NULL || v1->f0x16c_32 - v1->f0x1ec_32 < 2) {
        return;
    }
    if (!((uint8_t)((struct class_146311690 *)(a1))->sub_142a3c020() == 0)) {
        sub_142a3c030(a1, a2 > 0);
        if (a2 < 1) {
            v3 = sub_142a3c210(a1, 1);
        } else {
            v3 = sub_142a3c0d0(a1, 1);
        }
        a1->f0x4e8_8 = v3;
    } else {
        v2 = (struct s_142a31e30_0 *)sub_142a3c000(a1);
        if (v2 != NULL) {
            sub_142a31e30(v2, (uint32_t)a2); return;
        }
    }
    return;
}

uint64_t sub_142a3c000(struct class_146311690 *a1)
{
    return ((uint64_t)(sub_14230b250(((struct class_146311690 *)(a1))->vf122())));
}

int32_t class_146311690::sub_142a3c020()
{
    if (this->f0x4eb_8 == 1) {
        return sub_142a3c670(this);
    }
    return 0;
}

void sub_142a3c030(struct class_146311690 *a1, uint8_t a2)
{
    struct s_142a3c030_32 *v1;
    int32_t v2, v5;
    int32_t v3, v6, v7;
    uint64_t v4;

    ((struct class_146311690 *)(a1))->sub_142a3c530();
    v1 = (struct s_142a3c030_32 *)sub_142a3c000(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x16c_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x1e0_32;
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(*(uint64_u *)(v1->f0x170_64 + (v4 << 3))))) != 0) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    v5 = (uint32_t)sub_142a3c540(a1, (uint32_t)v4);
    a1->f0x4ec_32 = v5;
    v6 = (((uint32_t)a2 - 1) | 1) + v5;
    v7 = v6 < v3 ? v6 : 0;
    a1->f0x4f0_32 = v7;
    if (__builtin_expect(!!(v7 <= -1), 0)) {
        a1->f0x4f0_32 = v3 - 1;
    }
    return;
}

int32_t sub_142a3c0d0(struct class_146311690 *a1, uint8_t a2)
{
    void *v1, *v10;
    struct s_142a3c0d0_32 *v2;
    uint32_t v3;
    struct class_146528770 *v4;
    struct s_142a3c0d0_33 *v5;
    float v6, v7, v9;
    struct s_142a3c0d0_34 *v8;
    uint64_t v11;
    uint8_t local_80[8];
    uint8_t local_78[16];

    v1 = (void *)((struct class_146311690 *)(a1))->vf122();
    v2 = (struct s_142a3c0d0_32 *)sub_14230b250(v1);
    if (!(v2 == NULL)) {
        v4 = (struct class_146528770 *)sub_1405c63d0(v2->f0x16c_32, ((void *)(v2->f0x170_64)), 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_142a3c0d0_33 *)((struct class_146528770 *)(v4))->sub_140593e30();
        v6 = v5->f0x0_f32;
        v7 = v5->f0x4_f32;
        v8 = (struct s_142a3c0d0_34 *)sub_1405917e0(((void *)(v2->f0xe8_64)));
        if (v8 == NULL) {
            v9 = 0.0f;
        } else {
            v9 = as_f32(v8->f0x18_32);
        }
        v10 = (void *)((struct class_146311690 *)(a1))->vf122();
        VCALL(v10, 66)(v10, local_78);
        v11 = a1->f0x3b0_64;
        *(uint64_u *)local_80 = v11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 63))(v1)   == 0) {
            *(float_u *)&local_80[4] = f32_min_x86(v9 + v7 + as_f32((uint32_t)v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 1, 3, 3)), *(float_u *)&local_78[12]);
        } else {
            *(float_u *)local_80 = f32_min_x86(as_f32((uint32_t)v11) + (v9 + v6), *(float_u *)&local_78[8]);
        }
        v3 = (uint32_t)sub_142a3c3c0(a1, ((struct s_140005030_32 *)(local_80)), a2);
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_142a3c210(struct class_146311690 *a1, uint8_t a2)
{
    void *v1;
    struct s_142a3c210_32 *v2;
    uint32_t v3;
    struct class_146528770 *v4;
    struct s_142a3c210_33 *v5;
    float v6, v7, v9;
    struct s_142a3c210_34 *v8;
    uint64_t v10;
    uint8_t local_70[8];

    v1 = (void *)((struct class_146311690 *)(a1))->vf122();
    v2 = (struct s_142a3c210_32 *)sub_14230b250(v1);
    if (!(v2 == NULL)) {
        v4 = (struct class_146528770 *)sub_1405c63d0(v2->f0x16c_32, ((void *)(v2->f0x170_64)), 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_142a3c210_33 *)((struct class_146528770 *)(v4))->sub_140593e30();
        v6 = v5->f0x0_f32;
        v7 = v5->f0x4_f32;
        v8 = (struct s_142a3c210_34 *)sub_1405917e0(((void *)(v2->f0xe8_64)));
        if (v8 == NULL) {
            v9 = 0.0f;
        } else {
            v9 = v8->f0x18_f32;
        }
        v10 = a1->f0x3b0_64;
        *(uint64_u *)local_70 = v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 63))(v1)   == 0) {
            *(float_u *)&local_70[4] = f32_max_x86(as_f32((uint32_t)v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 1, 3, 3)) - (v9 + v7), 0.0f);
        } else {
            *(float_u *)local_70 = f32_max_x86(as_f32((uint32_t)v10) - (v9 + v6), 0.0f);
        }
        v3 = (uint32_t)sub_142a3c3c0(a1, ((struct s_140005030_32 *)(local_70)), a2);
    } else {
        v3 = 0;
    }
    return v3;
}

void *class_146311690::vf122()
{
    struct s_142a3c330_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142a3c330_32 *)sub_140591360(sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0));
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, &local_1c);
        sub_141be2f20(&local_20);
        if (local_1c == local_20) {
            v1 = (struct s_142a3c330_32 *)sub_140591360(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), 0));
        }
    }
    return (void *)v1;
}

int8_t sub_142a3c3c0(struct class_146311690 *a1, struct s_142a3c3c0_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_142a3c3c0_32 *v3;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_142a3c4a0(((struct s_14050c330_0 *)(a1))) == 0), 1)) {
        return 0;
    }
    v1 = (void *)((struct class_146311690 *)(a1))->vf122();
    v2 = VCALL(v1, 62)(v1);
    sub_145827560(((struct s_14050c330_0 *)(a1)), ((struct s_140196350_32 *)(&local_30)));
    a1->f0x38c_64 = local_30;
    v3 = (struct s_142a3c3c0_32 *)sub_14585e630(((struct s_14050c330_0 *)(a1)));
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)v2 == 0) {
        v4 = sub_14585e610(((struct s_142a28bd0_0 *)(v3)));
    } else {
        v4 = sub_14585e620(((struct s_142a28bd0_0 *)(v3)));
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x3b0_64 = v3->f0x10_64;
        a1->f0x290_32 = 0;
        a1->f0x1c0_64 = (uint64_t)a1 + 464;
        a1->f0x1c8_64 = 0;
        a1->f0x4ca_8 = 0;
        sub_142a2a680(((struct s_14050c330_0 *)(a1)), a3);
        return 1;
    }
    return 0;
}

int32_t sub_142a3c4a0(struct s_1419db1e0_0 *a1)
{
    struct s_142a3c4a0_32 *v1;

    v1 = (struct s_142a3c4a0_32 *)sub_1419db1e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142a3c4d0(((struct s_14050c330_0 *)(v1->f0x0_64)), ((struct s_14050c330_0 *)(v1->f0x8_64)));
}

int32_t sub_142a3c4d0(struct s_142a3c4d0_0 *a1, struct s_142a3c4d0_1 *a2)
{
    uint64_t v1, v4;
    uint16_t v2, v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x148_32;
        if ((uint8_t)sub_14530e200(v2) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_144f82050(v2);
        }
    }
    if (a1 != NULL) {
        v3 = a1->f0x148_32;
        if ((uint8_t)sub_14530e200(v3) != 0) {
            v4 = sub_144f82050(v3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v4);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)0);
}

void class_146311690::sub_142a3c530()
{
    this->f0x4ec_64 = 0xffffffffffffffff;
    return;
}

int32_t sub_142a3c540(struct class_146311690 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v11, v12, v13;
    void *v5, *v9;
    uint128_t v6;

    if ((uint8_t)sub_142a3c610(a1) == 0) {
        return 0xffffffff;
    }
    if ((int32_t)a1->f0x4d4_32 <= (int32_t)a2) {
        return 0xffffffff;
    }
    v2 = a1->f0x4d0_32 - 1;
    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x4d8_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 144;
        v10 = movemask8x16(v_eq8x16(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v9));
        if (v10 == 0) goto continue_142a3c5e2;
        v11 = (uint16_t)v10;
        do {
            v12 = ctz32(v11);
            if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v12 << 3) + 16) == a2) {
                return *(uint32_u *)(((char *)(v5)) + (uint64_t)(((v8 << 4) | v12) >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
            }
            v13 = (v11 - 1) & v11;
            v11 = v13;
        } while (v11 != 0);
    continue_142a3c5e2:
        v7 = v8 + 1;
    }
}

int8_t sub_142a3c610(struct class_146311690 *a1)
{
    void *v1;
    struct s_142a3c610_32 *v2;
    uint32_t v3;

    v1 = (void *)((struct class_146311690 *)(a1))->vf123();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_142a3c610_32 *)sub_14230b250(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_145a54f50(((void *)(v2->f0x70_64))) != 0) {
            v3 = v2->f0x1e0_32;
            if (v3 <= v2->f0x1e4_32) {
                return (int32_t)v2->f0x16c_32 > 1;
            }
        }
    }
    return 0;
}

uint64_t class_146311690::vf123()
{
    return ((uint64_t)(this->vf122()));
}

int8_t sub_142a3c670(struct class_146311690 *a1)
{
    struct s_142a3c670_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a3c670_32 *)sub_142a3c6a0(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x148_8 & 1) == 0;
    }
    return v2;
}

uint64_t sub_142a3c6a0(int32_t a1, void *a2)
{
    return sub_14587b610((uint32_t)a1, a2);
}

void sub_142a3c6b0(struct class_14631b060 *a1, struct s_142a39c20_1 *a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_8[8];

    if (a3 != 0) {
        v1 = 0x7f7fffff;
    } else {
        a4 = 0x7f7fffff;
        v1 = a5;
    }
    *(uint32_u *)local_8 = a4;
    *(uint32_u *)&local_8[4] = v1;
    ((struct class_146317ad0 *)(a1))->sub_142a39c20(a2, local_8);
    return;
}

float sub_142a3c6f0(uint128_t a1, struct s_142a3c6f0_1 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_14530ec80(a1, 1.0f);
    if (a2 != NULL) {
        v2 = as_f32((uint32_t)v1);
        do {
            v3 = sub_14530ec80(a2->f0x30_32, 1.0f);
            a2 = (struct s_142a3c6f0_1 *)a2->f0x70_64;
            v2 = as_f32((uint32_t)v3) + v2;
        } while (a2 != NULL);
        v1 = insert128(v3, as_u32(v2), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_142a3c760(uint128_t a1, struct s_142a3c760_1 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_14530ec80(a1, 1.0f);
    if (a2 != NULL) {
        v2 = as_f32((uint32_t)v1);
        do {
            v3 = sub_14530ec80(a2->f0x38_32, 1.0f);
            a2 = (struct s_142a3c760_1 *)a2->f0x70_64;
            v2 = as_f32((uint32_t)v3) + v2;
        } while (a2 != NULL);
        v1 = insert128(v3, as_u32(v2), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_142a3c7d0(uint128_t a1, struct s_142a3c7d0_1 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_14530ec80(a1, 1.0f);
    if (a2 != NULL) {
        v2 = as_f32((uint32_t)v1);
        do {
            v3 = sub_14530ec80(a2->f0x34_32, 1.0f);
            a2 = (struct s_142a3c7d0_1 *)a2->f0x70_64;
            v2 = as_f32((uint32_t)v3) + v2;
        } while (a2 != NULL);
        v1 = insert128(v3, as_u32(v2), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_142a3c840(uint128_t a1, struct s_142a3c840_1 *a2)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_14530ec80(a1, 1.0f);
    if (a2 != NULL) {
        v2 = as_f32((uint32_t)v1);
        do {
            v3 = sub_14530ec80(a2->f0x3c_32, 1.0f);
            a2 = (struct s_142a3c840_1 *)a2->f0x70_64;
            v2 = as_f32((uint32_t)v3) + v2;
        } while (a2 != NULL);
        v1 = insert128(v3, as_u32(v2), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

int8_t sub_142a3c8b0(void *a1)
{
    struct s_142a3c8b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a3c8b0_32 *)sub_1405917e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32 == 0;
    }
    return v2;
}

int8_t class_146316bd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_140591820)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fb60__vf3(((uint64_t)((struct class_14630fb60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146316bd0__vf4(uint64_t a1, void *a2)
{
    sub_140591820(a2);
    return a2;
}

void sub_142a3c930(struct class_14631b060 *a1, struct s_142a3c930_1 *a2, uint128_t a3, float a4, uint64_t a5)
{
    void *v1;
    struct s_142a3c930_32 *v2;
    struct s_142a3c930_33 *v3;
    uint64_t v4, v20;
    uint128_t v5, v6, v16, v21, v22, v24, v25, v27, v28, v29;
    int32_t v7, v12, v17, v41;
    uint8_t v8, v11, v23;
    uint32_t v9, v14, v15;
    bool v10, v26, v31, v33;
    float v13, v18, v19, v32, v34, v35, v36, v37, v38, v39, v40, v42;
    struct s_142a3c930_34 *v30;
    uint8_t local_11a;
    uint8_t local_119[17];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];

    v1 = (void *)a1->f0xe8_64;
    v2 = (struct s_142a3c930_32 *)a5;
    *(float_u *)&local_119[1] = a4;
    v3 = (struct s_142a3c930_33 *)sub_1405917e0(v1);
    if (v3 == NULL) {
        v4 = sub_14530ee10(((struct s_14050c330_0 *)(a1)));
        v5 = v2->f0x0_32;
        v6 = v2->f0x4_32;
        local_11a = (uint32_t)v4 == 1;
        v7 = *(uint32_u *)(a1->f0x1fb_8 != 0 ? (uint64_t)a1 + 364 : (uint64_t)a1 + 480);
        *(uint32_u *)&local_119[5] = 0;
        v8 = 0;
    } else {
        v9 = v3->f0x1c_32;
        local_11a = 1;
        v10 = v9 == 1;
        v8 = v10;
        if (!v10) {
            local_11a = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(a1))) == 1;
        }
        v5 = v2->f0x0_32;
        v6 = v2->f0x4_32;
        v11 = v3->f0x20_8;
        v12 = *(uint32_u *)(a1->f0x1fb_8 != 0 ? (uint64_t)a1 + 364 : (uint64_t)a1 + 480);
        *(uint32_u *)&local_119[5] = (__clobbered_rdx & 0xffffffffffffff00) | v11;
        if (__builtin_expect(!!(v11 == 1), 0)) {
            if (v12 < 1) {
                a2->f0x0_32 = 0;
                v13 = 0.0f;
                a2->f0x4_f32 = v13;
                return;
            }
            *(ptr_u *)&local_119[9] = a2;
            v14 = v12 - 1;
            v15 = 0xffffffff;
            v7 = v12;
            goto L_b9;
        }
        v7 = v12;
    }
    if (__builtin_expect(!!(v7 < 1), 0)) {
        a2->f0x0_32 = 0;
        v13 = 0.0f;
        a2->f0x4_f32 = v13;
        return;
    }
    *(ptr_u *)&local_119[9] = a2;
    v14 = 0;
    v15 = 1;
L_b9:
    v16 = 0;
    v17 = 0;
    v18 = 0.0f;
    v19 = 0.0f;
    do {
        v20 = *(uint64_u *)&g_147bc7380;
        local_100 = 0;
        *(uint8_t *)local_119 = 0;
        local_108 = v20;
        ((struct class_146317ad0 *)(a1))->sub_142a3a2d0(v14, &local_100, &local_108, ((uint64_t)(local_119)));
        sub_1405c63f0(local_f8);
        v21 = local_108;
        v22 = v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = movemask64x2(v_shuffle32x4(v22, v22, 0, 0, 5, 5));
        if ((v23 & 1) != 0) {
            v24 = v5;
        } else {
            v24 = v21;
        }
        if (__builtin_expect(!!((v23 & 2) != 0), 1)) {
            v25 = v6;
        } else {
            v25 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
        }
        v26 = v8 == 0;
        if (v26) {
            if (__builtin_expect(!!(local_11a != 0), 1)) {
                v27 = a3;
            } else {
                v27 = insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v24)), 0, 32);
            }
            sub_1406ce820(((struct s_1406ce820_0 *)(local_f8)), v27, v16);
            v28 = v24;
            v29 = v6;
        } else {
            sub_1406ce820(((struct s_1406ce820_0 *)(local_f8)), a3, v16);
            v28 = v5;
            v29 = v25;
        }
        sub_1405c6420(((struct s_140007210_32 *)(local_f8)), v28, v29);
        v30 = (struct s_142a3c930_34 *)local_100;
        if (v30 == NULL) {
            v31 = *(uint8_t *)local_119 == 1;
        } else {
            sub_140b46740(v30, ((struct s_140070be0_0 *)(local_f8)));
            v31 = v30->f0x155_8 == 1;
        }
        if (__builtin_expect(!!(v31), 0)) {
            v32 = *(float_u *)&local_119[1];
            v17 = v17 + 1;
        } else {
            v32 = 0.0f;
        }
        v33 = v8 != 0;
        if (v33) {
            v34 = 0.0f;
        } else {
            v34 = v32;
        }
        if (!v33) {
            v32 = 0.0f;
        }
        v35 = as_f32((uint32_t)v24) + v34;
        v36 = v35;
        if (v33) {
            v36 = 0.0f;
        }
        v37 = v18 + v36;
        v38 = as_f32((uint32_t)v25) + v32;
        if (v26) {
            v39 = 0.0f;
            v18 = v37;
        } else {
            v39 = v38;
            v18 = f32_max_x86(v37, v35);
        }
        v40 = v19 + v39;
        if (v33) {
            v19 = v40;
        } else {
            v19 = f32_max_x86(v40, v38);
            if (__builtin_expect(!!(local_11a == 0), 1)) {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v35), 0, 32);
            } else {
                a3 = insert128(v24, as_u32(v35 + as_f32((uint32_t)a3)), 0, 32);
            }
        }
        if (!v26) {
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v38), 0, 32);
        }
        v41 = v14 + v15;
        v14 = v41;
    } while ((uint8_t)(*(uint8_t *)&local_119[5] != 0 ? (uint32_t)((int32_t)v14 > -1) : (uint32_t)((int32_t)v14 < v7)) != 0);
    a2 = ((struct s_140008a30_3 *)(*(ptr_u *)&local_119[9]));
    a2->f0x0_f32 = v18;
    a2->f0x4_f32 = v19;
    if (v17 < 1) {
        return;
    }
    if (v33) {
        v42 = 0.0f;
    } else {
        v42 = *(float_u *)&local_119[1];
    }
    a2->f0x0_f32 = v18 - v42;
    if (!v33) {
        *(uint32_u *)&local_119[1] = 0;
    }
    v13 = v19 - *(float_u *)&local_119[1];
    a2->f0x4_f32 = v13;
    return;
}

void sub_142a3cce0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975378;
    return;
}
