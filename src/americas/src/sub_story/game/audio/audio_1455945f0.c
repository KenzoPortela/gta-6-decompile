#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455945f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/audio/audio_145f0b930.h"

int32_t sub_1455945f0(void *a1)
{
    uint64_t v1;
    struct s_1455945f0_32 *v2;
    struct s_1455945f0_33 *v3;
    uint32_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 144);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145f0b930), 0)) {
        v2 = (struct s_1455945f0_32 *)((fn_t)v1)(a1, sub_145f0b930);
    } else {
        v2 = a1 + 256;
    }
    v3 = (struct s_1455945f0_33 *)sub_144d9fb90(v2->f0x34_32, v2->f0x38_64, 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32 >> 1;
    }
    return v4;
}
