#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b35bd0.h"
#include "americas/src/sub_story/game/network/network_141dfeee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f46e0.h"

void sub_145b35bd0(void)
{
    struct s_145b35bf0_0 *v1;

    v1 = *(ptr_u *)&g_14929a660;
    if (v1 != NULL) {
        sub_145b35bf0(v1); return;
    }
    return;
}

void sub_145b35bf0(struct s_145b35bf0_0 *a1)
{
    uint16_t v1;
    struct s_1458f49c0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (struct s_1458f49c0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)v1 * 216;
        for (;;) {
            sub_1458f49c0(v3);
            v3 = (void *)v3 + 216;
            v5 = v4 - 216;
            if (v4 == 216) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
