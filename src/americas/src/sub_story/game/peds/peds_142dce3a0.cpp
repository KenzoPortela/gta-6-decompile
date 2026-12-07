#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce3a0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/network/network_141df2640.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463803a0 *class_1463803a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v28, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47;
    uint32_t v2, v22, v29;
    uint64_t v3, v4, v23, v24, v27, v30, v31;

    this->vt = ((struct class_1463803a0_vtbl *)((void *)&g_1463803a0));
    v1 = (void *)this->f0x98_64;
    v2 = this->f0x90_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    v21 = (void *)this->f0x88_64;
    v22 = this->f0x84_32;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            *(uint32_u *)(((char *)(v25)) + 12) = 0;
            v26 = ((char *)(v25)) + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v25)) + 8) = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 24;
        } while (v23 != v24);
        v21 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v28 = (void *)this->f0x78_64;
    v29 = this->f0x70_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 1808;
        v31 = 0;
        do {
            v32 = ((char *)(v28)) + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 24)));
            }
            v33 = ((char *)(v32)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 136)));
            }
            v34 = ((char *)(v32)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 248)));
            }
            v35 = ((char *)(v32)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 360)));
            }
            v36 = ((char *)(v32)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 472)));
            }
            v37 = ((char *)(v32)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 584)));
            }
            v38 = ((char *)(v32)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 696)));
            }
            v39 = ((char *)(v32)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 808)));
            }
            v40 = ((char *)(v32)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 920)));
            }
            v41 = ((char *)(v32)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1032)));
            }
            v42 = ((char *)(v32)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1144)));
            }
            v43 = ((char *)(v32)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1256)));
            }
            v44 = ((char *)(v32)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1368)));
            }
            v45 = ((char *)(v32)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1480)));
            }
            v46 = ((char *)(v32)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1592)));
            }
            v47 = ((char *)(v32)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v32)) + 1704)));
            }
            v31 = v31 + 1808;
        } while (v30 != v31);
        v28 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
