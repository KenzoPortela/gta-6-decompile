#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bddf0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"

int8_t sub_1455bddf0(struct s_1455bddf0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1455bddf0_32 *v3;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        for (;;) {
            v3 = (struct s_1455bddf0_32 *)sub_141a1fce0(*(uint64_u *)&g_14a922f28, v2);
            a1 = *(ptr_u *)((v3->f0x19_8 == 0 ? 0 : (uint64_t)v3) + 16);
            v4 = a1->f0xd0_32;
            if (v4 == 0) break;
            v2 = v4;
        }
    }
    return a1->f0xa4_32 != 0;
}
