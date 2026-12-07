#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7820.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/streaming/streaming_143086050.h"
#include "americas/src/sub_story/game/streaming/streaming_1430860e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

uint64_t class_1463c0050::vf15()
{
    uint64_t v1, v5, v7;
    struct s_1401a7520_32 *v2;
    uint32_t v3, v6, v9;
    struct s_140315fb0_0 *v4;
    uint8_t v8;
    v256_t v10;
    uint8_t local_88[93];

    v1 = this->f0x518_64;
    if ((v1 >> 35) & 1) {
        this->f0x518_64 = v1 & 0xfffffff7ffffffff;
    }
    v2 = (struct s_1401a7520_32 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = sub_14527f5c0(v2, 1, 0, 1);
    v6 = this->f0xd0_32 & 0x1fc0000;
    if (v6 != 0x80000) {
        v7 = v6;
        v8 = (this->f0x2b8_8 & 0xfe) | (uint8_t)v5;
        this->f0x2b8_8 = v8;
        return (v7 & 0xffffffffffffff00) | v8;
    }
    if (this->f0x3f0_64 == 0) {
        v7 = v6;
        v8 = (this->f0x2b8_8 & 0xfe) | (uint8_t)v5;
        this->f0x2b8_8 = v8;
        return (v7 & 0xffffffffffffff00) | v8;
    }
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        sub_143086050(this);
        sub_1430860e0(this, v2);
        sub_143086320(this, v2);
        sub_1430864c0(this, v2);
        sub_143086620(this, v2);
        sub_143086800(this, v2);
    } else {
        ((void (*)(FD_ANYARGS))sub_1401a76a0)(this, v3, 0);
    }
    sub_1401a7720(this, v2->f0x9c_32);
    v9 = *(uint32_u *)(this->f0x3f0_64 + 84);
    if (v9 != 0) {
        v10 = *(v256_t *)&g_1461697a0;
        *(uint32_u *)local_88 = 14;
        *(uint128_u *)&local_88[8] = 0;
        *(uint32_u *)&local_88[24] = 0;
        *(v256_u *)&local_88[28] = v10;
        *(uint64_u *)&local_88[60] = 0x4248000042480000;
        *(uint64_u *)&local_88[68] = 0x41f0000041f00000;
        *(uint64_u *)&local_88[76] = 0x41f0000041f00000;
        *(uint64_u *)&local_88[84] = 0x341f00000;
        *(uint8_t *)&local_88[92] = 0;
        *(uint32_u *)&local_88[4] = v9;
        v7 = sub_1451d3090(v4, ((struct s_140315ed0_1 *)(local_88)));
    } else {
        v7 = v9;
    }
    v8 = (this->f0x2b8_8 & 0xfe) | (uint8_t)v5;
    this->f0x2b8_8 = v8;
    return (v7 & 0xffffffffffffff00) | v8;
}

void sub_1401a76a0(struct class_1463c0050 *a1, uint32_t a2)
{
    struct s_1450703d0_0 *v1;

    v1 = (struct s_1450703d0_0 *)sub_144f99170(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1450703d0(v1, ((char *)((void *)a1)) + 1532, 0);
    sub_1450703d0(v1, ((char *)((void *)a1)) + 1528, 0);
    sub_1450703d0(v1, ((char *)((void *)a1)) + 1516, 0);
    sub_1450703d0(v1, ((char *)((void *)a1)) + 1524, 0); return;
}

__regs_t sub_1401a7720(struct class_1463c0050 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1401a7720_32 *v1;
    struct s_1401a7720_33 *v2;
    uint64_t v3;
    int32_t v4;
    uint32_t v5;
    uint8_t v6;
    uint16_t v7;

    v1 = (struct s_1401a7720_32 *)sub_144f99170(a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_1401a7720_33 *)a1->f0x3f0_64;
    if (v2 == NULL) {
        v3 = (uint64_t)v1;
        if (v1->f0x1864_32 == 158) {
            return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
        }
        return __regs(  v3,   xmm0);
    }
    v3 = VCALL(v2, 1)(v2, 0x77b14c55,   &xmm0);
    if ((uint8_t)v3 == 0) {
        if (v1->f0x1864_32 == 158) {
            return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
        }
        return __regs(  v3,   xmm0);
    }
    v4 = a1->f0x5f8_32;
    if (v4 >= 0 && v1->f0x18c4_32 == (uint32_t)v4) {
        v3 = (uint32_t)v4;
        if (v1->f0x1864_32 == 158) {
            return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
        }
        return __regs(  v3,   xmm0);
    }
    v5 = v2->f0x3c_32;
    if ((v5 >> 18) & 1) {
        v3 = (uint32_t)v4;
        if (v1->f0x1864_32 == 158) {
            return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
        }
        return __regs(  v3,   xmm0);
    }
    v3 = a1->f0x518_64 & 0x800000000000000;
    if (v3 != 0) {
        if (v1->f0x1864_32 == 158) {
            return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
        }
        return __regs(  v3,   xmm0);
    }
    v3 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
    if ((uint8_t)v3 != 0) {
        v6 = 0;
    } else {
        v7 = v2->f0x3a_16;
        if (((uint32_t)v7 & 0x118) == 0) {
            v6 = (v2->f0x278_8 & 8) == 0;
            v3 = v7;
        } else {
            v6 = 0;
            v3 = v7;
        }
    }
    if ((v5 >> 27) & 1 || v6 != 0) {
        return __tailcall(sub_1401a7820(v1, 158));
    }
    if (v1->f0x1864_32 == 158) {
        return __tailcall(sub_14151e840(*(uint32_u *)(a1->f0x10_64 + 156)));
    }
    return __regs(  v3,   xmm0);
}
