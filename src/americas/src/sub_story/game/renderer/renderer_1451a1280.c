#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a1280.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"

int32_t sub_1451a1280(struct s_1451a1280_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a3 > 255 || a1->f0x8_16 <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)a3 * 88 + 16);
    }
    *(uint32_u *)a2 = v1;
    return v1;
}
