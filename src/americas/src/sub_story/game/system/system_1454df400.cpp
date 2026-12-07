#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454df400.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/system/system_140faf8b0.h"
#include "americas/src/sub_story/game/system/system_140faf940.h"
#include "americas/src/sub_story/game/system/system_140faf9d0.h"
#include "americas/src/sub_story/game/system/system_140fafa60.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463d5e20::vf6()
{
    uint64_t rbp;
    uint16_t v1, v5, v13, v23;
    uint8_t v2, v3;
    uint64_t v4, v10, v11, v12, v15, v17, v18, v20, v22;
    void *v6, *v8, *v14, *v16, *v19, *v21;
    struct s_1454df400_32 *v7;
    uint32_t v9;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    if (this->f0xf6_8 != 0) {
        this->f0x106_8 = this->f0x106_8 | 6;
    }
    v1 = this->f0xf0_16;
    v2 = 1;
    if (v1 == 0) {
        v3 = v2 | 2;
    } else {
        this->f0x88_64 = sub_144f97130((uint32_t)v1 << 1);
        this->f0x90_16 = v1;
        v4 = this->vt->vf1(this, 0x718e0673);
        v5 = this->f0xf0_16;
        local_51 = v4;
        if (v5 == 0) {
            v3 = v2 | 2;
        } else {
            v6 = (void *)this->f0x80_64;
            v7 = ((struct s_140556360_32 *)(*(ptr_u *)&g_149dc5d28));
            local_48 = (uint64_t)v6;
            v8 = (void *)this->f0x88_64;
            local_50 = (uint64_t)v8;
            v9 = *(uint32_u *)&g_14800a284;
            if (v9 == 0) {
                v10 = 0;
                v11 = (rbp & 0xffffffffffffff00) | 255;
                v12 = 0;
                v13 = v5;
                do {
                    v14 = ((char *)(v6)) + (v10 << 3);
                    v15 = ((uint64_t)(sub_140faf780(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x88_8, *(uint32_u *)v14, *(uint32_u *)(((char *)(v14)) + 4))));
                    if (v15 != 0 && (uint8_t)((*(uint8_t *)(v15 + 50) & 0x7e) != 0) == (uint8_t)v4) {
                        v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & *(uint8_t *)(v15 + 399));
                        *(uint16_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v12 << 1)) = 0xffff;
                        v13 = this->f0xf0_16;
                        v12 = (uint32_t)(v12 + 1);
                    }
                    v10 = v10 + 1;
                } while (v10 < v13);
            } else {
                v16 = *(ptr_u *)&g_14800a288;
                v17 = (uint64_t)v9 << 3;
                v18 = 0;
                v11 = (rbp & 0xffffffffffffff00) | 255;
                v12 = 0;
                v13 = v5;
                do {
                    v19 = ((char *)(v6)) + (v18 << 3);
                    v20 = ((uint64_t)(sub_140faf780(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x88_8, *(uint32_u *)v19, *(uint32_u *)(((char *)(v19)) + 4))));
                    if (v20 == 0 || (uint8_t)((*(uint8_t *)(v20 + 50) & 0x7e) != 0) != (uint8_t)v4) goto continue_b13;
                    v21 = v16;
                    v22 = v17;
                    for (;;) {
                        if (*(uint64_u *)v21 == v20) {
                            v23 = ((uint32_t)(uint64_t)v21 - (uint32_t)(uint64_t)v16) >> 3;
                            break;
                        }
                        v21 = ((char *)(v21)) + 8;
                        if (v22 == 8) {
                            v23 = 0xffff;
                            break;
                        }
                        v22 = v22 - 8;
                    }
                    v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & *(uint8_t *)(v20 + 399));
                    *(uint16_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v12 << 1)) = v23;
                    v13 = this->f0xf0_16;
                    v12 = (uint32_t)(v12 + 1);
                continue_b13:
                    v18 = v18 + 1;
                } while (v18 < v13);
            }
            if ((uint16_t)v12 != v13) {
                this->f0x90_16 = v12;
            }
            v3 = ((uint8_t)v11 >> 1) & 1;
            if (((uint8_t)v11 & 1) != 0) {
                v3 = v3 | 2;
            }
        }
    }
    this->f0x11f_8 = v3;
    sub_140faf8b0(((void *)(this->f0xb0_64)), ((char *)((void *)this)) + 251);
    sub_140fafa60(((void *)(this->f0xb8_64)), ((char *)((void *)this)) + 252);
    sub_140faf8b0(((void *)(this->f0xc0_64)), ((char *)((void *)this)) + 253);
    sub_140faf9d0(((void *)(this->f0xc8_64)), ((char *)((void *)this)) + 254);
    sub_140faf940(((void *)(this->f0xd8_64)), ((char *)((void *)this)) + 256);
    this->f0x11e_8 = 0;
    return;
}
