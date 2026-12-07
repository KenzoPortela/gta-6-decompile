#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53ae0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"

void sub_145e53ae0(uint32_t a1, uint8_t a2)
{
    struct s_145e53ae0_32 *v1;

    v1 = (struct s_145e53ae0_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x8c_32 = ((uint32_t)a2 << 28) | (v1->f0x8c_32 & 0xefffffff);
    }
    return;
}
