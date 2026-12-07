#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1441c16b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/network/network_1419171a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"

int32_t sub_1441c16b0(struct s_1441c16b0_0 *a1, uint32_t a2, struct s_1441c16b0_2 *a3, void *a4)
{
    uint64_t v1, v6, v7, v12;
    struct s_1441c16b0_32 *v2;
    struct s_1441c16b0_33 *v3;
    uint32_t v4, v5, v8, v9;
    uint8_t v10;
    bool v11;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_3f8[16];
    uint8_t local_3e8[128];
    uint8_t local_348[275];
    uint64_t local_228;
    uint8_t local_220[91];
    uint8_t local_160[264];

    *(uint8_t *)a4 = 0;
    if (a3 == NULL) {
        return 8;
    }
    if ((uint8_t)sub_144f618c0(a1, 1) == 0) {
        return 8;
    }
    if ((a1->f0x51_8 & 1) != 0) {
        return 8;
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_348)));
    *(uint8_t *)&local_348[274] = 0;
    *(uint8_t *)&local_220[16] = 1;
    *(uint8_t *)&local_348[181] = 0;
    *(uint8_t *)&local_220[28] = 1;
    *(uint16_u *)&local_220[12] = 257;
    v1 = sub_144f1fce0(a1->f0x4c_16, a2);
    v2 = (struct s_1441c16b0_32 *)a3->f0x20_64;
    v3 = (struct s_1441c16b0_33 *)sub_144f94160(a3->f0x9c_32);
    if (v2 == NULL) {
        v4 = 30;
    } else {
        ((struct class_146713e68 *)((struct class_146713e68 *)local_3e8))->ctor(((struct s_1453576a0_0 *)(local_160)));
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v5 = v3->f0x118_32;
        }
        v6 = sub_14167a620(a1, a2, v2, a3, v5, ((uint64_t)(local_348)));
        if ((uint32_t)v6 == 0) {
            if ((a1->f0x71_8 & 0x20) != 0 && (a1->f0x55_8 & 0x20) == 0) {
                v7 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(a3->f0x9c_32) + 1672))));
                if (v7 == 0) {
                    v4 = 81;
                    goto L_b17;
                }
                if (*(uint8_t *)(v7 + 48) != 2 || (uint8_t)(*(uint8_t *)(v7 + 250) - 12) > 2) {
                    v4 = 81;
                    goto L_b17;
                }
                if (v7 != ((uint64_t)(sub_141661460(((struct s_1400016d0_33 *)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64))))))) {
                    v4 = 81;
                    goto L_b17;
                }
            }
            if (*(uint8_t *)&local_220[90] == 0) {
                v8 = *(uint32_u *)&local_220[40];
                v9 = v2->f0x1c8_32;
                v10 = *(uint8_t *)&local_220[28];
                v11 = !((a1->f0x50_32 >> 17) & 1);
                sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_3f8)));
                v6 = sub_1419172e0((uint16_t)v1, local_3f8, a3, v11, ((uint64_t)(a1)), v10, v8, 1, v9 != 0, 1, 1, 1, 1, ((uint64_t)(a3)));
                if ((uint32_t)v6 != 0) goto L_b16;
            }
            v6 = sub_14075cca0(a1, (uint32_t)v1, ((struct s_14075cca0_2 *)(local_348)), a3);
        }
    L_b16:
        v4 = v6;
    L_b17:
        *(ptr_u *)local_3e8 = (void *)&g_146713e68;
        *(uint32_u *)&local_3e8[116] = 0;
        v12 = *(uint64_u *)&local_3e8[120];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_220));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_220);
    }
    *(uint64_u *)local_220 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_228;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_228);
    }
    return v4;
}
