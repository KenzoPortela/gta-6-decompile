#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

int32_t sub_145380a20(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if ((uint8_t)sub_144f14c70(a2, 1) == 0) {
        return 0;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v2, 1);
    v4 = (v1 & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    if ((*(uint8_t *)(v3 + 96) & 4) == 0 && (*(uint8_t *)(v3 + 236) & 4) == 0) {
        return v4;
    }
    if ((uint8_t)sub_144f47310(v2, 1) == 0) {
        return v4;
    }
    return 0;
}
