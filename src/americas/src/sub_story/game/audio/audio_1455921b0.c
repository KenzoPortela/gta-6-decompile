#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455921b0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"

int8_t sub_1455921b0(void *a1)
{
    struct s_1455921b0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1455921b0_33 *v5;
    bool v6;
    uint8_t v7;
    uint64_t local_28;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x0_32 - 256 >= 3072), 1)) {
        return 0;
    }
    v2 = v1->f0x1e_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint32_t)v2 - 1;
    v4 = 0;
    for (;;) {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a1 + 16), &local_28, (uint32_t)v4);
        v5 = (struct s_1455921b0_33 *)local_28;
        v6 = v5->f0x8_8 == 12;
        v7 = v6;
        if (v6) {
            return v7;
        }
        if (v3 != (uint32_t)v4) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return v7;
}
