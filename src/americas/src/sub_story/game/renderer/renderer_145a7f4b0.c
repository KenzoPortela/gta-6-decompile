#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a7f4b0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"

int8_t sub_145a7f4b0(struct s_145a7f4b0_0 *a1, void *a2)
{
    v256_t v1;
    void *v2, *v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a2 + 24);
    *(v256_u *)((void *)a1 + 8) = v1;
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 6))(v2, v3)   != 0) {
            sub_1456c00f0((void *)a1 - 24);
        }
    }
    return 1;
}
