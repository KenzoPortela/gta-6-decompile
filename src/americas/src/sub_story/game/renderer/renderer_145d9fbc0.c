#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_141b117c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_145d9fbc0(struct s_145d9fbc0_0 *a1, uint64_t a2, struct s_145d9fbc0_2 *a3, uint8_t a4)
{
    struct s_145d9fbc0_32 *v1;
    struct s_145d9fbc0_33 *v2;
    uint32_t v3, v5;
    struct s_145d9fbc0_34 *v4;

    sub_141b117c0(a1);
    v1 = (struct s_145d9fbc0_32 *)sub_144fa4a90(a3->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d15840(v1->f0x18_64) != 0) {
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            a1->f0x4_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            a1->f0x8_8 = a4;
            a1->f0xc_32 = 0;
            a1->f0x10_32 = (uint32_t)sub_144fd53c0();
        }
    }
    return;
}
