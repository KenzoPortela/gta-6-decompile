#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d375a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_140d375a0(void *a1, void *a2)
{
    struct s_140d375a0_32 *v1;
    struct s_140d375a0_33 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d375a0_33 *)v1->f0x48_64;
    if (v2 != NULL) {
        if (v2->f0x8_16 != 0) {
            v3 = 0;
            v4 = 8;
            do {
                v5 = *(uint32_u *)(v2->f0x0_64 + v4);
                sub_144e90390(a1, v5, sub_140d37610(a2, (uint32_t)v3));
                v3 = v3 + 1;
                v4 = v4 + 24;
            } while (v3 < v2->f0x8_16);
        }
    }
    return;
}

float sub_140d37610(void *a1, int32_t a2)
{
    return (float)(int32_t)(uint32_t)*(uint8_t *)(a1 + a2 + 944) * 0.003921569f;
}
