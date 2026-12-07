#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

int32_t sub_140196a10(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    local_1c = 0xffffffff;
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (((a2 != 0) & ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)) != 1) {
        v1 = 0xffffffff;
    } else {
        sub_1400746e0(VCALL(a1, 21)(a1), a2, &local_1c);
        v1 = local_1c;
    }
    return v1;
}
