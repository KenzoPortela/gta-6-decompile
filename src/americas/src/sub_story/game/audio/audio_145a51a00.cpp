#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a51a00.h"
#include "americas/src/sub_story/game/control/control_140bbc240.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145a51a00(void)
{
    sub_145a51a10();
    return 1;
}

void sub_145a51a10(void)
{
    struct s_145a51a40_0 *v1;

    v1 = (struct s_145a51a40_0 *)sub_144f97130(400);
    if (v1 != NULL) {
        sub_145a51a40(v1);
    }
    *(ptr_u *)&g_1476d4710 = v1;
    return;
}

struct s_145a51a40_0 *sub_145a51a40(struct s_145a51a40_0 *a1)
{
    void *v1;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_64 = 0x1000003e8;
    a1->f0x24_32 = 0;
    v1 = ((char *)((void *)a1)) + 64;
    a1->f0x30_64 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    ((struct class_146205e28 *)((struct class_146205e28 *)((uint64_t)a1 + 336)))->ctor();
    return a1;
}

struct class_146205e28 *class_146205e28::ctor()
{
    sub_141c9bf90(((struct class_146187b70 *)(this)));
    this->vt = ((struct class_146205e28_vtbl *)((void *)&g_146205e28));
    this->f0x30_64 = 0xffffffffffffffff;
    return this;
}
