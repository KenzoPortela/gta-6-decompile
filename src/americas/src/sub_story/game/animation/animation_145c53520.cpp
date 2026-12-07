#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145c53520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74c70.h"
#include "americas/src/sub_story/game/audio/audio_141e74cb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"

void class_1465c38b0::sub_145c53520()
{
    void *v1;
    uint128_t v2;

    sub_141e74c70(((struct s_141421bb0_33 *)(this)));
    v1 = ((char *)((void *)this)) + 16;
    *(uint64_u *)v1 = 0x3d23d70a3d23d70a;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3d23d70a3d23d70a;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v2;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0x3f8000003f800000, 0x0, 0x3f8000003f800000, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f8000003f800000;
    sub_141e74cb0(((struct s_1401aded0_32 *)(this))); return;
}
