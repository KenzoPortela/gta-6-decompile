#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be700.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076cc50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1407bea90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t class_14619de90::vf38(void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)this->sub_1415be8b0() != 0), 0)) {
        v1 = this->sub_1413b8c10(((struct s_140196350_32 *)(&local_98)));
        local_78 = local_98;
        sub_1405c6460(&local_a0, &local_78);
        local_88 = local_a0;
        ((struct class_14630f3c0 *)(this))->sub_1407bebf0(&local_88);
        if ((uint32_t)v1 == 1) {
            return ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
        }
    } else if ((uint8_t)sub_1413b8930(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x198_64) == 0) {
        if ((uint8_t)sub_1413b89f0(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x190_32) == 0) {
            return ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
        }
        sub_140b85c70(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x190_32, local_90);
        sub_14076cc50(&local_a0, *(uint32_u *)local_90);
        local_38 = local_a0;
        sub_1405c6460(&local_98, &local_38);
        local_48 = local_98;
        ((struct class_14630f3c0 *)(this))->sub_1407bebf0(&local_48);
    } else {
        sub_1413b8950(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x198_64, &local_98);
        sub_1415be960(&local_a0, local_98);
        local_58 = local_a0;
        sub_1405c6460(local_90, &local_58);
        local_68 = *(uint64_u *)local_90;
        ((struct class_14630f3c0 *)(this))->sub_1407bebf0(&local_68);
        if (__builtin_expect(!!((uint8_t)sub_1413b8a20(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368))) == 0), 1)) {
            return ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
        }
    }
    if ((uint8_t)sub_1415be9d0(this) == 0) {
        return ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
    }
    sub_14066a390(((struct s_14050c330_0 *)(this)));
    return ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
}

int8_t class_14619de90::sub_1415be8b0()
{
    uint32_t local_1c;
    uint64_t local_18;

    sub_1415be910(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x188_64, &local_18);
    sub_140b85c70(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x190_32, &local_1c);
    return (local_1c != 0) & (local_18 != 0);
}

void sub_1415be910(struct s_14066b190_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415be910_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    *(uint64_u *)a3 = a2;
    if (a2 != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140299090(a1) != 0), 0)) {
        sub_14066b470(local_1c);
        v1 = (struct s_1415be910_32 *)sub_14066b190(a1, local_1c);
        if (v1 != NULL) {
            v2 = v1->f0x8_64;
            *(uint64_u *)a3 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a3 = v2;
    return;
}

void sub_1415be960(void *a1, uint64_t a2)
{
    struct s_1415be960_32 *v1;
    void *v2;
    uint32_t v3;
    int8_t v4;

    *(uint64_u *)a1 = 0;
    if (a2 != 0) {
        v1 = (struct s_1415be960_32 *)sub_144f66960(a2);
        if (v1 != NULL && (v2 = ((void *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)v1->f0x6_16 << 4))), v3 = *(uint32_u *)(((char *)(v2)) + 12), v4 = *(uint8_t *)(((char *)(v2)) + 14), (uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) != 0)) {
            *(uint64_u *)a1 = v_sitof32x4(v_zext16to32x4(*(uint64_u *)(g_149c3e1d8 + (uint64_t)(v1->f0x0_32 & 0xfff) * 56)));
        }
    }
    return;
}

int8_t sub_1415be9d0(struct class_14619de90 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_140b45d00(((void *)(a1->f0xe8_64))) == 1), 0)) {
        if ((uint8_t)sub_1407be1e0(a1->f0x58_32, a1->f0x60_32) == 0) {
            return sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32);
        }
    }
    return 1;
}
