#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db25b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/system/system_145ba9330.h"

void sub_141db25b0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_141db25b0_32 *v6;

    v1 = *(uint32_u *)&g_14908f01c;
    if (v1 >= a1) {
        *(uint32_u *)&g_14908f01c = a1;
        return;
    }
    if (*(uint32_u *)&g_14908f018 >= a1) {
        v2 = v1;
    } else {
        sub_145ba9330(a1);
        v2 = *(uint32_u *)&g_14908f01c;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14908f01c = a1;
        return;
    }
    v3 = v2;
    v4 = a1;
    v5 = (v3 << 2) + (v3 << 4);
    v6 = (struct s_141db25b0_32 *)(*(uint64_u *)&g_14908f020 + v5);
    v7 = (v4 << 2) + (v4 << 4) - v5;
    do {
        if (v6 != NULL) {
            v6->f0x0_64 = 0xffffffffffffffff;
            v6->f0x8_64 = 0;
            v6->f0x10_16 = 0;
        }
        v6 = (void *)v6 + 20;
        v7 = v7 - 20;
    } while (v7 != 0);
    *(uint32_u *)&g_14908f01c = a1;
    return;
}
