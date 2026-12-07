#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f5cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e9d0.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416f5cf0(void *a1, struct s_1416f5cf0_1 *a2, uint32_t a3)
{
    struct s_1416f5cf0_35 *v1;
    int32_t v2;
    uint16_t v3;
    void *v4, *v7, *v15;
    uint64_t v5, v6, v8, v10, v12, v13, v14, v16, v17;
    struct class_146622ef0 *v9;
    uint32_t v11;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (int64_t)v2 << 3;
        v4 = (void *)sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        if (a2->f0x8_32 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(v4 + (v8 << 3)) = *(uint64_u *)((void *)a2 + a2->f0x10_32 * (uint32_t)v8 + 40);
                v8 = v8 + 1;
            } while (v8 < a2->f0x8_32);
        }
        v3 = v2;
    }
    v9 = (struct class_146622ef0 *)sub_144f97130(48);
    if (v9 != NULL) {
        v10 = *(uint64_u *)a1;
        v11 = *(uint32_u *)(v1->f0x8_64 + 840);
        v9->f0x8_64 = 0;
        v9->f0x10_32 = 0;
        if (v3 != 0) {
            v9->f0x10_16 = v3;
            v9->f0x12_16 = v3;
            v12 = (uint32_t)(uint16_t)v2 << 3;
            v13 = sub_144d9c140(8, v12);
            v14 = 0;
            do {
                v15 = (void *)(v13 + v14);
                if (v15 != NULL) {
                    *(uint64_u *)v15 = 0;
                }
                v14 = v14 + 8;
            } while (v12 != v14);
            v9->f0x8_64 = v13;
            v16 = (uint32_t)v3 << 3;
            v17 = 0;
            do {
                *(uint64_u *)(v13 + v17) = *(uint64_u *)(v4 + v17);
                v17 = v17 + 8;
            } while (v16 != v17);
        }
        v9->f0x18_32 = a3;
        v9->vt = (void *)&g_146622ef0;
        v9->f0x20_64 = 0;
        v9->f0x28_32 = 0;
        sub_1416f5ee0((void *)v9 + 32);
        v9->f0x2c_32 = v11;
        local_48 = v10;
        sub_1416f5f00((void *)v9 + 32, &local_48);
    }
    sub_14552b5f0(v9);
    if (v3 != 0 && v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
