#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4c920.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"

int8_t sub_143d4c920(void *a1, uint32_t a2)
{
    uint64_t rbp;
    void *v1, *v3, *v7;
    uint64_t v2, v9, v10;
    uint32_t v4, v8;
    struct s_143d4c920_32 *v5;
    struct s_145447430_0 *v6;
    struct s_143d4c920_33 *v11;
    struct s_143d4c920_34 *v12;
    uint8_t local_140[16];
    uint8_t local_130[256];

    if (a2 == 0) {
        return 0;
    }
    v1 = a1 + 96;
    v2 = 1;
    do {
        v3 = v1 + v2 * 112;
        v4 = *(uint32_u *)(v3 + 36);
        if ((~v4 & 0x3fffff) == 0) goto continue_b14;
        v5 = *(ptr_u *)&g_14ab7ee48;
        v6 = (struct s_145447430_0 *)sub_144f37d70(v5->f0x0_32, v5->f0x8_64, v4, *(uint32_u *)(v3 + 40));
        if (v6 == NULL) goto continue_b14;
        *(ptr_u *)&local_140[8] = local_130;
        *(uint64_u *)local_140 = 32;
        sub_145447430(v6, local_140);
        v7 = *(ptr_u *)&local_140[8];
        v8 = *(uint32_u *)&local_140[4];
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v8 == 0) {
            v9 = v8;
        } else {
            v9 = (uint64_t)v8 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v7 + v10);
                if (v11 == NULL) goto continue_b9;
                v12 = (struct s_143d4c920_34 *)v11->f0x38_64;
                if (v12 != NULL && v12->f0x10_32 == a2) {
                    rbp = 0;
                    goto L_b12;
                }
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    L_b12:
        *(uint32_u *)&local_140[4] = 0;
        if ((void *)local_130 != v7 && v7 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v9);
        }
        if ((uint8_t)rbp == 0) {
            return 1;
        }
    continue_b14:
        v2 = v2 + 1;
    } while (v2 != 8);
    return 0;
}
