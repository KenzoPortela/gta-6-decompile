#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144953a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

int8_t class_146696ce0__vf55(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    return v2 == a2;
}
