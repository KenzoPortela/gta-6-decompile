#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2eda0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void *sub_145d2eda0(struct s_145d2eda0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x2f0_32;
    if (v1 > 15) {
        v2 = v1;
    } else {
        sub_1455350b0((void *)a1 + 752, 16);
        v2 = a1->f0x2f0_32;
    }
    v3 = a1->f0x2f4_32;
    if (v3 == v2) {
        sub_1455350b0((void *)a1 + 752, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x2f4_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x2f8_64;
    a1->f0x2f4_32 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = a2;
    return v5;
}
