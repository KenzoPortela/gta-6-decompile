#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1403c8a20(struct s_1403c8a20_0 *a1)
{
    uint32_t v1;
    struct s_1403c8a20_34 *v2;

    VCALL(a1, 15)(a1);
    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 != NULL) {
        v2->f0x486_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1);
    }
    return;
}
