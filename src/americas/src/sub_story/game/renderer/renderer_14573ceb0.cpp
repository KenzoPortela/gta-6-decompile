#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14573ceb0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a89f0.h"

int32_t sub_14573ceb0(struct s_14573ceb0_0 *a1, uint64_t a2, struct s_141121a80_2 *a3)
{
    struct s_14573ceb0_32 *v1;

    v1 = (struct s_14573ceb0_32 *)a1->f0x138_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 114), 1)) {
        return 0;
    }
    return ((struct class_1463fc300 *)((struct class_1463fc300 *)v1))->vf81(a2, a3);
}
