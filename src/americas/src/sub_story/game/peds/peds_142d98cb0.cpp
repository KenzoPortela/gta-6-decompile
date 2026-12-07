#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void class_146377630::sub_142d98cb0()
{
    uint32_t v1, v4, v6, v7, v8;
    void *v2, *v3, *v9, *v11;
    struct s_142d98cb0_32 *v5;
    uint64_t v10;
    uint8_t local_40[16];

    v1 = this->f0x2bc_32;
    if (v1 == 0) {
        this->f0x2bc_32 = 0;
        return;
    }
    v2 = (void *)this->f0x2c0_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) <= 0x1ffff) {
                v8 = v5->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v6 * v5->f0x8_32;
                        *(uint32_u *)local_40 = 0;
                        *(uint64_u *)&local_40[8] = 0;
                        v11 = ((char *)(v9)) + v10;
                        sub_1453b7790(((struct s_14075cca0_32 *)(local_40)));
                        sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(v11)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                        while (*(uint32_u *)local_40 != 0) {
                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_40)));
                        }
                    }
                }
            }
        }
        v2 = ((char *)(v2)) + 4;
        if (v2 == v3) break;
    }
    this->f0x2bc_32 = 0;
    return;
}
