#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af770.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"

uint64_t class_14638d570__vf8(uint64_t a1, struct s_1415af780_0 *a2)
{
    return sub_1415af780(a2);
}

uint64_t sub_1415af780(struct s_1415af780_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x30_32;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return sub_1400aff80(a1);
    }
    if (*(uint64_u *)v3 == 0) {
        return sub_1400aff80(a1);
    }
    return v2;
}
