#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_1453c6320(void *a1, uint32_t a2)
{
    struct s_1453c6320_32 *v1;

    v1 = (struct s_1453c6320_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a2);
    sub_144da2470(v1->f0x8_32, v1->f0xc_32, a1, a2); return;
}
