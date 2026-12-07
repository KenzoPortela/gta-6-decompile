#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3d00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a3d00(struct s_1456a3d00_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 2), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
