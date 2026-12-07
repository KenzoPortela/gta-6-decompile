#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8f40.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"

uint64_t class_14652b870__vf7(struct class_14652b870 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf6;
    if (v1 != (uint64_t)sub_140004870) {
        return ((fn_t)v1)(self, sub_140004870);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
