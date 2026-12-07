#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t sub_145451d40(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_144edb7b0(a1);
    if (v1 != 0) {
        v2 = sub_145451d80(v1);
        if (v2 != 0) {
            v3 = *(uint32_u *)(v2 + ((uint64_t)(a2 >> 5) << 2) + 48);
            return (v3 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}
