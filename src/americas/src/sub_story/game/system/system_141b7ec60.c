#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7ec60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/system/system_1416f6b30.h"
#include "americas/src/sub_story/game/camera/camera_1420b6080.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"

uint64_t sub_141b7ec60(struct s_141b7ec60_0 *a1, struct s_141b7ec60_1 *a2, void *a3, uint8_t a4)
{
    struct s_140004b40_0 *v1;
    struct s_141b7ec60_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7, v8;
    struct s_145091ff0_0 *v5;
    void *v9;
    struct s_141b7ec60_33 *v10;
    struct s_1416f6b30_1 *v11;
    uint8_t local_148[60];
    uint8_t local_10c[4];
    uint8_t local_108[4];
    uint8_t local_104[36];
    uint8_t local_e0[16];
    uint8_t local_c8[8];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = (struct s_141b7ec60_32 *)sub_14501bdd0(a1->f0x48_64, a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 == NULL) {
        return sub_144d9dab0(v1);
    }
    if ((v2->f0x158_8 & 2) == 0) {
        return sub_144d9dab0(v1);
    }
    *(ptr_u *)&local_104[20] = v1;
    *(ptr_u *)&local_104[12] = v2;
    *(uint64_u *)local_c8 = 32;
    sub_1420b6080(v2->f0x4_32, v2->f0x8_64, local_c8);
    v3 = *(uint32_u *)&local_c8[4];
    *(uint64_u *)&local_104[4] = v3;
    if (v3 != 0) {
        *(uint64_u *)&local_104[4] = *(uint64_u *)&local_104[4] << 2;
        *(ptr_u *)&local_104[28] = (void *)a1 + 752;
        v4 = 0;
        do {
            v5 = *(ptr_u *)&local_104[28];
            *(uint32_u *)local_104 = *(uint32_u *)(local_148 + v4 + 136);
            sub_145091ff0(v5, local_e0, local_104);
            v6 = *(uint32_u *)&local_e0[12];
            v7 = (uint64_t)(v6 >> 4) * 1936 + *(uint64_u *)local_e0;
            *(uint16_u *)local_108 = a2->f0x0_16;
            *(uint8_t *)&local_108[2] = a2->f0x2_8;
            *(uint8_t *)&local_108[3] = 0;
            v8 = (uint64_t)(v6 & 0xf) * 120 + v7;
            sub_1441cc4b0(a1, *(uint32_u *)(v8 + 28), *(uint64_u *)(v8 + 32), local_108, a3, a4);
            *(uint16_u *)local_10c = a2->f0x0_16;
            *(uint8_t *)&local_10c[2] = a2->f0x2_8;
            *(uint8_t *)&local_10c[3] = 0;
            sub_1441cc4b0(a1, *(uint32_u *)(v8 + 44), *(uint64_u *)(v8 + 48), local_10c, a3, a4);
            v9 = (void *)(v8 + 56);
            v10 = *(ptr_u *)v9;
            if (v10 != NULL && (v10->f0x18_16 != a2->f0x0_16 || v10->f0x1a_8 != a2->f0x2_8)) {
                *(uint64_u *)v9 = 0;
            }
            v4 = v4 + 4;
        } while (*(uint64_u *)&local_104[4] != v4);
    }
    v11 = *(ptr_u *)&local_104[12];
    sub_1441c6a70(v11);
    sub_1416f6b30(a1, v11);
    v1 = *(ptr_u *)&local_104[20];
    return sub_144d9dab0(v1);
}
