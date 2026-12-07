#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"

void sub_14032abb0(struct s_14032abb0_0 *a1)
{
    uint8_t v1, v3;
    uint32_t v2, v5;
    uint64_t v4, v7;
    struct s_14032abb0_32 *v6;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        v3 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(a1->f0x20_64 + (v4 << 3));
        if ((v6->f0xb72_8 & 0x10) == 0) {
            v7 = sub_1451e7c90(a1, v6);
            v6->f0xb72_16 = ((uint32_t)(uint8_t)v7 << 4) | ((uint32_t)v6->f0xb72_16 & 0xffffffef);
            v5 = a1->f0x1c_32;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    v3 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}
