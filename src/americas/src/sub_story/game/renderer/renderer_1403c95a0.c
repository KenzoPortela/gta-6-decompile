#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"

int32_t sub_1403c95a0(uint32_t a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)&g_14aad4508 + 264);
        v1 = v2 != 0 ? v2 : 0x2bf20;
    }
    return v1;
}
