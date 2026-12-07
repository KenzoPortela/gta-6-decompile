#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce78 *class_14671ce78::ctor()
{
    this->vt = ((struct class_14671ce78_vtbl *)((void *)&g_14671ce78));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    return this;
}

struct class_14671e088 *class_14671e088::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e088_vtbl *)((void *)&g_14671ce78));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14671e088__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de93a0));
}

struct class_14671ce78 *class_14671ce78::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671ce78_vtbl *)((void *)&g_14671ce78));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
