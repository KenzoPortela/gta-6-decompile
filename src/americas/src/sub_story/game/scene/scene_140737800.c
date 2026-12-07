#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/scene/scene_1453afbe0.h"

int8_t class_1465add40__vf14(struct class_1465add40 *self)
{
    uint32_t v1, v3;
    uint8_t v2, v4, v5;

    v1 = self->f0x30c_32;
    if (v1 != 3 && (self->f0x314_8 & 1) != 0) {
        self->f0x258_32 = v1;
    }
    class_1465adee0__vf14((struct class_1465adee0 *)self);
    v2 = self->f0x314_8;
    if ((v2 & 1) != 0) {
        if ((v2 & 2) != 0) {
        } else {
            v3 = self->f0x258_32;
            if (v3 == 3) {
            } else {
                self->f0x30c_32 = v3;
            }
        }
        self->f0x258_32 = 3;
        v4 = 2;
    } else {
        v4 = 0;
    }
    v5 = (v2 & 0xfd) | v4;
    self->f0x314_8 = v5;
    return v5;
}
