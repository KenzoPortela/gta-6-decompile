#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141f9ffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void class_146212a90::vf95(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141f9ffe0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = this->f0xbc_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
            v6 = sub_144f3aef0(a2->f0x9c_32);
            if (v6 != 0) {
                sub_145478af0(((void *)(v6 + 16)), 40, *(uint32_u *)&g_14abbef40); return;
            }
        }
    }
    return;
}
