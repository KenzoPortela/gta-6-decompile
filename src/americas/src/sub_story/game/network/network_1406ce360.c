#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ce360.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"

uint64_t sub_1406ce360(struct s_1406ce360_0 *a1, struct s_1406ce360_1 *a2)
{
    struct s_1406ce360_32 *v1;
    uint32_t v2;

    v1 = (struct s_1406ce360_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    v2 = atomic_xchg64((uint64_t)&a2->f0x20_64, 1);
    if (v2 != 2) {
        return sub_1453d5ea0(v1, a2);
    }
    a2->f0x20_64 = 0;
    return sub_1453d5ea0(v1, a2);
}
