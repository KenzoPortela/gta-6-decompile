#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444d64c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"

int32_t sub_1444d64c0(void *a1, struct s_1444d5d90_1 *a2)
{
    uint128_t v1;
    struct s_1444d64c0_32 *v2;
    uint32_t v3;
    struct s_1444d64c0_33 *v4;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[44];

    sub_145071840(local_68);
    sub_145bee410(local_68, (void *)a2 + 16, 0);
    if (sub_144fa4640(*(uint32_u *)&local_68[40]) == 0) {
        return 0;
    }
    v1 = *(uint128_u *)((void *)a2 + 68);
    if (v1 != 0) {
        *(uint64_u *)local_98 = v1;
        *(uint64_u *)&local_98[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            sub_1407ba630(local_98);
        }
    }
    local_78 = *(uint128_u *)a1;
    v2 = (struct s_1444d64c0_32 *)sub_1444d5d90(&local_78, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1444d64c0_33 *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 3) {
                v4->f0x10_8 = v4->f0x10_8 | 0xc0;
                v4->f0x2940_8 = v4->f0x2940_8 | 4;
                v4->f0x1e_8 = v4->f0x1e_8 | 8;
            }
        }
        local_88 = *(uint128_u *)a1;
        v3 = (uint32_t)sub_1444d60b0(&local_88, a2, v2);
    }
    return v3;
}
