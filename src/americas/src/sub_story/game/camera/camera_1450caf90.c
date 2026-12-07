#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"

int32_t sub_1450caf90(struct s_1450caf90_0 *a1, void *a2)
{
    struct s_1450caf90_32 *v1;
    uint64_t v2, v3, v4, v7, v12;
    bool v5;
    uint32_t v6, v13, v14;
    uint8_t v8;
    void *v9, *v10;
    struct s_1450caf90_33 *v11;
    uint16_t v15;
    struct s_1450caf90_34 *v16;

    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)&g_14abbf370;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) break;
        v3 = *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000);
        v4 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v3);
        v5 = v2 == v4;
        if (v2 == v4) {
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v7 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            v8 = atomic_or8(v7, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v10, 1);
            }
            sub_1450cb0c0(v10, a2, a1->f0x8_16);
            v11 = *(ptr_u *)&g_14abbf370;
            v12 = v11->f0x0_64;
            v13 = v11->f0x8_32;
            v14 = ((uint64_t)v10 - v12) / v13;
            v15 = a1->f0x8_16;
            if (v15 != 0xffff) {
                if (((uint32_t)*(uint8_t *)(v11->f0x28_64 + ((uint32_t)v15 >> 3)) >> ((uint32_t)v15 & 7)) & 1) {
                    v16 = (struct s_1450caf90_34 *)(v12 + v13 * v15);
                } else {
                    v16 = NULL;
                }
                v16->f0x8_16 = v14;
            }
            a1->f0x8_16 = v14;
            sub_144d9dab0(&g_14abbf350);
            return v14;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
