#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213c840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_14213c840(struct s_14213c840_0 *a1, struct s_141079700_0 *a2)
{
    uint64_t v1, v3, v4;
    struct s_14213c840_32 *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_14213c840_32 *)sub_140fba6c0(v1 + 5136, 0);
            v3 = v2->f0x0_64;
            v4 = v2->f0x8_64;
            if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 1)) {
                sub_141079700(a2, v3, v4); return;
            }
        }
    }
    return;
}
