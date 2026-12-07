#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_142a52b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a53430(void *a1, uint64_t a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = a1 + 16;
    sub_140004b40(v1);
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142a52b70(a2) != -1);
    sub_144d9dab0(v1);
    return v2;
}
