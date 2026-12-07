#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af7d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/frontend/frontend_140ddcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_1440af7d0(struct s_1440af7d0_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_1440af850(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v3;
    }
    if (a1->f0x18_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ddcdf0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ddcff0(v1) != 0) {
        return 0;
    }
    if (v1 == NULL || *(uint8_t *)(v1 + 48) != 3) {
        return v3;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) == 0) {
        return v3;
    }
    return 0;
}

int8_t sub_1440af850(struct s_1440af880_0 *a1, uint16_t a2)
{
    return sub_1440af860(a1, a2);
}

int8_t sub_1440af860(struct s_1440af880_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1440af880(a1, a2) != 2;
    return v1;
}

int8_t sub_1440af880(struct s_1440af880_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x3e_16;
    return *(uint8_t *)(a1->f0x0_64 + (a2 + ((uint32_t)v1 << 1) + (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) - a1->f0x3c_16));
}
