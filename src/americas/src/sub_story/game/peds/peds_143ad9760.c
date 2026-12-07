#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad9760.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"

void sub_143ad9760(struct s_143ad9760_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    void *v3, *v6;
    uint64_t v7, v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_32 = a2;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v2 = a1->f0x8_32;
    v4 = a1->f0x0_32;
    v5 = v2 + v1;
    v6 = v3 + ((uint64_t)v2 << 1);
    if (v5 <= v4) {
        v7 = v5 - (uint64_t)v2;
        v8 = 0;
        v3 = v6;
    } else {
        memcpy(0, v6, (v4 - (uint64_t)v2) << 1);
        v7 = a1->f0xc_32;
        v8 = (uint64_t)(v4 - v2) << 1;
    }
    memcpy(v8, v3, v7 << 1);
    a1->f0x8_32 = 0;
    a1->f0xc_32 = v1 - (v1 >= a2 ? a2 : 0);
    a1->f0x0_32 = a2;
    return;
}
