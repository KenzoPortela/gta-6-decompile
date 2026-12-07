#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c61770.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_14488f9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c616b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146713160::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_14488f9a0_0 *v2;
    uint8_t local_30[8];
    uint32_t local_24;

    if (a3 != 0) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 6) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_30);
        v2 = ((struct s_14488f9a0_0 *)(*(ptr_u *)local_30));
        if (v2 != NULL) {
            *(uint32_u *)local_30 = 0xbf800000;
            local_24 = 0xbf800000;
            sub_144c61810(this, this->f0x40_32, &local_24, local_30);
            sub_14488f9a0(v2, *(uint32_u *)local_30, local_24);
        }
    }
    return;
}

void sub_144c61810(struct class_146713160 *a1, uint128_t a2, void *a3, void *a4)
{
    struct s_144c61810_32 *v1;

    v1 = (struct s_144c61810_32 *)a1->f0x8_64;
    *(uint32_u *)a4 = v1->f0x3c_32;
    *(uint32_u *)a3 = v1->f0x38_32;
    if (v1->f0x70_8 == 1) {
        sub_145467f40(v1->f0x4c_32, ((struct s_145467f50_1 *)(v1->f0x50_64)), a2, a3);
        v1 = (struct s_144c61810_32 *)a1->f0x8_64;
    }
    if (v1->f0x71_8 != 1) {
        return;
    }
    sub_145467f40(v1->f0x64_32, ((struct s_145467f50_1 *)(v1->f0x68_64)), a2, a4); return;
}
