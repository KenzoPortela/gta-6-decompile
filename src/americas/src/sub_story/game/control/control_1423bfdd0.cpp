#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bfdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcef20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bceff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/audio/audio_14225c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/control/control_1423bf890.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1458b8960.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4fa0.h"

struct class_1461c9550 *class_1461c9550::ctor(void *a2, uint8_t a3)
{
    struct s_1423bfdd0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v11, v12, v13, v14, v15, v16, v17;
    void *v6, *v8, *v10;
    uint8_t v18, v19;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    this->vt = ((struct class_1461c9550_vtbl *)((void *)&g_1461c9550));
    this->f0x8_32 = 0;
    sub_144f61f00(&local_4c);
    v1 = (struct s_1423bfdd0_32 *)sub_144f61f30(local_4c);
    local_60 = 0x55146b76bee48609;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xbee48609;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x55146b76bee48609) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x55146b76bee48609 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1423bfeaa;
                if (v9 == v2) break;
                v11 = *(uint64_u *)(((char *)(v10)) + 8);
                goto L_b17;
            continue_1423bfeaa:
                v9 = v9 + 1;
            }
        }
    }
    v11 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x55146b76bee48609)));
    if (v11 != 0) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_48)), &local_60);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
        }
    }
L_b17:
    v12 = *(uint64_u *)a2;
    local_50 = 0xbd25ab92;
    v13 = ((uint64_t)(sub_141bceff0(((void *)(v11)), &local_50, v12)));
    if (v13 != 0) {
        this->f0x8_32 = *(uint32_u *)v13;
    }
    v14 = *(uint64_u *)a2;
    local_54 = 0x98627a91;
    v15 = ((uint64_t)(sub_1423bffa0(((void *)(v11)), &local_54, v14)));
    if (v15 != 0) {
        this->f0xc_8 = *(uint8_t *)v15;
    }
    v16 = *(uint64_u *)a2;
    local_58 = 0x3d86f16b;
    v17 = ((uint64_t)(sub_1423bffa0(((void *)(v11)), &local_58, v16)));
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = *(uint8_t *)v17;
    }
    v19 = (v18 ^ a3 ^ 1) & (this->f0x8_32 != 0);
    this->f0xd_8 = v19;
    this->f0xc_8 = this->f0xc_8 & v19;
    return this;
}

void *sub_1423bffa0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_144034a00_0 *v3;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            sub_144034bb0(v3, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a2);
            v4 = *(uint64_u *)local_28;
            v2 = (void *)(v4 == 0 ? v4 : (*(uint8_t *)&local_28[22] == 0 ? a3 + *(uint64_u *)&local_28[8] : 0));
        }
    }
    return v2;
}

int8_t class_1461c9580__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423c0050)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7(((uint64_t)((struct class_1463a7d40 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_1423c0050(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468832b8;
    return;
}

void *class_1461c9580__vf8(uint64_t a1, void *a2)
{
    sub_1423c0050(a2);
    return a2;
}

struct class_1461c9580 *class_1461c9580::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1423c0080_32 *v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(3, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9580_vtbl *)((void *)&g_1461c9580));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    v1 = ((char *)((void *)this)) + 96;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 105) = 0;
    v2 = *(uint64_u *)a2;
    local_24 = 0xfe39c796;
    v3 = ((uint64_t)(sub_141bceff0(a3, &local_24, v2)));
    if (v3 != 0) {
        this->f0x58_32 = *(uint32_u *)v3;
    }
    v4 = *(uint64_u *)a2;
    local_28 = 0x83d27017;
    v5 = (struct s_1423c0080_32 *)sub_141bcef20(a3, &local_28, v4);
    if (v5 != NULL) {
        sub_140c1b970(v1, ((void *)(sub_14100b8b0(((void *)(v5->f0x10_64)), ((void *)(__noarg))))));
    }
    v6 = *(uint64_u *)a2;
    local_2c = 0x296d115c;
    v7 = ((uint64_t)(sub_141bceff0(a3, &local_2c, v6)));
    if (v7 != 0) {
        this->f0x68_32 = *(uint32_u *)v7;
    }
    v8 = *(uint64_u *)a2;
    local_30 = 0xf10443c6;
    v9 = ((uint64_t)(sub_1423c01b0(a3, &local_30, v8)));
    if (v9 != 0) {
        this->f0x70_64 = *(uint64_u *)v9;
    }
    v10 = *(uint64_u *)a2;
    local_34 = 0x28f4e419;
    v11 = ((uint64_t)(sub_1423bffa0(a3, &local_34, v10)));
    if (v11 != 0) {
        this->f0x78_8 = *(uint8_t *)v11;
    }
    v12 = *(uint64_u *)a2;
    local_38 = 0xd1aa90ac;
    v13 = ((uint64_t)(sub_141bceff0(a3, &local_38, v12)));
    if (v13 != 0) {
        this->f0x6c_32 = *(uint32_u *)v13;
    }
    return this;
}

void *sub_1423c01b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144034a00_0 *v2;
    uint8_t v3, v4;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
    if (v2 == NULL) {
        return NULL;
    }
    sub_144034bb0(v2, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a2);
    if (*(uint64_u *)local_28 != 0) {
        v3 = *(uint8_t *)&local_28[22];
        if (v3 != 12) {
            v4 = v3 == 11;
        } else {
            v4 = (*(uint32_u *)&local_28[16] == 0xd6d40c9f) & ((~*(uint8_t *)&local_28[20] & 3) == 0);
        }
        return (void *)(v4 != 0 ? a3 + *(uint64_u *)&local_28[8] : 0);
    }
    return NULL;
}

void class_1461c9580::vf22()
{
    this->f0x20_32 = 0x1f27af6b;
    return;
}

int8_t class_1461c9650__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423c0290)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7(((uint64_t)((struct class_1463a7d40 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_1423c0290(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146883390;
    return;
}

void *class_1461c9650__vf8(uint64_t a1, void *a2)
{
    sub_1423c0290(a2);
    return a2;
}

struct class_1461c9650 *class_1461c9650::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    struct s_1423c02c0_32 *v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(6, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9650_vtbl *)((void *)&g_1461c9650));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    v1 = *(uint64_u *)a2;
    local_24 = 0x46eb35c7;
    v2 = ((uint64_t)(sub_141bceff0(a3, &local_24, v1)));
    if (v2 != 0) {
        this->f0x58_32 = *(uint32_u *)v2;
    }
    v3 = *(uint64_u *)a2;
    local_28 = 0xff6d17e0;
    v4 = (struct s_1423c02c0_32 *)sub_141bcef20(a3, &local_28, v3);
    if (v4 != NULL) {
        sub_140c1b970(((char *)((void *)this)) + 96, ((void *)(sub_14100b8b0(((void *)(v4->f0x10_64)), ((void *)(__noarg))))));
    }
    v5 = *(uint64_u *)a2;
    local_2c = 0x296d115c;
    v6 = ((uint64_t)(sub_141bceff0(a3, &local_2c, v5)));
    if (v6 != 0) {
        this->f0x68_32 = *(uint32_u *)v6;
    }
    return this;
}

void class_1461c9650::vf22()
{
    this->f0x20_32 = 0x261d64b0;
    return;
}

int8_t class_1461c9710__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423bfb50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7(((uint64_t)((struct class_1463a7d40 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461c9710__vf8(uint64_t a1, void *a2)
{
    sub_1423bfb50(a2);
    return a2;
}

struct class_1461c9710 *class_1461c9710::ctor_2(void *a2, struct s_1400095e0_35 *a3)
{
    uint64_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v3, v4, v9, v10;
    struct s_1423c0400_32 *v6;
    struct s_1423c0400_33 *v12;
    uint8_t local_60[14];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_3(7, a2, a3->f0x20_64);
    this->vt = ((struct class_1461c9710_vtbl *)((void *)&g_1461c9710));
    this->f0x10_64 = (uint64_t)&g_1461c97c8;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 120)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 152)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 168)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 184)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 216)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 232)))->ctor_2();
    v1 = *(uint64_u *)a2;
    local_2c = 0x94f8adee;
    v2 = ((uint64_t)(sub_141bceff0(a3, &local_2c, v1)));
    if (v2 == 0) {
        v3 = this->f0x58_32;
    } else {
        v4 = *(uint32_u *)v2;
        this->f0x58_32 = v4;
        v3 = v4;
    }
    if (v3 == 0) {
        v5 = *(uint64_u *)a2;
        local_30 = 0x58658874;
        v6 = (struct s_1423c0400_32 *)sub_141bcef20(a3, &local_30, v5);
        if (v6 != NULL) {
            sub_140c1b970(((char *)((void *)this)) + 96, ((void *)(sub_14100b8b0(((void *)(v6->f0x10_64)), ((void *)(__noarg))))));
        }
    }
    v7 = *(uint64_u *)a2;
    local_34 = 0xfe39c796;
    v8 = ((uint64_t)(sub_141bceff0(a3, &local_34, v7)));
    if (v8 == 0) {
        v9 = this->f0x68_32;
    } else {
        v10 = *(uint32_u *)v8;
        this->f0x68_32 = v10;
        v9 = v10;
    }
    if (v9 == 0) {
        v11 = *(uint64_u *)a2;
        local_38 = 0x83d27017;
        v12 = (struct s_1423c0400_33 *)sub_141bcef20(a3, &local_38, v11);
        if (v12 != NULL) {
            sub_140c1b970(((char *)((void *)this)) + 112, ((void *)(sub_14100b8b0(((void *)(v12->f0x10_64)), ((void *)(__noarg))))));
        }
    }
    v13 = *(uint64_u *)a2;
    local_3c = 0x38a79684;
    v14 = ((uint64_t)(sub_1423c0760(a3, &local_3c, v13)));
    if (v14 != 0) {
        local_50 = *(uint64_u *)v14 + 8;
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 0);
        this->f0x80_32 = *(uint32_u *)&local_60[8];
        this->f0x84_16 = *(uint16_u *)&local_60[12];
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 1);
        this->f0x90_32 = *(uint32_u *)&local_60[8];
        this->f0x94_16 = *(uint16_u *)&local_60[12];
    }
    v15 = *(uint64_u *)a2;
    local_40 = 0x659636d8;
    v16 = ((uint64_t)(sub_1423c0760(a3, &local_40, v15)));
    if (v16 != 0) {
        local_50 = *(uint64_u *)v16 + 8;
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 0);
        this->f0xa0_32 = *(uint32_u *)&local_60[8];
        this->f0xa4_16 = *(uint16_u *)&local_60[12];
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 1);
        this->f0xb0_32 = *(uint32_u *)&local_60[8];
        this->f0xb4_16 = *(uint16_u *)&local_60[12];
    }
    v17 = *(uint64_u *)a2;
    local_44 = 0xe4141655;
    v18 = ((uint64_t)(sub_1423c0760(a3, &local_44, v17)));
    if (v18 != 0) {
        local_50 = *(uint64_u *)v18 + 8;
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 0);
        this->f0xc0_32 = *(uint32_u *)&local_60[8];
        this->f0xc4_16 = *(uint16_u *)&local_60[12];
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 1);
        this->f0xd0_32 = *(uint32_u *)&local_60[8];
        this->f0xd4_16 = *(uint16_u *)&local_60[12];
    }
    v19 = *(uint64_u *)a2;
    local_48 = 0x54ec0af5;
    v20 = ((uint64_t)(sub_1423c0760(a3, &local_48, v19)));
    if (v20 != 0) {
        local_50 = *(uint64_u *)v20 + 8;
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 0);
        this->f0xe0_32 = *(uint32_u *)&local_60[8];
        this->f0xe4_16 = *(uint16_u *)&local_60[12];
        ((struct class_1461c9550 *)((struct class_1461c9550 *)local_60))->ctor(&local_50, 1);
        this->f0xf0_32 = *(uint32_u *)&local_60[8];
        this->f0xf4_16 = *(uint16_u *)&local_60[12];
    }
    return this;
}

void *sub_1423c0760(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144034a00_0 *v2;
    uint8_t v3, v4;
    uint8_t local_28[23];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_149e24db0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144034a00_0 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455ff0 + 48))(v1, a1);
    if (v2 == NULL) {
        return NULL;
    }
    sub_144034bb0(v2, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a2);
    if (*(uint64_u *)local_28 != 0) {
        v3 = *(uint8_t *)&local_28[22];
        if (v3 != 12) {
            v4 = v3 == 2;
        } else {
            v4 = (*(uint32_u *)&local_28[16] == 0x80360a1b) & ((~*(uint8_t *)&local_28[20] & 3) == 0);
        }
        return (void *)(v4 != 0 ? a3 + *(uint64_u *)&local_28[8] : 0);
    }
    return NULL;
}
