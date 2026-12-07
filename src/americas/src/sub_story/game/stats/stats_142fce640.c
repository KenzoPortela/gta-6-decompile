#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fce640.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b68f0 *sub_142fce640(void)
{
    struct class_1463b68f0 *v1;
    uint64_t v2;

    v1 = (struct class_1463b68f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463b68f0;
        v2 = 16;
        do {
            sub_1407cc710((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 120);
        v1->f0x78_32 = 0;
    }
    return v1;
}

void sub_142fce6a0(uint64_t a1, struct class_1463b68f0 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1463b68f0;
        v1 = 16;
        do {
            sub_1407cc710((void *)a2 + v1);
            v1 = v1 + 8;
        } while (v1 != 120);
        a2->f0x78_32 = 0;
    }
    return;
}
