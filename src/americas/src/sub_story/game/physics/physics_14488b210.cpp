#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b210.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"

uint64_t class_146687f10::vf23()
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x8_64 + 136) - 1;
    if (v1 > 1) {
        return v1;
    }
    return this->vt->vf63(this);
}
