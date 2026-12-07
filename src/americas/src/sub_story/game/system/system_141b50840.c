#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e870.h"

uint64_t sub_141b50840(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if ((*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1) {
        return sub_145a9e870(a1, a2);
    }
    v1 = (int32_t)a2;
    v2 = (v1 << 7) + (v1 << 2);
    if (*(float_u *)(a1 + v2 + 88) > 0.0f) {
        return sub_145a9e870(a1, a2);
    }
    return v2;
}
