#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_1465fd1b0::vf11(uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v5, v9, v12, v13;
    struct s_1443fb4f0_32 *v2;
    uint8_t v3, v4;
    void *v6, *v14, *v15, *v16, *v17;
    uint64_t v7, v8, v10, v18;
    struct s_1443fb4f0_33 *v11;
    uint8_t local_61[17];
    uint8_t local_50[16];

    *(uint64_u *)&local_61[1] = a2;
    v1 = this->f0x28_32;
    *(uint64_u *)&local_61[9] = a3;
    sub_140865e00(((struct s_1407c2e40_1 *)(local_50)), v1);
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_50[8]));
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = v2->f0x4_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = (void *)v2->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            v4 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) goto continue_b15;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) goto continue_b15;
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b15;
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) goto continue_b15;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) goto continue_b15;
                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                if ((this->f0x2d_8 != 1 || *(uint8_t *)(((char *)(v15)) + 48) != 3) && (this->f0x2c_8 != 1 || *(uint8_t *)(((char *)(v15)) + 48) != 4) && (this->f0x2e_8 != 1 || *(uint8_t *)(((char *)(v15)) + 48) != 2)) goto continue_b15;
                v16 = *(ptr_u *)&local_61[1];
                v17 = *(ptr_u *)&local_61[9];
                *(uint8_t *)local_61 = 0;
                v18 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), v15, v16, v17, ((uint64_t)(local_61)));
                v4 = 1;
                if ((uint8_t)v18 != 0) {
                    v3 = 0;
                    rbx = ((uint64_t)1297 & 0xffffffffffffff00) | *(uint8_t *)local_61;
                    goto L_b18;
                }
            continue_b15:
                v8 = v8 + 4;
            } while (v7 != v8);
            v3 = 1;
            rbx = 1297;
        }
    }
L_b18:
    if (*(uint8_t *)local_50 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab565a8)));
    }
    if (v3 != 0) {
        rbx = (uint32_t)sub_1405d1710(((void *)(this->f0x10_64)), v4 & 1);
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}
