#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14202a960(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v8, *v9, *v16;
    uint64_t v2, v4, v5, v7, v10, v11, v13, v14, v17, v18;
    struct class_14666d4a8 *v12;
    uint16_t v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_148766ad0;
    v2 = a1;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(8, v2 * 168);
    }
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 * 168;
        v6 = v1 + 164;
        local_50 = (uint64_t)v6;
        local_48 = v5;
        v7 = 0;
        for (;;) {
            local_58 = (uint64_t)v3;
            v8 = v3 + v7;
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(ptr_u *)v8 = (void *)&g_14666d4b8;
                memcpy(v8 + 8, v9 - 156, 136);
                *(ptr_u *)v8 = (void *)&g_14666d4a8;
                *(uint32_u *)(v8 + 144) = *(uint32_u *)(v9 - 20);
                *(uint64_u *)(v8 + 148) = *(uint64_u *)(v9 - 16);
                *(uint64_u *)(v8 + 156) = *(uint64_u *)(v9 - 8);
                *(uint8_t *)(v8 + 164) = *(uint8_t *)v9;
            }
            v7 = v7 + 168;
            if (v5 == v7) break;
        }
    }
    if (a2 != a1) {
        v10 = v4 * 168;
        v12 = v3 + v10;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v13 = v2 * 168 - v10;
        do {
            if (v12 == NULL) goto continue_b13;
            v12->f0x8_32 = 0;
            v12->vt = (void *)&g_14666d4a8;
            v12->f0x90_32 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(uint64_u *)v11;
            if (v14 == 0) {
                v12->f0x94_64 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = *(uint64_u *)v11;
            }
            if (v14 == 0) {
                v12->f0x9c_64 = 0;
            }
            v12->f0xa4_8 = 1;
        continue_b13:
            v12 = (void *)v12 + 168;
            v13 = v13 - 168;
        } while (v13 != 0);
    }
    v15 = *(uint16_u *)&g_148766ae0;
    if (v15 != 0) {
        v16 = v1;
        v17 = (uint64_t)v15 * 168;
        for (;;) {
            VCALL(v16, 0)(v16, 0);
            v16 = v16 + 168;
            v18 = v17 - 168;
            if (v17 == 168) break;
            v17 = v18;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_148766ae0 = a1;
    *(ptr_u *)&g_148766ad0 = v3;
    return v3;
}
