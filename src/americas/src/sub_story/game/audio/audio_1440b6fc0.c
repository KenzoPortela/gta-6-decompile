#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b6fc0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"

void sub_1440b6fc0(struct s_1440b6fc0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x40_8 != 0), 0)) {
        a1->f0x40_8 = 0;
    }
    a1->f0x5c_32 = *(uint32_u *)&g_1499f75d8;
    a1->f0x7c_32 = *(uint32_u *)&g_1499f75dc;
    a1->f0x9c_32 = *(uint32_u *)&g_1499f75e0;
    a1->f0xbc_32 = *(uint32_u *)&g_1499f75e4;
    if (__builtin_expect(!!(a1->f0xd8_32 != 0), 0)) {
        a1->f0xd8_32 = 0;
    }
    return;
}
