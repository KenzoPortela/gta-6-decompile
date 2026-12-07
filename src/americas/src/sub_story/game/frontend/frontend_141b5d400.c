#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"

void sub_141b5d400(struct s_141b5d400_0 *a1)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12;
    void *v3;
    uint32_t v6, v7, v8, v9, v13, v14;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = (v1 >> 5) & 0xffffffff;
    v3 = *(ptr_u *)&g_14ab83ed8;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v3 + v5));
        if (v6 >= 32) goto continue_b3;
        v7 = (uint32_t)v4 << 5;
        v8 = v6;
        v9 = 0xffffffff;
        for (;;) {
            v10 = a1->f0x0_64;
            v11 = (uint64_t)(v8 | v7) * 592 + *(uint64_u *)&g_14ab83ed0;
            v12 = a1->f0x8_64;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                ((fn_t)v12)(v11);
            } else {
                ((fn_t)v12)(v10, v11);
            }
            v3 = *(ptr_u *)&g_14ab83ed8;
            v13 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
            v14 = ctz32(*(uint32_u *)(v3 + v5) & v13);
            if (v14 > 31) break;
            v8 = v14;
            v9 = v13;
        }
    continue_b3:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}
