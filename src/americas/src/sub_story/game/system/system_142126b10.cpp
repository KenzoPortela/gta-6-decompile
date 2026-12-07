#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142126b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3da0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"

void sub_142126b10(struct s_142126b10_0 *a1, struct s_142126b10_1 *a2)
{
    uint64_t v1;
    struct s_142126b10_32 *v2;
    struct s_142126b10_33 *v3;
    uint8_t v4;
    void *v5;
    uint64_t local_30;

    if ((uint8_t)sub_144f5cc10(((struct class_146676680 *)(a2))) != 0) {
        v1 = a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4);
        v2 = ((struct s_140001140_32 *)(*(ptr_u *)v1));
        if (v2->f0x8_64 == (uint64_t)a2) {
            sub_1400c3e00(((struct s_1400c3e00_0 *)(v2)), *(uint32_u *)(v1 + 8));
            sub_1400c3da0(((struct s_1400c3d00_32 *)(*(uint64_u *)v1)));
            sub_144f5cc50(&local_30, a2->f0x16_16, ((struct class_146675d60 *)(a2->f0x30_64)));
            v3 = (struct s_142126b10_33 *)local_30;
            v4 = (v3->f0x22e_8 & 0x10) >> 4;
            v5 = (void *)((struct class_146636ac0 *)((struct class_146636ac0 *)v3))->vf24();
            VCALL(v3, 10)(v3, v5, 0, 0, 0, v4, 0x3f800000, 0x3f800000);
            sub_144f5cdc0(((struct s_1400c3d00_32 *)(local_30)));
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    }
    return;
}
