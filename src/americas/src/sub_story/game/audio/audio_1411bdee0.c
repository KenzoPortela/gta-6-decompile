#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bdee0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"

void sub_1411bdee0(struct s_1411bdee0_0 *a1, uint32_t a2, struct s_1411bdf50_0 *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x140_8;
    if (v1 != 8) {
        v2 = *(uint32_u *)(a1->f0x1c0_64 + ((uint64_t)v1 << 2));
        v3 = (v2 >> 20) & 0xf;
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3));
        if (v4 != NULL) {
            sub_1411bdf50(a3, v4 + ((v2 >> 13) & 0x7f) + *(uint16_u *)((void *)a1 + (v3 << 1) + 256) * a2, ((uint64_t)(v2 >> 7) & 0xffffffffffffff00) | ((uint8_t)(v2 >> 7) & 0x3f), 0); return;
        }
    }
    return;
}
