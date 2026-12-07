#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void *sub_1424da700(struct s_1424da7a0_1 *a1)
{
    struct s_1424da700_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_1461f6560 *)((struct class_1461f6560 *)v3))->ctor_2(a1);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct class_1461f6560 *class_1461f6560::ctor_2(struct class_1461f68d0 *a2)
{
    struct s_1450caf90_0 *v1;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1461f6560_vtbl *)((void *)&g_1461f6560));
    this->f0x10_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0xfffffffe;
    this->f0x2c_16 = 0;
    this->f0x2e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_16 = 0;
    this->f0x44_32 = 0xffffffff;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 256;
    this->f0x64_8 = 0;
    this->f0x80_64 = 0;
    this->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    v1 = (struct s_1450caf90_0 *)a2->f0x30_64;
    this->f0xc0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 192);
    }
    this->f0xc8_32 = a2->f0x38_32;
    this->f0xd0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_64 = 0;
    sub_14012d5b0(this, ((struct s_14012d550_32 *)(sub_1407dddb0(((struct class_1462f8a10 *)(a2->f0x48_64))))));
    return this;
}
