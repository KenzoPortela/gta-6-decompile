#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d8a0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140314330.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db40.h"

int8_t class_1462fd480::sub_14141d8a0(struct s_140314330_1 *a2, uint32_t a3)
{
    uint8_t v1, v12, v13;
    uint64_t v2, v4, v5, v10, v15;
    void *v3;
    struct s_14141d8a0_32 *v6;
    struct s_14141d8a0_33 *v7;
    uint32_t v8, v9, v11, v14, v16;
    uint32_t local_58;
    uint8_t local_54[12];

    if (*(uint64_u *)&g_1479f6d70 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = *(ptr_u *)(this->f0x8_64 + 16);
        v4 = VCALL(v3, 39)(v3);
        if (v4 != *(uint64_u *)&g_1479f6d78) {
            v1 = 0;
        } else {
            sub_1404610e0(&local_58, a2->f0x10008_64);
            v5 = local_58;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf126)(this, 0xe0c12d7a5d4884c5, v5)   == 0) {
                v1 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf126)(this, 0x286030a358a789fb, v5)   != 0) {
                v1 = 0;
            } else {
                v6 = (struct s_14141d8a0_32 *)a2->f0x10020_64;
                v7 = (struct s_14141d8a0_33 *)this->vt->vf127(this, 0xe0c12d7a5d4884c5, v5);
                v8 = v6->f0x5c_32;
                v9 = v7->f0x4_16;
                if (v8 >= v9) {
                    v1 = 0;
                } else {
                    if (v6->f0x60_64 == 0) {
                        v10 = v7->f0x0_32;
                        v11 = v8;
                        v12 = v7->f0x7_8;
                    } else {
                        v10 = v7->f0x0_32;
                        v13 = v7->f0x7_8;
                        v12 = v13;
                        sub_14550db40(*(uint64_u *)(((char *)((void *)v7)) + v10 + ((uint64_t)v8 << 3)), v13, ((struct s_14550db40_2 *)(local_54)));
                        v14 = *(uint32_u *)&local_54[8];
                        v15 = v6->f0x68_64;
                        if (v14 - v15 > v2) {
                            return 0;
                        }
                        v16 = v8 + 1;
                        if (v16 >= v9) {
                            return 0;
                        }
                        v11 = v16;
                        v2 = a3 - v14 + (uint32_t)v15;
                    }
                    sub_14550db40(*(uint64_u *)(((char *)((void *)v7)) + v10 + ((uint64_t)v11 << 3)), v12, ((struct s_14550db40_2 *)(local_54)));
                    v1 = (uint32_t)v2 >= *(uint32_u *)&local_54[8];
                }
            }
        }
    }
    return v1;
}
