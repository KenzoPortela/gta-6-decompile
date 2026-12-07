#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8ad0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f60.h"

void sub_145ae8ad0(uint64_t a1, struct class_14638b410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b410 *)(a2))->ctor(); return;
}

struct class_14638b410 *class_14638b410::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146168a40;
    v2 = *(v256_t *)&g_146168a60;
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b410_vtbl *)((void *)&g_14638b410));
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf0000003f19999a;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x41700000425c0000;
    this->f0x60_64 = 0x3ecccccd3fc00000;
    this->f0x68_32 = 0x3f800000;
    return this;
}
