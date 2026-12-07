#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"

int32_t class_1463fec80::vf5(struct s_14001cf20_0 *a2)
{
    struct s_140aab7b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_140aab7b0_33 *v11;
    int32_t v19, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e310));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_140aab8d0(((struct s_140aab8d0_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e310));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0x98000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return v18 ? 0xffffffff : (uint64_t)v17;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (v20 > 8) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
                if (v22 == -1) {
                    return v23 ? 0xffffffff : (uint64_t)v22;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140aab8d0_0 *sub_140aab8d0(struct s_140aab8d0_0 *a1, struct class_1463fec80 *a2)
{
    uint64_t v1;
    int16_t v2;
    uint32_t local_24;

    a1->f0x4_64 = 0xffffffff00000000;
    v1 = a2->f0x10_64;
    a1->f0x10_64 = v1;
    a1->f0x18_8 = 0;
    v2 = a2->f0x1c_16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, a2->f0x1e_16) != 0) {
        a1->f0x0_32 = v2;
        sub_144d9d8a0(a2->f0x1e_16, &local_24);
        a1->f0x8_32 = local_24;
    } else {
        sub_140aab950(a1, v1);
        sub_140aab990(a1, a2->f0x18_32);
    }
    return a1;
}

void sub_140aab950(struct s_140aab950_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140aab950_32 *v2;

    a1->f0x10_64 = a2;
    a1->f0x0_32 = 0xffffffff;
    v1 = ((uint64_t)(sub_145464e40(a2)));
    if (v1 != 0) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        a1->f0x0_32 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    }
    return;
}
