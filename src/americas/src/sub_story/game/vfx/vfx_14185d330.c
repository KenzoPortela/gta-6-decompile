#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

void *sub_14185d330(uint32_t a1, uint8_t a2)
{
    struct s_14185d330_32 *v1;
    void *v2;

    v1 = (struct s_14185d330_32 *)sub_1413a8340(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? (void *)v1 : NULL;
    }
    return v2;
}
