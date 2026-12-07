#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420198f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

uint64_t class_1463fc300::vf87()
{
    struct s_1420198f0_33 *v1;
    struct s_1420198f0_34 *v2;
    uint8_t v3, v5;
    uint32_t v4, v7, v9, v15;
    uint16_t v6;
    int32_t v8, v12;
    struct s_1420198f0_35 *v10;
    uint64_t v11;
    void *v13, *v16;
    struct s_1450cb0e0_0 *v14;

    v1 = (struct s_1420198f0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420198f0_34 *)sub_1454c5750(((struct s_140321750_0 *)(this)));
    v3 = 1;
    if ((this->f0x599_8 & 1) == 0) {
        v4 = this->f0xd0_32;
        if ((int32_t)(v4 << 7) <= 201326591) {
            v3 = (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v4);
        }
    }
    if (v2 == NULL || v3 == 0) {
        v5 = 0;
    } else {
        v6 = v2->f0x38_16;
        v5 = ((uint32_t)v6 & 0x75c) != 0;
        v2 = (struct s_1420198f0_34 *)(uint64_t)v6;
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v2;
    }
    v7 = this->f0xd0_32;
    v8 = v1->f0x3d4_32;
    v9 = ((uint32_t)((int32_t)(v7 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v7 << 18) >> 17) & 0xfffff000) | ((int32_t)(v7 << 21) >> 5));
    if (v8 >= 1) {
        v10 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v11 = (uint32_t)v8;
        do {
            if ((v10->f0x0_32 ^ v9) >= 256) goto continue_1420199a2;
            v12 = v10->f0x4_32;
            if (((uint32_t)v12 & 0x7fffffff) != 0x54ecebda) goto continue_1420199a2;
            if (v12 >= 0) {
                if (v10->f0x8_8 != v5) {
                    v13 = ((char *)((void *)v10)) + 8;
                    v1 = (struct s_1420198f0_33 *)(uint64_t)v9;
                    *(uint8_t *)v13 = v5;
                } else {
                    v1 = (struct s_1420198f0_33 *)(uint64_t)v9;
                }
                return (uint64_t)v1;
            }
            v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
            if (v14 == NULL) {
                v1 = (struct s_1420198f0_33 *)0x54ecebda;
            } else {
                sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                v1 = (struct s_1420198f0_33 *)(uint64_t)(v10->f0x4_32 & 0x7fffffff);
            }
            v10->f0x8_64 = 0;
            v10->f0x4_32 = (uint32_t)(uint64_t)v1;
            v13 = ((char *)((void *)v10)) + 8;
            *(uint8_t *)v13 = v5;
            return (uint64_t)v1;
        continue_1420199a2:
            v10 = ((struct s_1409edf70_34 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if ((uint32_t)v8 == v1->f0x3d0_32) {
        v1 = (struct s_1420198f0_33 *)(uint64_t)v9;
    } else {
        v15 = v9 | 0xff;
        v1->f0x3d4_32 = v8 + 1;
        v16 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
        *(uint32_u *)(((char *)(v16)) + 984) = v15;
        *(uint32_u *)(((char *)(v16)) + 988) = 0x54ecebda;
        v13 = ((char *)(v16)) + 992;
        if (*(uint8_t *)v13 == v5) {
            v1 = (struct s_1420198f0_33 *)(uint64_t)v15;
        } else {
            v1 = (struct s_1420198f0_33 *)(uint64_t)v15;
            *(uint8_t *)v13 = v5;
        }
    }
    return (uint64_t)v1;
}
