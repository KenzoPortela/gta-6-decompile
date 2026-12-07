#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b140.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9df60.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"

void sub_141f8b140(void *a1, struct s_141f8b140_1 *a2)
{
    uint32_t v1;
    struct s_141f8b140_34 *v2;
    int32_t v3;
    uint64_t v4, v7, v8;
    struct s_141f8b140_33 *v5;
    void *v6;
    struct s_141f8b140_32 *v9;
    uint8_t v10;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_28;

    v1 = *(uint32_u *)a1;
    if ((uint8_t)sub_144e685d0(v1) != 0) {
        a2->f0x0_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e70150(v1) != 0) {
        v2 = *(ptr_u *)&g_148fdce30;
        sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_34, v1);
        v3 = local_34 & 0x3fffff;
        a2->f0x0_32 = (uint32_t)sub_144da2350(*(uint32_u *)(v2->f0x70_64 + (v3 != 4194303 ? v3 : -1) * v2->f0x88_64 + 24));
        a2->f0x4_32 = 0;
        return;
    }
    if ((uint8_t)sub_144e51f40(*(uint32_u *)a1) == 0) {
        a2->f0x0_64 = 0;
        return;
    }
    sub_1400e8f70(&local_34, 0);
    if ((uint8_t)sub_144da2360(a1) == 0) {
        sub_144e70190(&local_38, v1);
        v4 = (uint64_t)local_38 & 0x3fffff;
        if (v4 != 0x3fffff) {
            v5 = *(ptr_u *)&g_148fdce30;
            v6 = *(ptr_u *)(v5->f0x70_64 + v4 * v5->f0x88_64 + 16);
            if (v6 != NULL) {
                sub_144e701f0(&local_3c, v1);
                v7 = local_3c;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 97))(v6, v7)   == 0) {
                    v8 = (uint32_t)sub_144da2350(VCALL(v6, 93)(v6, v7));
                } else {
                    VCALL(v6, 99)(v6, &local_28, v7);
                    v8 = (uint128_t)local_28 & 0xfffffff07ffffff0;
                }
                a2->f0x0_64 = v8;
                sub_1400e8c30(&local_34);
                return;
            }
        }
    } else {
        v9 = (struct s_141f8b140_32 *)sub_144e4f4a0(sub_144d9eda0(), v1);
        if (v9 != NULL) {
            v10 = v9->f0x18_8;
            a2->f0x0_32 = (uint32_t)sub_144da2350(sub_144d9e070(v9->f0x10_16, v10));
            a2->f0x4_32 = (uint32_t)sub_144da2350(sub_144d9e090(v9->f0x12_16, v10));
            sub_1400e8c30(&local_34);
            return;
        }
    }
    a2->f0x0_64 = 0;
    sub_1400e8c30(&local_34);
    return;
}
