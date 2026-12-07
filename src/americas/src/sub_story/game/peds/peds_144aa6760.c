#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6760.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144aa6760(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_140081790(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        v3 = sub_1450e1330(v1, 238);
        v2 = (uint64_t)v1;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}
