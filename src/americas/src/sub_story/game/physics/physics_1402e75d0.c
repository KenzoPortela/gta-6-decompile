#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"

int8_t sub_1402e75d0(int32_t a1)
{
    uint64_t v1;

    if (a1 <= 19) {
        v1 = (int64_t)a1 * 752 + (((uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1) * 0x3ac0 + (uint64_t)g_1484a5a20);
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 576) & 4) != 0), 1)) {
            return 1.0f > *(float_u *)(v1 + 224);
        }
    }
    return 0;
}
