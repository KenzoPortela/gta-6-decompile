#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188580.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/control/control_140591140.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_140bf5ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413deea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/control/control_1422fa340.h"
#include "americas/src/sub_story/game/audio/audio_1422fc110.h"
#include "americas/src/sub_story/game/frontend/frontend_14230a660.h"
#include "americas/src/sub_story/game/audio/audio_14230a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14230a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a802b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144043ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/audio/audio_145359d80.h"
#include "americas/src/sub_story/game/control/control_145359da0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b10.h"
#include "americas/src/sub_story/game/stats/stats_1458a9470.h"

void class_146310470::vf26()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    this->f0x188_64 = (uint64_t)this;
    this->vt->vf27(this);
    v1 = this->f0x16c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x170_64;
        v3 = 0;
        v4 = (uint64_t)v1 << 3;
        do {
            sub_140669ca0(((struct s_14050c330_0 *)(this)), ((struct s_14050c330_0 *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)))), (uint32_t)v3);
            v3 = v3 + 1;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_140669dd0(((struct class_14630f060 *)(this))); return;
}

void sub_140669ca0(struct s_140669ca0_0 *a1, struct s_140669ca0_1 *a2, uint32_t a3)
{
    if (a1->f0x70_64 == (uint64_t)a1) {
        return;
    }
    if (a2->f0x134_32 == 0) {
        sub_14066bd60(a1, a2, a3);
    }
    sub_140669d10(((struct s_140669d10_0 *)(a2)));
    VCALL(a1, 82)(a1, a2);
    sub_140669d40(a2, a1);
    VCALL(a1, 83)(a1, a2); return;
}

void sub_140669d10(struct s_140669d10_0 *a1)
{
    struct s_14066ab50_0 *v1;

    v1 = (struct s_14066ab50_0 *)a1->f0x78_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14066ab50(v1, a1);
    }
    VCALL(a1, 28)(a1); return;
}

void sub_140669d40(struct s_140669d40_0 *a1, void *a2)
{
    struct s_140669d40_32 *v1;

    a1->f0x70_64 = (uint64_t)a2;
    sub_145359da0(((struct s_145359da0_0 *)(sub_14076bf70(a1))), ((struct s_140438b20_0 *)(a1)));
    VCALL(a1, 26)(a1);
    v1 = (struct s_140669d40_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        sub_14066a7f0(((void *)(v1->f0x0_64)), v1->f0x8_16);
    }
    sub_140669e30(a1);
    if (__builtin_expect(!!(a1->f0x90_64 != 0), 0)) {
        sub_14076c100(a1, 128); return;
    }
    return;
}

void class_14630f060::vf26()
{
    this->vt->vf27(this);
    sub_140669dd0(this); return;
}

void sub_140669dd0(struct s_140669dd0_0 *a1)
{
    struct s_140669e10_0 *v1;

    v1 = (struct s_140669e10_0 *)a1->f0x78_64;
    if (__builtin_expect(!!((uint8_t)sub_140669e10(v1) == 0 && v1 != NULL), 0)) {
        sub_14066ab50(v1, a1); return;
    }
    return;
}

int8_t sub_140669e10(struct s_140669e10_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x10_64 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}

uint64_t sub_140669e30(struct s_140669e30_0 *a1)
{
    struct s_140669e30_32 *v1;

    a1->f0x14c_32 = a1->f0x14c_32 | 0xffffff7f;
    sub_14066a450(a1);
    v1 = (struct s_140669e30_32 *)sub_14076bf70(a1);
    return sub_14076bfc0(v1->f0x12e4_32, ((void *)(v1->f0x12f8_64)), a1->f0x130_32, 2);
}

struct s_140669e70_16 *sub_140669e70(struct class_1463100a0 *a1)
{
    struct s_140669e70_32 *v1;
    struct s_140669e70_16 *v2;

    sub_140669f50(((struct s_14050c330_0 *)(a1)));
    sub_14066a060(a1);
    sub_140669ef0(((struct s_14050c330_0 *)(a1)), 0);
    sub_140669ec0(((struct s_14050c330_0 *)(a1)));
    v1 = (struct s_140669e70_32 *)a1->f0xf0_64;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a1;
    }
    v2 = (struct s_140669e70_16 *)a1->f0x100_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a1;
    }
    return v2;
}

uint64_t sub_140669ec0(struct s_140669ec0_0 *a1)
{
    struct s_140669ec0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_140669ec0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x155_8;
    }
    v3 = (uint8_t)v2 & a1->f0x154_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (a1->f0x155_8 == v3) {
        return v4;
    }
    if (v3 != 0) {
        return sub_14066a2e0(a1);
    }
    return sub_1410da500(a1);
}

uint64_t sub_140669ef0(struct s_140669ef0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    bool v2;
    uint64_t local_18;

    v1 = sub_140669f90(((struct s_140669f90_0 *)(a1)));
    v2 = a2 != 0;
    if (__builtin_expect(!!(!v2 && v1 == a1->f0x88_64), 1)) {
        return v1;
    }
    a1->f0x88_64 = v1;
    if (v2) {
        local_18 = (uint64_t)&g_1463167c0;
        sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), &local_18);
    }
    v1 = sub_14066af90(a1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140cdceb0(a1);
    }
    return v1;
}

void sub_140669f50(struct s_140669f50_0 *a1)
{
    struct s_1417f2490_0 *v1;

    v1 = (struct s_1417f2490_0 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_14066a030(v1, ((struct s_140a20370_0 *)(sub_140787a40())));
    }
    a1->f0x14c_8 = a1->f0x14c_8 & 0x7f;
    return;
}

uint64_t sub_140669f90(struct s_140669f90_0 *a1)
{
    uint32_t v1, v3;
    struct class_146194cc0 *v2;
    struct s_140669f90_32 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140019da0(a1->f0x12c_32, &local_2c);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x150_8 == 1), 0)) {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v3 = *(uint32_u *)(v2->vt->vf9(v2, &local_2c)   + 760);
    } else {
        v3 = 0;
    }
    v4 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147bc7e80));
    if (v4->f0xc_32 != 0) {
        sub_14066a5b0(((struct s_14050c330_0 *)(a1)), &local_30);
        return ((uint64_t)(sub_14066a280(((struct s_14066a280_0 *)(v4)), local_30, v1, v3)));
    }
    return 0;
}

void sub_14066a030(struct s_1417f2490_0 *a1, struct s_140a20370_0 *a2)
{
    sub_1417f2490(a1, ((struct s_140787a70_0 *)(a2)));
    sub_140a20370(a2, a1); return;
}

void sub_14066a060(struct class_1463100a0 *a1)
{
    struct s_14066a1a0_1 *v1;
    struct s_14066a1a0_1 *v2;

    sub_14066a0d0(a1);
    sub_14066a110(a1);
    v1 = (struct s_14066a1a0_1 *)a1->f0xf0_64;
    if (v1 != NULL) {
        sub_14066a150(((struct s_14050c330_0 *)(a1)), v1);
    }
    v2 = (struct s_14066a1a0_1 *)a1->f0x100_64;
    if (v2 != NULL) {
        sub_14066a950(((struct s_14050c330_0 *)(a1)), v2);
    }
    if (__builtin_expect(!!(a1->f0x88_64 != 0), 0)) {
        if ((uint8_t)sub_14066af90(((struct s_14050c330_0 *)(a1))) != 0) {
            sub_140cdceb0(((struct s_14050c330_0 *)(a1))); return;
        }
    }
    return;
}

void sub_14066a0d0(struct class_1463100a0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    sub_14066a4f0(((struct s_14066a1f0_0 *)(v1)));
    sub_14066a620(((struct s_14066a1f0_0 *)(v1)));
    sub_14066a100(((struct s_14066a1f0_0 *)(v1))); return;
}

void sub_14066a100(struct s_14066a1f0_0 *a1)
{
    sub_14066a1f0(a1); return;
}

uint64_t sub_14066a110(struct class_1463100a0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->vt->vf47(a1);
    v2 = (void *)a1->f0x70_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 46)(v2, a1);
}

uint64_t sub_14066a150(struct s_14066a150_0 *a1, struct s_14066a1a0_1 *a2)
{
    struct s_14066a150_32 *v1, *v2;

    v1 = (struct s_14066a150_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14066a1a0(v1, a2);
        v2 = (struct s_14066a150_32 *)a1->f0xe8_64;
    } else {
        v2 = (struct s_14066a150_32 *)sub_140a768c0(a2);
        a1->f0xe8_64 = (uint64_t)v2;
    }
    v2->f0x10_64 = (uint64_t)a1;
    return VCALL(a1, 41)(a1);
}

void sub_14066a1a0(struct s_14066a1a0_0 *a1, struct s_14066a1a0_1 *a2)
{
    a1->f0x10_64 = a2->f0x10_64;
    VCALL(a1, 7)(a1, a2); return;
}

void class_14619dba0::vf28()
{
    sub_14066a1e0(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)), this->f0x1a9_8); return;
}

void sub_14066a1e0(struct s_14066a1e0_0 *a1, uint8_t a2)
{
    a1->f0x15_8 = a2;
    return;
}

int32_t sub_14066a1f0(struct s_14066a1f0_0 *a1)
{
    uint16_t v1;
    uint128_t v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x3c_16;
    v2 = v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = v_select32x8(v_sext16to32x8(v_eq16x8(v2 & u128(0x80004000200010, 0x8000400020001), 0)), *(v256_u *)a1, *(v256_t *)&g_146164d80);
    a1->f0x20_64 = (uint64_t)v_sext16to32x4((uint64_t)v_eq16x8(v2 & 0x2000100, 0)) & a1->f0x20_64;
    v3 = ((char *)((void *)a1)) + 40;
    *(uint128_u *)v3 = v_select32x4(v_sext16to32x4((uint64_t)v_eq16x8(v2 & 0x2000100008000400, 0)), *(uint128_u *)v3, 0x100000001);
    if ((v1 >> 14) & 1) {
        v4 = 1;
    } else {
        v4 = a1->f0x38_32;
    }
    a1->f0x38_32 = v4;
    return v4;
}

void *sub_14066a280(struct s_14066a280_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_24;

    sub_140019da0(a1->f0x18_32, &local_24);
    if (a4 != 0) {
        v1 = a4;
    } else {
        v1 = a1->f0x1c_32;
    }
    return (void *)sub_1440451c0(a1->f0x8_32, ((void *)(a1->f0x10_64)), a2, a3, local_24, v1);
}

uint64_t sub_14066a2e0(struct s_14066a2e0_0 *a1)
{
    struct s_14066a340_0 *v1;

    a1->f0x155_8 = 1;
    sub_14076c100(a1, 1);
    v1 = (struct s_14066a340_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        sub_14066a3e0(v1);
        sub_14066a340(v1);
    }
    sub_140cdceb0(a1);
    return VCALL(a1, 9)(a1);
}

void sub_14066a340(struct s_14066a340_0 *a1)
{
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 37))(a1)   == 0) break;
        sub_14066a390(a1);
        a1 = (struct s_14066a340_0 *)a1->f0x70_64;
    } while (a1 != NULL);
    return;
}

int8_t class_1463100a0::sub_14066a380(struct s_14066a9f0_1 *a2)
{
    return sub_14066a9f0(this, a2);
}

uint64_t sub_14066a390(struct s_14066a390_0 *a1)
{
    uint32_t v1;

    sub_145359d80(((struct s_14050c330_0 *)(a1->f0x70_64)), 2048);
    v1 = atomic_or32((uint64_t)&a1->f0x148_32, 3072);
    return VCALL(a1, 49)(a1, 2048);
}

void sub_14066a3d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974ae8;
    return;
}

void sub_14066a3e0(struct s_14066a3e0_0 *a1)
{
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1)   == 0) break;
        sub_14066a450(a1);
        a1 = (struct s_14066a3e0_0 *)a1->f0x70_64;
    } while (a1 != NULL);
    return;
}

int8_t sub_14066a420(struct s_14066a420_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1407be1e0(a1->f0x58_32, a1->f0x60_32) != 0), 0)) {
        return 1;
    }
    return sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32);
}

uint64_t sub_14066a450(struct s_14066a450_0 *a1)
{
    uint32_t v1;

    sub_145359d80(((struct s_14050c330_0 *)(a1->f0x70_64)), 512);
    v1 = atomic_or32((uint64_t)&a1->f0x148_32, 256);
    return VCALL(a1, 48)(a1, 512);
}

uint64_t sub_14066a490(struct class_1463100a0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e490;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_145359c80(a1, ((uint64_t)(local_20)));
}

uint64_t class_1463100a0::vf48()
{
    uint64_t v1;

    v1 = sub_14066a490(this);
    this->f0x1e0_8 = 1;
    return v1;
}

void sub_14066a4f0(struct s_14066a4f0_0 *a1)
{
    uint16_t v1;
    uint128_t v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x3c_16;
    v2 = v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = v_select32x8(v_sext16to32x8(v_eq16x8(v2 & u128(0x80004000200010, 0x8000400020001), 0)), *(v256_u *)a1, v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    a1->f0x20_64 = v_select32x4(v_sext16to32x4((uint64_t)v_eq16x8(v2 & 0x2000100, 0)), (uint128_t)a1->f0x20_64, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v3 = ((char *)((void *)a1)) + 40;
    *(uint128_u *)v3 = v_select32x4(v_sext16to32x4((uint64_t)v_eq16x8(v2 & 0x2000100008000400, 0)), *(uint128_u *)v3, u128(0x400000004, 0x200000002));
    if (__builtin_expect(!!((v1 >> 14) & 1), 0)) {
        v4 = 3;
    } else {
        v4 = a1->f0x38_32;
    }
    a1->f0x38_32 = v4;
    return;
}

uint64_t class_14630fe80::vf7(void *a2)
{
    struct s_14066a580_32 *v1;
    uint32_t v2;

    v1 = (struct s_14066a580_32 *)sub_140b45d20(a2);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        this->f0x18_32 = v2;
        v1 = (struct s_14066a580_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

void sub_14066a5b0(struct s_142a22640_0 *a1, void *a2)
{
    struct s_14066a5b0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    *(uint32_u *)a2 = 0;
    sub_1422fa340(local_1c);
    v1 = (struct s_14066a5b0_32 *)sub_142a22640(a1, local_1c);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x40_32;
    *(uint32_u *)a2 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(v1->f0x30_64))))) + 112);
    if (v3 == 0) {
        v4 = 0;
    } else {
        sub_14066a5b0(((struct s_14050c330_0 *)(v3)), &local_20);
        v4 = local_20;
    }
    *(uint32_u *)a2 = v4;
    return;
}

void sub_14066a620(struct s_14066a620_0 *a1)
{
    v256_t v1;
    uint128_t v2, v4, v5, v6, v7;
    uint64_t v3;

    v1 = v_fcmp_ole32x8(v256(0x7effffff7effffff, 0x7effffff7effffff, 0x7effffff7effffff, 0x7effffff7effffff), *(v256_u *)(((char *)((void *)a1)) + 4));
    v2 = (((uint128_t)v_truncsats32to16x4(extract128_256(v1, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v1))) & u128(0x100008000400020, 0x10000800040002);
    v3 = v_truncsats32to16x4(v_eq32x4(*(uint128_u *)(((char *)((void *)a1)) + 40), u128(0x400000004, 0x200000002)));
    v4 = (((uint128_t)v3 << 64) | v3) & 0x2000100008000400;
    v5 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    v6 = v5 | v_shuffle32x4(v5, v5, 1, 1, 1, 1);
    v7 = v4 | v_shuffle32x4(v4, v4, 1, 1, 1, 1);
    a1->f0x3c_16 = (uint32_t)(v_lshr32x4(v7, 16) | v7) | ((uint32_t)(a1->f0x24_f32 >= 1.7014117e38f) << 9) | (((uint32_t)(a1->f0x38_32 == 3) << 14) | (a1->f0x0_f32 >= 1.7014117e38f)) | ((uint32_t)a1->f0x3c_16 & 0x8000) | ((uint32_t)v_lshr32x4(v6, 16) | (uint32_t)v6);
    return;
}

__regs_t sub_14066a6f0(struct s_14066a6f0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    if ((uint8_t)sub_14066a770(((struct s_140669d40_32 *)(a1->f0x78_64))) == 0) {
        if ((uint8_t)sub_14066a750(((struct s_140669d40_32 *)(a1->f0x78_64))) == 0) {
            v1 = ((int8_t (*)(FD_ANYARGS))sub_14066a7b0)(a1->f0x78_64,   &v2);
            if ((uint8_t)v1 == 0) {
                return __regs(  v1,   v2);
            }
        }
    }
    return __tailcall(sub_14066a740(((struct class_146311690 *)(a1))));
}

void sub_14066a740(struct s_14066a740_0 *a1)
{
    a1->f0x148_8 = a1->f0x148_8 & 0xfe;
    return;
}

int8_t sub_14066a750(struct s_14230a660_0 *a1)
{
    bool v1;

    v1 = sub_140c80c30(a1, 0xb66dd46b) != 0;
    return v1;
}

int8_t sub_14066a770(struct s_14230a660_0 *a1)
{
    bool v1;
    uint32_t local_14;

    sub_14066a7a0(&local_14);
    v1 = sub_140c80c30(a1, local_14) != 0;
    return v1;
}

void sub_14066a7a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a258;
    return;
}

int8_t sub_14066a7b0(struct s_14230a660_0 *a1)
{
    bool v1;
    uint32_t local_14;

    sub_14066a7e0(&local_14);
    v1 = sub_140c80c30(a1, local_14) != 0;
    return v1;
}

void sub_14066a7e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a038;
    return;
}

void sub_14066a7f0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_14066a830_0 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140591140_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL) {
            sub_14066a830(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_14066a830(struct s_14066a830_0 *a1)
{
    if (a1->f0x30_64 == 0) {
        return;
    }
    VCALL(a1, 15)(a1); return;
}

void sub_14066a840(struct s_14066a840_0 *a1)
{
    uint64_t local_18;

    sub_14066a870(((struct s_14050c330_0 *)(a1)), &local_18);
    a1->f0x80_64 = local_18;
    return;
}

void sub_14066a870(struct s_14066a890_0 *a1, void *a2)
{
    uint32_t local_4;

    local_4 = 0;
    sub_14066a890(a1, a2, &local_4, 0);
    return;
}

void sub_14066a890(struct s_14066a890_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;
    uint8_t local_118[40];
    uint64_t local_f0;
    uint8_t local_e8[212];

    *(uint64_u *)a2 = 0;
    if (a1->f0x70_64 == 0) {
        return;
    }
    *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    sub_14050c330(a1, ((struct s_14050c330_1 *)(local_e8)), a4);
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        v2 = *(uint64_u *)local_e8;
        v3 = *(uint64_u *)&local_e8[8];
    } else {
        v4 = *(uint32_u *)&local_e8[208];
        *(uint32_u *)&local_e8[208] = v4 + 1;
        *(uint32_u *)(local_118 + ((int64_t)v4 << 2) + 64) = v1;
        v3 = *(int32_u *)&local_e8[208];
        *(ptr_u *)local_e8 = &local_e8[16];
        *(uint64_u *)&local_e8[8] = v3;
        v2 = (uint64_t)&local_e8[16];
    }
    sub_1403877d0(((struct s_140005030_32 *)(&local_f0)), ((void *)(v2)), v3);
    *(uint64_u *)a2 = local_f0;
    return;
}

struct s_14066a950_16 *sub_14066a950(struct s_14066a950_0 *a1, struct s_14066a1a0_1 *a2)
{
    struct s_14066a950_16 *v1, *v2;

    v1 = (struct s_14066a950_16 *)a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14066a1a0(v1, a2);
        v2 = (struct s_14066a950_16 *)a1->f0xf8_64;
    } else {
        v2 = (struct s_14066a950_16 *)sub_140a768c0(a2);
        a1->f0xf8_64 = (uint64_t)v2;
    }
    v2->f0x10_64 = (uint64_t)a1;
    return v2;
}

uint64_t sub_14066a990(struct s_14066a990_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    struct s_14066a990_32 *v6;

    v1 = ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf9();
    v2 = a1->f0x16c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x170_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0x70_64 != 0 && v6->f0x154_8 == 1) {
            v1 = sub_14066a2e0(v6);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

int8_t sub_14066a9f0(struct class_1463100a0 *a1, struct s_14066a9f0_1 *a2)
{
    void *v1;
    struct s_14066a9f0_32 *v2;
    int32_t v3, v4, v6;
    int64_t v5, v7, v8, v10;
    uint8_t v9, v13, v16, v19;
    struct s_1407bdfc0_0 *v11;
    struct s_1407bdfc0_0 *v12;
    uint64_t v14, v15, v17, v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0xf8_64;
    local_58 = (uint64_t)a2;
    v2 = (struct s_14066a9f0_32 *)sub_1407be020(v1);
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (v3 >= 1) {
            v4 = v2->f0x20_32;
            if (v4 >= 1) {
                v5 = (int32_t)v2->f0x1c_32;
                v6 = v2->f0x18_32;
                v7 = v3 + v5;
                local_50 = v6;
                v8 = v4 + v6;
                local_48 = v8;
                v9 = 0;
                do {
                    v10 = v6;
                    for (;;) {
                        v11 = (struct s_1407bdfc0_0 *)sub_1407be880(((void *)(a1->f0xe8_64)), v5);
                        v12 = (struct s_1407bdfc0_0 *)sub_1407be5b0(((void *)(a1->f0xe8_64)), v10);
                        if (__builtin_expect(!!(v11 == NULL), 1)) {
                            v13 = 0;
                        } else {
                            v14 = sub_1407be180(a1);
                            if ((uint8_t)sub_1407bdfc0(v11, (uint8_t)v14) != 0) {
                                v15 = sub_1401885b0(a2->f0x58_32, a2->f0x60_32);
                                v13 = (uint8_t)v15 ^ 1;
                            } else {
                                v13 = 0;
                            }
                        }
                        if (v12 == NULL) {
                            v16 = 0;
                        } else {
                            v17 = sub_1407be2b0(a1);
                            if ((uint8_t)sub_1407bdfc0(v12, (uint8_t)v17) != 0) {
                                v18 = sub_1401885b0(a2->f0x5c_32, a2->f0x64_32);
                                v16 = (uint8_t)v18 ^ 1;
                            } else {
                                v16 = 0;
                            }
                        }
                        v10 = v10 + 1;
                        v19 = v9 | (v13 | v16);
                        v9 = v19;
                        if (v10 >= v8) break;
                    }
                    v5 = v5 + 1;
                } while (v5 < v7);
                if ((v19 & 1) != 0) {
                    return 1;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1407be1e0(a1->f0x58_32, a1->f0x60_32) != 0), 0)) {
        return 1;
    }
    return sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32);
}

void sub_14066ab50(struct s_14066ab50_0 *a1, void *a2)
{
    void *v1;
    struct s_14066abb0_1 *v2;

    if (a1->f0x10_64 != 0) {
        return;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_16 = 0;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    do {
        v2 = ((struct class_1461aa0e0 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            sub_1458a9470(a1, v1);
        } else {
            sub_14066abb0(a1, v2);
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64);
    return;
}

void sub_14066abb0(struct s_14066abd0_1 *a1, struct s_14066abb0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x30_64 != 0), 0)) {
        return;
    }
    sub_14066abd0(a2, a1); return;
}

void sub_14066abd0(struct s_14066abd0_0 *a1, struct s_14066abd0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x30_64 != 0), 1)) {
        return;
    }
    a1->f0x30_64 = (uint64_t)a2;
    if (a1->f0x3d_8 == 1) {
        v1 = a2->f0x18_32;
        a2->f0x18_16 = v1 + 1;
        if ((uint16_t)v1 == 0) {
            sub_141601c40(a2);
        }
    }
    VCALL(a1, 13)(a1); return;
}

void class_1461a2120::vf47()
{
    struct class_14630fe80 *v1;

    if (__builtin_expect(!!(this->f0xf0_64 != 0), 0)) {
        ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf47(); return;
    }
    v1 = (struct class_14630fe80 *)sub_144f97130(32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0xf0_64 = 0;
        v1 = NULL;
    } else {
        ((struct class_14630fe80 *)(v1))->ctor();
        this->f0xf0_64 = (uint64_t)v1;
    }
    *(uint32_u *)(((char *)(sub_140b45d20(v1))) + 24) = 0;
    return;
}

struct class_14630fe80 *class_14630fe80::ctor()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630fe80_vtbl *)((void *)&g_14630fe80));
    this->f0x8_64 = (uint64_t)&g_1461a4f68;
    this->f0x18_32 = 2;
    return this;
}

uint64_t class_14630f060::vf9()
{
    uint8_t local_61;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint64_t local_50;
    uint8_t local_40[24];
    uint8_t local_28;

    ((struct class_146315380 *)((struct class_146315380 *)&local_50))->ctor(this);
    local_50 = (uint64_t)&g_1463165a0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)&local_40[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_40))->ctor_14();
    *(ptr_u *)local_40 = (void *)&g_146625380;
    local_28 = 0;
    *(ptr_u *)&local_40[16] = (void *)&g_1461af0a8;
    *(uint32_u *)local_60 = 0;
    local_61 = 1;
    *(uint16_u *)&local_60[4] = 0xff00;
    *(uint32_u *)local_58 = 0;
    *(uint16_u *)&local_58[4] = 0xff00;
    sub_140592930(((struct s_14127ac00_0 *)(&local_28)), 1, 0, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(&local_61)), 1, 0, ((uint64_t)(local_58)));
    sub_140591110(((struct s_14050c330_0 *)(this)), ((uint64_t)(&local_50)));
    *(ptr_u *)local_40 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_40)));
}

void class_14630f3c0::vf47()
{
    struct class_14630fe80 *v1;

    v1 = (struct class_14630fe80 *)this->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_14630fe80 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_14630fe80 *)(v1))->ctor();
        }
        this->f0xf0_64 = (uint64_t)v1;
    }
    sub_14066ae00(v1); return;
}

void sub_14066ae00(struct class_14630fe80 *a1)
{
    uint8_t local_14[4];

    if (a1 != NULL) {
        sub_140b45d60(local_14);
        a1->vt->vf3(a1, local_14);
    }
    return;
}

void class_1461a2c90::vf26()
{
    this->f0x1d3_8 = (uint8_t)sub_14066af30(((struct s_140669d40_32 *)(this->f0x78_64)));
    this->sub_14066aee0();
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf26(); return;
}

int32_t class_14630f6d0::vf7(void *a2)
{
    struct class_14630f6d0 *v1, *v2;
    uint32_t v3;

    v1 = (struct class_14630f6d0 *)sub_1407be020(a2);
    v2 = v1 == NULL ? this : v1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)v2)) + 24);
    v3 = v2->f0x28_32;
    this->f0x28_32 = v3;
    return v3;
}

uint64_t class_1463100a0__vf46(uint64_t a1, struct s_14066ae90_1 *a2)
{
    struct class_14630f6d0 *v1;

    v1 = (struct class_14630f6d0 *)a2->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14630f6d0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_14630f6d0 *)(v1))->ctor_2();
        }
        a2->f0x100_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_1407be020(v1)));
}

uint64_t class_1461a2c90::sub_14066aee0()
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = this->f0x19c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1412b7c80(&local_18, v1);
        v2 = local_18;
        this->f0x1a0_64 = v2;
        return v2;
    }
    return sub_1409b31f0(((char *)((void *)this)) + 416);
}

int32_t sub_14066af30(struct s_14230a660_0 *a1)
{
    struct s_14066af30_32 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    sub_14066af80(&local_14);
    v1 = (struct s_14066af30_32 *)sub_140c80c30(a1, local_14);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x40_32;
        v3 = v2 != 0 ? (uint32_t)(uint8_t)((v2 == 1) << 1) : 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14066af80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468658e0;
    return;
}

int8_t sub_14066af90(struct s_14066af90_0 *a1)
{
    struct s_14066b190_0 *v1, *v2;
    uint64_t v3, v4, v5, v10;
    bool v6;
    void *v7;
    struct s_14066a1a0_1 *v8;
    struct s_14066a1a0_1 *v9;
    struct s_14066b290_0 *v11;
    uint8_t v12;
    uint8_t local_59;
    uint8_t local_58[32];
    uint8_t local_38[16];

    v1 = (struct s_14066b190_0 *)a1->f0x88_64;
    if ((uint8_t)sub_140299090(v1) != 0) {
        sub_140bf5ef0(local_58);
        if (sub_14066b190(v1, local_58) != 0) {
            sub_14076c100(a1, 16);
        }
    }
    VCALL(a1, 58)(a1);
    v2 = (struct s_14066b190_0 *)a1->f0x88_64;
    if (__builtin_expect(!!((uint8_t)sub_140299090(v2) == 0), 0)) {
        v3 = 0;
    } else {
        sub_14066b200(local_58);
        v3 = ((uint64_t)(sub_14066b190(v2, local_58)));
        v2 = (struct s_14066b190_0 *)a1->f0x88_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140299090(v2) == 0), 0)) {
        v4 = 0;
    } else {
        sub_14066b210(local_58);
        v4 = ((uint64_t)(sub_14066b190(v2, local_58)));
        v2 = (struct s_14066b190_0 *)a1->f0x88_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140299090(v2) == 0), 0)) {
        v5 = 0;
    } else {
        sub_14066b220(local_58);
        v5 = ((uint64_t)(sub_14066b190(v2, local_58)));
    }
    v6 = v3 != 0;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = ((char *)((void *)a1)) + 48;
        sub_14066a100(((struct s_14066a1f0_0 *)(v7)));
        sub_14066b770(((struct s_14066a1f0_0 *)(v7)), ((struct s_14066a1f0_0 *)(v3 + 8)));
    }
    v8 = ((struct class_14630ffd0 *)(*(ptr_u *)(v4 == 0 ? (uint64_t)a1 + 240 : v4 + 8)));
    v9 = ((struct class_14630ffd0 *)(*(ptr_u *)(v5 == 0 ? (uint64_t)a1 + 256 : v5 + 8)));
    if (v8 != NULL) {
        sub_14066a150(a1, v8);
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14066a950(a1, v9);
    }
    local_59 = 0;
    v10 = sub_140299090(((void *)(a1->f0x88_64)));
    if ((uint8_t)v10 != 0) {
        v11 = (struct s_14066b290_0 *)a1->f0x78_64;
        if (v11 != NULL) {
            *(ptr_u *)local_38 = a1;
            *(ptr_u *)&local_38[8] = &local_59;
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_142a225d0;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            ((void (*)(FD_ANYARGS))sub_14066b290)(v11, local_58,   &v10);
        }
    }
    v12 = 1;
    if (__builtin_expect(!!(!v6 && v4 == 0 && v5 == 0), 0)) {
        v12 = local_59;
    }
    return v12;
}

void *sub_14066b190(struct s_14066b190_0 *a1, void *a2)
{
    int16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t local_2c;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 1;
        do {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(a1->f0x0_64 + v4 - 8);
            if (v5 == NULL) {
                v2 = NULL;
            } else {
                VCALL(v5, 1)(v5, &local_2c);
                if (local_2c != *(uint32_u *)a2) {
                    v2 = NULL;
                } else {
                    v2 = *(ptr_u *)(a1->f0x0_64 + v4 - 8);
                }
            }
            if (__builtin_expect(!!(v3 >= v1), 1)) {
                return v2;
            }
            v3 = v3 + 1;
        } while (v2 == NULL);
    }
    return v2;
}

void sub_14066b200(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71528;
    return;
}

void sub_14066b210(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c715a8;
    return;
}

void sub_14066b220(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71628;
    return;
}

uint64_t class_1461a2c90::vf58()
{
    struct s_14066b190_0 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_14066b190_0 *)this->f0x88_64;
    v2 = sub_140299090(v1);
    if ((uint8_t)v2 != 0) {
        sub_140b852a0(local_1c);
        v2 = ((uint64_t)(sub_14066b190(v1, local_1c)));
        if (v2 != 0) {
            sub_140b851e0(((struct s_14050c330_0 *)(this)));
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 1536);
        }
    }
    return v2;
}

void sub_14066b290(struct s_14066b290_0 *a1, struct s_14066b290_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    do {
        v2 = *(uint64_u *)v1;
        if (v2 == 0) goto continue_b5;
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            ((fn_t)v4)(v2);
        } else {
            ((fn_t)v4)(v3, v2);
        }
    continue_b5:
        v1 = ((char *)(v1)) + 8;
    } while ((uint64_t)v1 != ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64);
    return;
}

int32_t class_1461b3b00::vf15()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    return sub_14066b310(((struct class_1461a9290 *)(v1)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
}

int32_t sub_14066b310(struct s_14066b310_0 *a1, struct s_14050c330_0 *a2)
{
    uint64_t v1;

    a1->f0x10_32 = 1;
    VCALL(&a1->f0x8_64, 4)(((char *)((void *)a1)) + 8);
    v1 = sub_14050c330(a2, ((struct s_14050c330_1 *)(((char *)((void *)a1)) + 24)), 0);
    a1->f0x10_32 = 1;
    a1->f0x108_8 = 0;
    return v1;
}

void *class_146318d70::vf4()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->f0xe0_32 = 0;
    this->f0x10_64 = (uint64_t)v1;
    this->f0x18_64 = 0;
    return v1;
}

void class_1461b4dc0::vf13()
{
    sub_140b844a0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 0);
    this->f0x41_8 = 0;
    return;
}

__regs_t class_14619dba0::vf9()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t local_14;

    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf9();
    ((void (*)(FD_ANYARGS))sub_140b85c70)(this->f0x88_64, this->f0x190_32, &local_14,   &v1);
    v2 = sub_14066b400(local_14);
    if ((uint8_t)v2 != 0) {
        return __tailcall(sub_14066b640(this));
    }
    return __regs(  v2,   v1);
}

int8_t sub_14066b400(uint32_t a1)
{
    return a1 == 0xdd31fa76;
}

uint64_t class_14619dba0::vf58()
{
    struct s_14066b190_0 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_14066b190_0 *)this->f0x88_64;
    v2 = sub_140299090(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_14066b470(local_1c);
        v2 = ((uint64_t)(sub_14066b190(v1, local_1c)));
        if (v2 != 0) {
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    }
    return v2;
}

void sub_14066b470(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468514a8;
    return;
}

uint64_t class_1463100a0::vf41()
{
    uint64_t v1;

    this->sub_14066ba40();
    this->sub_14066bb90();
    this->f0x1e1_8 = (uint8_t)sub_14066b4e0(this);
    v1 = sub_14066b570(this);
    this->f0x1e2_8 = v1;
    if (__builtin_expect(!!((uint8_t)v1 == 0 || this->f0x1e1_8 == 0), 1)) {
        return sub_14066a450(((struct s_14050c330_0 *)(this)));
    }
    return v1;
}

int32_t sub_14066b4e0(struct class_1463100a0 *a1)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_14066b4e0_32 *v2;
    uint16_t v3;
    struct s_1407bdfc0_0 *v8;

    v1 = sub_1407be180(a1);
    v2 = (struct s_14066b4e0_32 *)sub_1453d1b10(((void *)(a1->f0xe8_64)));
    v3 = v2->f0x20_16;
    v4 = sub_144e50630(v3);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v2->f0x18_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (struct s_1407bdfc0_0 *)sub_1407be8e0(v5, v3, v6);
            if (v8 != NULL) {
                if ((uint8_t)sub_1407bdfc0(v8, (uint8_t)v1) != 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v6 = v6 + 1;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v6 >= v4);
            if (v6 == v4) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    }
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t sub_14066b570(struct class_1463100a0 *a1)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_14066b570_32 *v2;
    uint16_t v3;
    struct s_1407bdfc0_0 *v8;

    v1 = sub_1407be2b0(a1);
    v2 = (struct s_14066b570_32 *)sub_1453d1b10(((void *)(a1->f0xe8_64)));
    v3 = v2->f0x30_16;
    v4 = sub_144e50630(v3);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v2->f0x28_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (struct s_1407bdfc0_0 *)sub_1407be8e0(v5, v3, v6);
            if (v8 != NULL) {
                if ((uint8_t)sub_1407bdfc0(v8, (uint8_t)v1) != 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v6 = v6 + 1;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v6 >= v4);
            if (v6 == v4) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    }
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t class_1463100a0::vf27()
{
    uint64_t v1;

    sub_140669e70(this);
    this->sub_14066ba40();
    this->sub_14066bb90();
    this->f0x1e1_8 = (uint8_t)sub_14066b4e0(this);
    v1 = sub_14066b570(this);
    this->f0x1e2_8 = v1;
    return v1;
}

void sub_14066b640(struct class_14619dba0 *a1)
{
    if (a1->f0x1aa_8 == 0) {
        sub_14066b670();
        a1->f0x1aa_8 = 1;
    }
    return;
}

void sub_14066b670(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1476597d0, 1);
    return;
}

__regs_t sub_14066b680(struct s_14066b680_0 *a1)
{
    struct s_14066b6d0_0 *v1;
    uint128_t v2;

    a1->f0x40_8 = 1;
    sub_1411cf200(((struct s_140090e10_37 *)(a1)));
    sub_14066b6d0(((struct s_140596da0_50 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    v1 = (struct s_14066b6d0_0 *)VCALL(a1, 21)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_14066b6d0(v1));
}

void sub_14066b6d0(struct s_14066b6d0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x148_32, 128);
    return;
}

void sub_14066b6e0(struct s_14066b6e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14066b770(struct s_14066b770_0 *a1, struct s_14066b770_0 *a2)
{
    uint16_t v1;
    uint64_t v2;
    int8_t v3;

    v1 = a1->f0x3c_16;
    a1->f0x0_32 = *(uint32_u *)(((uint8_t)v1 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a2);
    a1->f0x4_32 = *(uint32_u *)((((uint8_t)v1 & 2) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 4);
    a1->f0x8_32 = *(uint32_u *)((((uint8_t)v1 & 4) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 8);
    a1->f0xc_32 = *(uint32_u *)((((uint8_t)v1 & 8) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 12);
    a1->f0x10_32 = *(uint32_u *)((((uint8_t)v1 & 0x10) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 16);
    a1->f0x14_32 = *(uint32_u *)((((uint8_t)v1 & 0x20) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 20);
    a1->f0x18_32 = *(uint32_u *)((((uint8_t)v1 & 0x40) == 0 ? (uint64_t)a1 : (uint64_t)a2) + 24);
    v2 = v_truncsats16to8x8(v_eq16x8(v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0) & u128(0x80010002000400, 0x800100020004000), 0));
    v3 = movemask8x16(((uint128_t)v2 << 64) | v2);
    a1->f0x1c_32 = *(uint32_u *)((v3 < 0 ? (uint64_t)a1 : (uint64_t)a2) + 28);
    a1->f0x20_32 = *(uint32_u *)(((v3 & 0x40) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 32);
    a1->f0x24_32 = *(uint32_u *)(((v3 & 0x20) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 36);
    a1->f0x28_32 = *(uint32_u *)(((v3 & 0x10) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 40);
    a1->f0x2c_32 = *(uint32_u *)(((v3 & 8) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 44);
    a1->f0x30_32 = *(uint32_u *)(((v3 & 4) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 48);
    a1->f0x34_32 = *(uint32_u *)(((v3 & 2) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 52);
    a1->f0x38_32 = *(uint32_u *)(((v3 & 1) != 0 ? (uint64_t)a1 : (uint64_t)a2) + 56);
    return;
}

uint64_t class_1461aa0e0::vf13()
{
    void *v1;
    uint8_t local_e8[212];

    *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    v1 = (void *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    return VCALL(v1, 11)(v1, local_e8, ((char *)((void *)this)) + 64);
}

void sub_14066b920(struct s_14066b920_0 *a1, struct s_14066b980_1 *a2, void *a3)
{
    void *v1, *v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf11(a2, a3);
    if (a1->f0x16c_32 != 0) {
        v1 = (void *)a1->f0x170_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 11)(v2, a2, a3);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x16c_32 << 3) + a1->f0x170_64);
    }
    return;
}

void class_14630f060::vf11(struct s_140007210_32 *a2, void *a3)
{
    struct s_14230d460_0 *v1;
    struct s_14230a6e0_0 *v2;
    struct s_14230a980_0 *v3;
    uint8_t local_2c[4];

    v1 = (struct s_14230d460_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14066ba30(v1, ((struct s_140787a70_0 *)(sub_140787a40())));
    }
    if (__builtin_expect(!!((this->f0x149_8 & 0x10) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x8_64 != 0), 0)) {
        v2 = (struct s_14230a6e0_0 *)this->f0x78_64;
        if (v2 != NULL) {
            sub_1422fc110(local_2c);
            v3 = (struct s_14230a980_0 *)sub_14230a6e0(v2, local_2c);
            if (v3 != NULL) {
                sub_14230a980(v3, a2, a3);
            }
        }
    }
    if (this->f0x90_64 != 0) {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 128); return;
    }
    return;
}

void sub_14066ba30(struct s_14230d460_0 *a1, struct s_1417f2890_0 *a2)
{
    sub_14230d460(a1, a2); return;
}

void class_1463100a0::sub_14066ba40()
{
    struct s_14066ba40_32 *v1;
    uint64_t v2, v6, v7, v12;
    uint32_t v3, v5;
    void *v4;
    struct s_14066ba40_33 *v8;
    uint128_t v9, v10, v11;

    v1 = (struct s_14066ba40_32 *)sub_14066bb50(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e50630(v1->f0x20_16);
    v3 = this->f0x1c4_32;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        if (v3 < (uint32_t)v2) {
            if (this->f0x1c0_32 < (uint32_t)v2) {
                v4 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v2 << 2);
                v5 = this->f0x1c4_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x1c8_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x1c8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x1c8_64 = (uint64_t)v4;
                this->f0x1c0_32 = v2;
            }
        }
        this->f0x1c4_32 = v2;
    }
    if (v2 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = (struct s_14066ba40_33 *)sub_1407be880(((void *)(this->f0xe8_64)), v7);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v11 = v8->f0x4_32;
            v9 = v8->f0x8_32;
            if (v8->f0xc_32 != 1) {
                v10 = 0;
            } else {
                v10 = v8->f0x0_32;
            }
        }
        v12 = v7 + 1;
        *(uint32_u *)(this->f0x1c8_64 + ((uint64_t)(uint32_t)v7 << 2)) = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10))), 0, 32));
        v7 = v12;
    } while (v2 != v7);
    return;
}

void *sub_14066bb50(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1407be8d0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void class_1463100a0::sub_14066bb90()
{
    struct s_14066bb90_32 *v1;
    uint64_t v2, v6, v7, v12;
    uint32_t v3, v5;
    void *v4;
    struct s_14066bb90_33 *v8;
    uint128_t v9, v10, v11;

    v1 = (struct s_14066bb90_32 *)sub_14066bb50(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e50630(v1->f0x30_16);
    v3 = this->f0x1d4_32;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        if (v3 < (uint32_t)v2) {
            if (this->f0x1d0_32 < (uint32_t)v2) {
                v4 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v2 << 2);
                v5 = this->f0x1d4_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x1d8_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x1d8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x1d8_64 = (uint64_t)v4;
                this->f0x1d0_32 = v2;
            }
        }
        this->f0x1d4_32 = v2;
    }
    if (v2 == 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_14066bb90_33 *)sub_1407be5b0(((void *)(this->f0xe8_64)), v7);
        if (v8 == NULL) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v11 = v8->f0x4_32;
            v9 = v8->f0x8_32;
            if (v8->f0xc_32 == 1) {
                v10 = v8->f0x0_32;
            } else {
                v10 = 0;
            }
        }
        v12 = v7 + 1;
        *(uint32_u *)(this->f0x1d8_64 + ((uint64_t)(uint32_t)v7 << 2)) = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v11)), 0, 32), v11, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10))), 0, 32));
        if (v2 == v12) break;
        v7 = v12;
    }
    return;
}

struct class_14630fb60 *class_14630fb60::vf7(void *a2)
{
    struct class_14630fb60 *v1, *v2;

    v1 = (struct class_14630fb60 *)sub_14066bd10(a2);
    v2 = v1 == NULL ? this : v1;
    this->f0x1c_32 = v2->f0x1c_32;
    this->f0x20_8 = v2->f0x20_8;
    this->f0x18_32 = v2->f0x18_32;
    return v2;
}

struct s_14066bce0_16 *class_146312440__vf82(uint64_t a1, void *a2)
{
    struct s_14066bce0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14066bce0_16 *)sub_140591360(a2);
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x148_32, 0x8000);
    }
    return v1;
}

void *sub_14066bd10(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_14066bd50(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_14066bd50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974160;
    return;
}

uint64_t sub_14066bd60(struct s_14066bd60_0 *a1, struct s_142a2e730_0 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x134_32;
    sub_142a2e6d0(a2, &local_34, v1);
    v2 = local_34;
    if (sub_140593280(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v2) == 0) {
        v3 = v2;
    } else {
        do {
            ((void (*)(FD_ANYARGS))sub_142a2e6d0)(a2, &local_38, v1, __noarg);
            v4 = local_38;
        } while (sub_140593280(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v4) != 0);
        v3 = v4;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142a2e730)(a2, v3)));
}

void class_146310bd0__vf82(uint64_t a1, struct s_14066be00_1 *a2)
{
    uint32_t local_18;
    uint32_t local_14;

    sub_140019da0(a2->f0x12c_32, &local_14);
    if (local_14 == 0) {
        sub_1418747a0(a2, 0x886ea927);
    }
    sub_14066a5b0(a2, &local_18);
    if (local_18 != 0) {
        return;
    }
    sub_14066be60(a2, 0x80bc30e6); return;
}

void sub_14066be60(struct s_14066be60_0 *a1, uint32_t a2)
{
    sub_142a802b0(a1, a2, a1->f0x12c_32); return;
}
