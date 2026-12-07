#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14537f810.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8da0.h"

int8_t sub_14537f810(struct s_14537f810_0 *a1)
{
    struct s_14537f810_32 *v1;
    struct s_1406d8da0_0 *v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_14537f810_32 *)a1->f0x20_64;
    v2 = (struct s_1406d8da0_0 *)a1->f0x28_64;
    v3 = a1->f0x30_32;
    v4 = atomic_cas32((uint64_t)&v1->f0x78_32, v3, v3 + 1);
    if (v3 == v4) {
        sub_1406d8da0(v2);
    }
    v1->f0x7c_8 = 0;
    v5 = atomic_add32((uint64_t)&v1->f0x80_32, 0xffffffff);
    if (v5 == 0x80000001) {
        SetEvent(v1->f0x88_64);
    }
    return 1;
}
