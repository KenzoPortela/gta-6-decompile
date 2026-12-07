#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef69a0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ef69a0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145ef69a0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_14ab509c0;
    v2 = *(uint32_u *)&g_14ab509c8;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 1)) {
        *(uint32_u *)&g_14ab509c8 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_14ab509b8;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145ef69a0_32 *)v7->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14ab509b8;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14ab509c8 = 0;
    return;
}
