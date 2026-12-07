#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2510.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142bc2510(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct s_142bc2510_32 *v1;
    uint16_t v2, v10;
    void *v3, *v6, *v11, *v13;
    uint64_t v4, v12, v14;
    struct s_142bc2510_33 *v5;
    uint32_t v7;
    struct s_142bc2510_34 *v8;
    struct s_142bc2510_35 *v9;

    v1 = *(ptr_u *)&g_147bde278;
    v2 = v1->f0x68_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x60_64;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v5 == NULL) goto continue_b7;
            v6 = (void *)v5->f0x8_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(v6 - 4);
            }
            if (v7 == a1) {
                sub_1400f7a40((void *)v5 + 8, a1, (a3 & 0xffffffffffff0000) | 0xffff);
                v5->f0x0_32 = v5->f0x0_32 + 1;
                return;
            }
        continue_b7:
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v8 = (struct s_142bc2510_34 *)sub_144f97130(24);
    v8->f0x0_32 = 0;
    v8->f0x8_64 = 0;
    v8->f0x10_8 = 0;
    sub_1400f7a40((void *)v8 + 8, a1, (__clobbered_r8 & 0xffffffffffff0000) | 40);
    v9 = *(ptr_u *)&g_147bde278;
    v8->f0x0_32 = v8->f0x0_32 + 1;
    v10 = v9->f0x68_16;
    v11 = (void *)v9->f0x60_64;
    if (v10 != v9->f0x6a_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 << 3;
        v13 = (void *)sub_144d9c140(8, v14 + 128);
        memcpy(v13, v11, v14);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v9->f0x6a_16 = v10 + 16;
        v9->f0x60_64 = (uint64_t)v13;
        v12 = v9->f0x68_16;
    }
    v9->f0x68_16 = v12 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = v8;
    return;
}
