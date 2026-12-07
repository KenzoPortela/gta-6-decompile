#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123aee0.h"

int32_t sub_14123aee0(struct s_14123aee0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x110_32;
    v2 = v1 - 1;
    v3 = (int32_t)(v2 + a1->f0x4_32) / v1 * ((int32_t)(a1->f0x0_32 + v2) / v1);
    v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14123af20)((uint32_t)v1, __noarg)   * v3;
    return v4;
}

int32_t sub_14123af20(uint64_t a1)
{
    uint32_t v1;

    v1 = (int32_t)((int32_t)a1 > -1 ? (uint32_t)a1 : (uint32_t)(a1 + 7)) >> 3;
    return v1 * v1;
}
