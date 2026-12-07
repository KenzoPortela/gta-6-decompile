#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"

void *sub_140a88af0(uint32_t a1, uint8_t a2)
{
    struct s_140a88af0_32 *v1;
    void *v2;

    v1 = (struct s_140a88af0_32 *)sub_1403a7840(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x30_8 == 2 ? (void *)v1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}
