#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"

int32_t sub_1400039c0(struct s_1400039c0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x20_32 = 3;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140003c80_0 *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    a1->f0x4_32 = 0;
    return 0;
}
