#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"

void sub_1417c8650(void *a1)
{
    sub_1417c8660(a1 + 0x3580); return;
}

void sub_1417c8660(void *a1)
{
    uint64_t v1;

    v1 = sub_1417c86b0(*(uint64_u *)&g_14ab760c8, a1 + 1536, a1 + 1568);
    sub_140ec47a0(a1, 28, (uint8_t)v1, 0, 0);
    return;
}

int8_t sub_1417c86b0(struct s_1417c86b0_0 *a1, void *a2, void *a3)
{
    struct s_1417c86b0_32 *v1;
    uint16_t v2, v5;
    struct s_1417c86b0_33 *v3;
    int32_t v4;
    uint64_t v6;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        *(uint32_u *)a2 = 0xffffffff;
        *(uint32_u *)a3 = 0xffffffff;
    } else {
        v1 = (struct s_1417c86b0_32 *)sub_144eb34d0(a1->f0x9c_32);
        if (v1 == NULL || (v1->f0x10_8 & 2) == 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_68);
            v2 = *(uint16_u *)a2;
            if (v2 < *(uint16_u *)&g_14a951d10) {
                v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v2 << 3));
                if (v3 != NULL) {
                    v4 = *(uint32_u *)a3;
                    if (v4 > -1) {
                        if ((uint8_t)sub_1430f4480(v3, a1, (uint32_t)v4) != 0) goto L_b18;
                        *(uint32_u *)a3 = 0xffffffff;
                    }
                    local_58 = local_68;
                    if ((uint8_t)sub_145206b00(v3, &local_58, 0) != 0) goto L_b12;
                }
            }
            *(uint32_u *)a3 = 0xffffffff;
            *(uint32_u *)a2 = 0xffffffff;
            local_38 = local_68;
            if ((uint8_t)sub_14014cc50(&local_38, a2, 0) == 0) {
                return 0;
            }
            v5 = *(uint16_u *)a2;
            if (v5 >= *(uint16_u *)&g_14a951d10) {
                return 0;
            }
            v3 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v5 << 3));
            if (v3 == NULL) {
                return 0;
            }
        L_b12:
            v6 = sub_14014d090(v3, a1, a3);
            if ((uint8_t)v6 == 0) {
                return 1;
            }
        L_b18:
            ((void (*)(FD_ANYARGS))sub_1430f6fc0)(v3->f0x0_64, v3->f0x8_16, local_6c, a1, *(uint32_u *)a3, 1,   &v6);
            return 1;
        }
    }
    return 0;
}
