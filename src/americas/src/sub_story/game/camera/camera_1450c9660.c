#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c9660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

uint64_t class_1463efe40__vf3(struct class_1463efe40 *self)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3, *v6;

    v1 = (uint64_t)self->vt->vf5;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140004870), 0)) {
        v1 = ((fn_t)v1)(self);
        if ((uint8_t)v1 == 0) {
            if (self->f0x30_8 != 1) {
                return v1;
            }
            v1 = self->vt->vf4(self);
            self->f0x30_8 = 0;
            return v1;
        }
    }
    v2 = self->f0x18_16;
    if (v2 == 0) {
        self->f0x30_8 = 1;
        return v1;
    }
    v3 = (void *)self->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b7;
        v1 = *(uint64_u *)(*(uint64_u *)v6 + 24);
        if (v1 == (uint64_t)sub_140004380) goto continue_b7;
        if (v1 == (uint64_t)class_1463efe40__vf3) {
            v1 = class_1463efe40__vf3((struct class_1463efe40 *)v6);
        } else {
            v1 = ((fn_t)v1)(v6);
        }
    continue_b7:
        v5 = v5 + 8;
    } while (v4 != v5);
    self->f0x30_8 = 1;
    return v1;
}
