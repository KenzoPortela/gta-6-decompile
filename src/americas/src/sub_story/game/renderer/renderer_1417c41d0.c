#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c41d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_1417c41d0(struct s_144db7a60_0 *a1)
{
    struct s_1417c41d0_32 *v1;

    v1 = (struct s_1417c41d0_32 *)sub_144db7a60(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_1417c41d0_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 2116) = 0;
            *(uint32_u *)((void *)v1 + 2128) = 0;
            *(uint32_u *)((void *)v1 + 2140) = 0xffffffff;
        }
    }
    return (uint64_t)v1;
}
