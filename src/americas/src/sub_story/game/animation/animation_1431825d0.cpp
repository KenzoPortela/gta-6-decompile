#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431825d0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/animation/animation_142ba6690.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void class_1463ce800__ctor(struct class_1463ce800 *self)
{
    void *v1;

    if (self != NULL) {
        v1 = ((char *)((void *)self)) + 24;
        self->f0x10_64 = (uint64_t)&g_14abcdd98;
        ((struct class_14655e360 *)((struct class_14655e360 *)v1))->ctor();
        self->f0x48_64 = (uint64_t)&g_14abcde38;
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)self + 80)))->ctor_2();
        self->f0x68_64 = (uint64_t)&g_14abcded8;
        ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)self + 112)))->ctor();
        self->f0x98_64 = 0;
        self->vt = ((struct class_1463ce800_vtbl *)((void *)&g_1463ce800));
        self->f0xa0_64 = (uint64_t)&g_1463ce820;
    }
    return;
}

void sub_143182650(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148007908))); return;
}

void sub_143182660(void *a1, struct class_1463ce800 *a2)
{
    void *v1, *v2;

    if (a2 != NULL) {
        a2->vt = ((struct class_1463ce800_vtbl *)((void *)&g_146546000));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)(a1)) - 152);
        a2->f0x18_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = *(uint128_u *)(((char *)(a1)) - 128);
        a2->f0x30_8 = *(uint8_t *)(((char *)(a1)) - 112);
        a2->f0x18_64 = (uint64_t)&g_14655e360;
        a2->f0x38_64 = (uint64_t)&g_14655e3a0;
        v1 = ((char *)(a1)) - 24;
        *(uint128_u *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)(a1)) - 96);
        a2->f0x50_64 = (uint64_t)&g_146546510;
        a2->f0x58_64 = *(uint64_u *)(((char *)(a1)) - 72);
        *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)(a1)) - 64);
        a2->f0x70_64 = (uint64_t)&g_146546020;
        v2 = ((char *)((void *)a2)) + 136;
        *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)(a1)) - 40);
        *(uint128_u *)v2 = 0;
        sub_1431817a0(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(v1)));
        a2->f0x98_64 = *(uint64_u *)(((char *)(a1)) - 8);
        a2->vt = ((struct class_1463ce800_vtbl *)((void *)&g_1463ce800));
        a2->f0xa0_64 = (uint64_t)&g_1463ce820;
    }
    return;
}
