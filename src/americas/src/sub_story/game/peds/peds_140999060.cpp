#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140999060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d030.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_141363e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void class_14650f510::sub_140999060()
{
    struct s_144f662d0_0 *v1;
    uint32_t v2, v7, v11, v12;
    void *v3;
    uint64_t v4, v5, v8, v13, v14, v15;
    struct s_140999060_32 *v6;
    struct s_140999060_33 *v9;
    struct s_140999060_34 *v10;

    if (this->f0x130_32 == 0) {
        return;
    }
    v1 = (struct s_144f662d0_0 *)sub_140830a50(this->f0x8_64);
    v2 = this->f0x3c_32;
    if (v2 == 0) {
        this->f0x64_32 = 0;
        return;
    }
    v3 = (void *)this->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140999060_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b21;
        v7 = v6->f0x8_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                    v10 = NULL;
                } else {
                    v12 = v9->f0x30_32;
                    if ((v11 & v12) != v12) {
                        v10 = NULL;
                    } else {
                        v10 = (struct s_140999060_34 *)((uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64);
                    }
                }
            }
        } else {
            v10 = NULL;
        }
        v13 = sub_14156cc80(((struct s_140003340_34 *)(v6->f0x0_64)));
        *(uint64_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)v13 << 3)) = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
        if (v10 == NULL) goto continue_b21;
        if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v10))) == 0) {
            if (v1 != NULL) {
                if ((uint8_t)sub_144f662d0(v1) != 0) {
                    sub_14031ebd0(v10, 128);
                    v14 = ((uint64_t)(sub_1450ed6c0(v10->f0x9c_32)));
                    if (v14 == 0 || *(uint8_t *)(v14 + 332) == 0 || (*(uint8_t *)(v14 + 337) & 4) == 0) goto continue_b21;
                    sub_141363e10(v10);
                    goto continue_b21;
                }
            }
            v15 = 1;
        } else {
            v15 = 128;
        }
        sub_14031ebd0(v10, v15);
    continue_b21:
        v5 = v5 + 8;
    } while (v4 != v5);
    this->f0x64_32 = 0;
    return;
}
