#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141633970(void *a1, struct s_141633970_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_144eef1e0_0 *v1;
    uint32_t v2, v3, v5, v8;
    uint64_t v4, v9, v10, v11;
    void *v6;
    uint8_t v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144eef1e0_0 *)sub_144eef170();
    if (v1 == NULL) {
        return NULL;
    }
    if (a3 == 0) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
    } else {
        v4 = sub_141633af0();
        if ((uint32_t)v4 == -1) {
            sub_144eef8b0(v1);
            return NULL;
        }
        v3 = v4;
        if (a2->f0x7d0_32 > 8) {
            v5 = (uint32_t)sub_141633af0();
            if (v5 == -1) {
                sub_144eef8b0(v1);
                sub_14007d030((uint32_t)v4);
                return NULL;
            }
            v2 = v5;
        } else {
            v2 = 0xffffffff;
        }
    }
    v6 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_50 = *(uint64_u *)v6;
        if (v7 == 0) {
            sub_1455db994();
        }
    } else {
        local_50 = *(uint64_u *)v6;
    }
    local_48 = *(uint64_u *)a4;
    v8 = a2->f0x7d0_32;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14a924088 + 24);
    v10 = sub_144eef150(v9, a2);
    v11 = sub_144eef150(v9, a1);
    sub_144eef1e0(v1, (uint16_t)v11, (uint8_t)v10, v8, 0, 0, v3, v2, &local_48, &local_50);
    return (void *)v1;
}

int32_t sub_141633af0(void)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(&g_149ae88d0);
    if (*(uint32_u *)&g_149ae88c4 > 895) {
        v1 = 0xffffffff;
    } else {
        v1 = *(int32_u *)&g_149ae88cc;
        *(uint32_u *)&g_149ae88cc = *(int16_u *)(g_149ae81c0 + (v1 << 1));
        v2 = atomic_add32((uint64_t)&g_149ae88c4, 1);
    }
    sub_144d9dab0(&g_149ae88d0);
    return v1;
}
