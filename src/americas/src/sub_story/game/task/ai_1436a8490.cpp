#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/streaming/streaming_143697e40.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1464c6c50::vf24(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v8, v9, v16;
    struct s_1436a8490_32 *v2;
    struct s_1436a8490_33 *v3;
    uint8_t v5;
    struct s_1450caf90_0 *v6;
    struct s_1436a8490_34 *v7;
    struct s_1436a8490_35 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    void *v18, *v19, *v21, *v22;
    struct s_1436a8490_36 *v20;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1436a8490_32 *)sub_144f68b80(v1);
    if (v2 != NULL) {
        v3 = (struct s_1436a8490_33 *)sub_144fa1860(v1);
        if (v3 == NULL || (v3->f0xe48_8 & 2) == 0) {
            v4 = v2->f0x5d50_32;
            v5 = 2;
            if (v4 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v4 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = NULL;
                } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1450caf90_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                }
            }
        } else {
            v6 = (struct s_1450caf90_0 *)v2->f0x5d88_64;
            v5 = 10;
        }
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_1466ceb60 *)((struct class_1466ceb60 *)v19))->ctor(v6, v5, 0);
                v20 = (struct s_1436a8490_36 *)sub_144da10f0(a2->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v20->f0x650_64)), 156);
                    if (v21 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 142))(v21)   != 0) {
                            v22 = ((char *)(v19)) + 512;
                            *(uint8_t *)v22 = *(uint8_t *)v22 | 0x10;
                        }
                    }
                }
                sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v19)));
                return 1;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    return 0;
}
