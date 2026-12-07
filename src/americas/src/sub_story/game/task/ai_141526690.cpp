#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141526690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_141526690(struct s_141526800_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_141526690_32 *v3;
    void *v6, *v7, *v8;
    struct s_145353900_0 *v10;
    uint8_t local_30[16];

    v1 = (uint32_t)sub_141526800(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 4 && (*(uint32_u *)(((char *)(v7)) + 180) & 0x3e) == 44) {
                            v8 = ((char *)(v7)) + 156;
                            v9 = *(uint32_u *)v8;
                            if (((a2 ^ 1) | (uint8_t)sub_141556190(v9)) == 0) {
                                ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf79_off1();
                            } else {
                                v10 = (struct s_145353900_0 *)sub_140adfb80(v9);
                                if (v10 != NULL) {
                                    sub_145353900(v10, 42);
                                }
                                sub_141215fe0(((struct class_1462e68f0 *)(v7)), 2);
                                sub_1415267d0(*(uint32_u *)v8, 24, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_30)));
    sub_1453b7c70(a1, 4);
    while (*(uint32_u *)local_30 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_30)));
    }
    return;
}
