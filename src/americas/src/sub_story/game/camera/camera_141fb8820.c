#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fb8820.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"

int32_t sub_141fb8820(struct s_141fb8820_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x19d7_8 & 0x40) == 0), 0)) {
        return 0;
    }
    a1->f0x18_32 = 0;
    return sub_1406bd310(a1);
}
