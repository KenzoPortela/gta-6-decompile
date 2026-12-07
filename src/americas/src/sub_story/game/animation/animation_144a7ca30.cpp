#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a7ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

void sub_144a7ca30(struct s_144a7ca30_0 *a1, uint64_t a2)
{
    struct s_144a7ca30_32 *v1;
    uint32_t v2, v3;
    uint8_t local_60[64];

    v1 = (struct s_144a7ca30_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_144e3f360(a1);
        v1 = (struct s_144a7ca30_32 *)sub_144f97130(72);
        if (v1 != NULL) {
            sub_144f92480(v1);
        }
    } else {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
        sub_144e3f360(a1);
    }
    ((struct class_14667a8a0 *)((struct class_14667a8a0 *)local_60))->ctor(a2);
    sub_144db8f30(((struct class_14667a880 *)(local_60)), v1);
    sub_14521d420(a1, v1, 0, 0, 1);
    v3 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    if (v3 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    return;
}
