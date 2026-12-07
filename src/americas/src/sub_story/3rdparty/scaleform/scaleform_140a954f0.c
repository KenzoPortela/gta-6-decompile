#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a954f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"

void sub_140a954f0(struct s_140a954f0_0 *a1)
{
    uint32_t v1;
    struct s_140a95560_0 *v2;
    uint64_t v3;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (struct s_140a95560_0 *)a1->f0xa8_64;
        v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        do {
            sub_140a95560(v2);
            v2 = (void *)v2 + 320;
            v3 = v3 - 320;
        } while (v3 != 0);
    }
    sub_144fefc30((void *)a1 + 216);
    sub_144fefc30((void *)a1 + 220);
    *(uint128_u *)((void *)a1 + 200) = 0;
    return;
}

int32_t sub_140a95560(struct s_140a95560_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        if ((a1->f0x120_32 & 0x1fffffff) != 0) {
            sub_145440e30((void *)a1 + 288);
        }
    }
    if (a1->f0x10_64 != 0) {
        if ((a1->f0x124_32 & 0x1fffffff) != 0) {
            sub_145440e30((void *)a1 + 292);
        }
    }
    if (a1->f0x18_64 != 0) {
        if ((a1->f0x128_32 & 0x1fffffff) != 0) {
            sub_145440e30((void *)a1 + 296);
        }
    }
    if (a1->f0x20_64 != 0) {
        if ((a1->f0x12c_32 & 0x1fffffff) != 0) {
            sub_145440e30((void *)a1 + 300);
        }
    }
    if (a1->f0x28_64 != 0) {
        if ((a1->f0x130_32 & 0x1fffffff) != 0) {
            sub_145440e30((void *)a1 + 304);
        }
    }
    return sub_144fefc30((void *)a1 + 308);
}
