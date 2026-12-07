#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d29b80.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"

void sub_140d29b80(void *a1, void *a2, int32_t a3, uint64_t a4)
{
    sub_140d29b90(a1 + 1632, a2, (uint32_t)a3, a4); return;
}

void sub_140d29b90(struct s_140d29b90_0 *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1;

    a1->f0x0_64 = 128;
    if (a2 != NULL) {
        if (a3 >= 1) {
            v1 = 0;
            do {
                sub_140ea24e0(a1, *(uint64_u *)(a2 + (v1 << 3)), a4);
                v1 = v1 + 1;
            } while ((uint32_t)a3 != v1);
        }
    }
    return;
}
