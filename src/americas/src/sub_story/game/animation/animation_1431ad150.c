#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ad150.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"

int32_t sub_1431ad150(struct s_1431ad150_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 582), 0)) {
        a1 = (struct s_1431ad150_0 *)a1->f0x110_64;
        if (a1 == NULL) {
            return 0;
        }
        v2 = a1->f0x10_32;
    } else {
        if (__builtin_expect(!!(v1 == 373), 1)) {
            v3 = a1->f0x158_32;
            return v3 != 0 ? v3 : 373;
        }
        v2 = v1;
    }
    if (v2 == 10) {
        v2 = a1->f0x1d4_32;
    }
    return v2;
}
