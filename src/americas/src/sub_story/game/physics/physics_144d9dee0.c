#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d9dee0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_144d9dee0(struct s_144d9dee0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x38_32;
    v2 = (uint32_t)sub_144d9df10(v1, a2, a3);
    if (v1 != v2) {
        a1->f0x38_32 = v2;
        sub_1450b6bd0(a1); return;
    }
    return;
}

int32_t sub_144d9df10(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1 & ~((uint32_t)1 << (a3 & 0x1f));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return v1 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
    }
    return v1;
}
