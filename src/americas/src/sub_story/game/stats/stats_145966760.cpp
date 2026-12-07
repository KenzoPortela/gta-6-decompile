#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145966760.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/streaming/streaming_14107c280.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966b10.h"
#include "americas/src/sub_story/game/stats/stats_145966b90.h"

void class_1463b4560::dtor()
{
    uint64_t v1, v2, v3, v7, v11, v14, v16, v22, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35;
    void *v4, *v5, *v9, *v18, *v19, *v20, *v28;
    uint16_t v6, v8, v10, v12, v15, v17, v21, v23;
    struct s_142fce9c0_0 *v13;

    this->vt = ((struct class_1463b4560_vtbl *)((void *)&g_1463b4560));
    v1 = this->f0x48_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    v2 = this->f0x50_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = this->f0x58_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    v4 = (void *)this->f0x138_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x190_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = this->f0x1b0_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(this->f0x1a8_64 + (v7 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                v8 = this->f0x1b0_16;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    v10 = this->f0x1c0_16;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        for (;;) {
            v13 = ((struct s_142fce9c0_0 *)(*(ptr_u *)(this->f0x1b8_64 + (v11 << 3))));
            if (v13 != NULL) {
                sub_142fce9c0(v13);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 80);
                v12 = this->f0x1c0_16;
            }
            v11 = v11 + 1;
            if (v11 >= v12) break;
        }
    }
    v14 = this->f0x1d0_64;
    if (v14 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 12);
    }
    v15 = this->f0x1e8_16;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = *(ptr_u *)(this->f0x1e0_64 + (v16 << 3));
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1);
                v17 = this->f0x1e8_16;
            }
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v19 = (void *)this->f0x200_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1);
    }
    v20 = (void *)this->f0x208_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    v21 = this->f0x280_16;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        for (;;) {
            v24 = *(uint64_u *)(this->f0x278_64 + (v22 << 3));
            if (v24 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                v23 = this->f0x280_16;
            }
            v22 = v22 + 1;
            if (v22 >= v23) break;
        }
    }
    v25 = this->f0x2a0_64;
    if (v25 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
    }
    v26 = this->f0x2a8_64;
    if (v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
    }
    v27 = this->f0x2d0_64;
    if (v27 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 24);
    }
    v28 = (void *)this->f0x2d8_64;
    if (v28 != NULL) {
        VCALL(v28, 0)(v28, 1);
    }
    if (this->f0x29a_16 != 0) {
        v29 = this->f0x290_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (this->f0x282_16 != 0) {
        v30 = this->f0x278_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    sub_145966b10(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 584)));
    sub_145966b10(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 536)));
    if (this->f0x1fa_16 != 0) {
        v31 = this->f0x1f0_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (this->f0x1ea_16 != 0) {
        v32 = this->f0x1e0_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (this->f0x1c2_16 != 0) {
        v33 = this->f0x1b8_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v34 = this->f0x1a8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    sub_145966b90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
    v35 = this->f0x188_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x188_64 = 0;
    return;
}
