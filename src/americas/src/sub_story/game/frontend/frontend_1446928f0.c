#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446928f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"

int32_t sub_1446928f0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1446928f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1446928f0_32 *)sub_144ef65c0(a1, a2, 0, 1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1->f0x10_64 + 850) & 0x20) >> 5;
    }
    return v2;
}
