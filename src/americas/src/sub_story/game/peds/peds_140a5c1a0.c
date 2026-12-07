#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5c1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int32_t sub_140a5c1a0(struct s_140a5c1a0_0 *a1)
{
    struct s_140a5c1d0_0 *v1;

    v1 = (struct s_140a5c1d0_0 *)sub_140d23460(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a5c1d0(v1);
}

int8_t sub_140a5c1d0(struct s_140a5c1d0_0 *a1)
{
    uint64_t v1, v6, v7;
    uint8_t v2;
    uint16_t v3;
    uint32_t v4;
    void *v5;
    struct s_140a5c1d0_34 *v8;

    v1 = sub_140a5c290(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a1->f0x2b8_16;
    if (__builtin_expect(!!(((uint8_t)v3 & 4) != 0 || ((v3 & 1) | (a1->f0x298_16 & 8)) != 0), 1)) {
        return 0;
    }
    v4 = a1->f0xc4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xc8_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(*(uint64_u *)(v5 + v7) + 248);
            if (v8 != NULL && (v8->f0xb4_32 & 0x3e) == 44) {
                return 0;
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    if (a1->f0x2b0_32 == 0) {
        if (__builtin_expect(!!(((uint8_t)v3 & 2) != 0), 0)) {
            v2 = ((uint8_t)v3 & 0x18) != 0;
        }
        return v2;
    }
    return 0;
}

int8_t sub_140a5c290(struct s_140a5c2c0_0 *a1, uint16_t a2)
{
    return sub_140a5c2a0(a1, a2);
}

int8_t sub_140a5c2a0(struct s_140a5c2c0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140a5c2c0(a1, a2) != 2;
    return v1;
}

int8_t sub_140a5c2c0(struct s_140a5c2c0_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)a1->f0x3e_16 * 51 - a1->f0x3c_16));
}
