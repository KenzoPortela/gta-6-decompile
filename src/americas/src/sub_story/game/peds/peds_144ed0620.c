#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/camera/camera_14203e9e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_144ed0620(struct s_144ed0620_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10, v14;
    void *v3;
    uint64_t v5, v7, v11;
    struct s_144ed0620_33 *v9;
    struct s_144ed0620_34 *v12;
    struct s_144ed0620_35 *v13;
    struct s_140070790_0 *v15;
    uint32_t local_3c;

    local_3c = a2;
    v1 = a1->f0x20_32;
    if (v1 == (uint32_t)a2) {
        return 0;
    }
    if (a1->f0x40_8 != 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x18_64 + 64) != 1) {
        return 0;
    }
    v2 = a1->f0x30_32;
    v3 = (void *)a1->f0x38_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v5 >> 4) * 1808 + ((uint32_t)v5 & 0xf)))) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)((uint32_t)v5 >> 4) * 1808 + ((uint32_t)v5 & 0xf) * 112;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1808) {
        v8 = v1;
    } else {
        v9 = v3 + (v7 + 16);
        do {
            ((fn_t)v9->f0x58_64)(((uint64_t)v9 + 23) & 0xfffffffffffffff0, (void *)a1 + 32, &local_3c, v9);
            if ((uint32_t)v5 == v4) {
                v10 = v4;
                goto continue_b19;
            }
            v10 = (uint32_t)v5 + 1;
            for (;;) {
                if (v10 >= v4) {
                    if (v10 == v4) {
                        v10 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v10 >> 4) * 1808 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b19:
            v5 = v10;
            v11 = (uint64_t)(v10 & 0xf) * 112 + ((uint64_t)(v10 >> 4) * 1808 + (uint64_t)v3);
            v9 = (struct s_144ed0620_33 *)(v11 + 16);
        } while (v11 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 1808 + a1->f0x38_64);
        v8 = a1->f0x20_32;
        a2 = local_3c;
    }
    a1->f0x24_32 = v8;
    a1->f0x20_32 = a2;
    v12 = (struct s_144ed0620_34 *)a1->f0x28_64;
    if (v12 != NULL) {
        sub_140070440(v12->f0x10_64, a1);
        sub_1400705e0(*(uint8_t *)(a1->f0x28_64 + 9), a1);
    }
    v13 = (struct s_144ed0620_35 *)sub_144ecff10(a1->f0x8_64);
    v14 = (v5 & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return v14;
    }
    v15 = (struct s_140070790_0 *)sub_14074f4f0(v13->f0x9c_32);
    if (v15 == NULL) {
        return v14;
    }
    sub_1400702b0(v15);
    return v14;
}
