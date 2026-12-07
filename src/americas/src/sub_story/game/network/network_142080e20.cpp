#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142080e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/network_1419176d0.h"
#include "americas/src/sub_story/game/task/ai_143bebe00.h"
#include "americas/src/sub_story/game/task/ai_143bebea0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14633f010::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_142080e20_33 *v1, *v11;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v12, v17, v18, v19, v20, v21;
    void *v4, *v15;
    struct s_140651480_0 *v10;
    struct s_142080e20_36 *v13;
    uint64_t v14;
    struct s_142080e20_35 *v16;

    v1 = (struct s_142080e20_33 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v4 = ((char *)((void *)this)) + ((uint64_t)(v2 >> 5) << 2);
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if ((v5 >> (v2 & 0x1f)) & 1 || (*(uint32_u *)(((char *)(v4)) + 16) & v3) != 0) {
            sub_141430390(v1, v2, (v5 & v3) != 0, 0);
        }
        v2 = v2 + 1;
    } while (v2 != 60);
    v6 = this->f0x18_32;
    v7 = this->f0x1c_32;
    if ((v6 | v7) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = this->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = this->f0x1c_32;
            v10 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v9 = this->f0x1c_32;
            v10 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
        }
    } else {
        v8 = v6;
        v9 = v7;
        v10 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    }
    v11 = (struct s_142080e20_33 *)a2->f0x8_64;
    v12 = v11->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v12) == 0) {
        v13 = (struct s_142080e20_36 *)sub_140651480(v10, v11, 34, 0, 1, 5);
        if (v13 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v14 = v13->f0x70_64;
        v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
        if (v14 != 0) {
            ((fn_t)v14)(v15);
        }
        if (v15 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v15 = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(((char *)(v15)) + 4) = v9;
            *(ptr_u *)(((char *)(v15)) + 8) = v11;
        }
        v13->f0x60_64 = (uint64_t)sub_143bebe00;
        v13->f0x68_64 = (uint64_t)sub_143bebea0;
        v13->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v16 = (struct s_142080e20_35 *)sub_140a0aa60(v12);
        v17 = 0;
        do {
            v18 = (uint32_t)1 << ((uint8_t)v17 & 0x1f);
            if ((v8 >> (v17 & 0x1f)) & 1) {
                v19 = v16->f0x180_32;
                if ((v19 & v18) != 0) goto continue_b15;
                v16->f0x180_32 = v19 | v18;
            } else {
                if ((v18 & v9) == 0) goto continue_b15;
                v20 = v16->f0x180_32;
                v21 = v18 & v20;
                if (v21 == 0) goto continue_b15;
                v16->f0x180_32 = v21 ^ v20;
            }
            if ((v16->f0x198_64 | v16->f0x188_64) != 0) {
                ((fn_t)v16->f0x1a0_64)(((char *)((void *)v16)) + 392, v17);
            }
        continue_b15:
            v17 = v17 + 1;
        } while (v17 != 24);
    }
    return;
}
