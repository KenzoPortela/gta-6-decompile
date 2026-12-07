#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_144e37130(struct s_144e37130_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x410_64 + 156);
    if ((uint8_t)sub_144e37190(v1) != 0 && (int8_t)a1->f0x419_8 <= -1) {
        v2 = *(uint64_u *)(sub_144fdf400(v1) + 8);
        if ((uint8_t)sub_144e37210(v2) != 0) {
            sub_140e68dc0((void *)a1 + 516, v2); return;
        }
    }
    return;
}

int8_t sub_144e37190(uint32_t a1)
{
    struct s_144e37190_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144e37190_32 *)sub_144e371c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144def740(v1->f0x10_32, 1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

void *sub_144e371c0(uint32_t a1)
{
    uint16_t v1;
    struct s_144e371c0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 3) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x38_64 + v2->f0x30_64);
        }
    }
    return NULL;
}

int32_t sub_144e37210(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144e37210_32 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144e37210_32 *)sub_144e59150(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2->f0x2b_8 & 2) != 0) {
        return v3;
    }
    v4 = sub_144ef6280(v1);
    if (v4 == 0) {
        v3 = 0;
    } else if ((*(uint8_t *)(v4 + 33) & 4) == 0) {
        v3 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(v4 + 173) & 4) >> 2);
    }
    return v3;
}
