#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559980 *sub_143e27e70(void)
{
    struct class_146559980 *v1;

    v1 = (struct class_146559980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146559980 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e27ea0(uint64_t a1, struct class_146559980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559980 *)(a2))->ctor(); return;
}

struct class_146559980 *class_146559980::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146178fa0;
    this->vt = ((struct class_146559980_vtbl *)((void *)&g_146559980));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x412000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xbc23d70a43480000;
    this->f0x50_32 = 0x3ca3d70a;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x64_64 = 0;
    sub_143e27f10(((struct s_1433a89b0_16 *)(((char *)((void *)this)) + 108)));
    return this;
}

struct s_143e27f10_0 *sub_143e27f10(struct s_143e27f10_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x3c_32 = 0x3f000000;
    a1->f0x34_64 = 0x3f0000003f19999a;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    return a1;
}

struct class_14659e650 *class_146559980__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c4f290));
}

struct class_146559980 *class_146559980::vf3()
{
    struct class_146559980 *v1;

    v1 = (struct class_146559980 *)sub_144f97130(192);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559980_vtbl *)((void *)&g_146559980));
        memcpy(((char *)((void *)v1)) + 16, ((char *)((void *)this)) + 16, 172);
    }
    return v1;
}
