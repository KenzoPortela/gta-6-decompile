#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140979d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ece38 *class_1461ece38::deleting_dtor(uint32_t a2)
{
    ((struct class_1461e04b8 *)((struct class_1461e04b8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1461e04b8::dtor()
{
    void *v1;

    this->vt = ((struct class_1461e04b8_vtbl *)((void *)&g_1461e04b8));
    sub_140979e00(((struct s_140979650_1 *)(this)));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    ((struct class_1461ecb10 *)((struct class_1461ecb10 *)this))->dtor(); return;
}
