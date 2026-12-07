#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142988920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142988920(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 0x3448;
    sub_140004b40(v1);
    v2 = VCALL(a1, 2)(a1, a2);
    sub_144d9dab0(v1);
    return v2;
}
