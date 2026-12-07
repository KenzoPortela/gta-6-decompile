#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_145168af0.h"

uint64_t class_1465fcc30__vf8(struct class_1465fcc30 *self)
{
    struct s_1402a17f0_32 *v1;
    uint16_t v2;

    sub_145168af0(self);
    v1 = (struct s_1402a17f0_32 *)self->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        self->f0x8_16 = v2;
        v1 = (struct s_1402a17f0_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
