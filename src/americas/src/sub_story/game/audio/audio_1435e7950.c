#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1435e7950.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1435e7950(struct s_1435e7950_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x2c_8 - 1;
    if (v1 <= 4) {
        *(uint64_u *)&g_14ab5cef0 = *(uint64_u *)(g_1464726f8 + ((uint64_t)v1 << 3));
        *(uint32_u *)&g_14ab5cef8 = 0;
        *(uint16_u *)&g_14ab5cefc = 1280;
    }
    *(ptr_u *)&g_14ab5cf10 = a1;
    *(uint8_t *)&g_14ab5cefb = 2;
    a1->f0x1c_32 = 3;
    v2 = atomic_add32((uint64_t)&g_148ef7c20, 1);
    sub_1450f6bb0(&g_14ab5cef0); return;
}
