#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_140155cf0(struct s_140155cf0_0 *a1)
{
    struct s_140155cf0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v11;
    uint16_t v4, v5;
    void *v6, *v9, *v10;

    v1 = (struct s_140155cf0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88 + (uint64_t)v1;
        do {
            v4 = v1->f0x52_16;
            if (v4 != 0) {
                sub_140155dd0(v1->f0x48_64, v4);
            }
            v5 = v1->f0x3a_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v1->f0x30_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
            v8 = 0;
            do {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 12) = 0;
                v10 = v9 + 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 8) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b10:
            sub_14512ab80((void *)v1 + 8);
            v1 = (void *)v1 + 88;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_140155cf0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
