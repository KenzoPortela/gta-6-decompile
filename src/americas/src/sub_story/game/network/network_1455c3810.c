#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455c3810(void)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v8, *v11, *v13;
    struct s_1455c3810_33 *v4, *v6, *v9, *v15, *v16;
    uint8_t v5, v10, v12, v14;
    struct s_1455c3810_35 *v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2772;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 1;
    if (v2 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)v3;
        v5 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4->f0xad8_64 = v4->f0x1298_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v7 = (struct s_1455c3810_35 *)v6->f0x12a8_64;
            v6->f0xae0_16 = v7->f0x1236e_16;
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788) = v7->f0x12368_32;
        } else {
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(ptr_u *)v8;
            v10 = *(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v7 = (struct s_1455c3810_35 *)v9->f0x12a8_64;
            v9->f0xae0_16 = v7->f0x1236e_16;
            if (v10 == 0) {
                sub_1455db994();
                v11 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = (struct s_1455c3810_35 *)v9->f0x12a8_64;
                v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(*(uint64_u *)v11 + 2788) = v7->f0x12368_32;
                if (v12 != 0) {
                    *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2792) = v7->f0x12378_16;
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v7->f0x12742_8;
                    return;
                }
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = (struct s_1455c3810_35 *)v9->f0x12a8_64;
                v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)(*(uint64_u *)v13 + 2792) = v7->f0x12378_16;
                if (v14 != 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v7->f0x12742_8;
                    return;
                }
                sub_1455db994();
                v7 = (struct s_1455c3810_35 *)v9->f0x12a8_64;
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v7->f0x12742_8;
                return;
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788) = v7->f0x12368_32;
        }
    } else {
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v15->f0xad8_64 = v15->f0x1298_64;
        v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7 = (struct s_1455c3810_35 *)v16->f0x12a8_64;
        v16->f0xae0_16 = v7->f0x1236e_16;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2788) = v7->f0x12368_32;
    }
    *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2792) = v7->f0x12378_16;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2794) = v7->f0x12742_8;
    return;
}
