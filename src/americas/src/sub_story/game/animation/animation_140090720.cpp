#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140090720.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f180a0.h"

void class_1467256f0::vf11(struct s_140014c60_34 *a2)
{
    struct s_140090720_32 *v1, *v3;
    uint64_t v2, v4, v11;
    void *v5, *v6, *v7;
    struct s_144ecc3e0_3 *v8;
    struct s_144ecc3e0_2 *v9;
    struct s_144e2ac90_0 *v10;
    uint8_t local_68[16];
    uint8_t local_58[60];

    v1 = (struct s_140090720_32 *)this->f0x58_64;
    if (v1 == NULL) {
        sub_144e2aa90(((char *)((void *)this)) + 80); return;
    }
    if (v1->f0x8_64 == 0) {
        sub_144e2aa90(((char *)((void *)this)) + 80); return;
    }
    v2 = a2->f0x18_64;
    sub_144e3f530(((struct s_140034e90_1 *)(local_58)), ((struct s_140075a70_38 *)(class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(this->f0x60_64 + 56)))), v2);
    v3 = (struct s_140090720_32 *)this->f0x58_64;
    if (*(uint64_u *)&local_58[40] == v3->f0x28_64) {
        sub_144e2aa90(((char *)((void *)this)) + 80);
        v4 = *(uint32_u *)&local_58[56];
        v5 = *(ptr_u *)local_58;
        v6 = *(ptr_u *)this->f0x58_64;
        *(uint8_t *)&local_68[8] = 0;
        *(uint8_t *)local_68 = 1;
        v7 = NULL;
    } else {
        v8 = (struct s_144ecc3e0_3 *)v3->f0x8_64;
        v9 = ((struct s_14005c400_32 *)(*(ptr_u *)&local_58[8]));
        v10 = ((struct s_14001a000_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 56) + 152) + 168)));
        *(uint128_u *)local_68 = 0;
        sub_144ecc3e0(v10, ((char *)((void *)this)) + 80, v9, v8, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
        v11 = this->f0x50_64;
        v4 = *(uint32_u *)&local_58[56];
        v6 = *(ptr_u *)this->f0x58_64;
        v5 = *(ptr_u *)local_58;
        *(uint8_t *)&local_68[8] = 0;
        *(uint8_t *)local_68 = 0;
        v7 = (void *)(v11 != 0 ? v11 + 32 : v11);
    }
    sub_144f180a0(v5, v6, v7, v4, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
    sub_144e3f340(((struct s_140034e90_1 *)(local_58)));
    return;
}
