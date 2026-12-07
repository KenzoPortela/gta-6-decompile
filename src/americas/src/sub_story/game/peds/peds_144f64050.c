#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f64050.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_144f64050(void *a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v6, v7, v8;
    struct s_144f64050_32 *v4;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = v1 + 4;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(v1 + 8) + (v3 << 3));
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v5 = (void *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b6;
        memset(v5, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 == 0) goto continue_b6;
        v6 = 0;
        v7 = 42;
        do {
            v6 = v6 + 1;
            v8 = v4->f0x0_64 + v7;
            *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
            *(uint8_t *)v8 = 0;
            *(uint16_u *)(v8 - 2) = 0xffff;
            v7 = v7 + 64;
        } while (v6 < v4->f0x1c_16);
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v2);
    return;
}
