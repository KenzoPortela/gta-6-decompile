#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145448050.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/frontend/frontend_145448150.h"

void sub_145448050(void *a1, struct s_145448050_1 *a2, uint8_t a3)
{
    struct s_145448050_32 *v1;
    int32_t v2;
    struct s_145448050_33 *v3;
    int64_t v4, v10, v11;
    void *v5, *v9;
    struct s_145448050_34 *v6;
    struct s_1409f77a0_1 *v7;
    uint32_t v8;
    uint128_t local_68;
    uint8_t local_58[24];

    sub_145448150(local_58);
    v1 = *(ptr_u *)&local_58[16];
    v2 = v1->f0x8_32;
    if (v2 < 1) {
        v3 = *(ptr_u *)&local_58[8];
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        v4 = 0;
        for (;;) {
            v3 = *(ptr_u *)(v5 + (v4 << 3));
            if (v3 != NULL) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
        }
        *(ptr_u *)&local_58[8] = v3;
    }
    for (;;) {
        v6 = (struct s_145448050_34 *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1409f77a0_1 *)v6->f0xc8_64;
            if (v7 != NULL) {
                local_68 = *(uint128_t *)a1;
                if ((uint8_t)sub_1409f77a0(&local_68, v7, a3) != 0) {
                    v8 = a2->f0x4_32;
                    v9 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v8 + 1;
                    *(ptr_u *)(v9 + ((uint64_t)v8 << 3)) = v7;
                }
            }
        }
        v3 = (struct s_145448050_33 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v10 = (int32_t)v1->f0x8_32;
        v11 = (int32_t)v4;
        do {
            v4 = v11 + 1;
            if (v4 >= v10) {
                return;
            }
            v3 = *(ptr_u *)(v1->f0x0_64 + (v11 << 3) + 8);
            v11 = v4;
        } while (v3 == NULL);
    }
}
