#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c43d80.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

void sub_143c43d80(struct s_143c43d80_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v7, v14;
    struct s_143c43d80_32 *v2;
    uint64_t v3, v6, v9, v10, v13;
    struct s_143c43d80_33 *v5;
    void *v8, *v11, *v12;
    uint32_t local_2c;
    uint64_t local_28;

    local_28 = (uint64_t)a3;
    local_2c = a2;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = (struct s_143c43d80_32 *)sub_145baaab0((void *)a1 + 8, &local_2c);
    } else {
        v2 = (struct s_143c43d80_32 *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 1512;
        while (v2->f0x0_32 != a2) {
            if (v3 == 1512) {
                v2 = (struct s_143c43d80_32 *)sub_145baaab0((void *)a1 + 8, &local_2c);
                break;
            }
            v2 = (void *)v2 + 1512;
            v3 = v3 - 1512;
        }
    }
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        v5 = (struct s_143c43d80_33 *)sub_145baac00((void *)v2 + 8, &local_28);
    } else {
        v5 = (struct s_143c43d80_33 *)v2->f0x10_64;
        v6 = (uint64_t)v4 * 744;
        while (v5->f0x0_64 != (uint64_t)a3) {
            if (v6 == 744) {
                v5 = (struct s_143c43d80_33 *)sub_145baac00((void *)v2 + 8, &local_28);
                break;
            }
            v5 = (void *)v5 + 744;
            v6 = v6 - 744;
        }
    }
    v5->f0x2e5_8 = 1;
    v5->f0xc_32 = 0;
    v7 = v5->f0x9c_32;
    if (v7 != 0) {
        v8 = (void *)v5->f0xa0_64;
        v9 = (uint64_t)v7 << 5;
        v10 = 0;
        do {
            v11 = v8 + v10;
            *(uint32_u *)(v11 + 12) = 0;
            v12 = v11 + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 8) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 32;
        } while (v9 != v10);
    }
    v5->f0x9c_32 = 0;
    v5->f0x2ac_32 = 0;
    v5->f0x2d8_64 = 0;
    v5->f0x2d0_32 = 0;
    v14 = v5->f0x2e0_32;
    if ((uint16_t)v14 != 0xffff) {
        sub_141ad8a70(v14);
        v5->f0x2e0_32 = 0xffff;
    }
    return;
}
