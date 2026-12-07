#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142881cf0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/streaming/streaming_142881c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fba00 *class_1462fba00::deleting_dtor(uint32_t a2)
{
    struct s_142881cf0_32 *v1;
    uint32_t v2, v6, v13;
    uint64_t v3, v4, v7, v8, v11, v14, v15, v18, v19, v20;
    void *v5, *v9, *v10, *v12, *v16, *v17;

    this->vt = ((struct class_1462fba00_vtbl *)((void *)&g_1462fba00));
    v1 = (struct s_142881cf0_32 *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v1->f0x34_32 = 0;
            v4 = v1->f0x38_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v5 = (void *)v1->f0x20_64;
            v6 = v1->f0x1c_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                v8 = 0;
                do {
                    v9 = ((char *)(v5)) + v8;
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
                v5 = (void *)v1->f0x20_64;
            }
            v1->f0x1c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 0;
            v1 = ((struct s_142461f90_38 *)(((char *)((void *)v1)) + 64));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142881cf0_32 *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v12 = (void *)this->f0x30_64;
    v13 = this->f0x2c_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 12) = 0;
            v17 = ((char *)(v16)) + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(((char *)(v16)) + 8) = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v19 = this->f0x20_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v20 = this->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
