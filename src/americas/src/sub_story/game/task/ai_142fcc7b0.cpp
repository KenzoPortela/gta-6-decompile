#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142fcc7b0.h"
#include "americas/src/sub_story/game/task/ai_142fcc7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4820 *class_1463b4820::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1463b4820__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x6a570c35;
}

void *class_1463b4820__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6a570c35;
    return a2;
}

void class_1463b4820::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1463b4820_vtbl *)((void *)&g_1463b4820));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
