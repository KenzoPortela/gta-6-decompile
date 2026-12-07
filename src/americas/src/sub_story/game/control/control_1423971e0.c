#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423971e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"

void sub_1423971e0(struct s_1423971e0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_140787a70_0 *v2;
    struct s_140787a70_0 *v4;
    struct s_140787a70_0 *v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x28_32;
    if (a1->f0x8_32 != v1) {
        a1->f0x8_32 = v1;
        v2 = *(ptr_u *)&g_149e24da8;
        local_10 = a1->f0x34_64;
        sub_140787a70(v2, &local_10);
    }
    v3 = a1->f0x2c_32;
    if (a1->f0xc_32 != v3) {
        a1->f0xc_32 = v3;
        v4 = *(ptr_u *)&g_149e24da8;
        local_18 = a1->f0x3c_64;
        sub_140787a70(v4, &local_18);
    }
    v5 = a1->f0x30_32;
    if (a1->f0x10_32 != v5) {
        a1->f0x10_32 = v5;
        v6 = *(ptr_u *)&g_149e24da8;
        local_20 = a1->f0x44_64;
        sub_140787a70(v6, &local_20);
    }
    return;
}
