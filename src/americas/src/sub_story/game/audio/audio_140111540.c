#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140111540.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_140111540(struct s_144ea3f30_0 *a1, struct s_140111540_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140111540_32 *v1;
    struct s_140111540_33 *v2, *v3;
    uint32_t v4, v5;
    uint64_t local_20;

    v1 = (struct s_140111540_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_20) == 0) {
        return;
    }
    v2 = (struct s_140111540_33 *)local_20;
    v3 = (struct s_140111540_33 *)v1->f0xf60_64;
    if (v3 == v2) {
        return;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        v3 = (struct s_140111540_33 *)v1->f0xf60_64;
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v1->f0xf60_64 = (uint64_t)v2;
    return;
}
