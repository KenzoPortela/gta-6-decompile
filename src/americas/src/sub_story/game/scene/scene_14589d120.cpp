#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14589d120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_14589d210.h"
#include "americas/src/sub_story/game/network/network_14589d220.h"

void class_146313df0::vf26()
{
    uint64_t v1, v2, v4, v6, v7, v9;
    struct s_14589d120_32 *v3;
    void *v5, *v10;
    struct s_14589d120_33 *v8;

    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf26();
    v1 = this->f0x228_64;
    if (v1 != 0) {
        v2 = sub_1411cf2c0(((struct s_14050c330_0 *)(this)), ((void *)(this->f0x220_64)), v1);
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 512)), ((void *)(v2 == 0 ? v2 : v2 + 216)));
        v3 = (struct s_14589d120_32 *)this->f0x208_64;
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_14589d220(((void *)(v3->f0x8_64)))));
            v5 = (void *)(v4 + ((uint64_t)((uint32_t)this->f0x1d0_8 ^ 1) << 2));
            *(uint32_u *)(((char *)(v5)) + 88) = 0;
            *(uint32_u *)(((char *)(v5)) + 96) = 0;
            *(uint32_u *)(((char *)(v5)) + 80) = this->f0x1d8_32;
        }
    }
    v6 = this->f0x300_64;
    if (v6 != 0) {
        v7 = sub_1411cf2c0(((struct s_14050c330_0 *)(this)), ((void *)(this->f0x2f8_64)), v6);
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 528)), ((void *)(v7 == 0 ? v7 : v7 + 216)));
        v8 = (struct s_14589d120_33 *)this->f0x218_64;
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_14589d220(((void *)(v8->f0x8_64)))));
            v10 = (void *)(v9 + ((uint64_t)this->f0x1d0_8 << 2));
            *(uint32_u *)(((char *)(v10)) + 88) = 0;
            *(uint32_u *)(((char *)(v10)) + 96) = 1;
            *(uint32_u *)(((char *)(v10)) + 72) = this->f0x1dc_32;
        }
    }
    return;
}
