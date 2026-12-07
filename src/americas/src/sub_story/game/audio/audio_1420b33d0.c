#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b33d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1420b33d0(struct s_1420b33d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1420b33d0_32 *v2;
    struct s_1420b33d0_33 *v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 == 2) {
        return v1;
    }
    v2 = (struct s_1420b33d0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420b33d0_33 *)v2->f0x10_64;
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return v1;
        }
    }
    return 0;
}
