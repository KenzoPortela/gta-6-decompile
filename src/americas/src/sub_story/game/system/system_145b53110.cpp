#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b53110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_141d6d670.h"
#include "americas/src/sub_story/game/system/system_143792ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14650d7b0::vf5(struct s_140086830_43 *a2)
{
    uint64_t r12;
    void *v1;
    uint8_t v2;
    struct s_140a22d30_0 *v3;
    struct s_145b53110_32 *v4, *v7;
    uint32_t v5;
    struct s_145b531b0_0 *v6;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
    v4 = (struct s_145b53110_32 *)sub_140a22d30(v3, v2);
    v5 = (r12 & 0xffffffffffffff00) | 2;
    if (v4 != NULL) {
        v6 = (struct s_145b531b0_0 *)sub_1401a2310(v4->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145b53110_32 *)sub_140a22e50(v3, v2);
            v5 = (r12 & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_145b531b0(v6, ((void *)(v7 != NULL ? (uint64_t)v7 : (uint64_t)v4)), v4, v1, this->f0x10_32, this->f0x14_32, this->f0x18_32));
        }
    }
    return v5;
}

int8_t sub_145b531b0(struct s_145b531b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v3;
    struct s_145b531b0_34 *v4;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];

    v1 = as_f32(a5);
    if (0.0f >= v1) {
        return 0;
    }
    v2 = a7;
    if (v2 == 0 || a1->f0x10_64 == 0) {
        return 0;
    }
    v3 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_68 = 0;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_68 = 0;
    }
    local_64 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    sub_141d6d670(((struct s_1400bf940_16 *)(a1)), local_60, a2, a3, ((uint64_t)(a4)), 0, 0, ((uint64_t)(&local_64)), v3, ((uint64_t)(&local_68)), 0, v1);
    return (*(uint32_u *)&local_60[4] != 0) & (*(uint32_u *)local_60 != 0);
}
