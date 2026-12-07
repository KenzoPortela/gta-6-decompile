#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/task/ai_145cee360.h"

int32_t sub_141a8c9b0(struct s_141a8c9b0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    bool v3;
    uint8_t v4;
    void *v5;

    v1 = sub_145491cc0(a1->f0x3f0_32, a1->f0x3f4_8);
    v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    v3 = sub_145491cc0(a1->f0x330_32, a1->f0x334_8) != 0;
    v4 = v3;
    if ((uint8_t)sub_141a8ca40(a1->f0x714_32) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
    }
    v5 = (void *)a1 + 672;
    if (v1 != 0) {
        sub_141a8ca60(v5, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if (v3) {
        sub_145cee360(v5);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | 0);
}

int8_t sub_141a8ca40(uint32_t a1)
{
    return sub_144e3f230(a1 + 1500, *(uint32_u *)&g_14abbef40);
}
