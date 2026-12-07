#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c8c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"

int32_t class_146265ec0::vf117(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426c8c30_32 *v3;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_14060c420(this, a2);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_14060c420(this, a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_14060c420(this, a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_14060c420(this, a2);
    }
    if (__builtin_expect(!!((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a2), 1)) {
        return sub_14060c420(this, a2);
    }
    return 0;
}
