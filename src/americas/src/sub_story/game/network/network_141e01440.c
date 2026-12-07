#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e01440.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

uint64_t sub_141e01440(uint32_t a1)
{
    uint64_t v1;
    struct s_141e01440_33 *v2;
    struct s_141e01440_34 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
        v3 = (struct s_141e01440_34 *)v2->f0x48_64;
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return sub_144f1bf10(v3->f0x9c_32);
        }
    }
    return 0;
}
