#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/camera/camera_145886260.h"
#include "americas/src/sub_story/game/camera/camera_1458862b0.h"

void *sub_141b8f640(struct s_1406fcdc0_0 *a1)
{
    struct s_141b8f640_33 *v1;
    struct s_141b8f640_32 *v2;
    struct s_141b8f640_34 *v3;

    v1 = (struct s_141b8f640_33 *)sub_141458600(a1);
    if (v1 == NULL) {
        sub_141458620(a1);
        sub_140004b40(&g_1499fd168);
        v2 = *(ptr_u *)&g_1499fcfe8;
        if (v2->f0xc_32 != v2->f0x10_32) {
            v1 = (struct s_141b8f640_33 *)sub_141b8f750();
            if (v1 != NULL) {
                v1->f0xa0_32 = 0;
                *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                sub_145886260(v1);
                v1->f0xa4_32 = 0x1ffff;
                if ((uint8_t)sub_1458862b0(a1, v1) != 0) {
                    sub_144d9dab0(&g_1499fd168);
                    return (void *)v1;
                }
                sub_1406fcf70(a1);
                v1->f0x5c_64 = 8;
                v3 = *(ptr_u *)&g_1499fcfe8;
                sub_1455060a0(v3, v1);
                if (v3->f0x18_64 != 0) {
                    sub_140189080(v3, v1);
                }
                v1 = NULL;
                sub_144d9dab0(&g_1499fd168);
                return (void *)v1;
            }
            if ((uint8_t)sub_1458862b0(a1, 0) != 0) {
                v1 = NULL;
                sub_144d9dab0(&g_1499fd168);
                return (void *)v1;
            }
        }
        sub_1406fcf70(a1);
        v1 = NULL;
        sub_144d9dab0(&g_1499fd168);
        return (void *)v1;
    }
    return (void *)v1;
}

void *sub_141b8f750(void)
{
    struct s_141b8f750_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_1499fcfe8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
