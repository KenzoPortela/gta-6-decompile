#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458865b0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa00.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/camera/camera_145886610.h"

uint64_t sub_1458865b0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1458865b0_3 *a4)
{
    if (__builtin_expect(!!((a2 & 0x1e0000000) == 0x140000000), 0)) {
        return ((void * (*)(FD_ANYARGS))sub_145886610)(a1, sub_141b8fa00((uint8_t)(((uint32_t)a2 >> 24) & 0x1f)), 0);
    }
    return ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64);
}
