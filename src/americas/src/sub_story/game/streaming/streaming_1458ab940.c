#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab940.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

void sub_1458ab940(struct s_1458ab940_0 *a1, struct s_1458ab940_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if (a2->f0x48_32 == 11) {
        a1->f0x1458_32 = a1->f0x1458_32 + 1;
    }
    v1 = a1->f0x143c_32;
    if (v1 == a1->f0x1438_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145842440((void *)a1 + 5176, v2);
        v3 = a1->f0x143c_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x1440_64;
    a1->f0x143c_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    sub_141bc33c0(a1, a2, 1); return;
}
