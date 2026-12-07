#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9ecb0.h"
#include "americas/src/sub_story/game/system/system_140f9ecf0.h"
#include "americas/src/sub_story/game/system/system_140f9ee00.h"
#include "americas/src/sub_story/game/system/system_140f9eef0.h"
#include "americas/src/sub_story/game/system/system_140f9f000.h"

uint64_t sub_140f9ecb0(void *a1, struct s_140f9ecf0_0 *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;

    v1 = (uint8_t)a3;
    v2 = *(int32_u *)(g_146750b98 + (v1 << 2)) + (uint64_t)g_146750b98;
    switch (v1) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_140f9f000)(a2, a1);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_140f9eef0)(a2, a1);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_140f9ee00)(a2, a1);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_140f9ecf0)(a2, a1);
    default:
        __indirect_jump(__undef64(),   a2,   v2,   a1,   a3,   g_146750b98,   r10,   r11);
    }
}
