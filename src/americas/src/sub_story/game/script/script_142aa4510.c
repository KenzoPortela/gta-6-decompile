#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"

void sub_142aa4510(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142aa4510_32 *v1;
    struct s_142aa4510_33 *v2;
    uint32_t v3;

    v1 = (struct s_142aa4510_32 *)sub_141b118d0(a1, a2, a3);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)((a4 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1->f0x88_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    return;
}
