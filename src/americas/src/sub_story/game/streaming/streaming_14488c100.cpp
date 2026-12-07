#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14488c100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444cd640.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0d80.h"
#include "americas/src/sub_story/game/stats/stats_1444d0de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d1700.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb980.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb9c0.h"
#include "americas/src/sub_story/game/physics/physics_14488bea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

int32_t class_146687600::vf47()
{
    sub_14488c4a0(this);
    return 2;
}

int32_t class_146687600::vf48()
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_44;
    uint8_t local_40[25];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149f15f28)));
    v1 = this->f0x108_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = this->f0x118_32;
        local_44 = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_40))->ctor(&local_44);
        *(uint32_u *)&local_40[16] = v2;
        *(uint8_t *)&local_40[20] = 0;
        *(ptr_u *)local_40 = (void *)&g_1466878f0;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_40)));
        v3 = ((uint32_t)*(uint8_t *)&local_40[20] ^ 1) << 1;
    } else if (v1 == 0) {
        v4 = this->f0x118_32;
        local_44 = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_40))->ctor(&local_44);
        *(uint32_u *)&local_40[16] = v4;
        *(uint8_t *)&local_40[20] = 0;
        *(ptr_u *)local_40 = (void *)&g_146687800;
        *(uint8_t *)&local_40[24] = 0;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_40)));
        if (*(uint8_t *)&local_40[20] != 1) {
            v3 = 5;
        } else {
            this->f0x108_32 = 1;
            v3 = 2;
        }
    } else {
        v3 = 5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f15f28)));
    return v3;
}

uint64_t class_146687600::vf49()
{
    uint32_t v1, v2, v3;
    uint32_t local_34;
    uint8_t local_30[21];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149f15f28)));
    v1 = this->f0x108_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 2) {
            v2 = v1;
        } else {
            sub_14488c2f0(this);
            v2 = this->f0x108_32;
        }
        if (v2 != 1) {
            this->sub_14488c370();
        }
        v3 = this->f0x118_32;
        local_34 = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_30))->ctor(&local_34);
        *(uint32_u *)&local_30[16] = v3;
        *(uint8_t *)&local_30[20] = 0;
        *(ptr_u *)local_30 = (void *)&g_146687940;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_30)));
        this->f0x108_64 = 0x100000000;
        this->f0x110_32 = 0;
    }
    this->f0x118_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f15f28)))));
}

void sub_14488c2f0(struct s_14488c2f0_0 *a1)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[21];

    if (__builtin_expect(!!(a1->f0x108_32 == 2), 0)) {
        v1 = a1->f0x118_32;
        local_34 = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_30))->ctor(&local_34);
        *(uint32_u *)&local_30[16] = v1;
        *(uint8_t *)&local_30[20] = 0;
        *(ptr_u *)local_30 = (void *)&g_1466879e0;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_30)));
        if (*(uint8_t *)&local_30[20] == 1) {
            a1->f0x108_32 = 3;
            return;
        }
    }
    VCALL(a1, 32)(a1);
    return;
}

void class_146687600::sub_14488c370()
{
    struct s_141b15010_0 *v1;
    uint32_t local_5c;
    uint8_t local_58[20];
    uint8_t local_40[32];

    if (__builtin_expect(!!(this->f0x108_32 - 3 < 2), 0)) {
        sub_144ec8b40();
        v1 = (struct s_141b15010_0 *)sub_141883db0();
        local_5c = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_58))->ctor(&local_5c);
        *(ptr_u *)local_58 = (void *)&g_146687a80;
        *(uint32_u *)&local_58[16] = 0;
        sub_14583f040(v1, ((struct s_14131c280_1 *)(local_58)));
        if (*(uint32_u *)&local_58[16] == this->f0x118_32) {
            *(ptr_u *)local_40 = &local_5c;
            *(ptr_u *)&local_40[16] = (void *)sub_140004380;
            *(ptr_u *)&local_40[8] = (void *)sub_14488c440;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_140242550(local_40);
            this->f0x108_32 = 1;
            return;
        }
    }
    this->vt->vf32(this);
    return;
}

uint64_t sub_14488c440(void)
{
    sub_144ec8b40();
    return sub_1423555d0(0xa053bda2, 0);
}

void class_1466878f0::vf8(struct s_14235a230_32 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_146687850;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_8 = this->f0x14_8;
        a2->f0x0_64 = (uint64_t)&g_1466878f0;
    }
    return;
}

void sub_14488c4a0(struct s_14488c4a0_0 *a1)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v6, v12, v14;
    struct s_14488c4a0_32 *v3;
    uint32_t v4, v9, v10;
    struct s_14488c4a0_33 *v5;
    struct s_14488c4a0_34 *v7;
    void *v8, *v11, *v13;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[56];

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(((struct s_14023cbc0_0 *)(a1->f0x48_64)), __noarg, ((void *)(r9)));
    local_c0 = (uint64_t)local_78;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_98[24] = (void *)sub_14014ba90;
    v1 = *(uint128_u *)local_98;
    v2 = *(uint64_u *)&local_98[24];
    *(uint64_u *)&local_b8[24] = v2;
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_98[16];
    *(uint128_u *)local_b8 = v1;
    v3 = (struct s_14488c4a0_32 *)a1->f0x8_64;
    v4 = v3->f0x44_32;
    if (v4 == 0) {
        v5 = ((struct s_14488c4a0_33 *)(((char *)((void *)v3)) + 56));
        a1->f0x118_32 = v5->f0x0_32;
        return;
    }
    v5 = (struct s_14488c4a0_33 *)v3->f0x48_64;
    local_c8 = (uint64_t)a1;
    v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
    for (;;) {
        v7 = (struct s_14488c4a0_34 *)v5->f0x8_64;
        if (v7 == NULL) break;
        v8 = (void *)v7->f0x8_64;
        v9 = v7->f0x4_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = v8;
        } else {
            v12 = (uint64_t)v9 << 3;
            v13 = ((char *)(v8)) + v12;
            for (;;) {
                v14 = *(uint64_u *)v8;
                if (v14 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_b8[24]))(local_b8, v14, local_c0)   == 0) break;
                }
                if (v12 == 8) {
                    v8 = v13;
                    break;
                }
                v8 = ((char *)(v8)) + 8;
                v12 = v12 - 8;
            }
            v10 = v7->f0x4_32;
            v11 = v8;
            v8 = (void *)v7->f0x8_64;
        }
        if ((uint64_t)v11 == (uint64_t)v8 + ((uint64_t)v10 << 3) || (((uint64_t)v11 - (uint64_t)v8) & 0x7fffffff8) == 0x7fffffff8) break;
        v5 = ((struct s_14488c4a0_33 *)(((char *)((void *)v5)) + 16));
        if ((uint64_t)v5 == v6) {
            a1 = (struct s_14488c4a0_0 *)local_c8;
            v3 = (struct s_14488c4a0_32 *)a1->f0x8_64;
            v5 = ((struct s_14488c4a0_33 *)(((char *)((void *)v3)) + 56));
            a1->f0x118_32 = v5->f0x0_32;
            return;
        }
    }
    a1 = (struct s_14488c4a0_0 *)local_c8;
    a1->f0x118_32 = v5->f0x0_32;
    return;
}

void sub_14488c5f0(void *a1)
{
    sub_14488c600(((struct class_146687600 *)(*(uint64_u *)a1))); return;
}

void sub_14488c600(struct s_14488c600_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        v2 = a1->f0x108_32;
        if (v2 <= 4 && ((uint32_t)26 >> (v2 & 0x1f)) & 1) {
            sub_14488c6a0(a1);
        }
    } else if (v1 == 1 && a1->f0x108_32 == 2) {
        sub_14488c2f0(a1);
    }
    if (a1->f0x108_32 == 2) {
        v3 = a1->f0x110_32;
        v4 = a1->f0x114_32;
        if (v3 != v4) {
            v5 = v4 < v3 ? v3 - v4 : v4 - v3;
            v6 = v5;
            while (v6 != 0) {
                sub_14488c7b0(a1, v3 > v4);
                v6 = v6 - 1;
            }
        }
    }
    a1->f0x10c_32 = 1;
    return;
}

void sub_14488c6a0(struct s_14488c6a0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1423098c0_0 *v2;
    uint32_t local_3c;
    uint8_t local_38[21];

    v1 = a1->f0x108_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1423098c0_0 *)sub_141883db0();
        sub_142309db0(((struct s_14014ede0_33 *)(local_38)), a1->f0x118_32);
        if ((uint32_t)sub_1423098a0(v2, 0xa053bda2, 0, local_38, 0) == 0) {
            a1->f0x108_32 = 2;
            sub_14488c840(a1, 1);
            return;
        }
    } else if (v1 - 3 <= 1) {
        v3 = a1->f0x118_32;
        local_3c = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_38))->ctor(&local_3c);
        *(uint32_u *)&local_38[16] = v3;
        *(uint8_t *)&local_38[20] = 0;
        *(ptr_u *)local_38 = (void *)&g_146687990;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_38)));
        if (*(uint8_t *)&local_38[20] == 1) {
            sub_14488c840(a1, (uint32_t)(a1->f0x110_32 + ((uint64_t)(a1->f0x108_32 != 4) << 1) - 1));
            a1->f0x108_32 = 2;
            return;
        }
    }
    VCALL(a1, 32)(a1);
    return;
}

void sub_14488c7b0(struct s_14488c7b0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[21];

    if (__builtin_expect(!!(((a1->f0x108_32 != 2) | a2) == 0), 0)) {
        v1 = a1->f0x118_32;
        local_34 = 0xa053bda2;
        ((struct class_1466878a0 *)((struct class_1466878a0 *)local_30))->ctor(&local_34);
        *(uint32_u *)&local_30[16] = v1;
        *(uint8_t *)&local_30[20] = 0;
        *(ptr_u *)local_30 = (void *)&g_146687a30;
        sub_144ec8b40();
        sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_30)));
        if (*(uint8_t *)&local_30[20] == 1) {
            sub_14488c840(a1, a1->f0x110_32 + 1);
            return;
        }
    }
    VCALL(a1, 32)(a1);
    return;
}

void sub_14488c840(struct s_14488c840_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
        VCALL(a1, 32)(a1, a2); return;
    }
    a1->f0x110_32 = a2;
    return;
}
