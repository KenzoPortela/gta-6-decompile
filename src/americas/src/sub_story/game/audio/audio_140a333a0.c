#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a333a0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_140a333a0(struct s_140a333a0_0 *a1, uint16_t a2, struct s_140a333a0_2 *a3)
{
    uint64_t v1, v3, v4;
    struct s_140a333a0_32 *v2;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a3->f0x28_64;
    }
    if (a2 != 0) {
        v2 = (struct s_140a333a0_32 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v1) {
            *(uint64_u *)v4 = v1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(v2, a2, 0);
            *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
