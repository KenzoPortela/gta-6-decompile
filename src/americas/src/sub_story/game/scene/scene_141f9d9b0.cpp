#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9d9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int32_t class_14625ec90::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v5, v6;
    struct s_141f9d9b0_32 *v4;
    void *v7, *v8;
    struct s_141f9d9b0_33 *v9;
    int32_t v10;
    struct s_141f9d9b0_34 *v12;
    uint16_t v13;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) == 2) {
                            if (sub_144dd7510(a2->f0x9c_32) == (uint64_t)v8) {
                                return 23;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_141f9d9b0_33 *)sub_144da10f0(a2->f0x9c_32);
    if ((v9->f0x3c1_8 & 0x40) == 0) {
        return 1;
    }
    v10 = v9->f0x3b8_32;
    if (v10 < 1) {
        return 1;
    }
    v11 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v11 << 2) + 850) << 16 == 0x8e0000) break;
        v11 = v11 + 1;
        if ((uint64_t)v10 == v11) {
            return 1;
        }
    }
    v12 = (struct s_141f9d9b0_34 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x650_64)), 142);
    if (v12 == NULL) {
        v1 = 1;
    } else {
        v13 = v12->f0x298_16;
        if (((uint8_t)v13 & 1) != 0) {
            v1 = 1;
        } else {
            v12->f0x298_16 = v13 | 1;
            v1 = 1;
        }
    }
    return v1;
}
