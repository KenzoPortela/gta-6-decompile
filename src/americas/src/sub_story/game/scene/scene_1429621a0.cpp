#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429621a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"

void sub_1429621a0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1429621a0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_1418e6d10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
            if (v6 != 0) {
                sub_142962220(((struct s_142962220_0 *)(v6 + 16)), a2); return;
            }
        }
    }
    return;
}

void sub_142962220(struct s_142962220_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_142962220_32 *v2;
    void *v5;

    if (a1->f0xf8_32 == a2) {
        a1->f0xf8_32 = 0xffffffff;
    }
    v1 = a1->f0x158_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf79_off1();
                a1->f0x158_32 = 0x1ffff;
            }
        }
    }
    return;
}
