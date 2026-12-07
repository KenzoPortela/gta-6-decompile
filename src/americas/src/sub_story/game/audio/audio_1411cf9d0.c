#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1411cf9d0(struct s_1411cf9d0_0 *a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_147ed5100 == 0) {
        sub_1411cfa10(a1);
    }
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1411cfa10(struct s_1411cfa10_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
