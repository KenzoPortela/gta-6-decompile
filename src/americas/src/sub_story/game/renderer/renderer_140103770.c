#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140103770.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

uint64_t sub_140103770(struct s_140103770_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140103770_34 *v2;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        a2 = NULL;
    } else {
        ((fn_t)v1)();
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x20) != 0) {
            sub_1411b37f0(a1, a2);
        }
    }
    return (uint64_t)a2;
}
