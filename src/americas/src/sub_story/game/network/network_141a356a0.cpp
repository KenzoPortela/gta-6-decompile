#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a356a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145478bf0.h"

uint64_t class_146399310::vf52(struct s_1400bf940_16 *a2)
{
    uint64_t v1, v10;
    int32_t v2, v4, v5, v7;
    struct s_141a356a0_32 *v3;
    void *v6, *v11;
    uint128_t v8;
    int32_t v9;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[128];

    v1 = ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf52(((struct s_140b2f780_2 *)(a2)));
    v2 = a2->f0x58_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = *(uint32_u *)&g_149e44914;
    v8 = *(uint32_u *)&g_149e44918;
    local_e8 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_e8, local_d8);
    v9 = (uint32_t)sub_145478bf0(this, local_d8, v7, v8, ((uint64_t)(local_c8)));
    if (__builtin_expect(!!(v9 > 0), 0)) {
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(local_118 + (v10 << 3) + 80);
            VCALL(v11, 35)(v11, a2);
            v10 = v10 + 1;
            if ((uint32_t)v9 == v10) break;
        }
    }
    v1 = sub_141a357c0(((struct s_141a357c0_0 *)(((char *)((void *)this)) + 0xac48)), a2);
    return v1;
}

int32_t sub_141a357c0(struct s_141a357c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x4_32;
    if (v1 <= 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + (v2 << 3) + 8;
        if (*(uint64_u *)v3 == (uint64_t)a2) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return v1;
        }
    }
    v4 = v1 - 1;
    if (v4 != (uint32_t)v2) {
        *(uint64_u *)v3 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 8);
    }
    a1->f0x4_32 = v4;
    return v4;
}

uint64_t class_146398d60::vf52(struct s_140b2f780_2 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b6;
        }
        v4 = (uint32_t)v1 - 1;
        this->f0x20_16 = v4;
        *(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 & 0xffff) << 3));
    }
L_b6:
    v5 = (void *)this->f0x2ab8_64;
    if (v5 != NULL) {
        sub_14165e610(v5, a2);
    }
    return this->vt->vf35(this, a2);
}
