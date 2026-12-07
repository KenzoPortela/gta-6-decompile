#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/camera/camera_14529f300.h"

uint64_t class_1465f5bf0__vf4(struct class_1465f5bf0 *self, uint128_t a2)
{
    uint64_t v1;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_14529f300)(*(uint32_u *)(self->f0x8_64 + 156), 0);
    if ((uint8_t)v1 == 0) {
        self->f0xc8_8 = self->f0xc8_8 | 0x10;
        return v1;
    }
    return self->vt->vf9(self, 1, 0xffffffff, a2);
}
