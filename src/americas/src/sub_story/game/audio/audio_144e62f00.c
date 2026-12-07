#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

uint64_t sub_144e62f00(void *a1)
{
    struct s_144e62f00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e62f00_32 *)sub_144e62f40(a1);
    v2 = *(uint64_u *)(v1->f0x0_64 + 112);
    if (v2 != (uint64_t)class_1465e2180__vf14) {
        return ((fn_t)v2)(v1);
    }
    return class_1465e2180__vf14((struct class_1465e2180 *)v1);
}

void *sub_144e62f40(void *a1)
{
    return *(ptr_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
}

uint64_t class_1465e2180__vf14(struct class_1465e2180 *self)
{
    struct class_1463ce850 *v1;
    struct class_14633bb20 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = (struct class_14633bb20 *)self->f0x88_64;
    v3 = (uint64_t)v1->vt->vf63__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)class_1463ce850__vf63), 0)) {
        return ((fn_t)v3)(v1, v2, class_1463ce850__vf63);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_1463ce850__vf63)((struct class_1463ce850 *)__noarg, v2, class_1463ce850__vf63);
}

uint64_t class_1463ce850__vf63(uint64_t a1, struct class_14633bb20 *a2)
{
    struct s_144e62f90_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)a2->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 256);
    if (v2 == (uint64_t)class_1462e68f0__vf32) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v1, 32);
    }
    return ((fn_t)v2)(v1, class_1462e68f0__vf32);
}
