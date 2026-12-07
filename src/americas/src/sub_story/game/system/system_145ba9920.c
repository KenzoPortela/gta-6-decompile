#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ed00.h"
#include "americas/src/sub_story/game/system/system_145ba9a20.h"

void sub_145ba9920(struct s_145ba9920_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v11;
    uint64_t v7, v10;
    uint8_t local_40[20];

    v1 = a1->f0x118_32;
    v2 = a1->f0x128_32;
    v3 = a1->f0x11c_32;
    v4 = v1 | v3;
    if (v4 != 0) {
        v5 = a3 + a2;
        a1->f0x118_32 = v1 >= a2 ? a2 : v1;
        v6 = v5 - v2;
        if (v5 >= v2) {
            v7 = v3 > v6 ? v3 : v6;
        } else {
            v7 = v3 > v5 ? v3 : v5;
        }
    } else if (v2 >= ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x8_64, 20))((void *)a1 + 8, v4)) {
        a1->f0x118_32 = (uint32_t)sub_142301ee0(a2, v2);
        v7 = sub_142301f00(a3 + a2, v2);
    } else {
        v8 = v2 > a2 ? a2 : 0;
        a1->f0x118_32 = v8;
        v9 = v8 + a3;
        v7 = v9 >= v2 ? v2 : v9;
    }
    a1->f0x11c_32 = v7;
    sub_145ba9a20(a1);
    if (a4 != 0) {
        v10 = a1->f0x110_64;
        v11 = a5;
        *(uint64_u *)&local_40[8] = v10;
        *(ptr_u *)local_40 = (void *)&g_1461afae0;
        *(uint32_u *)&local_40[16] = v11;
        sub_145a0ed00(v10, v10 >> 32, local_40);
    }
    return;
}
