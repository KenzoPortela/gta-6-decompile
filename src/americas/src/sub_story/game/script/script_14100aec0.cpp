#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/stats/stats_140d943a0.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"
#include "americas/src/sub_story/game/control/control_142a56420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t class_1461ab1b0::vf23(void *a2, uint32_t a3, struct s_140005030_32 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    struct s_14100aec0_32 *v2;
    struct s_14100aec0_33 *v3;
    struct s_144d9f880_0 *v5;
    void *v6, *v8, *v11;
    uint32_t v7, v9, v10;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a6;
    if (__builtin_expect(!!((uint8_t)this->vf12() == 12), 0)) {
        v2 = (struct s_14100aec0_32 *)this->f0xf8_64;
        v3 = ((struct s_14004bc60_32 *)(*(ptr_u *)((*(uint8_t *)(v2->f0x8_64 + 28) != 12 ? 0 : (uint64_t)v2) + 8)));
        v4 = sub_140d943a0(v3, ((void *)(this->f0x100_64)));
        local_58 = v4;
        v5 = (struct s_144d9f880_0 *)sub_14019ae30(v3, ((void *)(v4)));
        if (v5 == NULL) {
            v6 = NULL;
            v7 = 0;
        } else {
            v6 = (void *)sub_14100b050(v5, local_58);
            v7 = (uint32_t)(uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_14685b990))) << 4;
        }
    } else {
        v6 = NULL;
        v7 = 0;
    }
    v8 = (void *)sub_14100b030(((struct class_14659e650 *)(this->f0xe8_64)), this->f0xf0_64);
    if (v1 == 0 && (a3 & 4) != 0) {
        v10 = a4->f0x4_32;
        v9 = a4->f0x0_32;
        if (this->f0x110_32 != v9 || this->f0x114_32 != v10) {
            v11 = (void *)a5;
            *(uint32_u *)local_48 = v9;
            *(uint32_u *)&local_48[4] = v10;
            local_50 = *(uint64_u *)v11;
            v1 = ((uint64_t)(sub_14100b470(&local_50, local_48, v6, v8)));
            this->f0x108_64 = v1;
            this->f0x110_32 = a4->f0x0_32;
            this->f0x114_32 = a4->f0x4_32;
        } else {
            v1 = this->f0x108_64;
        }
    }
    return ((struct class_1461ab020 *)(this))->sub_14100b0c0(a2, v7 | (a3 & 0xffffffef), v6, ((uint64_t)(v8)), v1);
}

uint64_t sub_14100b030(struct s_144d9f880_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 1)) {
        return 0;
    }
    return ((uint64_t)(sub_14100b050(a1, a2)));
}

void *sub_14100b050(struct s_144d9f880_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144d9f880(a1, ((void *)(*(uint64_u *)&g_14685d3c8))) != 0), 1)) {
        return (void *)a2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9f880(a1, ((void *)(*(uint64_u *)&g_146d31490))) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144d9f880(a1, ((void *)(*(uint64_u *)&g_14685bea8))) == 0), 1)) {
            a2 = 0;
            return (void *)a2;
        }
        v1 = a2 + 8;
    } else {
        v1 = a2 + 16;
    }
    a2 = a2 != 0 ? v1 : a2;
    return (void *)a2;
}

int32_t class_1461ab020::sub_14100b0c0(void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_14127ac00_0 *v3;
    uint64_t v4, v5, v6, v8, v9;
    uint32_t v7, v11, v12;
    uint16_t v10;
    uint32_t local_88;
    uint8_t local_84[20];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    this->vt->vf15__purecall(this, &local_88);
    if (__builtin_expect(!!(((uint8_t)a3 & 0x10) != 0), 0)) {
        local_64 = local_88;
        sub_14100bc10(local_84, a4, &local_64);
        local_88 = *(uint32_u *)local_84;
    }
    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)&local_84[8] = a3;
    if (((uint8_t)a3 & 1) != 0) {
        local_68 = local_88;
        sub_142a56420(&local_68, v2);
    }
    v3 = (struct s_14127ac00_0 *)this->vt->vf10__purecall(this);
    v4 = this->vt->vf12__purecall(this);
    v5 = VCALL(a2, 10)(a2);
    *(uint64_u *)&local_84[12] = VCALL(a2, 11)(a2);
    v6 = VCALL(a2, 12)(a2);
    VCALL(a2, 13)(a2, local_84);
    if (v1 != NULL) {
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, a2, this, v3);
        v8 = *(uint64_u *)&local_84[12];
    } else {
        v9 = this->vt->vf11__purecall(this);
        this->vt->vf13(this, local_48);
        v10 = *(uint16_u *)&local_84[4];
        v8 = *(uint64_u *)&local_84[12];
        *(uint32_u *)local_50 = *(uint32_u *)local_84;
        v11 = *(uint32_u *)local_48;
        *(uint16_u *)&local_50[4] = v10;
        *(uint32_u *)local_58 = v11;
        v1 = (void *)a6;
        *(uint16_u *)&local_58[4] = *(uint16_u *)&local_48[4];
        v7 = (uint32_t)sub_140592930(v3, v9, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_58)), v5, v8, (uint8_t)v6, ((uint64_t)(local_50)));
    }
    if (v7 == 0) {
        local_6c = local_88;
        *(uint32_u *)local_60 = *(uint32_u *)local_84;
        *(uint16_u *)&local_60[4] = *(uint16_u *)&local_84[4];
        v7 = (uint32_t)sub_14100b560(v5, v8, (uint8_t)v6, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(v1)), ((uint64_t)(&local_6c)), ((uint64_t)(v2)));
    }
    if (v7 == 2) {
        v12 = *(uint32_u *)&local_84[8] & 2;
        *(uint32_u *)&local_84[8] = v12;
        if (v12 != 0) {
            local_70 = local_88;
            sub_14100b390(&local_70, (uint32_t)v4, v3, v2);
        }
    }
    return v7;
}

uint64_t class_1461ab1b0::vf10()
{
    return this->f0x100_64;
}

int8_t class_1461ab1b0::vf12()
{
    struct s_14100b2e0_32 *v1;
    uint8_t v2;
    struct s_14100b2e0_33 *v3;

    v1 = (struct s_14100b2e0_32 *)this->f0xf8_64;
    v2 = 255;
    if (v1 != NULL && this->f0x100_64 != 0) {
        v3 = (struct s_14100b2e0_33 *)v1->f0x8_64;
        v2 = v3->f0x1c_8;
    }
    return v2;
}

uint64_t class_1461ab1b0::vf11()
{
    void *v1;

    v1 = (void *)this->f0xf8_64;
    if (v1 == NULL || this->f0x100_64 == 0) {
        return 0;
    }
    return VCALL(v1, 4)(v1);
}

struct s_140233cc0_35 *class_1461ab1b0::vf13(struct s_140233cc0_35 *a2)
{
    struct s_140592760_1 *v1;
    uint8_t local_18[8];

    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff00;
    v1 = (struct s_140592760_1 *)this->f0xf8_64;
    if (v1 != NULL && this->f0x100_64 != 0) {
        *(uint32_u *)local_18 = 0;
        *(uint16_u *)&local_18[4] = 0xff01;
        sub_140592760(((struct s_140592760_0 *)(local_18)), v1);
        a2->f0x0_64 = *(uint64_u *)local_18;
    }
    return a2;
}

void sub_14100b390(void *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint32_t local_20;
    uint32_t local_1c;

    if (a4 != NULL) {
        local_1c = 0x5a2cbc58;
        v1 = (void *)VCALL(a4, 1)(a4, &local_1c);
        if (v1 != NULL) {
            local_20 = *(uint32_u *)a1;
            VCALL(v1, 1)(v1, &local_20, a2, a3);
        }
    }
    return;
}

uint64_t class_1461abab0::vf10()
{
    int8_t v1;

    v1 = this->f0x110_8;
    if ((~v1 & 3) != 0) {
        return 0;
    }
    if (v1 < 0) {
        return sub_1406506f0(this);
    }
    return ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->vf26();
}

struct s_140063cc0_0 *class_1461ab6c0::vf13(struct s_140063cc0_0 *a2)
{
    uint8_t v1;

    v1 = this->f0x110_8 & 3;
    a2->f0x0_32 = this->f0x10c_32;
    a2->f0x4_8 = v1;
    a2->f0x5_8 = this->f0x111_8;
    return a2;
}

int8_t class_1461ab6c0::vf12()
{
    int8_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = this->f0x110_8;
    v2 = this->f0x112_8;
    if (v1 < 0) {
        return v2;
    }
    if ((~v1 & 3) != 0) {
        v3 = 0;
    } else {
        v3 = this->f0x10c_32;
    }
    if (__builtin_expect(!!(v3 == 0x1b7c6163 || v3 == 0xa37b6922), 0)) {
        v2 = 11;
    }
    return v2;
}

void *sub_14100b470(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_24 = 0xeea3b404;
    v1 = (void *)sub_14100b510(&local_24, a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        local_18 = *(uint64_u *)a2;
        local_20 = *(uint64_u *)a1;
        v2 = (void *)VCALL(v1, 1)(v1, &local_20, &local_18);
    }
    return v2;
}

uint64_t sub_14100b4d0(struct s_14100b4d0_0 *a1, void *a2, void *a3)
{
    struct s_14100b910_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14100b910_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)a2;
        local_28 = *(uint64_u *)a3;
        local_18 = v3;
        v2 = sub_14100b910(v1, &local_18, &local_28);
    }
    return v2;
}

void *sub_14100b510(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        local_18 = *(uint32_u *)a1;
        v1 = VCALL(a2, 1)(a2, &local_18);
    }
    if (a3 != NULL && v1 == 0) {
        local_14 = *(uint32_u *)a1;
        v1 = VCALL(a3, 1)(a3, &local_14);
    }
    return (void *)v1;
}

int32_t sub_14100b560(uint64_t a1, uint64_t a2, uint8_t a3, struct s_14100b560_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[6];

    v1 = (void *)a7;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_34 = 0xce4d9b72;
        v3 = (void *)VCALL(v1, 1)(v1, &local_34);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (void *)a6;
            v5 = a5;
            *(uint32_u *)local_30 = a4->f0x0_32;
            *(uint8_t *)&local_30[4] = a4->f0x4_8;
            *(uint8_t *)&local_30[5] = a4->f0x5_8;
            local_38 = *(uint32_u *)v4;
            v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, &local_38, a1, a2, a3, local_30, v5);
        }
    }
    return v2;
}

int32_t class_1461ab6c0::vf11()
{
    uint8_t v1, v3, v5;
    uint32_t v2;
    struct s_14100b600_32 *v4;
    struct s_14100b600_34 *v6;

    if (__builtin_expect(!!((int8_t)this->f0x110_8 < 0), 0)) {
        v1 = this->f0x113_8;
        if (v1 != 0) {
            v2 = v1;
        } else {
            v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf12__purecall)(this);
            if (__builtin_expect(!!(v3 > 40), 0)) {
                v2 = 0;
            } else {
                v2 = *(uint8_t *)(g_1466de9d0 + (uint64_t)v3 * 3);
            }
        }
    } else {
        v4 = (struct s_14100b600_32 *)sub_14100b6d0(((struct class_1461ab580 *)(this)));
        if (v4 == NULL) {
            return 8;
        }
        v5 = this->f0x112_8;
        if (__builtin_expect(!!((uint8_t)sub_14100b6c0(v5) != 0), 0)) {
            return v4->f0x10_32 * v4->f0x8_32;
        }
        if ((uint8_t)sub_140549cc0(v5) == 0) {
            if (*(uint64_u *)(v4->f0x0_64 + 16) != 0x4738a5fff435b0a4) {
                return 8;
            }
            v6 = (struct s_14100b600_34 *)sub_14100b6f0(0x4738a5fff435b0a4, v4);
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return 8;
            }
            v2 = (uint32_t)sub_14100b7a0(((void *)(v6->f0x10_64)), ((void *)(__noarg)));
            return v2;
        }
        v2 = v4->f0x10_32 * v4->f0x8_32;
    }
    return v2;
}

int8_t sub_14100b6c0(uint8_t a1)
{
    return a1 == 13;
}

uint64_t sub_14100b6d0(struct s_14100b6d0_0 *a1)
{
    if ((int8_t)a1->f0x110_8 < 0) {
        return 0;
    }
    return VCALL(a1, 28)(a1);
}

void *sub_14100b6f0(uint64_t a1, void *a2)
{
    struct s_14100b6f0_32 *v1;

    v1 = ((struct s_14100b6f0_32 *)(*(ptr_u *)a2));
    if ((v1->f0x6d_8 & 0x40) != 0) {
        return (void *)(v1->f0x10_64 == a1 ? (uint64_t)a2 + 8 : 0);
    }
    return NULL;
}

uint64_t class_1461abab0::vf28()
{
    void *v1;

    v1 = (void *)sub_140650730(this->f0x100_64, this->f0x108_32);
    return sub_14100b750(v1, this->f0x120_64, this->f0x110_8);
}

uint64_t sub_14100b750(void *a1, uint64_t a2, uint8_t a3)
{
    return sub_14100b780(((char *)(a1)) + ((uint32_t)(*(uint32_u *)(*(uint64_u *)a1 + 28) == 0x80000014) << 5) + a2 + 8, a3);
}

uint64_t sub_14100b780(void *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL || (a2 & 0x83) != 3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)a1;
    }
    return v1;
}

uint64_t sub_14100b7a0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 8)(a1, 1);
}

int32_t class_146501920::vf8(uint8_t a2)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = (void *)sub_1415047c0(this, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = strlen(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    return v2;
}

uint64_t class_1461ab6c0::vf26()
{
    struct s_14100b810_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14100b810_34 *v4;

    v1 = (struct s_14100b810_32 *)sub_14100b6d0(((struct class_1461ab580 *)(this)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x112_8;
        if (__builtin_expect(!!((uint8_t)sub_14100b6c0(v3) != 0), 0)) {
            v2 = v1->f0x8_32 != 0 ? (uint64_t)&v1->f0x28_64 : (uint64_t)&v1->f0x8_32;
        } else if ((uint8_t)sub_140549cc0(v3) != 0) {
            if (v1->f0x8_32 == 0) {
                v2 = (uint64_t)&v1->f0x8_32;
            } else if ((v1->f0x14_8 & 4) == 0) {
                v2 = (uint64_t)&v1->f0x28_64;
            } else {
                v2 = v1->f0x28_64;
            }
        } else if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x4738a5fff435b0a4) {
            v2 = (uint64_t)&v1->f0x8_32;
        } else {
            v4 = (struct s_14100b810_34 *)sub_14100b6f0(0x4738a5fff435b0a4, v1);
            if (v4 != NULL) {
                return sub_14100b8b0(((void *)(v4->f0x10_64)), ((void *)(__noarg)));
            }
            v2 = (uint64_t)&v1->f0x8_32;
        }
    }
    return v2;
}

uint64_t sub_14100b8b0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 3)(a1, 1);
}

uint64_t class_146501920::vf3(uint8_t a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((uint64_t)(sub_1415047c0(this, a2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    return v1;
}

uint64_t sub_14100b910(struct s_14100b910_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v8, v9;
    uint128_t v2, v3, v4;
    uint32_t v5, v7, v11, v12, v13;
    void *v6, *v10;
    struct s_14100b910_32 *v14;
    uint128_t local_58;
    uint32_t local_48;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v3, v2, 1, 0, 5, 4);
    local_58 = v4;
    v5 = a1->f0x10_32;
    if (v5 == 0 || (uint8_t)(movemask32x4(v_eq32x4(v4, 0)) ^ 0xf) == 0) {
        return 0;
    }
    sub_140e1e360(((struct s_140e1e360_0 *)(&local_58)), 4, ((struct s_140007b80_0 *)(&local_48)));
    v6 = (void *)a1->f0x18_64;
    v7 = v5 - 1;
    v8 = local_48 & v7;
    for (;;) {
        v9 = v8 * 24;
        v10 = ((char *)(v6)) + v9;
        v11 = *(uint32_u *)v10;
        v12 = *(uint32_u *)(((char *)(v10)) + 4);
        v13 = *(uint32_u *)(((char *)(v10)) + 8);
        if ((v11 | v12 | v13) == 0 && *(uint32_u *)(((char *)(v10)) + 12) == 0) {
            v1 = 0;
            break;
        }
        if (((v13 ^ (uint32_t)(v2 >> 32)) | ((v12 ^ (uint32_t)v3) | (v11 ^ (uint32_t)(v3 >> 32)))) == 0 && *(uint32_u *)(((char *)(v10)) + 12) == (uint32_t)v2) {
            v14 = ((struct s_14100b910_32 *)(*(ptr_u *)(((char *)(v10)) + 16)));
            v14->f0x48_32 = 3;
            v1 = sub_14100ba20(v14->f0x38_64, v14->f0x40_32);
            break;
        }
        v8 = ((uint32_t)((v9 + 24) >> 3) * 0xaaaaaaab) & v7;
    }
    return v1;
}

uint64_t sub_14100ba20(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return sub_1418748b0(a2);
        }
        a1 = 0;
    }
    return a1;
}

uint64_t sub_14100ba40(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)(a1)) - 8);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1);
}

uint64_t sub_14100ba60(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)(a1)) - 8);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 2)(v1);
}

uint64_t sub_14100ba80(void *a1)
{
    uint64_t rax;
    void *v1;

    v1 = *(ptr_u *)(((char *)(a1)) - 8);
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    return VCALL(v1, 3)(v1);
}

int8_t sub_14100baa0(void)
{
    return 5;
}

uint64_t sub_14100bab0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint16_t v6, v7;
    uint32_t v8;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = *(ptr_u *)a3;
    local_68 = a4;
    local_70 = VTCALL(v1, 11)(a3);
    v2 = VCALL(a3, 12)(a3);
    VCALL(a3, 13)(a3, local_48);
    v3 = VCALL(a2, 10)(a2);
    v4 = VCALL(a2, 11)(a2);
    v5 = VCALL(a2, 12)(a2);
    VCALL(a2, 13)(a2, local_50);
    v6 = *(uint16_u *)&local_50[4];
    v7 = *(uint16_u *)&local_48[4];
    v8 = *(uint32_u *)local_48;
    *(uint32_u *)local_58 = *(uint32_u *)local_50;
    *(uint32_u *)local_60 = v8;
    *(uint16_u *)&local_58[4] = v6;
    *(uint16_u *)&local_60[4] = v7;
    return VCALL(a1, 3)(a1, local_68, local_70, (uint32_t)v2, local_60, v3, v4, (uint8_t)v5, local_58);
}

uint64_t sub_14100bba0(struct s_14100bba0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x10_64))))) + 32);
    local_18 = *(uint64_u *)a3;
    local_20 = *(uint64_u *)a2;
    return sub_14100b4d0(((struct s_14100b4d0_0 *)(v1)), &local_20, &local_18);
}

struct s_14100bbe0_1 *sub_14100bbe0(void *a1, struct s_14100bbe0_1 *a2)
{
    void *v1;

    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff00;
    v1 = *(ptr_u *)(((char *)(a1)) - 8);
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    return a2;
}

void sub_14100bc10(void *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t local_18;
    uint32_t local_14;

    *(uint32_u *)a1 = *(uint32_u *)a3;
    if (a2 != NULL) {
        local_14 = 0x11eafbdb;
        v1 = (void *)VCALL(a2, 1)(a2, &local_14);
        if (v1 != NULL) {
            local_18 = *(uint32_u *)a3;
            VCALL(v1, 1)(v1, a1, &local_18);
        }
    }
    return;
}
