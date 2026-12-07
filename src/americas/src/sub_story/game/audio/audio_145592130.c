#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145592130.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"

int8_t sub_145592130(void *a1)
{
    struct s_145592130_32 *v1;
    uint64_t v2;
    struct s_145592130_33 *v3;
    uint8_t v4, v5;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x0_32 - 256 >= 3072), 1)) {
        return 0;
    }
    if ((v1->f0x8_8 & 0x38) != 0) {
        return 0;
    }
    if (v1->f0x1e_16 != 2) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a1 + 16), &local_20, (uint32_t)v2);
        v3 = (struct s_145592130_33 *)local_20;
        v4 = (v3->f0x8_8 & 0xf0) == 80;
        v5 = v4;
        if ((((uint32_t)v2 == 1) | v4) != 1) {
            v2 = (uint32_t)(v2 + 1);
        } else {
            break;
        }
    }
    return v5;
}
