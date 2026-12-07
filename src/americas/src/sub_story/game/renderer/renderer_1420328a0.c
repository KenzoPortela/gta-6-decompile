#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void *sub_1420328a0(struct s_1420328a0_0 *a1, struct s_144e91330_0 *a2, struct s_1420328a0_2 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140fec5c0((void *)a1 + 24, 14, a3, a2);
    v2 = sub_144f40700(a1->f0x28_64);
    a3->f0x32_16 = ((uint32_t)(uint8_t)v2 << 8) | ((uint32_t)a3->f0x32_16 & 0xfffffeff);
    return v1;
}
