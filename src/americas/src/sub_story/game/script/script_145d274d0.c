#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d274d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

uint64_t sub_145d274d0(struct s_145d274d0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(v1 + v4) == (uint32_t)a2) {
                return (uint64_t)v1;
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    if (v2 == a1->f0x0_32) {
        sub_1455350b0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x8_64;
    } else {
        v5 = v2;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    *(uint32_u *)(v1 + (v5 << 2)) = a2;
    return (uint64_t)v1;
}
