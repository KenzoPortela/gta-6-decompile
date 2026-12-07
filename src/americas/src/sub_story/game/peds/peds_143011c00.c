#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143011c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_1430119a0.h"
#include "americas/src/sub_story/game/peds/peds_143011b60.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_143011c00(void)
{
    sub_143011c10(); return;
}

void sub_143011c10(void)
{
    struct s_143011c10_32 *v1;
    struct s_143011c10_33 *v2;
    uint32_t v3;

    sub_1430119a0();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        if ((uint8_t)sub_1454387b0(v1->f0x9c_32) == 0) {
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            if ((uint8_t)sub_142af5a60((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3) != 0) {
                sub_143011b60(4, 1);
                sub_143011ca0();
                sub_142367cb0(*(uint64_u *)&g_14ab56e38); return;
            }
        }
    }
    sub_143011b60(4, 0xffffffff);
    sub_142367cb0(*(uint64_u *)&g_14ab56e38); return;
}

void sub_143011ca0(void)
{
    sub_142af50a0(*(uint64_u *)&g_14ab56e38, 1); return;
}
