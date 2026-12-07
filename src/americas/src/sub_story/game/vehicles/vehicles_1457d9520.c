#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/audio/audio_1451e2f90.h"

void sub_1457d9520(struct s_1457d9520_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    uint64_t v2, v9;
    uint32_t v3, v5, v6, v8;
    struct s_1457d9520_32 *v4;

    v1 = (void *)a1 + 16;
    v2 = sub_1457d95e0(a1->f0x28_64, a2);
    if (v2 == 0) {
        sub_141225800(v1, a2); return;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0x1ffff) {
        sub_141225800(v1, a2); return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_141225800(v1, a2); return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        sub_141225800(v1, a2); return;
    }
    v7 = (void *)v4->f0x0_64;
    v8 = v4->f0x8_32;
    v9 = sub_141225800(v1, a2);
    if (v7 == NULL || (uint8_t)v9 == 0) {
        return;
    }
    sub_141225570(a1, *(uint32_u *)(v7 + v8 * v5 + 156)); return;
}

uint64_t sub_1457d95e0(uint64_t a1, uint32_t a2)
{
    return sub_1451e3020(a1, a2);
}
