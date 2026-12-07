#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c5d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/task/ai_1402ec470.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4dc10.h"

void sub_1443c5d00(struct s_1443c5d00_0 *a1, uint32_t a2, uint32_t a3)
{
    if ((int8_t)a1->f0x31_8 <= -1 && *(uint64_u *)&g_149c4c1d0 != 0) {
        sub_144f4dc10(a2);
    }
    sub_1443c5d40(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3)), a3); return;
}

void sub_1443c5d40(struct s_1402ec470_0 *a1, uint32_t a2)
{
    sub_1402ec470(a1, a2, 0); return;
}
