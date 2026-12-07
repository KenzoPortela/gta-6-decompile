#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142348e20.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142348b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"

struct class_1461b42b0 *class_1461b42b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
