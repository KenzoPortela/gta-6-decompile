#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079f520.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

void sub_14079f520(struct s_14079f520_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    v1 = (uint32_t)sub_1450e18b0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == a1->f0x1738_32) {
        if (sub_144f3a0f0(a1, 0, 0) == 0) {
            a1->f0x1738_32 = v1;
            return;
        }
        sub_14079f5a0(&local_14, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        v2 = a1->f0x1710_32;
        if (v2 == 0 || local_14 == v2) {
            a1->f0x1738_32 = v1;
            return;
        }
    }
    sub_14079f5d0(a1);
    a1->f0x1738_32 = v1;
    return;
}

void sub_14079f5a0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_14634b2b4 + ((uint64_t)(uint8_t)sub_145440dc0(a2) << 2));
    return;
}
