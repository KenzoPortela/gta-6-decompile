#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5890.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_141bb5890(struct s_141bb5890_0 *a1)
{
    struct s_141bb5890_32 *v1;
    void *v2, *v7, *v12, *v17;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20;
    struct s_141bb5890_33 *v6;
    struct s_141bb5890_34 *v11;
    struct s_141bb5890_35 *v16;

    v1 = (struct s_141bb5890_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = v1->f0x0_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < v1->f0x1c_16);
            }
        }
    }
    v6 = (struct s_141bb5890_33 *)a1->f0x8_64;
    if (v6 != NULL) {
        sub_144e71130(v6->f0x18_32);
        v6->f0x1e_16 = 0;
        v6->f0x20_32 = 0;
        v7 = (void *)v6->f0x0_64;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)v6->f0x1c_16 << 6);
            if (v6->f0x1c_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = v6->f0x0_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < v6->f0x1c_16);
            }
        }
    }
    v11 = (struct s_141bb5890_34 *)a1->f0x10_64;
    if (v11 != NULL) {
        sub_144e71130(v11->f0x18_32);
        v11->f0x1e_16 = 0;
        v11->f0x20_32 = 0;
        v12 = (void *)v11->f0x0_64;
        if (v12 != NULL) {
            memset(v12, 0, (uint32_t)v11->f0x1c_16 << 6);
            if (v11->f0x1c_16 != 0) {
                v13 = 0;
                v14 = 42;
                do {
                    v13 = v13 + 1;
                    v15 = v11->f0x0_64 + v14;
                    *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v15 = 0;
                    *(uint16_u *)(v15 - 2) = 0xffff;
                    v14 = v14 + 64;
                } while (v13 < v11->f0x1c_16);
            }
        }
    }
    v16 = (struct s_141bb5890_35 *)a1->f0x18_64;
    if (v16 == NULL) {
        return;
    }
    sub_144e71130(v16->f0x18_32);
    v16->f0x1e_16 = 0;
    v16->f0x20_32 = 0;
    v17 = (void *)v16->f0x0_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)v16->f0x1c_16 << 6);
        if (v16->f0x1c_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = v16->f0x0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < v16->f0x1c_16);
        }
    }
    return;
}
