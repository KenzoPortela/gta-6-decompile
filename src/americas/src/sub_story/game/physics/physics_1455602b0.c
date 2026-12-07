#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455602b0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_1455602b0(struct s_1455602b0_0 *a1)
{
    struct s_1455602b0_33 *v1;
    float v2;

    v1 = (struct s_1455602b0_33 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x9f0_32);
    if (__builtin_expect(!!(v1 == NULL || a1->f0x20_32 == 0), 1)) {
        v2 = 0.0f;
    } else {
        v2 = v1->f0xc0_f32 / *(float_u *)&g_14abbef4c;
    }
    a1->f0x9f8_32 = as_u32(v2);
    return;
}
