#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140536a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ec20.h"

void sub_144e34100(struct s_144e34110_0 *a1, uint16_t a2)
{
    sub_144e34110(a1, a2); return;
}

void sub_144e34110(struct s_144e34110_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_144e34110_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14528ec20), 0)) {
        if (v1 != (uint64_t)sub_140536a10) {
            ((fn_t)v1)(a1, a2, sub_140536a10); return;
        }
        if ((uint16_t)a2 == 0) {
            return;
        }
        v2 = (struct s_144e34110_32 *)a1->f0x8_64;
        v3 = (uint32_t)(uint16_t)a2 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 0x5540;
        if (*(uint64_u *)v4 == 0) {
            return;
        }
        *(uint64_u *)v4 = 0;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
        sub_144da8e20(v2, (uint16_t)a2, 0);
    } else {
        if ((uint16_t)a2 == 0) {
            return;
        }
        v2 = (struct s_144e34110_32 *)a1->f0x8_64;
        v3 = (uint32_t)(uint16_t)a2 >> 2;
        v5 = (uint64_t)v2 + (v3 << 3) + 0x5540;
        if (*(uint64_u *)v5 == 0) {
            return;
        }
        *(uint64_u *)v5 = 0;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
        sub_144e6cda0(v2, (uint16_t)a2, 0);
    }
    *(uint16_u *)((void *)v2 + (v3 << 1) + 0x70c0) = 0;
    return;
}
