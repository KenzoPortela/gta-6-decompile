#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"

void sub_140a1c070(struct s_140a1c070_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v7;
    uint64_t v3, v6;

    v1 = a1->f0x10_8;
    if (v1 == a2) {
        a1->f0x10_8 = a2;
        return;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = atomic_add32((uint64_t)&g_149099624, 1);
    } else {
        v3 = ((uint64_t)v1 << 2) + (uint64_t)g_149099628;
        v4 = atomic_add32(v3, 0xffffffff);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v5 = atomic_add32((uint64_t)&g_149099624, 0xffffffff);
    } else {
        v6 = ((uint64_t)a2 << 2) + (uint64_t)g_149099628;
        v7 = atomic_add32(v6, 1);
    }
    a1->f0x10_8 = a2;
    return;
}
