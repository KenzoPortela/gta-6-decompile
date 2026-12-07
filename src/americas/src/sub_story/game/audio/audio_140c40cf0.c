#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_140c40cf0(void *a1)
{
    uint64_t v1;

    sub_144ddab30(a1);
    v1 = sub_140c40d40(sub_144da4590(), __noarg);
    *(uint16_u *)a1 = v1;
    return v1;
}

void *sub_140c40d20(void *a1, void *a2)
{
    *(uint16_u *)a1 = 0xffff;
    sub_144ddb110(a1, *(uint16_u *)a2);
    return a1;
}

int32_t sub_140c40d40(struct s_140c40d40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6;
    void *v3, *v7;

    v1 = (a2 & 0xffffffffffff0000) | 0xffff;
    for (;;) {
        v2 = a1->f0x0_32;
        if (v2 > 767) break;
        v3 = (void *)a1 + ((uint64_t)v2 << 1);
        v4 = *(uint16_u *)(v3 + 8);
        v5 = atomic_cas32((uint64_t)a1, v2, v4);
        if (v2 == v5) {
            v6 = atomic_add32((uint64_t)&a1->f0x4_32, 1);
            mfence();
            v7 = v3 + 9224;
            if (*(uint16_u *)v7 != 0xffff) break;
            *(uint16_u *)v7 = 1;
            v1 = v2;
            break;
        }
    }
    return v1;
}
