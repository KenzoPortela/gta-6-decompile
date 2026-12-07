#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145223610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e040.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/network/network_14037ba60.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

struct s_145223610_16 *sub_145223610(struct s_145223610_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint32_t a5)
{
    uint16_t v1;
    void *v2, *v3;
    struct s_145223610_32 *v4;
    uint64_t v5, v7;
    uint32_t v6;
    struct s_145223610_16 *v8;

    v1 = a5;
    sub_140004b40(a1);
    v2 = (void *)a1 + 4848;
    if (a1->f0x1310_64 == 0) {
        v3 = (void *)sub_14551d260();
        if (VCALL(v3, 14)(v3)   <= 0xffffff) {
            sub_140d7ba70(a1, 0);
        }
        if (a1->f0x1310_64 == 0) {
            v4 = (struct s_145223610_32 *)sub_1447a9980(a1);
            goto L_b3;
        }
        v5 = 12;
    } else {
        v5 = 12;
    }
    v4 = (struct s_145223610_32 *)sub_1401377e0(v2, v5);
    v6 = ((uint64_t)v4 - a1->f0x1300_64) / a1->f0x1318_64;
    v7 = a1->f0x1330_64 + ((uint64_t)(v6 >> 5) << 2);
    *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
L_b3:
    v4->f0x0_32 = a1->f0x12dc_32;
    v4->f0x4_32 = a2;
    v4->f0x8_16 = 1;
    v4->f0xa_16 = v1;
    v8 = (struct s_145223610_16 *)sub_14037ba60(a1, a2);
    v8->f0x0_64 = a3;
    v8->f0x8_64 = (uint64_t)v4;
    v8->f0x10_64 = 0;
    v8->f0x18_32 = a2;
    v8->f0x1c_16 = a4;
    v8->f0x1e_16 = v1;
    sub_144d9dab0(a1);
    return v8;
}
