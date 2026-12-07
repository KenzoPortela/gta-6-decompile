#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360d8b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_14360d670.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

int8_t class_146477e40::vf5()
{
    struct class_146477e40 *self = this;
    uint64_t v1, v2;

    class_14647da00__vf5((struct class_14647da00 *)self);
    if ((uint8_t)sub_14360d980(((struct s_140214df0_32 *)(self->f0x10_64))) != 0) {
        return 1;
    }
    v1 = sub_14360d9c0(self, 0);
    v2 = sub_14360d9c0(self, 1);
    if ((uint8_t)v1 != 0) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8da0, 0);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8dd0, 0);
    }
    return 1;
}

uint64_t class_146477e40::vf6()
{
    struct class_146477e40 *self = this;
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8da0, 0);
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148ef8dd0, 0);
}

int32_t sub_14360d980(struct s_144db7a60_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a1))) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_14360d9c0(struct class_146477e40 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 48;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        *(uint64_u *)v1 = 0;
    }
    return v2 != 0;
}
