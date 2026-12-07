#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141993550.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"

int8_t sub_141993550(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_141993550_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141993550_32 *)sub_145161000(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ~*(uint32_u *)(v1->f0x10_64 + 840);
        v2 = (v3 & 0x410) == 0;
    }
    return v2;
}
