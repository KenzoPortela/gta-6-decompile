#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140236790.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1466228f0::sub_140236790(struct s_14002cd70_0 *a2)
{
    void *v1, *v3;
    uint16_t v2, v4;
    struct s_140236790_32 *v5;

    v1 = ((char *)((void *)this)) + 232;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x13c_16;
    if (v2 != 0xffff) {
        v3 = (void *)this->f0xd8_64;
        v4 = this->f0xe0_32 - 1;
        this->f0xe0_16 = v4;
        v5 = ((struct s_140236790_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3))));
        *(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = v5;
        v5->f0x13c_16 = v2;
        a2->f0x13c_16 = 0xffff;
        a2->f0x18_8 = a2->f0x18_8 & 0xfb;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
