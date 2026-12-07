#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a4c80.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/system/system_140faf770.h"
#include "americas/src/sub_story/game/audio/audio_1411a4660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1454ff520.h"
#include "americas/src/sub_story/game/audio/audio_145ed5bd0.h"

void class_1463d5e70::vf7()
{
    uint64_t rdx;
    uint8_t v1, v7, v12;
    void *v2, *v5, *v8, *v10, *v13, *v16, *v20, *v22, *v24, *v30;
    uint64_t v3, v4, v6, v14, v15, v17, v21, v23, v25, v26, v27, v29, v31;
    struct class_14640af60 *v9;
    struct s_1411a4c80_32 *v11;
    uint32_t v18;
    uint16_t v19, v28;
    uint8_t local_98[48];

    if (this->f0x11e_8 != 0) {
        return;
    }
    ((struct class_1463d5e20 *)((struct class_1463d5e20 *)this))->vf7(rdx);
    *(uint16_u *)&local_98[36] = 0;
    *(uint32_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 6;
    v1 = this->f0x171_8;
    if (v1 != 0) {
        v2 = (void *)this->f0x188_64;
        v3 = 0;
        for (;;) {
            v4 = v3 << 3;
            v5 = ((char *)(v2)) + v4;
            v6 = *(int32_u *)v5;
            v3 = v3 + 1;
            *(uint32_u *)&local_98[44] = v3;
            *(uint8_t *)(local_98 + v6 + 32) = 1;
            *(uint64_u *)(local_98 + v4 + 48) = *(uint64_u *)v5;
            if (v1 == v3) break;
        }
    } else {
        v3 = 0;
    }
    v7 = this->f0xf4_8;
    if (v7 != 0) {
        v8 = (void *)this->f0x30_64;
        v9 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
        v10 = ((char *)(v8)) + ((uint64_t)v7 << 3);
        for (;;) {
            v11 = (struct s_1411a4c80_32 *)sub_1411a4660(v9, *(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4));
            if (v11 != NULL) {
                v12 = v11->f0x171_8;
                if (v12 != 0) {
                    v13 = (void *)v11->f0x188_64;
                    v14 = 0;
                    v15 = (uint32_t)v3;
                    for (;;) {
                        v16 = ((char *)(v13)) + (v14 << 3);
                        v17 = (uint64_t)local_98 + *(int32_u *)v16 + 32;
                        if (*(uint8_t *)v17 == 0) {
                            v18 = v15 + 1;
                            *(uint8_t *)v17 = 1;
                            *(uint32_u *)&local_98[44] = v18;
                            *(uint64_u *)(local_98 + ((uint64_t)(uint32_t)v15 << 3) + 48) = *(uint64_u *)v16;
                            v15 = v18;
                            v3 = v18;
                        }
                        v14 = v14 + 1;
                        if (v12 == v14) break;
                    }
                }
            }
            v8 = ((char *)(v8)) + 8;
            if (v8 == v10) break;
        }
    }
    if ((uint32_t)v3 == 0) {
        return;
    }
    if ((uint32_t)v3 > this->f0x19a_16) {
        v19 = this->f0x198_16;
        v20 = (void *)this->f0x190_64;
        v21 = (int64_t)(int32_t)v3 << 3;
        v22 = (void *)sub_144d9c140(4, v21);
        memcpy(v22, v20, (uint64_t)v19 << 3);
        if ((uint32_t)v3 != v19) {
            v23 = (uint32_t)v19 << 3;
            v24 = ((char *)(v22)) + v23;
            v25 = v21 - v23;
            do {
                if (v24 != NULL) {
                    sub_1407cc710(v24);
                }
                v24 = ((char *)(v24)) + 8;
                v25 = v25 - 8;
            } while (v25 != 0);
        }
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        this->f0x19a_16 = v3;
        this->f0x190_64 = (uint64_t)v22;
    }
    v26 = (uint64_t)(uint32_t)v3 << 3;
    v27 = 0;
    do {
        v28 = this->f0x198_16;
        if (v28 == this->f0x19a_16) {
            sub_145ed5bd0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 400)), (uint64_t)v28 + 16, v28);
            v29 = this->f0x198_16;
        } else {
            v29 = v28;
        }
        v30 = (void *)this->f0x190_64;
        this->f0x198_16 = v29 + 1;
        v31 = v27 + 8;
        *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v29 << 3)) = *(uint64_u *)(local_98 + v27 + 48);
        v27 = v31;
    } while (v26 != v27);
    return;
}
