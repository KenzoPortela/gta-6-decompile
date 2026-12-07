#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140111960.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void class_14653e240__vf11(struct class_14653e240 *self)
{
    struct s_140111960_32 *v1;

    if ((int8_t)self->f0x234_8 >= 0 && (int8_t)self->f0x225_8 >= 0) {
        v1 = (struct s_140111960_32 *)sub_144d9f7c0(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_144f14c70(v1->f0x14_32, 2) != 0) {
                self->f0x229_8 = self->f0x229_8 | 1;
            }
        }
    }
    return;
}
