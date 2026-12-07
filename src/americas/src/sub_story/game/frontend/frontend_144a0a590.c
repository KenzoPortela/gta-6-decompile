#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144a0a590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aea680.h"

void sub_144a0a590(struct s_144a0a590_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144ec2da0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_145057780(v1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145aea9f0(v2 + 320, 1.0f);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1458101a0(v4, 0.0f, 0); return;
    }
    return;
}
