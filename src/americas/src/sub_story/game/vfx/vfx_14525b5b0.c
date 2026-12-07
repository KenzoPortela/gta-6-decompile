#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_14525b6e0.h"

int32_t sub_14525b5b0(struct s_14525b5b0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t v1, v9;
    uint32_t v2, v4, v6;
    struct s_14525b5b0_32 *v3;
    struct s_14041b200_0 *v5;
    uint16_t v7, v10;
    struct s_14525b5b0_33 *v8;
    struct s_14525b5b0_34 *v11;
    uint8_t local_58[24];

    sub_140004b40(&g_149e40620);
    sub_14525b6e0(local_58);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_58 = v2;
    *(ptr_u *)&local_58[16] = a4;
    v5 = (struct s_14041b200_0 *)a1->f0xa50_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_14041b200(v5, a2, a3, local_58)   != 0) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149e40620);
            return v6;
        }
    }
    v7 = a1->f0xa60_16;
    if (v7 == 0) {
        v6 = 0;
        sub_144d9dab0(&g_149e40620);
        return v6;
    }
    v8 = *(ptr_u *)&g_14a9e8908;
    v9 = 0;
    v10 = v7;
    for (;;) {
        v11 = (struct s_14525b5b0_34 *)sub_140d35ab0(v8->f0x18_64, v8->f0x20_32, *(uint32_u *)(a1->f0xa58_64 + (v9 << 2)));
        if (v11 != NULL) {
            if ((uint8_t)sub_1435fcc10(v11->f0x8_32, a2, a3, local_58)   != 0) {
                rbp = 0;
                v6 = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_149e40620);
                return v6;
            }
            v10 = a1->f0xa60_16;
            v8 = *(ptr_u *)&g_14a9e8908;
        }
        v9 = v9 + 1;
        if (v9 >= v10) {
            v6 = 0;
            sub_144d9dab0(&g_149e40620);
            return v6;
        }
    }
}
