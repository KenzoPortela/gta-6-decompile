#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145791120(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_145791120_33 *v1;
    struct s_145791120_34 *v2;
    struct s_145791120_35 *v3;
    uint8_t v4;
    struct s_145791120_36 *v5;
    uint8_t local_24[4];

    if (*(uint8_t *)a3 != 12) {
        return;
    }
    v1 = (struct s_145791120_33 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145791120_34 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145791120_35 *)sub_14553bf20(v2->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a2 & 0xfb;
    if (v2->f0x30_32 != 0x512a07bd) {
        if (v4 != 9) {
            return;
        }
    } else if (v4 != 3) {
        return;
    }
    v5 = (struct s_145791120_36 *)v3->f0x28_64;
    if (v5 == NULL || v5->f0x28_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_24 = 0;
    }
    sub_1406d56b0(v3, local_24);
    if ((*(uint8_t *)&local_24[1] & 8) != 0) {
        *(uint8_t *)a3 = 5;
    }
    return;
}
