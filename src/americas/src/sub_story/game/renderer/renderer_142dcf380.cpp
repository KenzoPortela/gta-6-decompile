#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf380.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380310 *class_146380310::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v13, *v17, *v18, *v20, *v24, *v25, *v27, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46;
    uint32_t v2, v14, v21, v28;
    uint64_t v3, v5, v8, v10, v12, v15, v16, v19, v22, v23, v26, v29, v30;
    uint32_t local_44;

    this->vt = ((struct class_146380310_vtbl *)((void *)&g_146380310));
    v1 = (void *)this->f0xa8_64;
    v2 = this->f0xa0_32;
    if (v2 != 0) {
        local_44 = a2;
        v3 = (uint64_t)v2 * 2320 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 144;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b11;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 20) = 0;
                v9 = ((char *)(v6)) - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v6)) - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v6)) - 92) = 0;
                v11 = ((char *)(v6)) - 88;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v6)) - 96) = 0;
                *(uint64_u *)v11 = 0;
            continue_b11:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 144;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 2320;
            v4 = ((char *)(v4)) + 2320;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v13 = (void *)this->f0x98_64;
    v14 = this->f0x94_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 5;
        v16 = 0;
        do {
            v17 = ((char *)(v13)) + v16;
            *(uint32_u *)(((char *)(v17)) + 12) = 0;
            v18 = ((char *)(v17)) + 16;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v17)) + 8) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 32;
        } while (v15 != v16);
        v13 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    v20 = (void *)this->f0x88_64;
    v21 = this->f0x84_32;
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
        v23 = 0;
        do {
            v24 = ((char *)(v20)) + v23;
            *(uint32_u *)(((char *)(v24)) + 12) = 0;
            v25 = ((char *)(v24)) + 16;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(((char *)(v24)) + 8) = 0;
            *(uint64_u *)v25 = 0;
            v23 = v23 + 24;
        } while (v22 != v23);
        v20 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v27 = (void *)this->f0x78_64;
    v28 = this->f0x70_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 1808;
        v30 = 0;
        do {
            v31 = ((char *)(v27)) + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 24)));
            }
            v32 = ((char *)(v31)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 136)));
            }
            v33 = ((char *)(v31)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 248)));
            }
            v34 = ((char *)(v31)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 360)));
            }
            v35 = ((char *)(v31)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 472)));
            }
            v36 = ((char *)(v31)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 584)));
            }
            v37 = ((char *)(v31)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 696)));
            }
            v38 = ((char *)(v31)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 808)));
            }
            v39 = ((char *)(v31)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 920)));
            }
            v40 = ((char *)(v31)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1032)));
            }
            v41 = ((char *)(v31)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1144)));
            }
            v42 = ((char *)(v31)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1256)));
            }
            v43 = ((char *)(v31)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1368)));
            }
            v44 = ((char *)(v31)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1480)));
            }
            v45 = ((char *)(v31)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1592)));
            }
            v46 = ((char *)(v31)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v31)) + 1704)));
            }
            v30 = v30 + 1808;
        } while (v29 != v30);
        v27 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
