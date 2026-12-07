#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff760.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/task/ai_144056430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_1439ff760(struct s_1439ff760_0 *a1, struct s_1439ff760_1 *a2)
{
    struct s_140c52940_0 *v1, *v9;
    uint32_t v2, v4, v7, v8, v10;
    uint64_t v3, v11, v12, v13, v15, v16;
    void *v5, *v6;
    struct s_14501e9e0_0 *v14;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[10];

    v1 = (struct s_140c52940_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140c52940_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v5 + ((uint64_t)v4 << 2);
    do {
        *(uint64_u *)local_50 = 0;
        *(uint16_u *)&local_50[8] = 1;
        if ((uint8_t)sub_140c528f0(local_50, *(uint64_u *)sub_144056430(*(uint32_u *)v5), 36, 1) == 0) goto continue_b13;
        v7 = a2->f0x4_32;
        if (v7 == a2->f0x0_32) {
            v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (struct s_140c52940_0 *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                v11 = a2->f0x8_64;
                v12 = (uint64_t)v10 << 4;
                local_58 = (uint64_t)v9;
                local_60 = v12;
                local_68 = v11;
                local_70 = v11;
                do {
                    if (v9 != NULL) {
                        sub_140c52940(v9, local_70);
                    }
                    local_70 = local_70 + 16;
                    v13 = local_60;
                    local_60 = v13 - 16;
                    v9 = (void *)v9 + 16;
                } while (v13 != 16);
                do {
                    v14 = (struct s_14501e9e0_0 *)local_68;
                    sub_14501e9e0(v14);
                    v9 = (struct s_140c52940_0 *)local_58;
                    local_68 = (uint64_t)v14 + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
            }
            v15 = a2->f0x8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a2->f0x8_64 = (uint64_t)v9;
            a2->f0x0_32 = v8;
            v16 = a2->f0x4_32;
        } else {
            v16 = v7;
            v9 = (struct s_140c52940_0 *)a2->f0x8_64;
        }
        a2->f0x4_32 = v16 + 1;
        if (v9 != NULL) {
            sub_140c52940((void *)v9 + ((uint64_t)(uint32_t)v16 << 4), local_50);
        }
    continue_b13:
        sub_14501e9e0(local_50);
        v5 = v5 + 4;
    } while (v5 != v6);
    return;
}
