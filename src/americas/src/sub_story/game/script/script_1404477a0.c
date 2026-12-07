#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1404477a0(uint32_t a1)
{
    struct s_1404477a0_32 *v1;

    v1 = (struct s_1404477a0_32 *)sub_1404477f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404477d0(v1->f0x20_64, v1->f0x68_32);
}

void *sub_1404477d0(struct s_1404477d0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 0 || a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (a1->f0xd0_32 & 0x7ff) == 119 ? (void *)a1 : NULL;
    }
    return v1;
}

uint64_t sub_1404477f0(uint32_t a1)
{
    struct s_1404477f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1404477f0_33 *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1404477f0_33 *)sub_144da10f0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return sub_144f3ea40(v5->f0x650_64, 5);
            }
        }
    }
    return 0;
}
