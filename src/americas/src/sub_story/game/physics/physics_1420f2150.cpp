#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f2150.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1466228f0::sub_1420f2150(struct s_14002cd70_0 *a2)
{
    void *v1;
    uint16_t v2;

    v1 = ((char *)((void *)this)) + 232;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2->f0x13c_16 == 0xffff) {
        v2 = this->f0xe0_16;
        this->f0xe0_16 = v2 + 1;
        *(ptr_u *)(this->f0xd8_64 + ((uint64_t)v2 << 3)) = a2;
        a2->f0x13c_16 = v2;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
