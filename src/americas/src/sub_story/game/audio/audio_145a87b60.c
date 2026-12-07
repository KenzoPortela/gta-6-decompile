#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0c560.h"

uint64_t sub_145a87b60(struct s_145a87b60_0 *a1, uint64_t a2, struct s_145a87b60_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_14653ec90__vf1_off1(a3);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}
