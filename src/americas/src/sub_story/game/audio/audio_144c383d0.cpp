#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c383d0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

struct class_146717bd0 *sub_144c383d0(uint64_t a1)
{
    struct class_146717bd0 *v1;

    v1 = (struct class_146717bd0 *)sub_144f97130(184);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146717bd0_vtbl *)((void *)&g_146717bd0));
    v1->f0x98_16 = 0;
    v1->f0x9a_8 = 0;
    v1->f0x9c_64 = 0xffff0000ffff;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)v1)) + 164)));
    v1->f0xb0_64 = 0xffff00000000;
    return v1;
}

struct class_146717bd0 *sub_144c38450(uint64_t a1, void *a2)
{
    struct class_146717bd0 *v1;

    v1 = ((struct class_146717bd0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146717bd0_vtbl *)((void *)&g_146717bd0));
    v1->f0x98_16 = 0;
    v1->f0x9a_8 = 0;
    v1->f0x9c_64 = 0xffff0000ffff;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)v1)) + 164)));
    v1->f0xb0_64 = 0xffff00000000;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}
