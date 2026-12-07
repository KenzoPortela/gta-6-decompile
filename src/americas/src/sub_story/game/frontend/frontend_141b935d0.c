#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"

void sub_141b935d0(struct s_141b935d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141b935d0_32 *v1;
    void *v2;

    v1 = (struct s_141b935d0_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        a1->f0xe8_32 = a2;
        a1->f0xe4_32 = a3;
        return;
    }
    v2 = (void *)v1 + 16;
    sub_1404333d0(v1->f0x30_64);
    a1->f0xe8_32 = a2;
    a1->f0xe4_32 = a3;
    sub_1415a3970(*(uint64_u *)(a1->f0xf8_64 + 56));
    sub_1404333e0(v2); return;
}
