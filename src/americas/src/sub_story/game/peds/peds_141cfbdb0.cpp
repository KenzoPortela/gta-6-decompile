#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/task/ai_14572ef10.h"

struct s_141cfbdb0_0 *sub_141cfbdb0(struct s_141cfbdb0_0 *a1)
{
    int32_t v1, v2, v5;
    uint8_t v3;
    uint32_t v4, v6;

    a1->f0x0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 64)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 160)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 256)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 352)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 448)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 544)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 640)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 736)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 832)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 928)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1024)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1120)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1216)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1312)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1408)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1504)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1600)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1696)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1792)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1888)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 1984)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2080)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2176)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2272)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2368)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2464)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2560)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2656)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2752)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2848)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 2944)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3040)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3136)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3232)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3328)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3424)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3520)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3616)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3712)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3808)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 3904)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4000)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4096)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4192)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4288)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4384)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4480)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4576)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4672)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4768)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4864)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 4960)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5056)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5152)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5248)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5344)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5440)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5536)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5632)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5728)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5824)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 5920)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 6016)))->ctor();
    ((struct class_146376fc8 *)((struct class_146376fc8 *)((uint64_t)a1 + 6112)))->ctor();
    a1->f0x1840_64 = 64;
    a1->f0x18d0_32 = 0;
    a1->f0x18c8_64 = 0;
    a1->f0x18ec_32 = 0;
    a1->f0x18f0_8 = 0;
    a1->f0x18e8_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 6360) = 0;
    a1->f0x18f8_64 = 0;
    a1->f0x18fe_64 = 0;
    sub_14572ef10(((struct s_1410c65f0_0 *)(a1)));
    if (a1->f0x20_32 <= 63) {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 32)), 64);
    }
    v1 = a1->f0x18d0_32;
    if (v1 > 63) {
        return a1;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 > 63) {
            v2 = 64;
        } else {
            v4 = a1->f0x18c8_32;
            v5 = v4 == 63 ? 0 : v4 + 1;
            v6 = v2 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v5 + 6280) = v3;
            a1->f0x18c8_32 = v5;
            a1->f0x18d0_32 = v6;
            v2 = v6;
        }
        v3 = v3 + 1;
    } while (v3 != 64);
    return a1;
}

struct class_146376fc8 *class_146376fc8::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146376fc8_vtbl *)((void *)&g_146376fc8));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 16)));
    this->f0x50_16 = 0;
    this->f0x54_64 = 0x1ffff00000000;
    this->f0x5c_8 = 0;
    return this;
}
