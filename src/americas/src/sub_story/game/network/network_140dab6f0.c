#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dab6f0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"

void sub_140dab6f0(void *a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1402b7e80(a2) == 0) {
        __trap("bp");
    }
    v1 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, a2);
    if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 122))(v1)   != 0) {
        *(uint128_u *)(a1 + 16) = 0;
        return;
    }
    sub_140dab760(v1, a1, a2); return;
}

void sub_140dab760(void *a1, void *a2, uint32_t a3)
{
    *(v256_u *)a2 = *(v256_u *)(*(uint64_u *)(a1 + ((uint64_t)((a3 >> 10) & 0x3f) << 3) + 9640) + (a3 & 0x3ff) * 48);
    return;
}
