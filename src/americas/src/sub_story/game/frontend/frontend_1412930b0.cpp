#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void class_1463fbe50::vf135(struct s_140090fb0_0 *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_1412930b0_32 *v2;
    uint64_t v5;
    struct s_1412930b0_33 *v7;
    uint16_t v9;
    uint8_t local_28[16];

    v1 = this->f0x190_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        return;
    }
    sub_140f97080(((struct s_140321750_0 *)(this)), 0);
    if (a2 != NULL) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        this->f0x190_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v9 = a2->f0x4c_16;
        if (this->f0x128_16 != v9) {
            this->f0x128_16 = v9;
        }
        if ((this->f0x19c_8 & 0x10) != 0) {
            *(uint32_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = 0;
            sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
            sub_1453b78a0(a2, ((struct s_1400016d0_33 *)(this->f0x10_64)), 1024);
            while (*(uint32_u *)local_28 != 0) {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
            }
        }
        sub_140f96fe0(((struct s_1400016d0_33 *)(this->f0x10_64)), 1); return;
    }
    this->f0x190_32 = 0x1ffff;
    return;
}
