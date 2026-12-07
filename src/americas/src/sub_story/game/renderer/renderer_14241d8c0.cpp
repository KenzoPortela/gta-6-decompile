#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14241d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

int32_t class_1461d2350::vf17(uint32_t a2, int32_t a3)
{
    uint64_t v1;
    int64_t v2, v3, v4;
    uint64_t local_18;

    sub_144e523e0(&local_18, a2 + *(uint32_u *)(this->f0x48_64 + 168));
    v1 = local_18;
    v2 = ((uint32_t)(v1 >> 32) + (uint32_t)v1 * 0x5cdcfaa7) & 0x7fffffff;
    v3 = a3;
    v4 = v2 / v3;
    if ((int32_t)v4 != v4) __trap("de");
    return v2 % v3;
}
