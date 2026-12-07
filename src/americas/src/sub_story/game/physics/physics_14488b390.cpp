#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b390.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t class_146687f10::vf63()
{
    uint8_t v1, v2;

    v1 = this->f0x229_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        this->vt->vf43(this, this->f0x48_64);
        v2 = this->f0x229_8;
    }
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        return sub_14488b3e0(this, ((void *)(this->f0x8_64 + 144)));
    }
    return v2;
}

int8_t sub_14488b3e0(struct class_146687f10 *a1, void *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x48_64;
    a1->f0x1d0_32 = (uint32_t)sub_145228e90(*(uint8_t *)(((char *)(v1)) + 1175));
    v2 = (*(uint8_t *)(((char *)(v1)) + 1172) >> 3) & 1;
    a1->f0x22a_8 = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = *(uint128_t *)a2;
    a1->f0x228_8 = 1;
    return v2;
}
