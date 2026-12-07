#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca790.h"
#include "americas/src/sub_story/game/network/network_143e215d0.h"

void sub_1401ca790(struct s_1401ca790_0 *a1, struct class_146551200 *a2, struct s_143e21b90_2 *a3)
{
    uint32_t v1;

    if ((a1->f0x6d_8 & 0x20) != 0) {
        v1 = a1->f0x1c_32 & 0x3fffffff;
        sub_143e21b90(v1, a2, a3); return;
    }
    ((fn_t)a1->f0x88_64)(a1, a2, a3); return;
}
