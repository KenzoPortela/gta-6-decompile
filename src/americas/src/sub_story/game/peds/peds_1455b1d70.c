#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_1455b1d70(struct s_1455b1d70_0 *a1, struct s_1455b1d70_1 *a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4a_16;
    if (v1 == 0xffff) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)(a2->f0x20_64 + 136);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v2 = (uint32_t)v1 << 4;
            *(uint64_u *)(v3 + v2) = a3;
        }
    }
    a1->f0x38_64 = a3;
    return v2;
}
