#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf4140.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463545f8 *class_1463545f8::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1463545f8_vtbl *)((void *)&g_1463545f8));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL && this->f0x20_8 == 1) {
        VCALL(v1, 0)(v1, 1);
        this->f0x18_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
