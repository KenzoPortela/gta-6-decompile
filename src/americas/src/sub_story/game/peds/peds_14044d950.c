#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044d950.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14044d950(struct class_14655ce30 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = (void *)sub_14044d990(v1);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_32 = a2;
    memset(v2, 0, v1 << 3); return;
}

uint64_t sub_14044d990(uint64_t a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(a1 << 3, 16);
}
