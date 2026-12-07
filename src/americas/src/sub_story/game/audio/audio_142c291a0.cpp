#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c291a0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d020.h"
#include "americas/src/sub_story/game/audio/audio_142c29170.h"
#include "americas/src/sub_story/game/audio/audio_142c29360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cb20 *class_14634cb20::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v11, *v12;
    uint32_t v2, v6, v10, v13;
    struct s_142c29360_0 *v3;
    uint64_t v4, v8, v14, v15;
    struct s_142c29360_0 *v7;
    struct s_142c291a0_32 *v9;

    this->vt = ((struct class_14634cb20_vtbl *)((void *)&g_14634cb20));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = ((struct s_140095400_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_142c29360(v3);
            v3 = ((struct s_140095400_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v5 = (void *)this->f0x20_64;
    v6 = this->f0x1c_32;
    if (v6 != 0) {
        v7 = ((struct s_140095400_0 *)(((char *)(v5)) + 8));
        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            sub_142c29360(v7);
            v7 = ((struct s_140095400_0 *)(((char *)((void *)v7)) + 24));
            v8 = v8 - 24;
        } while (v8 != 0);
        v5 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v9 = (struct s_142c291a0_32 *)this->f0x10_64;
    v10 = this->f0xc_32;
    if (v10 != 0) {
        v11 = ((char *)((void *)v9)) + (uint64_t)v10 * 24;
        do {
            v12 = (void *)v9->f0x10_64;
            v13 = v9->f0xc_32;
            if (v13 != 0) {
                v14 = (uint64_t)v13 << 4;
                v15 = 0;
                do {
                    sub_14094d020(((void *)(*(uint64_u *)(((char *)(v12)) + v15 + 8))));
                    v15 = v15 + 16;
                } while (v14 != v15);
                v12 = (void *)v9->f0x10_64;
            }
            v9->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            v9->f0x8_32 = 0;
            v9->f0x10_64 = 0;
            v9 = ((struct s_14000cce0_41 *)(((char *)((void *)v9)) + 24));
        } while (v9 != v11);
        v9 = (struct s_142c291a0_32 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
