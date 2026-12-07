#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1406728f0.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/network/network_144046cf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140ec28f0(struct s_140ec28f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v11, v13;
    uint32_t v2, v5, v7, v9, v10, v15;
    void *v3, *v8;
    int32_t v6;
    struct s_140ec28f0_35 *v12;
    struct s_140ec28f0_36 *v14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    for (;;) {
        v2 = a1->f0x28_32;
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (v4 << 2));
            if (v5 != -1) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                return NULL;
            }
        }
        v6 = ((uint32_t)v4 << 5) | ctz32(~v5);
        v7 = v6 < (int32_t)a1->f0x2c_32 ? v6 : -1;
        if (v7 < a1->f0x4_32) goto continue_140ec2983;
        return NULL;
    continue_140ec2983:
        v8 = v3 + ((uint64_t)(v7 >> 5) << 2);
        v9 = *(uint32_u *)v8;
        v10 = v7 & 0x1f;
        *(uint32_u *)v8 = v9 | shl32(1, v10);
        if (!(lshr32(v9, v10) & 1)) {
            v11 = a1->f0xc_32;
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
            v13 = -v11 & (v11 + (v6 * a1->f0x8_32 + a1->f0x18_64) + 23);
            v14 = (struct s_140ec28f0_36 *)(v13 - 24);
            if (v13 == 24) {
                v14 = NULL;
            } else {
                sub_140ec2a50(v14, a2, a3);
            }
            v14->f0x8_32 = *(uint32_u *)(v12->f0x8_64 + 840);
            v15 = a1->f0x0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_1406728f0(*(uint64_u *)v1 + 6104, v15, v14) != 0 && *(int8_t *)(v14->f0x0_64 + 108) <= -1) {
                sub_144046cf0(v14);
            }
            return (void *)v14;
        }
    }
}
