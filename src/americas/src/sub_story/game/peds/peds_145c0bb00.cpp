#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145c0bb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_145c0bb00(struct s_145c0bb00_0 *a1, struct s_145c0bb00_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v9;
    struct class_1462b03e0 *v3;
    struct s_145c0bb00_32 *v4, *v8;
    uint8_t v6;
    uint32_t v7;
    uint8_t local_129;
    uint8_t local_128[8];

    v1 = a6;
    v2 = a5;
    if (sub_144de6230(a2->f0x9c_32) != 0) {
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(a2, ((struct s_1400016d0_33 *)(a1)), 0, 0, 1);
        v3->vt->vf1(v3, local_128, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
        if (a1->f0x30_8 == 3) {
            if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                v4 = (struct s_145c0bb00_32 *)a2->f0x20_64;
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v4->f0x60_64;
                }
                v6 = a2->f0x30_8;
                if (v6 == 4) {
                    sub_142638fc0(((struct s_1400016d0_33 *)(a1)), ((struct class_1462e6510 *)(a2)), v5);
                    sub_140312470(local_128, a2, a1, 0);
                    v7 = *(uint32_u *)local_128;
                    if (v7 == 0) {
                        v8 = (struct s_145c0bb00_32 *)a2->f0x20_64;
                        if (v8 == NULL) goto L_b3;
                        v9 = v8->f0x60_64;
                        *(uint64_u *)local_128 = v9;
                        if (v9 == 0) goto L_b3;
                    } else {
                        *(uint64_u *)local_128 = v7;
                    }
                    local_129 = 0;
                    sub_140a28730(0x3c7ed8d, &local_129, local_128, 0, 0);
                } else if (v6 == 3) {
                    sub_142638fc0(((struct s_1400016d0_33 *)(a1)), ((struct class_1462e6510 *)(a2)), v5);
                }
            }
        }
    }
L_b3:
    sub_141dfbe60(((struct class_1462e6510 *)(a2)), a3, a4 | 4, v2, v1);
    return;
}
