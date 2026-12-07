#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14594ad40.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/weapons/weapons_141c72590.h"
#include "americas/src/sub_story/game/network/network_141d60880.h"
#include "americas/src/sub_story/game/weapons/weapons_14423d1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c570.h"
#include "americas/src/sub_story/game/audio/audio_145b31a30.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465b98a0 *class_14664ffd0::vf1()
{
    struct class_1465b98a0 *v1;

    v1 = (struct class_1465b98a0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b98a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b98a0 *class_1465b98a0::ctor(struct class_14664ffd0 *a2)
{
    ((struct class_1465c04f0 *)((struct class_1465c04f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b98a0_vtbl *)((void *)&g_1465b98a0));
    return this;
}

struct class_1465c04f0 *class_1465c04f0::ctor(struct class_14664ffd0 *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8;
    uint32_t v5;
    struct s_145b31a30_1 *v9;

    ((struct class_1465be570 *)((struct class_1465be570 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 192;
    this->vt = ((struct class_1465c04f0_vtbl *)((void *)&g_1465c04f0));
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_64 = 3;
    ((struct class_1465b6450 *)((struct class_1465b6450 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 432;
    ((struct class_1466413b0 *)((struct class_1466413b0 *)v2))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 480)))->ctor();
    v3 = ((char *)((void *)this)) + 528;
    ((struct class_146641410 *)((struct class_146641410 *)v3))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 560)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 592)))->ctor();
    sub_14584c570(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 624)));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 656)))->ctor();
    v4 = ((char *)((void *)this)) + 816;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 812) = v256(0, 0, 0, 0);
    this->f0x34c_8 = 1;
    v5 = this->f0x6c_32;
    v6 = ((char *)((void *)this)) + (uint64_t)v5 * 24;
    *(ptr_u *)(((char *)(v6)) + 112) = ((char *)((void *)this)) + 808;
    *(ptr_u *)(((char *)(v6)) + 120) = v1;
    *(uint32_u *)(((char *)(v6)) + 128) = 109;
    v7 = ((char *)((void *)this)) + (uint64_t)(v5 + 1) * 24;
    *(ptr_u *)(((char *)(v7)) + 112) = v4;
    *(ptr_u *)(((char *)(v7)) + 120) = v2;
    *(uint32_u *)(((char *)(v7)) + 128) = 46;
    this->f0x6c_32 = v5 + 3;
    v8 = ((char *)((void *)this)) + (uint64_t)(v5 + 2) * 24;
    *(ptr_u *)(((char *)(v8)) + 112) = v4;
    *(ptr_u *)(((char *)(v8)) + 120) = v3;
    *(uint32_u *)(((char *)(v8)) + 128) = 44;
    this->f0x298_32 = 0x93306054;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    this->f0x300_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 1;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
    v9 = ((struct s_140073030_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v9 != NULL) {
        ((struct class_1466c7160 *)(this))->sub_145b31a30(v9);
    }
    return this;
}
