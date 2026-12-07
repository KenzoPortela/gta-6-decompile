#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/peds/peds_144ad8b90.h"

void sub_144ad8c90(struct s_144ad8c90_0 *a1)
{
    uint16_t v1;
    int32_t v2, v5;
    void *v3, *v6;
    uint64_t v4;

    v1 = a1->f0x4_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a933ac4;
    if (v2 >= 1) {
        v3 = (void *)&g_14a932b22;
        v4 = 0;
        do {
            if (*(uint16_u *)v3 == v1) {
                a1->f0x2_16 = v4;
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 128;
        } while ((uint64_t)v2 != v4);
    }
    v5 = *(uint32_u *)&g_14a933ac0;
    if (v5 >= 1) {
        v6 = (void *)(uint64_t)(5546130210 - ((int64_t)v5 << 7));
        v4 = 32 - (int64_t)v5;
        do {
            if (*(uint16_u *)v6 == v1) {
                a1->f0x2_16 = v4;
                return;
            }
            v4 = v4 + 1;
            v6 = v6 + 128;
        } while ((uint32_t)v4 != 32);
    }
    return;
}
