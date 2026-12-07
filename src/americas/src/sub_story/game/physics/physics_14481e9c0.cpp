#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481e9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146680000 *sub_14481e9c0(void)
{
    struct class_146680000 *v1;

    v1 = (struct class_146680000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146680000 *)(v1))->ctor();
    }
    return v1;
}

void sub_14481e9f0(uint64_t a1, struct class_146680000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146680000 *)(a2))->ctor(); return;
}

struct class_146680000 *class_146680000::ctor()
{
    this->vt = ((struct class_146680000_vtbl *)((void *)&g_146680000));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    this->f0x30_8 = 0;
    return this;
}

struct class_146680000 *class_146680000::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146680000_vtbl *)((void *)&g_146680000));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
