#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/vfx/vfx_144865260.h"

void sub_144c02e70(struct s_144c02e70_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_141977150(0);
    v2 = (void *)sub_141977120((uint32_t)v1);
    if (((a1 == NULL) | (v2 == NULL)) == 0 && ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_144865260(v2, a1, a2, a3); return;
    }
    return;
}
