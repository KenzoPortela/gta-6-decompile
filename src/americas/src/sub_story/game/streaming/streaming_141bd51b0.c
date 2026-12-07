#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd51b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1415294f0.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void *sub_141bd51b0(struct s_141bd51b0_0 *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6;
    void *v2, *v5;
    uint16_t v3;
    struct s_141bd51b0_32 *v4;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (void *)a1 + 16;
    if ((uint8_t)sub_1415294f0(v2, a2, &local_78) == 0) {
        v3 = a1->f0x8820_16;
        v4 = (struct s_141bd51b0_32 *)a6;
        a1->f0x8820_16 = v3 + 1;
        sub_1444898f0(v2, a2, v3);
        v5 = (void *)a1 + ((uint32_t)v3 << 5);
        *(uint64_u *)(v5 + 0x8828) = a2;
        *(uint16_u *)(v5 + 0x8830) = (uint16_t)sub_144da2350(v3);
        *(uint16_u *)(v5 + 0x8832) = a3;
        *(uint64_u *)(v5 + 0x8838) = a4;
        *(uint64_u *)(v5 + 0x8840) = v1;
        if (v4 == NULL) {
            v6 = v3;
        } else {
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_144489b00;
            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
            *(ptr_u *)local_70 = a1;
            *(uint64_u *)&local_70[8] = v3;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            ((fn_t)v4->f0x50_64)(((uint64_t)v4 + 15) & 0xfffffffffffffff0, a2, local_60);
            v6 = v3;
        }
    } else {
        v6 = local_78;
        *(uint64_u *)((void *)a1 + (v6 << 5) + 0x8840) = v1;
    }
    return (void *)a1 + (v6 << 5) + 0x8828;
}
