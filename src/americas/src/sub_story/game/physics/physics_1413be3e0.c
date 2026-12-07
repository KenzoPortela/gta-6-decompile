#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413be3e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"

void sub_1413be3e0(struct s_1413be3e0_0 *a1, uint32_t a2, struct s_1413be3e0_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    a1->f0x0_32 = a2;
    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_1413be430(a3->f0xc_32);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v2;
        }
    } else {
        v3 = v1;
    }
    a1->f0x4_32 = v3;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = a3->f0x20_32;
    return;
}
