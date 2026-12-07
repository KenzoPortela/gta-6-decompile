#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140931570.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

struct s_140931570_0 *sub_140931570(struct s_140931570_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x1d0_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (uint32_t)a3 << 4;
    v3 = (void *)a1 + v2;
    return VCALL(v1, 7)(v1, v2, *(uint32_u *)(v3 + 104), *(uint32_u *)(v3 + 108));
}
