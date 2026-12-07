#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855060.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/streaming/streaming_14241e580.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void class_1461ded10::vf4()
{
    struct s_144855060_32 *v1;
    uint32_t v2, v6, v13, v17;
    void *v3, *v4, *v9, *v10, *v14, *v15, *v20, *v21;
    struct s_145ca9aa0_0 *v5;
    uint64_t v7, v8, v11, v18, v19, v22;
    struct s_144855060_33 *v12;
    struct s_145ca9aa0_0 *v16;

    sub_1407b1420(((struct class_1461de490 *)(this)));
    v1 = (struct s_144855060_32 *)this->f0xe8_64;
    v2 = this->f0xe4_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = (struct s_145ca9aa0_0 *)VCALL(v4, 45)(v4);
            sub_14241e580(v5, v1->f0xc_32, ((struct s_145ca9aa0_1 *)(v1->f0x10_64)));
            v1 = ((struct s_144855060_32 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_144855060_32 *)this->f0xe8_64;
        v6 = this->f0xe4_32;
        if (v6 != 0) {
            v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v8 = 0;
            do {
                v9 = ((char *)((void *)v1)) + v8;
                *(uint32_u *)(((char *)(v9)) + 12) = 0;
                v10 = ((char *)(v9)) + 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v9)) + 8) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v7 != v8);
            v1 = (struct s_144855060_32 *)this->f0xe8_64;
        }
    }
    this->f0xe4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    v12 = (struct s_144855060_33 *)this->f0xf8_64;
    v13 = this->f0xf4_32;
    if (v13 != 0) {
        v14 = ((char *)((void *)v12)) + (uint64_t)v13 * 24;
        do {
            v15 = (void *)v12->f0x0_64;
            v16 = (struct s_145ca9aa0_0 *)VCALL(v15, 45)(v15);
            sub_14241e580(v16, v12->f0xc_32, ((struct s_145ca9aa0_1 *)(v12->f0x10_64)));
            v12 = ((struct s_144855060_32 *)(((char *)((void *)v12)) + 24));
        } while (v12 != v14);
        v12 = (struct s_144855060_33 *)this->f0xf8_64;
        v17 = this->f0xf4_32;
        if (v17 != 0) {
            v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
            v19 = 0;
            do {
                v20 = ((char *)((void *)v12)) + v19;
                *(uint32_u *)(((char *)(v20)) + 12) = 0;
                v21 = ((char *)(v20)) + 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v20)) + 8) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 24;
            } while (v18 != v19);
            v12 = (struct s_144855060_33 *)this->f0xf8_64;
        }
    }
    this->f0xf4_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    return;
}
