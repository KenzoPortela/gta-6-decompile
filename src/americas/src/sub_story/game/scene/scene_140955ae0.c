#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955ae0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"

int32_t sub_140955ae0(struct s_140955ae0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    struct s_140955ae0_32 *v4;
    int32_t v5;
    uint8_t local_58[32];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + v3 + 24);
        if ((int32_t)v4->f0x54_32 < 0) goto continue_b4;
        *(v256_u *)local_58 = *(v256_u *)a2;
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, local_58);
        if (__builtin_expect(!!(v5 > -1), 0)) {
            v6 = v5;
            break;
        }
    continue_b4:
        v3 = v3 + 8;
        if (v2 == v3) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}
