#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba60.h"

uint64_t class_1466315c0__vf79(struct class_1466315c0 *self)
{
    uint64_t v1;
    struct class_146631d90 *v2;

    v1 = (uint64_t)self->vt->vf34;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466315c0__vf34), 0)) {
        v2 = (struct class_146631d90 *)((fn_t)v1)(self);
    } else {
        v2 = (struct class_146631d90 *)self->f0x258_64;
    }
    return v2->vt->vf10(v2);
}
