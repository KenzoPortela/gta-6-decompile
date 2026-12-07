#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140188120.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t sub_140188120(struct s_140188120_0 *a1, struct s_1453588a0_0 *a2)
{
    struct s_140188120_32 *v1;
    uint32_t v2, v3;
    uint64_t local_18;

    sub_1453588a0(a2, &local_18);
    v1 = (struct s_140188120_32 *)local_18;
    v2 = v1->f0x80_64;
    if (__builtin_expect(!!((v2 >> 23) & 1), 0)) {
        v3 = 0;
    } else if ((a1->f0x158_8 & 1) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (v2 >> 22) & 1;
    }
    return v3;
}
