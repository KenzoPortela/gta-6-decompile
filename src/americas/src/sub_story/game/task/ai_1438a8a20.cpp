#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"

uint64_t class_146519000::vf94()
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v14, v15, v18, v19, v21, v22, v25, v26, v28;
    void *v2, *v9, *v16, *v23;
    struct s_1438a8a20_32 *v3;
    struct s_1433b88e0_0 *v6;
    struct s_1438a8a20_33 *v10;
    struct s_1433b88e0_0 *v13;
    struct s_1438a8a20_34 *v17;
    struct s_1433b88e0_0 *v20;
    struct s_1438a8a20_35 *v24;
    struct s_1433b88e0_0 *v27;
    uint64_t v29;
    uint8_t v30;

    v1 = this->f0x140_32;
    v2 = ((char *)((void *)this)) + 328;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1433b88e0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(v2)));
    v8 = this->f0x178_32;
    v9 = ((char *)((void *)this)) + 384;
    if (v8 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v8 ^ v12) > 0x1ffff) {
            v13 = NULL;
        } else {
            v14 = v10->f0x30_32;
            if ((v12 & v14) != v14) {
                v13 = NULL;
            } else {
                v13 = (struct s_1433b88e0_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    } else {
        v13 = NULL;
    }
    sub_1433b88e0(v13, ((struct s_140001830_35 *)(v9)));
    v15 = this->f0x198_32;
    v16 = ((char *)((void *)this)) + 416;
    if (v15 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((v15 ^ v19) > 0x1ffff) {
            v20 = NULL;
        } else {
            v21 = v17->f0x30_32;
            if ((v19 & v21) != v21) {
                v20 = NULL;
            } else {
                v20 = (struct s_1433b88e0_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
    } else {
        v20 = NULL;
    }
    sub_1433b88e0(v20, ((struct s_140001830_35 *)(v16)));
    v22 = this->f0x1e8_32;
    v23 = ((char *)((void *)this)) + 496;
    if (v22 != 0x1ffff) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v25 = v22 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((v22 ^ v26) > 0x1ffff) {
            v27 = NULL;
        } else {
            v28 = v24->f0x30_32;
            if ((v26 & v28) != v28) {
                v27 = NULL;
            } else {
                v27 = (struct s_1433b88e0_0 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
            }
        }
    } else {
        v27 = NULL;
    }
    v29 = sub_1433b88e0(v27, ((struct s_140001830_35 *)(v23)));
    if ((this->f0xc0_8 & 0x10) != 0) {
        v30 = (this->f0xca_8 >> 1) & 1;
        v29 = (v29 & 0xffffffffffffff00) | v30;
        if (this->f0x6a8_8 != v30) {
            this->f0x6a8_8 = v30;
        }
    }
    return v29;
}
