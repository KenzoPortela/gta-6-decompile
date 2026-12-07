#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409e46c0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_14112e650.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/stats/stats_1414889b0.h"
#include "americas/src/sub_story/game/script/script_1418abdd0.h"
#include "americas/src/sub_story/game/stats/stats_1418abf00.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/scene/scene_141fe8e10.h"
#include "americas/src/sub_story/game/scene/scene_141fe8e50.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420aef30.h"
#include "americas/src/sub_story/game/script/script_142892060.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"
#include "americas/src/sub_story/game/script/script_142892180.h"
#include "americas/src/sub_story/game/script/script_142892280.h"
#include "americas/src/sub_story/game/script/script_1428922f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/stats/stats_142f0deb0.h"
#include "americas/src/sub_story/game/audio/audio_14332a6a0.h"
#include "americas/src/sub_story/game/camera/camera_143332dd0.h"
#include "americas/src/sub_story/game/camera/camera_143332f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/script/script_144f61d10.h"
#include "americas/src/sub_story/game/script/script_144f61e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e840.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"
#include "americas/src/sub_story/game/system/system_145838160.h"
#include "americas/src/sub_story/game/audio/audio_145d21240.h"

struct class_14639f720 *class_1463aada0::vf1()
{
    struct class_14639f720 *v1;

    v1 = (struct class_14639f720 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_14639f720 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aada0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a636d0));
}

struct class_14639f720 *class_14639f720::ctor(struct class_1463aada0 *a2)
{
    ((struct class_14639f600 *)((struct class_14639f600 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639f720_vtbl *)((void *)&g_14639f720));
    return this;
}

struct class_14639f600 *class_14639f600::ctor(struct class_14639f3e0 *a2)
{
    ((struct class_14639f4f0 *)((struct class_14639f4f0 *)this))->ctor(a2);
    this->vt = ((struct class_14639f600_vtbl *)((void *)&g_14639f600));
    return this;
}

struct class_14639f4f0 *class_14639f4f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_14639f4f0::vf1()
{
    this->sub_142f0efb0();
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf1(); return;
}

void class_14639f600::vf3(struct s_140003c30_33 *a2)
{
    struct s_142f0e010_32 *v1;

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf3(a2);
    if (a2 != NULL) {
        v1 = (struct s_142f0e010_32 *)this->f0x8_64;
        if (v1->f0x48_16 != 0) {
            sub_143332f00(((char *)((void *)v1)) + 64); return;
        }
    }
    return;
}

void class_14639f4f0::vf4(uint8_t a2)
{
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf4(a2);
    this->sub_142f0efb0(); return;
}

void class_14639f4f0::vf5(struct s_1400095e0_32 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf5(a2);
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            v6 = *(uint64_u *)(((char *)(v2)) + v4) + 16;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x400000;
            v4 = v5;
        } while (v3 != v4);
    }
    this->sub_142f0efb0(); return;
}

struct class_1463a7b90 *class_14639f4f0::vf6()
{
    struct class_1463a7b90 *v1;
    uint16_t v2, v4, v32;
    uint32_t v3;
    uint64_t v5, v8, v9, v10, v12, v13, v30, v31, v34, v35;
    v256_t v6, v7, v11, v22, v23, v24, v25, v26;
    void *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v29, *v33;
    uint128_t v27, v28;
    uint32_t local_8c;

    v1 = (struct class_1463a7b90 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = *(uint32_u *)(this->f0x8_64 + 8);
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1463a7b90_vtbl *)((void *)&g_1463a7b90));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    v2 = this->f0x48_16;
    v3 = this->f0x58_16 + (uint32_t)v2;
    if (v3 == 0) {
        v4 = v2;
    } else {
        local_8c = v3;
        v5 = sub_144d9c140(8, (uint64_t)v3 << 5);
        v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v7 = v_eq32x8(v6, v6);
        v8 = (uint64_t)v3 + 0x7ffffffffffffff;
        v9 = v8 & 0x7ffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(v5 + v12);
            v15 = ((char *)(v14)) + 64;
            v16 = ((char *)(v14)) + 96;
            v17 = ((char *)(v14)) + 32;
            v18 = ((char *)(v14)) + 192;
            v19 = ((char *)(v14)) + 224;
            v20 = ((char *)(v14)) + 128;
            v21 = ((char *)(v14)) + 160;
            v22 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v7);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v7);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            v13 = v13 + 8;
            v12 = v12 + 256;
        } while (v10 != v13);
        v4 = this->f0x48_16;
        v1->f0x2a_16 = v3;
        v1->f0x20_64 = v5;
    }
    if (v4 != 0) {
        v29 = (void *)this->f0x40_64;
        v30 = (uint32_t)v4 << 3;
        v31 = 0;
        do {
            sub_142f0fb10(this, ((struct s_142f0fb10_1 *)(*(uint64_u *)(((char *)(v29)) + v31))), v1);
            v31 = v31 + 8;
        } while (v30 != v31);
    }
    v32 = this->f0x58_16;
    if (v32 != 0) {
        v33 = (void *)this->f0x50_64;
        v34 = (uint32_t)v32 << 3;
        v35 = 0;
        do {
            sub_142f0fb10(this, ((struct s_142f0fb10_1 *)(*(uint64_u *)(((char *)(v33)) + v35))), v1);
            v35 = v35 + 8;
        } while (v34 != v35);
    }
    return v1;
}

void class_14639f4f0::vf7(void *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_142f0e3c0_32 *v3;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 != NULL) {
        v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
        v2 = 0;
        while (v1 != v2) {
            local_54 = 0;
            local_50 = 0;
            local_48 = 0;
            local_55 = 0;
            VCALL(a2, 7)(a2, v2, &local_54, &local_48, &local_50, &local_55);
            v3 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
            v4 = local_54;
            if (sub_142f0ecb0(v3->f0x3c_32, ((void *)(v3->f0x40_64)), v4) != 0) {
                this->vt->vf29(this, v4);
                this->sub_142f0edf0(local_48, local_50, local_54, 0, local_55);
            }
            v5 = v2 + 1;
            v2 = v5;
        }
    }
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf7(a2);
    this->sub_142f0efb0();
    return;
}

int8_t class_14639f720::vf11(uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)((struct class_14639f600 *)((struct class_14639f600 *)__noarg))->vf11(a2) | (a2 == 5);
    return v1;
}

float class_1463a0030::vf13()
{
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = 0;
    local_19 = 0;
    this->vt->vf18(this, &local_14, &local_18, &local_19);
    return (float)(int64_t)(uint64_t)local_14 / (float)(int64_t)(uint64_t)local_18;
}

int8_t class_14639f400::vf15(uint32_t a2)
{
    return *(uint32_u *)(this->f0x8_64 + 12) == a2;
}

int32_t class_1463a0030::vf18(void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142f0e550_32 *v5;

    *(uint8_t *)a4 = *(uint8_t *)a4 | this->f0x14_8;
    v1 = this->f0x28_16;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_142f0e57e;
        if ((v5->f0x10_8 & 1) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    continue_142f0e57e:
        v4 = v4 + 8;
    } while (v3 != v4);
    return v3;
}

void class_1463a0030::vf19(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)(v2)) + v4);
        if (v5 == 0) goto continue_b6;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int32_t class_1463a0030::vf21()
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = v1;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + (v3 << 3)) + 8);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = VCALL(v5, 46)(v5, v4);
                v4 = this->f0x28_16;
            }
            v2 = v2 + (uint32_t)v6;
            v3 = v3 + 1;
        } while (v3 < (uint16_t)v4);
    }
    return v2;
}

uint64_t class_14639f400::vf24()
{
    uint64_t rdx;

    return this->vt->vf25__purecall(this, rdx);
}

uint64_t class_1463a0030::vf25(uint32_t a2)
{
    struct s_142f0e650_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v5;
    int32_t v6;

    v1 = (struct s_142f0e650_32 *)this->f0x8_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = v3;
    v5 = (uint32_t)v2 << 2;
    do {
        if (*(uint32_u *)v4 != a2) goto continue_142f0e670;
        v6 = (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 2);
        if (v6 == -1 || v6 >= this->f0x28_16) break;
        return *(uint64_u *)(this->f0x20_64 + ((uint64_t)(uint32_t)v6 << 3));
    continue_142f0e670:
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    return 0;
}

uint64_t class_14639f600::vf28()
{
    uint64_t v1, v2, v4;
    struct s_142f0e900_1 *v3;

    v1 = ((struct class_14639f4f0 *)((struct class_14639f4f0 *)this))->vf28();
    if (this->f0x48_16 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_142f0e900_1 *)this->vt->vf24(this, *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + (v2 << 3)) + 16));
        if (v3 != NULL) {
            v4 = this->vt->vf33(this, (uint32_t)v2);
            sub_142f0e900(((struct class_14639f4f0 *)(this)), v3, (uint32_t)v4);
        }
        v1 = this->f0x48_16;
        v2 = v2 + 1;
    } while (v2 < v1);
    return v1;
}

uint64_t class_14639f600::vf29(uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v8;
    uint64_t v3, v7, v9;
    struct s_142f0e720_32 *v4;
    struct s_142f0e720_33 *v5;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            if (*(uint32_u *)*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == a2) {
                return v1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v4 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
    v5 = (struct s_142f0e720_33 *)sub_142f0ecb0(v4->f0x3c_32, ((void *)(v4->f0x40_64)), a2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return (uint64_t)v5;
    }
    sub_141488a00(v5, 1);
    v5->f0x10_32 = v5->f0x10_32 | 0x400100;
    v6 = this->f0x28_16;
    if (__builtin_expect(!!(v6 == this->f0x2a_16), 0)) {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), (uint64_t)v6 + 16, v6);
        v7 = this->f0x28_16;
    } else {
        v7 = v6;
    }
    v8 = (void *)this->f0x20_64;
    this->f0x28_16 = v7 + 1;
    v9 = (uint16_t)v7;
    *(ptr_u *)(((char *)(v8)) + (v9 << 3)) = v5;
    return v9;
}

void class_14639f4f0::vf30(struct s_142f0e7c0_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_142f0e950(a2, 0);
    }
    ((void (*)(FD_ANYARGS))sub_1400266b0)(a2->f0x18_64, __noarg);
    v1 = (void *)sub_142f0e9f0(this);
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, this);
    }
    v2 = this->vt->vf33(this, this->f0x48_16);
    sub_142f0e900(this, ((struct s_140026830_32 *)(a2)), (uint32_t)v2); return;
}

void class_14639f4f0__vf31(uint64_t a1, struct s_142f0e840_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141488a00(a2, 1);
    ((void (*)(FD_ANYARGS))sub_1400266b0)(a2->f0x18_64, 0); return;
}

int16_t class_14639f4f0::vf32()
{
    uint16_t v1, v3;
    uint64_t v2, v6;
    struct s_142f0e870_32 *v4;
    struct s_142f0e900_1 *v5;

    v1 = this->f0x48_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x40_64 + (v2 << 3))));
        if (v4 != NULL) {
            v5 = (struct s_142f0e900_1 *)this->vt->vf24(this, v4->f0x10_32);
            v6 = this->vt->vf33(this, (uint32_t)v2);
            sub_142f0e900(this, v5, (uint32_t)v6);
            v3 = this->f0x48_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int8_t class_14639f4f0::vf33()
{
    uint8_t v1;

    v1 = (uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x14_8) ^ 1;
    return v1;
}

void sub_142f0e900(struct class_14639f4f0 *a1, struct s_142f0e900_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 != NULL) {
        sub_141488a00(a2, a3);
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = sub_144f61e40((uint8_t)a2->f0x10_32);
            VCALL(v1, 4)(v1, a2, (uint32_t)v2); return;
        }
    }
    return;
}

uint64_t sub_142f0e950(struct s_142f0e950_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint8_t local_24[12];

    a1->f0x10_8 = a1->f0x10_8 & 0x3e;
    a1->f0x28_32 = 0;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    sub_142f0ea30(((struct s_1400c71e0_0 *)(a1)));
    if (a2 != 0 && (a1->f0x13_8 & 2) != 0) {
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 13)(v2, local_24);
        }
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 5)(v3);
    }
    v4 = (void *)(*(uint64_u *)&g_1492e0470 + 480);
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_24)), a1->f0x0_32);
    return sub_145458010(((struct s_140a7bec0_0 *)(v4)), ((struct s_1401807d0_0 *)(local_24)), 6, 0x100000001);
}

uint64_t sub_142f0e9f0(struct class_14639f4f0 *a1)
{
    return sub_142f0ea00(a1);
}

uint64_t sub_142f0ea00(struct class_14639f4f0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != 0) {
            return a1->f0x18_64;
        }
    }
    return 0;
}

void sub_142f0ea30(struct s_142f0ea30_0 *a1)
{
    uint32_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        a1->f0x10_32 = v1 & 0xffffffdf;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142f0ea90;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_142f0ea90(void *a1)
{
    struct s_142f0ea90_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)a1));
    v2 = sub_142f0ead0(((struct s_140a7bec0_0 *)(*(uint64_u *)&g_1492e0470)), v1->f0x0_32);
    v3 = (void *)v1->f0x8_64;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 11)(v3);
}

uint64_t sub_142f0ead0(struct s_142f0eb40_0 *a1, uint32_t a2)
{
    sub_142f0eb40(a1, a2);
    sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 80)), a2);
    sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 160)), a2);
    sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 240)), a2);
    sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 320)), a2);
    sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 400)), a2);
    return sub_142f0eb40(((struct s_140a7bec0_0 *)(((char *)((void *)a1)) + 480)), a2);
}

uint64_t sub_142f0eb40(struct s_142f0eb40_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    v256_t v9;
    uint8_t local_74[12];
    uint8_t local_68[72];

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141fe8e10(((struct s_141fe8e10_0 *)(local_68)));
    *(uint64_u *)local_74 = 0;
    *(uint32_u *)&local_74[8] = 0;
    sub_142f0ec50(((struct s_142f0ec50_0 *)(local_68)), ((struct s_14001b020_1 *)(local_74)), a2);
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6));
        v6 = a1->f0x1c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x20_64)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6));
        }
        v7 = a1->f0x20_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    v8 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 72;
    *(uint64_u *)(((char *)(v8)) + 64) = *(uint64_u *)&local_68[64];
    v9 = *(v256_u *)local_68;
    *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)&local_68[32];
    *(v256_u *)v8 = v9;
    sub_145458140(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142f0ec50(struct s_142f0ec50_0 *a1, struct s_142f0ec50_1 *a2, uint32_t a3)
{
    v256_t v1;
    uint8_t local_48[48];

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    *(uint32_u *)local_48 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_48[8])));
    v1 = *(v256_u *)&local_48[16];
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)local_48;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    a1->f0x40_32 = a3;
    a1->f0x44_8 = 0;
    return;
}

void *sub_142f0ecb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    void *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = (void *)sub_144fdebb0(a1, a2, v1);
        if (v2 != NULL && *(uint32_u *)v2 == a3) {
            return v2;
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (a1 != v1);
    return NULL;
}

uint64_t class_14639f4f0::vf28()
{
    return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf28();
}

int8_t class_14639f600::vf11(uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142f0ed20(__noarg, a2) | (a2 == 4);
    return v1;
}

int8_t sub_142f0ed20(uint64_t a1, uint32_t a2)
{
    return (a2 == 3) | (a2 == 0);
}

void class_14639f400::vf7(void *a2)
{
    struct s_142f0ed30_32 *v1;
    uint32_t v2, v3, v6;
    struct s_142f0ed30_33 *v4;
    struct s_142f0ed30_34 *v5;
    void *v7;

    if (a2 != NULL) {
        this->f0x10_32 = 0;
        v1 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
        v3 = 0;
        while (v2 != v3) {
            v4 = (struct s_142f0ed30_33 *)VCALL(a2, 3)(a2, v3);
            if (v4 == NULL) goto continue_b7;
            v5 = (struct s_142f0ed30_34 *)sub_142f0ecb0(v1->f0x3c_32, ((void *)(v1->f0x40_64)), v4->f0x8_32);
            if (v5 == NULL) goto continue_b7;
            sub_142f0f9c0(((struct s_142f0f9c0_0 *)(v5)), ((struct s_140268fb0_1 *)(v4)));
            if ((v5->f0x10_8 & 1) != 0) {
                this->f0x10_32 = this->f0x10_32 + 1;
            }
        continue_b7:
            v6 = v3 + 1;
            v3 = v6;
        }
    }
    v7 = (void *)this->f0x18_64;
    if (v7 == NULL) {
        return;
    }
    VCALL(v7, 2)(v7);
    this->f0x14_16 = 0;
    this->vt->vf8(this); return;
}

void class_14639f4f0::sub_142f0edf0(uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_142f0edf0_32 *v3;
    void *v4, *v6, *v10, *v13, *v17, *v18;
    uint16_t v5, v9, v12;
    uint64_t v7, v11, v14, v16;
    uint32_t v8;
    struct s_142f0f6f0_0 *v15;
    uint8_t local_45;
    uint32_t local_44;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_142f0edf0_32 *)this->f0x8_64;
    local_45 = v2;
    v4 = (void *)v3->f0x20_64;
    v5 = v3->f0x28_16;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v6 = v4;
        v7 = (uint64_t)v5 << 2;
        while (*(uint32_u *)v6 != a4) {
            if (v7 == 4) {
                return;
            }
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        }
    }
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint64_t)v5 << 2)) {
        return;
    }
    if (v1 == 0) {
        local_44 = 0;
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_14010b190(((void *)(this->f0x60_64)), this->f0x68_16, a4);
        local_44 = v8;
    }
    v9 = this->f0x58_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x50_64;
        v11 = 0;
        do {
            if ((uint8_t)sub_142f0f6b0(((struct s_14020bbd0_32 *)(*(uint64_u *)(((char *)(v10)) + (v11 << 3)))), a4, a2, a3) == 0) {
                return;
            }
            v11 = v11 + 1;
        } while (v9 != v11);
    }
    v12 = this->f0x48_16;
    if (v12 != 0) {
        v13 = (void *)this->f0x40_64;
        v14 = 0;
        do {
            if ((uint8_t)sub_142f0f6b0(((struct s_14020bbd0_32 *)(*(uint64_u *)(((char *)(v13)) + (v14 << 3)))), a4, a2, a3) == 0) {
                return;
            }
            v14 = v14 + 1;
        } while (v12 != v14);
    }
    v15 = (struct s_142f0f6f0_0 *)sub_144f97130(48);
    if (v15 == NULL) {
        v16 = v9;
    } else {
        sub_142f0f6f0(v15, a2, a3, a4, (uint8_t)v8, v2);
        v16 = this->f0x58_16;
    }
    v17 = (void *)this->f0x50_64;
    if ((uint16_t)v16 != this->f0x5a_16) {
        v18 = v17;
    } else {
        v18 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v16 << 3) + 128);
        memcpy(v18, v17, (uint32_t)(uint16_t)v16 << 3);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        this->f0x5a_16 = (uint16_t)v16 + 16;
        this->f0x50_64 = (uint64_t)v18;
        v16 = this->f0x58_16;
    }
    this->f0x58_16 = v16 + 1;
    *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v16 << 3)) = v15;
    sub_142f0f740(((void *)(this->f0x50_64)), this->f0x58_16); return;
}

void class_14639f4f0::sub_142f0efb0()
{
    uint16_t v1, v4, v14, v32, v40, v47, v51;
    void *v2, *v17, *v20, *v34, *v37, *v41, *v42, *v45, *v54;
    uint32_t v3, v11, v12, v15, v25, v29, v30, v48;
    uint64_t v5, v6, v8, v10, v13, v16, v18, v19, v23, v24, v26, v28, v31, v33, v35, v36, v39, v43, v44,
        v46, v49, v50, v52, v53;
    struct s_142f0efb0_32 *v7;
    struct s_142f0efb0_33 *v9, *v21;
    int32_t v22;
    struct s_142f0efb0_34 *v27, *v38;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[36];

    sub_142f0f690(&local_90);
    v1 = this->f0x48_16;
    if (v1 == 0) {
        local_a8 = 0;
        *(uint64_u *)local_b0 = 0;
        v2 = NULL;
    } else {
        *(uint64_u *)local_b0 = 0;
        local_a8 = 0;
        v3 = 0;
        v2 = NULL;
        v4 = v1;
        do {
            v5 = local_90;
            v6 = (uint64_t)v3 << 3;
            v7 = ((struct s_14020bbd0_32 *)(*(ptr_u *)(this->f0x40_64 + v6)));
            if (v5 >= v7->f0x0_64 && v7->f0x8_64 >= v5) goto continue_b20;
            v8 = this->vt->vf24(this, v7->f0x10_32);
            if (v8 != 0) {
                this->vt->vf31(this, v8);
            }
            v9 = ((struct s_142f0efb0_33 *)(*(ptr_u *)(this->f0x40_64 + v6)));
            if (__builtin_expect(!!(v9->f0x28_8 == 0), 1)) {
                if ((uint8_t)sub_14010b190(((void *)(this->f0x60_64)), this->f0x68_16, v9->f0x10_32) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
                    goto L_b16;
                }
            }
            *(uint32_u *)&local_88[32] = 0;
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            sub_141a32620(v5, ((struct tm *)(local_88)));
            sub_142f0f6a0(local_a0, *(uint32_u *)&local_88[20] + 1900, *(uint32_u *)&local_88[16] + 1, *(uint32_u *)&local_88[12], v9->f0x16_16, v9->f0x14_16);
            v10 = *(uint64_u *)local_a0;
            v11 = v9->f0x10_32;
            v12 = local_a8;
            v13 = v9->f0x8_64 + v10 - v9->f0x0_64;
            v14 = *(uint64_u *)local_b0;
            if ((uint16_t)v12 != v14) {
                v15 = v11;
            } else {
                *(uint32_u *)&local_a0[12] = v11;
                v16 = (uint64_t)v14 << 3;
                v17 = (void *)sub_144d9c140(8, (v16 + 128) * 3);
                *(uint64_u *)local_b0 = v14;
                v18 = v16 + ((uint64_t)v14 << 4);
                memcpy(v17, v2, v18);
                v19 = v18 + (uint64_t)v17;
                if (v17 != NULL) {
                    *(uint128_u *)v19 = 0;
                    *(uint32_u *)(v19 + 16) = 0;
                }
                *(uint128_u *)(v19 + 24) = 0;
                *(uint32_u *)(v19 + 40) = 0;
                *(uint128_u *)(v19 + 48) = 0;
                *(uint32_u *)(v19 + 64) = 0;
                *(uint128_u *)(v19 + 72) = 0;
                *(uint32_u *)(v19 + 88) = 0;
                *(uint128_u *)(v19 + 96) = 0;
                *(uint32_u *)(v19 + 112) = 0;
                *(uint128_u *)(v19 + 120) = 0;
                *(uint32_u *)(v19 + 136) = 0;
                *(uint128_u *)(v19 + 144) = 0;
                *(uint32_u *)(v19 + 160) = 0;
                *(uint128_u *)(v19 + 168) = 0;
                *(uint32_u *)(v19 + 184) = 0;
                *(uint32_u *)(v19 + 208) = 0;
                *(uint128_u *)(v19 + 192) = 0;
                *(uint32_u *)(v19 + 232) = 0;
                *(uint128_u *)(v19 + 216) = 0;
                *(uint32_u *)(v19 + 256) = 0;
                *(uint128_u *)(v19 + 240) = 0;
                *(uint128_u *)(v19 + 264) = 0;
                *(uint32_u *)(v19 + 280) = 0;
                *(uint128_u *)(v19 + 288) = 0;
                *(uint32_u *)(v19 + 304) = 0;
                *(uint128_u *)(v19 + 312) = 0;
                *(uint32_u *)(v19 + 328) = 0;
                *(uint128_u *)(v19 + 336) = 0;
                *(uint32_u *)(v19 + 352) = 0;
                *(uint128_u *)(v19 + 360) = 0;
                *(uint32_u *)(v19 + 376) = 0;
                if (v2 != NULL) {
                    sub_144d9c130(((uint64_t)(v2)));
                }
                v12 = local_a8;
                v15 = *(uint32_u *)&local_a0[12];
                *(uint64_u *)local_b0 = (uint32_t)*(uint64_u *)local_b0 + 16;
                v2 = v17;
            }
            v20 = ((char *)(v2)) + (uint64_t)(uint16_t)v12 * 24;
            *(uint64_u *)v20 = v10;
            *(uint64_u *)(((char *)(v20)) + 8) = v13;
            *(uint32_u *)(((char *)(v20)) + 16) = v15;
            v21 = ((struct s_142f0efb0_33 *)(*(ptr_u *)(this->f0x40_64 + v6)));
            local_a8 = v12 + 1;
            if (v21 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 48);
            }
        L_b16:
            v22 = (uint32_t)this->f0x48_16 - 1;
            if (v22 > (int32_t)v3) {
                v23 = (uint16_t)v3;
                do {
                    v24 = this->f0x40_64 + (v23 << 3);
                    *(uint64_u *)v24 = *(uint64_u *)(v24 + 8);
                    v23 = v23 + 1;
                } while (v23 < (uint32_t)v22);
            }
            this->f0x48_16 = v22;
            v3 = v3 - 1;
            v4 = v22;
        continue_b20:
            v25 = v3 + 1;
            v3 = v25;
        } while (v3 < v4);
    }
    if (this->f0x58_16 != 0) {
        do {
            v26 = local_90;
            v27 = ((struct s_142f0efb0_34 *)(*(ptr_u *)this->f0x50_64));
            if (v27->f0x0_64 > v26) break;
            if (v26 >= v27->f0x8_64) {
                if (v27->f0x28_8 != 1) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 48);
                } else {
                    *(uint32_u *)&local_88[32] = 0;
                    *(v256_u *)local_88 = v256(0, 0, 0, 0);
                    sub_141a32620(v26, ((struct tm *)(local_88)));
                    sub_142f0f6a0(local_a0, *(uint32_u *)&local_88[20] + 1900, *(uint32_u *)&local_88[16] + 1, *(uint32_u *)&local_88[12], v27->f0x16_16, v27->f0x14_16);
                    v28 = *(uint64_u *)local_a0;
                    v29 = v27->f0x10_32;
                    v30 = local_a8;
                    v31 = v27->f0x8_64 + v28 - v27->f0x0_64;
                    v32 = *(uint64_u *)local_b0;
                    if ((uint16_t)v30 == v32) {
                        v33 = (uint64_t)v32 << 3;
                        v34 = (void *)sub_144d9c140(8, (v33 + 128) * 3);
                        *(uint64_u *)local_b0 = v32;
                        v35 = v33 + ((uint64_t)v32 << 4);
                        memcpy(v34, v2, v35);
                        v36 = v35 + (uint64_t)v34;
                        if (v34 != NULL) {
                            *(uint128_u *)v36 = 0;
                            *(uint32_u *)(v36 + 16) = 0;
                        }
                        *(uint32_u *)(v36 + 40) = 0;
                        *(uint128_u *)(v36 + 24) = 0;
                        *(uint128_u *)(v36 + 48) = 0;
                        *(uint32_u *)(v36 + 64) = 0;
                        *(uint128_u *)(v36 + 72) = 0;
                        *(uint32_u *)(v36 + 88) = 0;
                        *(uint128_u *)(v36 + 96) = 0;
                        *(uint32_u *)(v36 + 112) = 0;
                        *(uint128_u *)(v36 + 120) = 0;
                        *(uint32_u *)(v36 + 136) = 0;
                        *(uint128_u *)(v36 + 144) = 0;
                        *(uint32_u *)(v36 + 160) = 0;
                        *(uint128_u *)(v36 + 168) = 0;
                        *(uint32_u *)(v36 + 184) = 0;
                        *(uint32_u *)(v36 + 208) = 0;
                        *(uint128_u *)(v36 + 192) = 0;
                        *(uint32_u *)(v36 + 232) = 0;
                        *(uint128_u *)(v36 + 216) = 0;
                        *(uint32_u *)(v36 + 256) = 0;
                        *(uint128_u *)(v36 + 240) = 0;
                        *(uint128_u *)(v36 + 264) = 0;
                        *(uint32_u *)(v36 + 280) = 0;
                        *(uint128_u *)(v36 + 288) = 0;
                        *(uint32_u *)(v36 + 304) = 0;
                        *(uint128_u *)(v36 + 312) = 0;
                        *(uint32_u *)(v36 + 328) = 0;
                        *(uint128_u *)(v36 + 336) = 0;
                        *(uint32_u *)(v36 + 352) = 0;
                        *(uint128_u *)(v36 + 360) = 0;
                        *(uint32_u *)(v36 + 376) = 0;
                        if (v2 != NULL) {
                            sub_144d9c130(((uint64_t)(v2)));
                        }
                        v30 = local_a8;
                        *(uint64_u *)local_b0 = (uint32_t)*(uint64_u *)local_b0 + 16;
                        v2 = v34;
                    }
                    v37 = ((char *)(v2)) + (uint64_t)(uint16_t)v30 * 24;
                    *(uint64_u *)v37 = v28;
                    *(uint64_u *)(((char *)(v37)) + 8) = v31;
                    *(uint32_u *)(((char *)(v37)) + 16) = v29;
                    v38 = ((struct s_142f0efb0_34 *)(*(ptr_u *)this->f0x50_64));
                    local_a8 = v30 + 1;
                    if (v38 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 48);
                    }
                }
            } else {
                v39 = this->vt->vf24(this, v27->f0x10_32);
                if (v39 != 0) {
                    this->vt->vf30(this, v39, *(uint8_t *)(*(uint64_u *)this->f0x50_64 + 41));
                    v40 = this->f0x48_16;
                    v41 = (void *)this->f0x50_64;
                    v42 = (void *)this->f0x40_64;
                    if (v40 != this->f0x4a_16) {
                        v43 = v40;
                    } else {
                        v44 = (uint64_t)v40 << 3;
                        v45 = (void *)sub_144d9c140(8, v44 + 128);
                        memcpy(v45, v42, v44);
                        if (v42 != NULL) {
                            sub_144d9c130(((uint64_t)(v42)));
                        }
                        this->f0x4a_16 = v40 + 16;
                        this->f0x40_64 = (uint64_t)v45;
                        v43 = this->f0x48_16;
                        v42 = v45;
                    }
                    v46 = *(uint64_u *)v41;
                    this->f0x48_16 = v43 + 1;
                    *(uint64_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v43 << 3)) = v46;
                }
            }
            v47 = this->f0x58_16;
            v48 = (uint64_t)v47 - 1;
            if (v47 < 2) goto continue_b45;
            v49 = 0;
            do {
                v50 = this->f0x50_64 + (v49 << 3);
                *(uint64_u *)v50 = *(uint64_u *)(v50 + 8);
                v49 = v49 + 1;
            } while (v48 != v49);
        continue_b45:
            this->f0x58_16 = v48;
        } while ((uint16_t)v48 != 0);
    }
    v51 = local_a8;
    if (v51 != 0) {
        v52 = (uint64_t)((uint32_t)v51 << 3) * 3;
        v53 = 0;
        do {
            v54 = ((char *)(v2)) + v53;
            this->sub_142f0edf0(*(uint64_u *)v54, *(uint64_u *)(((char *)(v54)) + 8), *(uint32_u *)(((char *)(v54)) + 16), 1, 1);
            v53 = v53 + 24;
        } while (v52 != v53);
    }
    if (*(uint16_u *)local_b0 != 0 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_142f0f690(void *a1)
{
    sub_145206a00(a1, 0); return;
}

void sub_142f0f6a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_14332a850(a1, a2, a3, a4, a5, a6); return;
}

int8_t sub_142f0f6b0(struct s_142f0f6b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = 1;
    if (a1 != NULL && a1->f0x10_32 == a2) {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        if (((v3 ^ a4) | (v2 ^ a3)) != 0) {
            return (v2 >= a4) | (v3 <= a3);
        }
        v1 = 0;
    }
    return v1;
}

struct s_142f0f6f0_0 *sub_142f0f6f0(struct s_142f0f6f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = a4;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_8 = v1;
    a1->f0x29_8 = v2;
    sub_142f0f8a0(a1);
    sub_142f0f8e0(a1);
    return a1;
}

void sub_142f0f740(void *a1, uint16_t a2)
{
    qsort(a1, a2, 8, sub_142f0f760); return;
}

int32_t sub_142f0f760(void *a1, void *a2)
{
    struct s_142f0f760_32 *v1;
    struct s_142f0f760_33 *v2;
    uint64_t v3, v4, v5, v6;
    bool v7;

    if (a1 == NULL) {
        return 1;
    }
    v1 = ((struct s_14020bbd0_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 1;
    }
    if (a2 == NULL) {
        return 0xffffffff;
    }
    v2 = ((struct s_14020bbd0_32 *)(*(ptr_u *)a2));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v1->f0x8_64;
    v4 = v2->f0x0_64;
    if (v3 <= v4) {
        return 0xffffffff;
    }
    v5 = v2->f0x8_64;
    v6 = v1->f0x0_64;
    if (v5 <= v6) {
        return 1;
    }
    if (v6 != v4) {
        v7 = v6 < v4;
    } else {
        if (v3 == v5) {
            return sub_142f0f7c0(v1->f0x10_32, v2->f0x10_32);
        }
        v7 = v3 < v5;
    }
    return (uint32_t)-(int32_t)v7 | 1;
}

int32_t sub_142f0f7c0(uint32_t a1, uint32_t a2)
{
    struct s_142f0f7c0_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
    v2 = v1->f0x3c_32;
    v3 = (void *)v1->f0x40_64;
    v4 = (void *)sub_142f0ecb0(v2, v3, a1);
    return sub_142f0f810(v4, sub_142f0ecb0(v2, v3, a2));
}

int32_t sub_142f0f810(void *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5;
    bool v6;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141cd5270(*(uint32_u *)a1) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1410fbf80(*(uint32_u *)a1, 1);
    }
    if ((uint8_t)sub_141cd5270(*(uint32_u *)a2) != 0) {
        v2 = (void *)sub_1410fbf80(*(uint32_u *)a2, 1);
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            v3 = _stricmp(v1, v2);
            if ((uint32_t)v3 != 0) {
                return v3;
            }
        }
    }
    v4 = *(uint32_u *)a2;
    v5 = *(uint32_u *)a1;
    v6 = v5 < v4;
    if (v5 != v4) {
        return (uint64_t)((uint32_t)-(int32_t)v6 | 1);
    }
    return 0;
}

void sub_142f0f8a0(void *a1)
{
    sub_142f0f920(*(uint64_u *)a1, ((char *)(a1)) + 28, ((char *)(a1)) + 26, ((char *)(a1)) + 24, ((uint64_t)(((char *)(a1)) + 22)), ((uint64_t)(((char *)(a1)) + 20)));
    return;
}

void sub_142f0f8e0(struct s_142f0f8e0_0 *a1)
{
    sub_142f0f920(a1->f0x8_64, ((char *)((void *)a1)) + 38, ((char *)((void *)a1)) + 36, ((char *)((void *)a1)) + 34, ((uint64_t)(((char *)((void *)a1)) + 32)), ((uint64_t)(((char *)((void *)a1)) + 30)));
    return;
}

void sub_142f0f920(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint8_t local_58[4];
    uint16_t local_54;
    uint16_t local_50;
    uint16_t local_4c;
    uint16_t local_48;
    uint16_t local_44;

    sub_14332a7c0(a1, &local_44, &local_48, &local_4c, ((uint64_t)(&local_50)), ((uint64_t)(&local_54)), ((uint64_t)(local_58)));
    v1 = (void *)a5;
    *(uint16_u *)a2 = local_44;
    *(uint16_u *)a3 = local_48;
    *(uint16_u *)a4 = local_4c;
    *(uint16_u *)v1 = local_50;
    *(uint16_u *)a6 = local_54;
    return;
}

void sub_142f0f9c0(struct s_142f0f9c0_0 *a1, struct s_142f0f9c0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2->f0xc_8 == 1) {
        sub_142f0fa10(a1);
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            VCALL(v1, 4)(v1, v2, 0);
        }
    }
    sub_142f0fa30(a1); return;
}

void sub_142f0fa10(struct s_142f0fa10_0 *a1)
{
    void *v1;

    a1->f0x10_8 = a1->f0x10_8 | 1;
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1); return;
}

void sub_142f0fa30(struct s_142f0fa30_0 *a1)
{
    void *v1, *v4, *v5, *v7;
    uint8_t v2;
    struct s_142f0fa30_32 *v3, *v6, *v8;
    uint64_t v9, v10;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x18_64 == 0) {
        return;
    }
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1);
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffffe) | v2;
    v3 = (struct s_142f0fa30_32 *)a1->f0x18_64;
    v3->f0x24_8 = v2;
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL) {
        local_18 = 0x100000000;
    } else {
        VCALL(v4, 14)(v4, &local_18);
    }
    sub_1409e46c0(v3, local_18);
    v5 = (void *)a1->f0x8_64;
    v6 = (struct s_142f0fa30_32 *)a1->f0x18_64;
    if (v5 == NULL) {
        local_20 = 0x100000000;
    } else {
        VCALL(v5, 13)(v5, &local_20);
    }
    sub_14112e650(v6, local_20);
    v7 = (void *)a1->f0x8_64;
    v8 = (struct s_142f0fa30_32 *)a1->f0x18_64;
    if (v7 == NULL) {
        v9 = 0;
    } else {
        VCALL(v7, 47)(v7,   &v10);
        v9 = (uint32_t)v10;
    }
    VCALL(v8, 3)(v8, v9);
    return;
}

void sub_142f0fb10(struct class_14639f4f0 *a1, struct s_142f0fb10_1 *a2, struct class_1463a7b90 *a3)
{
    void *v1, *v4, *v9, *v11;
    uint16_t v2, v8;
    uint64_t v3, v7, v10, v12;
    uint8_t v5;
    struct s_142f0fc00_0 *v6;

    v1 = (void *)a3->f0x20_64;
    v2 = a3->f0x28_16;
    a3->f0x28_16 = v2 + 1;
    v3 = (uint32_t)v2 << 5;
    v4 = ((char *)(v1)) + v3;
    *(uint32_u *)v4 = a2->f0x10_32;
    *(uint64_u *)(((char *)(v4)) + 8) = a2->f0x0_64;
    *(uint64_u *)(((char *)(v4)) + 16) = a2->f0x8_64;
    v5 = a2->f0x28_8;
    *(uint8_t *)(((char *)(v4)) + 24) = v5;
    v6 = (struct s_142f0fc00_0 *)a1->vt->vf25__purecall(a1, a2->f0x10_32, v3, v5);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_142f0fc00(v6);
    if (v7 == 0) {
        return;
    }
    v8 = a3->f0x18_16;
    v9 = (void *)a3->f0x10_64;
    if (v8 != a3->f0x1a_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v12 = (uint64_t)v8 << 3;
        v11 = (void *)sub_144d9c140(8, v12 + 128);
        memcpy(v11, v9, v12);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a3->f0x1a_16 = v8 + 16;
        a3->f0x10_64 = (uint64_t)v11;
        v10 = a3->f0x18_16;
    }
    a3->f0x18_16 = v10 + 1;
    *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v7;
    return;
}

uint64_t sub_142f0fc00(struct s_142f0fc00_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    struct s_142f0fc00_32 *v4;
    uint32_t v5;

    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v1 = (uint8_t)sub_142f0fc60(a1);
    if (__builtin_expect(!!(v1 != 0 || (a1->f0x12_8 & 8) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v2 = VCALL(v3, 2)(v3);
    }
    v4 = (struct s_142f0fc00_32 *)sub_144f97130(16);
    if (v4 != NULL) {
        v5 = a1->f0x0_32;
        v4->f0x0_64 = v2;
        v4->f0x8_32 = v5;
        v4->f0xc_8 = v1;
        return (uint64_t)v4;
    }
    return 0;
}

uint64_t sub_142f0fc60(struct s_142f0fc60_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 30)(v1);
        if ((uint8_t)v2 != 0) {
            if ((a1->f0x10_8 & 1) != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = (void *)a1->f0x8_64;
            return VCALL(v3, 31)(v3);
        }
    }
    return 0;
}

uint64_t class_14639f400::vf4(uint8_t a2)
{
    void *v1;
    uint32_t v2, v3, v5;
    struct s_142f0e950_0 *v4;

    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf20__purecall)(this);
    if (v2 == 0) {
        return this->vt->vf8(this);
    }
    v3 = 0;
    do {
        v4 = (struct s_142f0e950_0 *)this->vt->vf22__purecall(this, v3);
        if (v4 != NULL) {
            sub_142f0e950(v4, a2);
        }
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    return this->vt->vf8(this);
}

void class_14639f4f0::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v4, v6, v8, v9, v10, v11;

    this->vt = ((struct class_14639f4f0_vtbl *)((void *)&g_14639f4f0));
    v1 = this->f0x48_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(this->f0x40_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v3 = this->f0x48_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x58_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint64_u *)(this->f0x50_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
                v7 = this->f0x58_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (this->f0x6a_16 != 0) {
        v9 = this->f0x60_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x5a_16 != 0) {
        v10 = this->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x4a_16 != 0) {
        v11 = this->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->dtor(); return;
}

void class_1463a0030::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1463a0030_vtbl *)((void *)&g_1463a0030));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x38_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    if (this->f0x2a_16 != 0) {
        v6 = this->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->ctor(); return;
}

void class_14639f400::ctor()
{
    void *v1;

    this->vt = ((struct class_14639f400_vtbl *)((void *)&g_14639f400));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    return;
}

uint64_t class_14639f400::vf26(struct s_140031a00_38 *a2)
{
    return this->sub_1418abf00((a2->f0x1_8 & 2) >> 1);
}

struct class_1463a0030 *class_1463a0030::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463a7e00 *class_1463a0030::vf6()
{
    struct class_1463a7e00 *v1;
    uint16_t v2, v4, v9;
    void *v3, *v5, *v10;
    uint64_t v6, v7, v8, v12, v13;
    struct s_142f0fc00_0 *v11;
    uint32_t v14, v15;
    uint64_t local_48;

    v1 = (struct class_1463a7e00 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = *(uint32_u *)(this->f0x8_64 + 8);
        v1->vt = ((struct class_1463a7e00_vtbl *)((void *)&g_1463a7e00));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    v2 = this->f0x28_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)sub_144d9c140(8, (uint32_t)v2 << 3);
    v4 = this->f0x28_16;
    v1->f0x1a_16 = v2;
    v1->f0x10_64 = (uint64_t)v3;
    if (v4 == 0) {
        return v1;
    }
    v5 = (void *)this->f0x20_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    v8 = 0;
    v9 = v2;
    v10 = v3;
    do {
        v11 = ((struct s_142f0fc00_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v11 == NULL) goto continue_b12;
        v12 = sub_142f0fc00(v11);
        if (v12 == 0) goto continue_b12;
        if ((uint16_t)v8 == v9) {
            local_48 = v12;
            v13 = (uint64_t)v9 << 3;
            v10 = (void *)sub_144d9c140(8, v13 + 128);
            memcpy(v10, v3, v13);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
                v8 = v1->f0x18_16;
            }
            v14 = (uint32_t)v9 + 16;
            v1->f0x1a_16 = v14;
            v1->f0x10_64 = (uint64_t)v10;
            v9 = v14;
        }
        v15 = v8 + 1;
        v1->f0x18_16 = v15;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v8 << 3)) = v12;
        v8 = v15;
        v3 = v10;
    continue_b12:
        v7 = v7 + 8;
    } while (v6 != v7);
    return v1;
}

struct class_14639f4f0 *class_14639f4f0::ctor(struct class_14639f3e0 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(a2);
    this->vt = ((struct class_14639f4f0_vtbl *)((void *)&g_14639f4f0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return this;
}

void class_14639f3e0::dtor()
{
    void *v1;

    this->vt = ((struct class_14639f3e0_vtbl *)((void *)&g_14639f3e0));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14659e650 *class_14639f3e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a63220));
}

struct class_1463aace0 *sub_142f100d0(struct class_1463aace0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    a1->vt = ((struct class_1463aace0_vtbl *)((void *)&g_1463aace0));
    if (a1->f0x3a_16 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

struct class_14639f600 *class_1463aadc0::vf1()
{
    struct class_14639f600 *v1;

    v1 = (struct class_14639f600 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_14639f600 *)(v1))->ctor(((struct class_14639f3e0 *)(this)));
    }
    return v1;
}

struct class_14659e650 *class_1463aadc0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a636b0));
}

struct class_1463aad80 *sub_142f10180(void)
{
    struct class_1463aad80 *v1;

    v1 = (struct class_1463aad80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)v1))->ctor();
        v1->vt = ((struct class_1463aad80_vtbl *)((void *)&g_1463aad80));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_142f101d0(uint64_t a1, struct class_1463aad80 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a2))->ctor();
        a2->vt = ((struct class_1463aad80_vtbl *)((void *)&g_1463aad80));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_1463aad80 *class_1463aad80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1463aad80_vtbl *)((void *)&g_1463aad80));
    v1 = this->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_14639f3e0 *)((struct class_14639f3e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14639fbe0 *class_1463aad80::vf1()
{
    struct class_14639fbe0 *v1;

    v1 = (struct class_14639fbe0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639fbe0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aad80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a63608));
}

struct class_14639fbe0 *class_14639fbe0::ctor(struct class_1463aad80 *a2)
{
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->ctor_2(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639fbe0_vtbl *)((void *)&g_14639fbe0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x35_64 = 0;
    return this;
}

struct class_14639fbe0 *class_14639fbe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14639fbe0::vf5()
{
    struct s_142f10340_32 *v1;
    uint16_t v2, v4, v7, v10, v12;
    uint64_t v3, v5, v9, v14;
    void *v6, *v13, *v16, *v17;
    struct s_142f10340_33 *v8;
    struct s_142f10340_34 *v11;
    uint32_t v15;

    v1 = (struct s_142f10340_32 *)this->f0x8_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5();
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v1->f0x20_64 + (v3 << 4);
        v6 = (void *)(v5 + 8);
        v7 = *(uint16_u *)v6;
        if (v7 == 0) goto continue_b12;
        v8 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
        v9 = 0;
        v10 = v7;
        do {
            v11 = (struct s_142f10340_34 *)sub_142f0ecb0(v8->f0x3c_32, ((void *)(v8->f0x40_64)), *(uint32_u *)(*(uint64_u *)v5 + (v9 << 2)));
            if (v11 == NULL) goto continue_b10;
            sub_141488a00(((struct s_140026830_32 *)(v11)), 1);
            v11->f0x11_8 = v11->f0x11_8 | 1;
            v12 = this->f0x28_16;
            v13 = (void *)this->f0x20_64;
            if (v12 != this->f0x2a_16) {
                v14 = v12;
            } else {
                v15 = (uint32_t)v12 + 16;
                v16 = (void *)sub_144d9c140(8, v15 << 4);
                memcpy(v16, v13, (uint32_t)v12 << 4);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                this->f0x2a_16 = v15;
                this->f0x20_64 = (uint64_t)v16;
                v14 = this->f0x28_16;
                v13 = v16;
            }
            this->f0x28_16 = v14 + 1;
            v17 = ((char *)(v13)) + ((uint32_t)(uint16_t)v14 << 4);
            *(ptr_u *)v17 = v11;
            *(uint32_u *)(((char *)(v17)) + 8) = v3;
            v10 = *(uint16_u *)v6;
            v8 = ((struct s_140057af0_32 *)(*(ptr_u *)&g_1492e0468));
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
        v4 = v1->f0x28_16;
    continue_b12:
        v3 = v3 + 1;
    } while (v3 < v4);
    return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5();
}

void class_14639fbe0::vf19(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)(v2)) + v4);
        if (v5 == 0) goto continue_b6;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    return;
}

uint64_t class_14639fbe0::sub_142f104e0(uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf20__purecall)(this)   <= a2), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(this->f0x20_64 + ((uint64_t)a2 << 4));
    }
    return v1;
}

uint64_t class_14639fbe0::vf25(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL && *(uint32_u *)v5 == a2) {
            return (uint64_t)v5;
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    return 0;
}

void class_14639fbe0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14639fbe0_vtbl *)((void *)&g_14639fbe0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->ctor(); return;
}

struct class_14659e650 *sub_142f10590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a63548));
}

struct class_1463aad60 *sub_142f105a0(void)
{
    struct class_1463aad60 *v1;

    v1 = (struct class_1463aad60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->vt = ((struct class_1463aad60_vtbl *)((void *)&g_1463aad60));
    }
    return v1;
}

void sub_142f105f0(uint64_t a1, struct class_1463aad60 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a2))->ctor();
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->vt = ((struct class_1463aad60_vtbl *)((void *)&g_1463aad60));
    }
    return;
}

struct class_14639faf0 *class_1463aad60::vf1()
{
    struct class_14639faf0 *v1;

    v1 = (struct class_14639faf0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_14639faf0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aad60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a634c0));
}

struct class_14639faf0 *class_14639faf0::ctor(struct class_1463aad60 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639faf0_vtbl *)((void *)&g_14639faf0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_16 = 0;
    return this;
}

struct class_14639faf0 *class_14639faf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_14639faf0::vf2(uint32_t a2)
{
    uint64_t v1;
    struct s_142f106e0_32 *v2;
    uint32_t v3, v4, v5;
    struct s_142f106e0_33 *v6;
    void *v7, *v8;
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x20_64;
    v2 = ((struct s_142f106e0_32 *)(*(ptr_u *)(v1 + ((uint64_t)a2 << 3))));
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 1) == 0) {
        v4 = v3;
        v5 = v4 & 0xffffffbf;
        v2->f0x10_32 = v5;
        return v5;
    }
    v6 = (struct s_142f106e0_33 *)v2->f0x18_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v4 = v3;
        v5 = v4 & 0xffffffbf;
        v2->f0x10_32 = v5;
        return v5;
    }
    v7 = (void *)v2->f0x8_64;
    if (v7 != NULL) {
        VCALL(v7, 14)(v7, &local_20);
    } else {
        local_20 = 0x100000000;
    }
    sub_1409e46c0(v6, local_20);
    v8 = (void *)v2->f0x8_64;
    if (v8 != NULL) {
        VCALL(v8, 14)(v8, &local_28);
    } else {
        local_28 = 0x100000000;
    }
    sub_145d21240(v6, local_28);
    v6->f0x24_8 = 1;
    v4 = v2->f0x10_32;
    v5 = v4 & 0xffffffbf;
    v2->f0x10_32 = v5;
    return v5;
}

int32_t class_14639faf0::vf4(uint8_t a2)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v12;
    uint16_t v2;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint128_t v18;

    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf4(a2);
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    v2 = this->f0x28_16;
    if (v2 != 0) {
        v3 = sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = v3 + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v12 + 24), (uint128_t)(v12 + 28), 0, 2), v_shuffle64x2((uint128_t)(v12 + 16), (uint128_t)(v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v12 + 8), (uint128_t)(v12 + 12), 0, 2), v_shuffle64x2((uint128_t)v12, (uint128_t)(v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        this->f0x4a_16 = v2;
        this->f0x40_64 = v3;
    }
    this->f0x14_8 = 0;
    this->f0x51_8 = 0;
    return 0;
}

int32_t class_14639faf0::vf5(struct s_1400095e0_32 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf5(a2);
    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x20_64;
        v2 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            v6 = *(uint64_u *)(((char *)(v3)) + v4) + 16;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x100000;
            v4 = v5;
        } while (v2 != v4);
    }
    return v2;
}

uint64_t class_14639faf0::vf6()
{
    struct class_1463a7be0 *v1;
    uint16_t v2, v23, v44, v46, v51;
    void *v3, *v12, *v21, *v24, *v33, *v42, *v45, *v47, *v52;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v25, v26, v30, v34, v35, v36, v37, v38, v40;
    uint64_t v6, v7, v8, v10, v11, v20, v22, v27, v28, v29, v31, v32, v41, v43, v48, v49, v50, v54, v55;
    uint128_t v18, v39;
    struct s_142f0fc00_0 *v53;
    uint32_t v56, v57;
    uint64_t local_a0;

    if (this->f0x14_8 == 0) {
        v1 = (struct class_1463a7be0 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->f0x8_32 = *(uint32_u *)(this->f0x8_64 + 8);
            v1->vt = ((struct class_1463a7be0_vtbl *)((void *)&g_1463a7be0));
            v1->f0x10_64 = 0;
            v1->f0x18_32 = 0;
            v2 = this->f0x48_16;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v1->f0x18_16 = v2;
            v1->f0x1a_16 = v2;
            v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
            v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v5 = v_eq32x8(v4, v4);
            v6 = (uint64_t)v2 + 0x3fffffffffffffff;
            v7 = v6 & 0x3fffffffffffffff;
            v8 = v7 - ((uint32_t)v6 & 7) + 8;
            v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            v11 = 0;
            do {
                v12 = ((char *)(v3)) + v10;
                v10 = v10 + 32;
                v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
                v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
                v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
                v11 = v11 + 8;
            } while (v8 != v11);
            v1->f0x10_64 = (uint64_t)v3;
            v20 = (uint32_t)v2 << 2;
            v21 = (void *)this->f0x40_64;
            v22 = 0;
            do {
                *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
                v22 = v22 + 4;
            } while (v20 != v22);
        }
    } else {
        v1 = (struct class_1463a7be0 *)sub_144f97130(48);
        if (v1 != NULL) {
            v1->f0x8_32 = *(uint32_u *)(this->f0x8_64 + 8);
            v1->f0x10_64 = 0;
            v1->f0x18_32 = 0;
            v23 = this->f0x48_16;
            if (v23 != 0) {
                v1->f0x18_16 = v23;
                v1->f0x1a_16 = v23;
                v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v26 = v_eq32x8(v25, v25);
                v27 = (uint64_t)v23 + 0x3fffffffffffffff;
                v28 = v27 & 0x3fffffffffffffff;
                v29 = v28 - ((uint32_t)v27 & 7) + 8;
                v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v31 = 0;
                v32 = 0;
                do {
                    v33 = ((char *)(v24)) + v31;
                    v31 = v31 + 32;
                    v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                    v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)((uint64_t)v33 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v26);
                    v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                    v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v26);
                    v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)));
                    v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v24,   v32,   0,   trunc128_256(v40),   0,   extract128_256(v40, 128));
                    v32 = v32 + 8;
                } while (v29 != v32);
                v1->f0x10_64 = (uint64_t)v24;
                v41 = (uint32_t)v23 << 2;
                v42 = (void *)this->f0x40_64;
                v43 = 0;
                do {
                    *(uint32_u *)(((char *)(v24)) + v43) = *(uint32_u *)(((char *)(v42)) + v43);
                    v43 = v43 + 4;
                } while (v41 != v43);
            }
            v1->vt = ((struct class_1463a7be0_vtbl *)((void *)&g_1463a7c30));
            *(uint64_u *)(((char *)((void *)v1)) + 32) = 0;
            *(uint32_u *)(((char *)((void *)v1)) + 40) = 0;
        }
        v44 = this->f0x28_16;
        if (v44 == 0) {
            return (uint64_t)v1;
        }
        v45 = (void *)sub_144d9c140(8, (uint32_t)v44 << 3);
        v46 = this->f0x28_16;
        *(uint16_u *)(((char *)((void *)v1)) + 42) = v44;
        *(ptr_u *)(((char *)((void *)v1)) + 32) = v45;
        if (v46 == 0) {
            return (uint64_t)v1;
        }
        v47 = (void *)this->f0x20_64;
        v48 = (uint32_t)v46 << 3;
        v49 = 0;
        v50 = 0;
        v51 = v44;
        v52 = v45;
        do {
            v53 = ((struct s_142f0fc00_0 *)(*(ptr_u *)(((char *)(v47)) + v49)));
            if (v53 == NULL) goto continue_b18;
            v54 = sub_142f0fc00(v53);
            if (v54 == 0) goto continue_b18;
            if ((uint16_t)v50 == v51) {
                local_a0 = v54;
                v55 = (uint64_t)v51 << 3;
                v52 = (void *)sub_144d9c140(8, v55 + 128);
                memcpy(v52, v45, v55);
                if (v45 != NULL) {
                    sub_144d9c130(((uint64_t)(v45)));
                    v50 = *(uint16_u *)(((char *)((void *)v1)) + 40);
                }
                v56 = (uint32_t)v51 + 16;
                *(uint16_u *)(((char *)((void *)v1)) + 42) = v56;
                *(ptr_u *)(((char *)((void *)v1)) + 32) = v52;
                v51 = v56;
            }
            v57 = v50 + 1;
            *(uint16_u *)(((char *)((void *)v1)) + 40) = v57;
            *(uint64_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v50 << 3)) = v54;
            v50 = v57;
            v45 = v52;
        continue_b18:
            v49 = v49 + 8;
        } while (v48 != v49);
    }
    return (uint64_t)v1;
}

void class_14639faf0::vf7(void *a2)
{
    uint128_t xmm6;
    uint64_t v1, v2, v4, v7, v8, v9, v11, v12, v13, v25, v26;
    uint16_t v3, v23;
    v256_t v5, v6, v10, v14, v15, v16, v17, v18, v20, v30, v31, v35, v36, v41, v42, v43, v45;
    uint128_t v19, v32, v37, v38, v39, v40, v44;
    uint32_t v21, v22, v46;
    void *v24, *v27, *v28, *v29, *v33, *v34;
    uint8_t local_ac[20];

    if (a2 == NULL) {
        return;
    }
    v1 = VCALL(a2, 4)(a2);
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    v3 = this->f0x28_16;
    if (v3 != 0) {
        v4 = sub_144d9c140(4, (uint64_t)v3 << 2);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        *(uint64_u *)&local_ac[4] = v3;
        v7 = (uint64_t)v3 + 0x3fffffffffffffff;
        v8 = v7 & 0x3fffffffffffffff;
        v9 = v8 - ((uint32_t)v7 & 7) + 8;
        v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        do {
            v13 = v4 + v11;
            v11 = v11 + 32;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v13 + 24), (uint128_t)(v13 + 28), 0, 2), v_shuffle64x2((uint128_t)(v13 + 16), (uint128_t)(v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v13 + 8), (uint128_t)(v13 + 12), 0, 2), v_shuffle64x2((uint128_t)v13, (uint128_t)(v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v4,   v12,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v12 = v12 + 8;
        } while (v9 != v12);
        this->f0x4a_16 = *(uint64_u *)&local_ac[4];
        this->f0x40_64 = v4;
        xmm6 = trunc128_256(v20);
    }
    if ((uint32_t)v1 != 0) {
        *(ptr_u *)&local_ac[12] = a2;
        v21 = 0;
        v22 = v1;
        do {
            VCALL(a2, 5)(a2, local_ac, v21);
            v23 = this->f0x48_16;
            v24 = (void *)this->f0x40_64;
            if (v23 != this->f0x4a_16) {
                v25 = v23;
                goto continue_b13;
            }
            v26 = (uint64_t)v23 << 2;
            v27 = (void *)sub_144d9c140(4, v26 + 64);
            memcpy(v27, v24, v26);
            v28 = ((char *)(v27)) + v26;
            v29 = ((char *)(v28)) + 28;
            v30 = concat256_128(__clobbered_ymm6h, xmm6);
            v31 = v_eq32x8(v30, v30);
            v32 = (uint64_t)v28 + 48;
            v33 = ((char *)(v28)) + 52;
            v34 = ((char *)(v28)) + 60;
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v31);
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 40), (uint128_t)((uint64_t)v28 + 44), 0, 2);
            v39 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 36), 0, 2);
            v40 = (uint64_t)v28 + 56;
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v40, (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2(v32, (uint128_t)(uint64_t)v33, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v38, v39), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
            if (v24 != NULL) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            a2 = *(ptr_u *)&local_ac[12];
            this->f0x4a_16 = v23 + 16;
            this->f0x40_64 = (uint64_t)v27;
            v25 = this->f0x48_16;
            v24 = v27;
            v22 = v22;
            xmm6 = trunc128_256(v31);
        continue_b13:
            v46 = v21 + 1;
            this->f0x48_16 = v25 + 1;
            *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v25 << 2)) = *(uint32_u *)local_ac;
            v21 = v46;
        } while (v22 != v21);
    }
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf7(a2);
    this->f0x51_8 = 1;
    return;
}

int8_t class_14639faf0__vf11(uint64_t a1, uint32_t a2)
{
    return (a2 == 0) | (a2 == 12);
}

uint64_t class_14639faf0::vf16(uint32_t a2)
{
    struct s_142f112e0_32 *v1;

    v1 = (struct s_142f112e0_32 *)this->f0x8_64;
    if (v1->f0x8_32 != a2) {
        if (this->f0x14_8 != 0) {
            this->f0x51_8 = 0;
            return (uint64_t)v1;
        }
        v1 = NULL;
    } else {
        v1 = (struct s_142f112e0_32 *)((this->sub_142f11df0() & 0xffffffffffffff00) | 1);
    }
    this->f0x50_8 = (uint8_t)(uint64_t)v1;
    this->f0x51_8 = 0;
    return (uint64_t)v1;
}

void class_14639faf0::vf17(uint32_t a2, uint8_t a3)
{
    if (this->f0x14_8 == 1) {
        if (*(uint32_u *)(this->f0x8_64 + 8) == a2) {
            this->sub_142f11350(a3);
            this->f0x51_8 = 0;
        }
    }
    return;
}

void class_14639faf0::sub_142f11350(uint8_t a2)
{
    uint16_t v1, v21, v28, v30;
    bool v2, v29;
    void *v3, *v13, *v22, *v32, *v41, *v52;
    uint64_t v4, v7, v8, v9, v11, v12, v23, v24, v26, v31, v35, v36, v37, v39, v40, v49, v50;
    v256_t v5, v6, v10, v14, v15, v16, v17, v18, v20, v33, v34, v38, v42, v43, v44, v45, v46, v48;
    uint128_t v19, v47;
    struct s_142f11350_33 *v25;
    struct s_142f11350_32 *v27;
    struct s_142f11350_34 *v51;

    v1 = this->f0x28_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = (uint64_t)v1 + 0x3fffffffffffffff;
        v8 = v7 & 0x3fffffffffffffff;
        v9 = v8 - ((uint32_t)v7 & 7) + 8;
        v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v3)) + v11;
            v11 = v11 + 32;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   v3,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v12 = v12 + 8;
        } while (v9 != v12);
        v21 = this->f0x28_16;
        if (v21 == 0) {
            v4 = 0;
        } else {
            v22 = (void *)this->f0x20_64;
            v23 = (uint32_t)v21 << 3;
            if (a2 == 0) {
                v24 = 0;
                do {
                    v25 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                    sub_142f11800(((void *)(v25->f0x8_64)), 0);
                    sub_144f61db0(((struct s_1400c71e0_0 *)(v25)));
                    v24 = v24 + 8;
                } while (v23 != v24);
                v4 = 0;
            } else {
                v26 = 0;
                v4 = 0;
                do {
                    v27 = ((struct s_140607980_32 *)(*(ptr_u *)(((char *)(v22)) + v26)));
                    sub_142f11800(((void *)(v27->f0x8_64)), (v12 & 0xffffffffffffff00) | 1);
                    sub_144f61db0(((struct s_1400c71e0_0 *)(v27)));
                    if ((v27->f0x10_8 & 1) == 0) {
                        v12 = __clobbered_rdx;
                    } else {
                        v12 = (uint32_t)(v4 + 1);
                        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v4 << 2)) = v27->f0x0_32;
                        v4 = v12;
                    }
                    v26 = v26 + 8;
                } while (v23 != v26);
            }
        }
    }
    v28 = this->f0x48_16;
    v29 = (uint16_t)v4 == v28;
    if (__builtin_expect(!!((uint16_t)v4 >= v28), 1)) {
        if (v29 || this->f0x4a_16 == 0) {
            v30 = v28;
        } else {
            v31 = this->f0x40_64;
            if (v31 == 0) {
                v30 = v28;
            } else {
                sub_144d9c130(v31);
                v30 = this->f0x48_16;
            }
        }
        if (v30 != (uint16_t)v4) {
            this->f0x48_16 = v4;
            this->f0x4a_16 = v4;
            if ((uint16_t)v4 == 0) {
                this->f0x40_64 = 0;
                goto L_b30;
            }
            v32 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)v4 << 2);
            v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v34 = v_eq32x8(v33, v33);
            v35 = (uint64_t)(uint16_t)v4 + 0x3fffffffffffffff;
            v36 = v35 & 0x3fffffffffffffff;
            v37 = v36 - ((uint32_t)v35 & 7) + 8;
            v38 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = 0;
            v40 = 0;
            do {
                v41 = ((char *)(v32)) + v39;
                v39 = v39 + 32;
                v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v34);
                v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v34);
                v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v32,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
                v40 = v40 + 8;
            } while (v37 != v40);
            this->f0x40_64 = (uint64_t)v32;
            v4 = this->f0x48_16;
        } else {
            v32 = (void *)this->f0x40_64;
        }
        if ((uint16_t)v4 != 0) {
            v49 = (uint32_t)(uint16_t)v4 << 2;
            v50 = 0;
            do {
                *(uint32_u *)(((char *)(v32)) + v50) = *(uint32_u *)(((char *)(v3)) + v50);
                v50 = v50 + 4;
            } while (v49 != v50);
        }
    }
L_b30:
    ((struct class_14639f400 *)(this))->sub_1418abf00(0);
    this->vt->vf28(this);
    v51 = ((struct s_1400856c0_33 *)(*(ptr_u *)&g_1492e0468));
    if (v51 != NULL) {
        sub_142f11820(v51->f0x2c_32, ((void *)(v51->f0x30_64)));
    }
    v52 = (void *)this->f0x18_64;
    if (v52 != NULL) {
        VCALL(v52, 2)(v52);
    }
    this->f0x15_8 = 0;
    if (((v3 == NULL) | v2) == 0) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

void sub_142f11800(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 63)(a1, a2); return;
}

void sub_142f11820(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_149df7ae0 != 0) {
        if (a1 != 0) {
            v1 = (uint64_t)a1 << 2;
            v2 = 0;
            do {
                ((struct class_14639a848 *)(*(uint64_u *)&g_149df7ae0))->sub_142f11860(*(uint32_u *)(((char *)(a2)) + v2));
                v2 = v2 + 4;
            } while (v1 != v2);
        }
    }
    return;
}

void class_14639a848::sub_142f11860(uint32_t a2)
{
    void *v1, *v3, *v9;
    uint32_t v2, v8;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 2;
        v5 = v4 - 4;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint32_u *)v3 == a2) break;
            v6 = v6 + 4;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 4;
            do {
                v8 = *(uint32_u *)(((char *)(v1)) + v7);
                if (v8 != a2) {
                    *(uint32_u *)v3 = v8;
                    v3 = ((char *)(v3)) + 4;
                }
                v7 = v7 + 4;
            } while (v4 != v7);
        }
    }
    v9 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v9) {
        return;
    }
    memmove(v3, v9, ((uint64_t)this->f0xc_32 << 2) + this->f0x10_64 - (uint64_t)v9);
    this->f0xc_32 = this->f0xc_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2);
    return;
}

uint64_t sub_142f11900(void *a1)
{
    struct s_142f11900_32 *v1;
    void *v2;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)a1));
    v2 = (void *)v1->f0x8_64;
    return VCALL(v2, 10)(v2, v1->f0x0_32);
}

void sub_142f11920(void *a1)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_b8[164];

    v1 = *(uint32_u *)*(uint64_u *)a1;
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->ctor();
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_b8[16] = 332;
    *(ptr_u *)local_b8 = (void *)&g_1463aa260;
    *(uint32_u *)&local_b8[160] = v1;
    v2->vt->vf1(v2, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}

void sub_142f11980(struct s_142f11980_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v6, *v7, *v10, *v11;
    uint32_t v3, v4, v8, v13;
    uint64_t v5, v12;
    struct s_142f11980_32 *v9;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        if (a1->f0x20_64 == 0) goto L_b11;
        v2 = ((char *)((void *)a1)) + 32;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = VCALL(v1, 47)(v1);
        v6 = (void *)a1->f0x8_64;
        if (v6 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 48))(v6);
        }
        if (a1->f0x20_64 == 0) {
            a2 = __clobbered_rdx;
            goto L_b11;
        }
        if ((uint32_t)v5 > v4) {
            a1->f0x11_8 = a1->f0x11_8 | 2;
            a2 = __clobbered_rdx;
            goto L_b11;
        }
        v2 = ((char *)((void *)a1)) + 32;
        v3 = v5;
    }
    do {
        v7 = *(ptr_u *)v2;
        VCALL(v7, 1)(v7, v3);
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 <= v4);
    a1->f0x11_8 = a1->f0x11_8 | 2;
    a2 = __clobbered_rdx;
L_b11:
    sub_142f11de0(__noarg, a2);
    v9 = (struct s_142f11980_32 *)a1->f0x18_64;
    if (v9 != NULL) {
        v9->f0x25_8 = 1;
    }
    v10 = (void *)a1->f0x8_64;
    VCALL(v10, 51)(v10);
    v11 = (void *)a1->f0x8_64;
    v12 = VCALL(v11, 35)(v11);
    v13 = a1->f0x10_32;
    a1->f0x10_32 = ((uint8_t)v12 == 0 ? v13 : v13 | 0x8000000) | 0x400;
    return;
}

void sub_142f11a40(struct s_142f11a40_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct class_1462b03e0 *v5;
    void *v6;
    uint8_t local_cc[12];
    uint8_t local_c0[164];

    sub_142f0ea30(a1);
    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    if ((v1 >> 24) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 1;
        a1->f0x10_32 = v3;
        v2 = v3;
    }
    if ((v2 >> 21) & 1) {
        sub_143332dd0(a1);
    }
    v4 = a1->f0x0_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_c0[16] = 331;
    *(ptr_u *)local_c0 = (void *)&g_1463a6a90;
    *(uint32_u *)&local_c0[160] = v4;
    v5->vt->vf1(v5, local_c0, 0);
    v6 = (void *)(*(uint64_u *)&g_1492e0470 + 480);
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_cc)), a1->f0x0_32);
    sub_145458010(((struct s_140a7bec0_0 *)(v6)), ((struct s_1401807d0_0 *)(local_cc)), 2, 0x100000001);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

void sub_142f11b00(struct s_142f11b00_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4;
    struct s_142f11b00_32 *v3;
    uint32_t v5, v6;
    uint64_t v7;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[28];

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        local_68 = 0x100000000;
        local_70 = 0x100000000;
    } else {
        VCALL(v1, 13)(v1, &local_68);
        v2 = (void *)a1->f0x8_64;
        if (v2 == NULL) {
            local_70 = 0x100000000;
        } else {
            VCALL(v2, 14)(v2, &local_70);
        }
    }
    v3 = (struct s_142f11b00_32 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1409e4700(((void *)(v3->f0x8_64)), ((struct s_140094bc0_1 *)(local_60)), local_68);
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_68)), ((struct s_1400947e0_0 *)(local_60)));
        sub_1409e4700(((void *)(*(uint64_u *)(a1->f0x18_64 + 8))), ((struct s_140094bc0_1 *)(local_60)), local_70);
        sub_1409e4820(((struct s_1400947e0_0 *)(&local_70)), ((struct s_1400947e0_0 *)(local_60)));
        v4 = *(ptr_u *)(a1->f0x18_64 + 8);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4, local_60)   == 3) {
            v5 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(&local_68))) / 100;
            sub_1412d0510(((struct s_1400947e0_0 *)(&local_68)), v5);
            v6 = (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(&local_70))) / 100;
            sub_1412d0510(((struct s_1400947e0_0 *)(&local_70)), v6);
        }
    }
    *(ptr_u *)local_40 = a1;
    v7 = local_68;
    *(uint8_t *)&local_40[8] = a2;
    *(ptr_u *)local_60 = local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_142f11c70;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_40[12] = v7;
    *(uint64_u *)&local_40[20] = local_70;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    return;
}

uint64_t sub_142f11c70(struct s_142f11c70_0 *a1)
{
    struct s_142f11c70_32 *v1;
    uint8_t v2, v6;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_142f11cf0_0 *v7;
    uint8_t local_38[15];

    v1 = (struct s_142f11c70_32 *)a1->f0x0_64;
    v2 = a1->f0x8_8;
    v3 = v1->f0x10_32;
    v4 = sub_144f260b0(((struct s_1400947e0_0 *)(((char *)((void *)a1)) + 20)));
    v5 = sub_144f260b0(((struct s_1400947e0_0 *)(((char *)((void *)a1)) + 12)));
    v6 = (uint8_t)(v3 >> 23) & 1;
    *(uint32_u *)local_38 = v1->f0x0_32;
    v7 = ((struct s_142f11cf0_0 *)(*(ptr_u *)&g_1492e0468));
    *(uint32_u *)&local_38[4] = v5;
    *(uint32_u *)&local_38[8] = v4;
    *(uint8_t *)&local_38[12] = v2;
    *(uint8_t *)&local_38[13] = (uint8_t)(v3 >> 21) & 1;
    *(uint8_t *)&local_38[14] = v6;
    return ((struct class_14639aa60 *)(v7))->sub_142f11cf0(((uint64_t)(local_38)), (uint64_t)(v6));
}

uint64_t class_14639aa60::sub_142f11cf0(uint64_t a2, uint64_t x1)
{
    struct s_142f11cf0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_142f11cf0_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_142f11cf0_32 *)this->f0x58_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = ((char *)((void *)this)) + 88;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = ((char *)((void *)this)) + 88;
    *(uint8_t *)&local_40[40] = 255;
    v2 = this->f0x70_64;
    *(uint64_u *)local_40 = v2;
    this->f0x70_64 = (uint64_t)local_40;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        this->f0x70_64 = v2;
        return (uint64_t)v1;
    }
    for (;;) {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_142f11cf0_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                } else {
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v8;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
                    *(ptr_u *)&local_40[8] = v1;
                }
            } else {
                v1 = (struct s_142f11cf0_32 *)v6->f0x10_64;
                *(ptr_u *)&local_40[8] = v1;
            }
        }
        if ((uint64_t)v1 == *(uint64_u *)&local_40[24]) {
            v1 = (struct s_142f11cf0_32 *)this->f0x70_64;
            v2 = v1->f0x0_64;
            break;
        }
    }
    this->f0x70_64 = v2;
    return (uint64_t)v1;
}

int8_t sub_142f11dc0(struct s_142f11dc0_0 *a1, struct s_142f11dc0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return a1->f0xa0_32 == a2->f0xa0_32;
    }
    return 0;
}

void sub_142f11de0(uint64_t a1, uint64_t a2)
{
    sub_1409d3e70(0xb28930b7, (a2 & 0xffffffffffffff00) | 1); return;
}

uint64_t class_14639faf0::sub_142f11df0()
{
    struct class_14639aa60 *v1;
    uint64_t v2, v5, v6;
    uint16_t v3;
    void *v4;

    ((struct class_14639f400 *)(this))->sub_1418abf00(1);
    v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    if (v1 != NULL) {
        sub_142f11820(v1->f0x2c_32, ((void *)(v1->f0x30_64)));
    }
    v2 = this->vt->vf28(this);
    if (this->f0x51_8 == 0) {
        v3 = this->f0x28_16;
        if (v3 != 0) {
            v4 = (void *)this->f0x20_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                v2 = sub_142f11e60(((struct s_142f0e7c0_1 *)(*(uint64_u *)(((char *)(v4)) + v6))));
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    return v2;
}

uint64_t sub_142f11e60(struct s_142f11e60_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142f0e950(a1, 0);
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 62)(v2);
}

void class_14639faf0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14639faf0_vtbl *)((void *)&g_14639faf0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->dtor(); return;
}
