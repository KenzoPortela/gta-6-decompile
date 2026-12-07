#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f5f0 *class_14653f5f0::vf0(uint32_t a2)
{
    this->vt = ((struct class_14653f5f0_vtbl *)((void *)&g_14653f5f0));
    this->f0x20_64 = 3;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80, &g_14653f5f0);
    }
    return this;
}
