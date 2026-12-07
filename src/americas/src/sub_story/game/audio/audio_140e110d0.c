#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e110d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_140e110d0(void *a1, uint64_t a2, struct s_140e110d0_2 *a3, struct s_140e110d0_3 *a4)
{
    int32_t v1, v2, v4, v6, v7;
    void *v3;
    uint64_t v5;

    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = (void *)a4 + 4;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, a2, *(uint32_u *)(a3->f0x0_64 + (v5 << 2)), ((uint64_t)v4 << 2) + a4->f0x8_64)   + v4;
            v5 = v5 + 1;
            v4 = v6;
        } while (v1 != v5);
        v7 = a4->f0x4_32;
        if (__builtin_expect(!!(v7 >= v6 || a4->f0x0_32 >= v6), 1)) {
            v2 = v6;
            v3 = (void *)a4 + 4;
        } else {
            if (v7 != 0) {
                memcpy(0, a4->f0x8_64, (uint64_t)v7 << 2);
            }
            a4->f0x0_32 = v6;
            v2 = v6;
            v3 = (void *)a4 + 4;
        }
    }
    *(uint32_u *)v3 = v2;
    return;
}
