#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314e660.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"

int8_t class_14671d860::vf2(struct s_140242850_1 *a2)
{
    struct s_14314e660_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (struct s_14314e660_32 *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140607730(v2) == 0) {
        return 0;
    }
    v3 = v1->f0x108_32 - 1;
    if (v3 > 4) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        return this->f0x18_8 & 1;
    case 1:
        return (this->f0x18_8 & 2) >> 1;
    case 2:
        return (this->f0x18_8 & 4) >> 2;
    case 3:
        return (this->f0x18_8 & 8) >> 3;
    case 4:
        return 1;
    default:
        __unreachable();
    }
}
