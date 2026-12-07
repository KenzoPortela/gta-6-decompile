#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e180.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"

void sub_144c0e180(void *a1, uint8_t a2)
{
    struct s_141a97720_0 *v1;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_141a97720_0 *)sub_141a0d960(&local_28);
    if (v1 == NULL) {
        return;
    }
    sub_141a978c0(v1, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    sub_141a97720(v1, 0, a2); return;
}
