#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd1440.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/network/network_1419e58f0.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463801f0 *class_1463801f0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v27, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46;
    uint32_t v2, v28;
    uint64_t v3, v4, v21, v22, v23, v25, v26, v29, v30;

    this->vt = ((struct class_1463801f0_vtbl *)((void *)&g_1463801f0));
    v1 = (void *)this->f0xe8_64;
    v2 = this->f0xe0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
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
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)this->f0xe8_64;
    }
    this->f0xe4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    if (this->f0xda_16 != 0) {
        v21 = this->f0xd0_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (this->f0xca_16 != 0) {
        v22 = this->f0xc0_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (this->f0xba_16 != 0) {
        v23 = this->f0xb0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = ((char *)((void *)this)) + 136;
    if (this->f0xaa_16 != 0) {
        v25 = this->f0xa0_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(v24)));
    v26 = this->f0x90_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x90_64 = 0;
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
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
