#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"

int32_t sub_1451a42b0(struct s_1451a42b0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x4_8 == 0) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_1402e3fd0(v1);
            a1->f0x4_8 = v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}
