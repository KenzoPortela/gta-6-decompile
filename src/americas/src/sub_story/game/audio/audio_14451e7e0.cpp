#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451e7e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/task/ai_142cf93a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab390.h"
#include "americas/src/sub_story/game/system/system_145eb1c40.h"

int32_t class_146625f20::vf3()
{
    uint64_t v1;
    struct s_145caaca0_0 *v2;

    v1 = sub_14451e920(this);
    this->f0x38_32 = v1;
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    if (this->f0x3c_8 == 1) {
        v2 = (struct s_145caaca0_0 *)this->f0x30_64;
        if (v2 != NULL) {
            sub_145caaca0(v2);
        }
        sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 1);
        v1 = this->f0x38_32;
    } else {
        v1 = 2;
    }
    return v1;
}

void class_146625f20::vf4()
{
    struct s_145caaca0_0 *v1;

    if (this->f0x3c_8 != 1) {
        return;
    }
    v1 = (struct s_145caaca0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_145caaca0(v1);
    }
    sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 1); return;
}

int8_t class_146625f20::vf8()
{
    uint32_t v1, v2, v5, v6;
    struct s_14451e860_33 *v3;
    struct s_14451e860_32 *v4;

    v1 = this->f0x38_32;
    if (v1 == 1) {
        this->vt->vf3(this);
        v2 = this->f0x38_32;
    } else if (v1 != 0) {
        v2 = v1;
    } else {
        if (this->f0x20_64 == 0 || (*(uint32_u *)(this->f0x18_64 + 1) & 0xc) != 4) {
            v3 = (struct s_14451e860_33 *)sub_145103000(((struct s_1400552e0_1 *)(this->f0x30_64)));
        } else {
            v3 = (struct s_14451e860_33 *)sub_1401cbb60(((struct s_1400552e0_1 *)(this->f0x30_64)));
        }
        if (v3 != NULL) {
            if (v3->f0x2f8_64 == this->f0x28_64) goto L_b10;
        }
        this->f0x38_32 = 1;
        this->vt->vf3(this);
    L_b10:
        v2 = this->f0x38_32;
    }
    if (v2 == 2 || this->f0x3c_8 != 1) {
        return v2 != 2;
    }
    v4 = (struct s_14451e860_32 *)this->f0x18_64;
    v5 = v4->f0x1_32;
    if ((v5 & 0x30) != 16) {
        v6 = v5;
    } else {
        sub_14245fc70(((struct s_14245fc70_0 *)(*(uint64_u *)&g_14ab5cdf8)), v4->f0x14_32);
        v6 = *(uint32_u *)(this->f0x18_64 + 1);
    }
    if ((v6 & 3) == 1) {
        sub_145caaca0(((struct s_1400552e0_1 *)(this->f0x30_64)));
    }
    return v2 != 2;
}

int32_t sub_14451e920(struct class_146625f20 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v12;
    struct s_14451e920_32 *v2, *v4;
    uint64_t v3, v9, v11;
    struct s_14451e920_33 *v7;
    struct s_140643db0_16 *v13;
    struct s_14451e920_34 *v14;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[57];

    v1 = a1->f0x38_32;
    if (v1 != 1) {
        return v1;
    }
    v2 = (struct s_14451e920_32 *)a1->f0x18_64;
    if (v2->f0x20_8 == 0) {
        return 2;
    }
    v3 = sub_141aa9b90(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v2->f0x18_32);
    a1->f0x30_64 = v3;
    if (v3 == 0) {
        return 2;
    }
    v4 = (struct s_14451e920_32 *)a1->f0x18_64;
    v5 = v4->f0x1c_32;
    v4->f0x1c_32 = (v5 + 1) % v4->f0x20_8;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 2) + 36))), &local_64);
    v6 = local_64;
    v7 = (struct s_14451e920_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 18);
    a1->f0x20_64 = (uint64_t)v7;
    if (v7 == NULL) {
        return 2;
    }
    sub_144dd3330(((void *)(v7->f0x8_32)), &local_68);
    v8 = local_68;
    v9 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v8, 15)));
    a1->f0x28_64 = v9;
    if (v9 == 0) {
        return 2;
    }
    v10 = *(uint32_u *)(a1->f0x18_64 + 1);
    if ((v10 & 0xc) != 4) {
        if ((v10 & 0x30) == 16) {
            sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 0);
        }
        sub_145cab390(((struct s_1400552e0_1 *)(a1->f0x30_64)));
        a1->f0x3c_8 = 1;
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(a1->f0x18_64 + 1) & 0xc) == 4);
    } else {
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_142460c80(((struct s_1400552e0_1 *)(a1->f0x30_64)), ((struct s_142460c80_1 *)(a1->f0x20_64)), v11);
    if ((*(uint32_u *)(a1->f0x18_64 + 1) & 0x30) != 16) {
        v12 = 0;
    } else {
        v13 = (struct s_140643db0_16 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v13 == NULL) {
            v12 = 0;
        } else {
            sub_1414e4890(((struct s_1414e4890_0 *)(local_60)));
            *(uint64_u *)local_60 = a1->f0x30_64;
            v14 = ((struct s_142cf94b0_16 *)(*(ptr_u *)&g_14ab5cdf8));
            *(uint32_u *)&local_60[32] = 1;
            *(uint32_u *)&local_60[44] = v14->f0xf5c_32;
            *(uint8_t *)&local_60[56] = (*(uint8_t *)&local_60[56] & 0xb7) | 0x40;
            sub_1414e4fc0(v13, ((struct s_1414e4fc0_1 *)(local_60)));
            v12 = 0;
        }
    }
    return v12;
}
