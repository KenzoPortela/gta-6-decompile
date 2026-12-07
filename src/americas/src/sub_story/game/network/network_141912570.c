#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"

int32_t sub_141912570(struct s_141912570_0 *a1)
{
    struct s_1419125a0_0 *v1;

    v1 = (struct s_1419125a0_0 *)sub_140380350(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1419125a0(v1);
}

int32_t sub_1419125a0(struct s_1419125a0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1419125a0_33 *v3;

    v1 = sub_141912620(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b956e0(a1->f0x30_64, a1->f0x40_64) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_1419125a0_33 *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, 0);
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x10_64;
    if (v4 == 0) {
        return v2;
    }
    if ((uint8_t)sub_143bdeda0(a1, v4) == 0) {
        return v2;
    }
    return 0;
}

int8_t sub_141912620(struct s_141912650_0 *a1, uint16_t a2)
{
    return sub_141912630(a1, a2);
}

int8_t sub_141912630(struct s_141912650_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_141912650(a1, a2) != 2;
    return v1;
}

int8_t sub_141912650(struct s_141912650_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)a1->f0x3e_16 * 44 - a1->f0x3c_16));
}
