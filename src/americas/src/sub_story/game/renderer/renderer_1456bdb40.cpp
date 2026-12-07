#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"

int32_t class_1464729c0::vf3(struct s_140003730_35 *a2, uint8_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((a3 & 4) == 0), 0)) {
        return 0;
    }
    v1 = this->f0x8_32;
    return sub_14041b5a0(a2->f0x18_32, v1, a4);
}
