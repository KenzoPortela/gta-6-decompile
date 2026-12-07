#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447701f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"

uint64_t sub_1447701f0(struct s_1447701f0_0 *a1, uint64_t a2)
{
    struct s_1447701f0_32 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint32_t v5, v7, v8, v10;
    struct s_1447701f0_33 *v9;
    int32_t v11;
    uint8_t local_68[96];

    v1 = (struct s_1447701f0_32 *)sub_140137de0(a1->f0x50_64, a1->f0x58_64);
    if (v1 == NULL) {
        v2 = (uint64_t)sub_140004380;
    } else {
        v3 = *(ptr_u *)&g_149febac8;
        v4 = 0;
        for (;;) {
            *(ptr_u *)(local_68 + (v4 << 3) + 32) = v1;
            v5 = v1->f0x5c_32;
            if (v5 == -1) break;
            v1 = *(ptr_u *)(v3 + ((uint64_t)v5 << 3));
            if (v1 != NULL) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
        v6 = v4 + 0x100000000;
        v7 = a2;
        v8 = (uint32_t)v4 + 2;
        for (;;) {
            v9 = *(ptr_u *)(local_68 + ((uint64_t)(uint32_t)v6 << 3) + 32);
            v10 = v9->f0x8_32;
            if (v10 > (uint16_t)v7) break;
            v11 = v8 - 1;
            if (v11 <= 1) {
                return 0;
            }
            v6 = v6 - 1;
            v7 = v7 - v10;
            v8 = v11;
        }
        v2 = *(uint64_u *)(v9->f0x0_64 + (uint64_t)(uint16_t)v7 * 40 + 16);
    }
    return v2;
}
