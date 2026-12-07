#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420617f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t sub_1420617f0(struct s_1420617f0_0 *a1, struct s_1420617f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x70_64 = (uint64_t)a2;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (sub_144f42240(*(uint64_u *)(*(uint64_u *)v4 + 3224) + 8, 0xdc5dc4f7) != 0) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0;
}
