#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f93a80_0 *sub_141f93a80(struct s_141f93a80_0 *a1, struct s_141f93a80_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v13;
    void *v10, *v11, *v12, *v14, *v15;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 5;
        v7 = sub_144d9c140(4, v6);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 == NULL) goto continue_b15;
            *(uint32_u *)v10 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(uint32_u *)(v10 + 12) = 0;
            }
        continue_b15:
            v9 = v9 + 20;
        } while (v6 != v9);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = v11 + (uint64_t)v4 * 20;
        v13 = 0;
        do {
            v14 = v11 + v13;
            v15 = (void *)(v7 + v13);
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
            *(uint64_u *)v15 = *(uint64_u *)v14;
            *(uint32_u *)(v15 + 12) = *(uint32_u *)(v14 + 12);
            *(uint32_u *)(v15 + 16) = *(uint32_u *)(v14 + 16);
            v13 = v13 + 20;
        } while ((uint64_t)v14 + 20 != (uint64_t)v12);
    }
    return a1;
}
