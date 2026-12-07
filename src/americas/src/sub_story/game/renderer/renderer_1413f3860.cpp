#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3860.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/network/network_140e16410.h"

void class_14670cba0::vf40(struct s_1400580f0_0 *a2, uint32_t a3)
{
    struct s_1413f3860_33 *v1;
    uint64_t v2;

    if (a3 != 1) {
        return;
    }
    v1 = ((struct s_1407cb700_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dd62a0), 0)) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 20) == 0) {
            return;
        }
    }
    if (this->f0x98_32 == 0 || (a2->f0x4a_8 & 2) == 0) {
        this->f0x88_8 = this->f0x88_8 & 0xef;
        this->f0x80_8 = this->f0x80_8 & 0xef;
        sub_1413f38e0(((struct s_1413f38e0_0 *)(a2)), this);
        this->f0x9c_8 = 1;
    }
    return;
}

void sub_1413f38e0(struct s_1413f38e0_0 *a1, struct class_14670cba0 *a2)
{
    a1->f0xe28_64 = (uint64_t)a2;
    return;
}
