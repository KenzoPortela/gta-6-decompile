#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02420.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144615140.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

void sub_145b02420(uint64_t a1, struct class_146641ee8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641ee8 *)(a2))->ctor(); return;
}

struct class_146641ee8 *class_146641ee8::ctor()
{
    v256_t v1;

    ((struct class_146641b80 *)((struct class_146641b80 *)this))->ctor();
    v1 = *(v256_t *)&g_14617edc0;
    this->vt = ((struct class_146641ee8_vtbl *)((void *)&g_146641ee8));
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 44) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x4000000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3e4ccccd40600000;
    this->f0x5c_64 = 0x3e4ccccd3f800000;
    this->f0x64_32 = 300;
    return this;
}
