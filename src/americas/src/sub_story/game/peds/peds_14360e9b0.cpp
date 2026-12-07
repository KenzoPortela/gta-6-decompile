#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/peds/peds_14360e980.h"
#include "americas/src/sub_story/game/peds/peds_14360ea70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

uint64_t class_146477d20::vf1(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    v256_t v5, v6;
    uint8_t local_b8[32];
    uint8_t local_98[48];
    uint8_t local_68[32];
    uint8_t local_48[52];

    v1 = sub_14522cfb0(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, 0))), local_98, 6);
    if (this->f0x10_8 == 0) {
        if ((uint32_t)v1 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(local_b8 + (v2 << 3) + 32);
                v4 = VCALL(v3, 41)(v3, 0, 0, 0);
                v2 = v2 + 1;
            } while ((uint32_t)v1 != v2);
            v1 = v4;
        }
    } else {
        v5 = *(v256_u *)local_98;
        v6 = *(v256_u *)&local_98[16];
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_14360ea70;
        *(ptr_u *)&local_68[16] = (void *)sub_1422f5220;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        *(v256_u *)&local_48[16] = v6;
        *(v256_u *)local_48 = v5;
        *(uint32_u *)&local_48[48] = v1;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)))));
    }
    return v1;
}
