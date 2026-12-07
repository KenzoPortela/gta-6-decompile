#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ffa0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142061de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146515040 *class_146515040::deleting_dtor(uint32_t a2)
{
    this->sub_145a4ffd0();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 400);
    }
    return this;
}

void class_146515040::sub_145a4ffd0()
{
    void *v1;

    this->f0x124_32 = 0;
    v1 = (void *)this->f0x128_64;
    if (__builtin_expect(!!((uint64_t)this + 304 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->dtor(); return;
}
