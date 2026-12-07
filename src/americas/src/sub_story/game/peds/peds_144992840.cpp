#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144992840.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"

struct s_144992840_0 *sub_144992840(struct s_144992840_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 72)))->ctor();
    a1->f0xa8_32 = *(uint32_u *)a2;
    a1->f0xac_32 = *(uint32_u *)a3;
    a1->f0xb0_32 = *(uint32_u *)a4;
    a1->f0xb4_32 = *(uint32_u *)v1;
    a1->f0xb8_32 = *(uint32_u *)v2;
    a1->f0xbc_32 = *(uint32_u *)v3;
    a1->f0xc0_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xc5_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 204) = 0x3f8000007f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 212) = 0x3f800000;
    a1->f0xdc_32 = 0x3f800000;
    a1->f0xe8_64 = 0;
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)a1 + 240)))->ctor();
    ((struct class_14667eea0 *)((struct class_14667eea0 *)((uint64_t)a1 + 688)))->ctor();
    return a1;
}
