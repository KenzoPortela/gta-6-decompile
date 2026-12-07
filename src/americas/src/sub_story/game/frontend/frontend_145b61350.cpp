#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b61350.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446151b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145b61350(uint64_t a1, struct class_146641ec8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641ec8 *)(a2))->ctor(); return;
}

struct class_146641ec8 *class_146641ec8::ctor()
{
    v256_t v1;

    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    this->vt = ((struct class_146641ec8_vtbl *)((void *)&g_146641ec8));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_64 = 0x41f0000041f00000;
    this->f0x4c_32 = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbe947ae13d9ba5e3;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3d9ba5e33e99999a;
    this->f0x60_32 = 0;
    this->f0x64_64 = 0x3f00000041b00000;
    v1 = *(v256_t *)&g_14617ee20;
    this->f0x6c_32 = 0x3f800000;
    this->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(v256_u *)(((char *)((void *)this)) + 132) = v1;
    return this;
}
