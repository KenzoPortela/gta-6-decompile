#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144370580.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_144370580(struct s_144370580_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;

    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 2)(v1);
    v3 = (uint32_t)v2 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    *(uint8_t *)a1->f0x0_64 = v3;
    return v3;
}
