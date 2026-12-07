#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e131e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"

void sub_145e131e0(void)
{
    if (*(uint8_t *)&g_148013330 == 1) {
        sub_140875aa0();
        *(uint32_u *)&g_148013340 = *(uint32_u *)(g_14617c1f8 + ((uint64_t)(*(uint32_u *)&g_14a9438cc << 1 > *(uint32_u *)&g_14a9438d0 * 3) << 2));
        *(uint8_t *)&g_148013330 = 0;
    }
    return;
}
