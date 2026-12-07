#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f2c8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"

int8_t class_14668a800__vf5(struct class_14668a800 *self)
{
    if (__builtin_expect(!!((self->f0x14_8 & 0x20) == 0), 0)) {
        return 0;
    }
    return self->f0xa0_8 & self->f0xa2_8;
}
