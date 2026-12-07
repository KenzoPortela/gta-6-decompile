#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487870.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"

struct class_14667abc0 *class_14667abc0::ctor(struct s_140487870_1 *a2)
{
    struct s_140487870_32 *v1;
    struct s_140487870_33 *v2;

    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(3, a2);
    this->vt = ((struct class_14667abc0_vtbl *)((void *)&g_14667abc0));
    sub_140487960(((char *)((void *)this)) + 32);
    sub_140487960(((char *)((void *)this)) + 56);
    sub_140487960(((char *)((void *)this)) + 80);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x80_64 = 127;
    this->f0x78_64 = 0xffffffff00000000;
    this->f0x88_32 = 0;
    this->f0x94_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    this->f0xc8_64 = 0x2007f;
    this->f0xd0_64 = 0x2007f;
    this->f0xd8_64 = 0xffffffffffffffff;
    this->f0xe0_8 = 0;
    this->f0xe8_8 = 0;
    v1 = (struct s_140487870_32 *)a2->f0x80_64;
    if (v1 != NULL) {
        v2 = (struct s_140487870_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            this->f0xa8_64 = v2->f0x1b8_64;
        }
    }
    return this;
}
