#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed8ae0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb9ad0.h"

void sub_144ed8ae0(void *a1)
{
    uint64_t v1;

    sub_144de1390(a1);
    v1 = sub_144ed8b00();
    if ((uint32_t)v1 != -1) {
        *(uint16_u *)a1 = v1;
    }
    return;
}

int32_t sub_144ed8b00(void)
{
    uint32_t v1, v2, v3, v4, v5;

    sub_144ed8b60();
    for (;;) {
        v1 = *(uint32_u *)&g_149aeb6d0;
        if (__builtin_expect(!!(v1 > 1279), 0)) {
            v2 = 0xffffffff;
            break;
        }
        v3 = *(uint16_u *)(g_149aeb6d8 + ((uint64_t)v1 << 1));
        v4 = atomic_cas32((uint64_t)&g_149aeb6d0, v1, v3);
        if (v1 == v4) {
            v5 = atomic_add32((uint64_t)&g_149aeb6d4, 1);
            mfence();
            sub_144fb9ae0(v1);
            v2 = v1;
            break;
        }
    }
    sub_144ed8b70();
    return v2;
}

void sub_144ed8b60(void)
{
    sub_140004b40(&g_149af29d8); return;
}

void sub_144ed8b70(void)
{
    sub_144d9dab0(&g_149af29d8); return;
}
