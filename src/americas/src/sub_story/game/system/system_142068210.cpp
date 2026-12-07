#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142068210.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c39b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8350.h"
#include "americas/src/sub_story/game/frontend/frontend_145434d50.h"

struct class_146546070 *class_146546070::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37;
    uint32_t v2, v38;
    uint64_t v3, v4, v39, v40, v42, v43;
    struct s_142068210_33 *v6;
    struct s_142068210_34 *v8;
    struct s_142068210_35 *v10;
    struct s_142068210_36 *v12;
    struct s_142068210_37 *v14;
    struct s_142068210_38 *v16;
    struct s_142068210_39 *v18;
    struct s_142068210_40 *v20;
    struct s_142068210_41 *v22;
    struct s_142068210_42 *v24;
    struct s_142068210_43 *v26;
    struct s_142068210_44 *v28;
    struct s_142068210_45 *v30;
    struct s_142068210_46 *v32;
    struct s_142068210_47 *v34;
    struct s_142068210_48 *v36;
    struct s_142068210_32 *v41;

    this->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x50_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 2576;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 64)))->dtor();
                v6 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 16)));
                if (v6 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v6->f0x30_64)));
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 224)))->dtor();
                v8 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 176)));
                if (v8 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v8->f0x30_64)));
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 384)))->dtor();
                v10 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 336)));
                if (v10 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v10->f0x30_64)));
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 544)))->dtor();
                v12 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 496)));
                if (v12 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v12->f0x30_64)));
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 704)))->dtor();
                v14 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 656)));
                if (v14 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v14->f0x30_64)));
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 864)))->dtor();
                v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 816)));
                if (v16 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1024)))->dtor();
                v18 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 976)));
                if (v18 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v18->f0x30_64)));
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1184)))->dtor();
                v20 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1136)));
                if (v20 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1344)))->dtor();
                v22 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1296)));
                if (v22 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v22->f0x30_64)));
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1504)))->dtor();
                v24 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1456)));
                if (v24 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v24->f0x30_64)));
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1664)))->dtor();
                v26 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1616)));
                if (v26 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v26->f0x30_64)));
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1824)))->dtor();
                v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1776)));
                if (v28 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 1984)))->dtor();
                v30 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 1936)));
                if (v30 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v30->f0x30_64)));
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 2144)))->dtor();
                v32 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 2096)));
                if (v32 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 2304)))->dtor();
                v34 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 2256)));
                if (v34 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v34->f0x30_64)));
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b26;
            *(uint8_t *)v35 = 128;
            ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v5 + 2464)))->dtor();
            v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 2416)));
            if (v36 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
            }
        continue_b26:
            v4 = v4 + 2576;
        } while (v3 != v4);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v37 = (void *)this->f0x48_64;
    v38 = this->f0x44_32;
    if (v38 != 0) {
        v39 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 5);
        v40 = 0;
        do {
            v41 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v37)) + v40)));
            if (v41 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v41->f0x30_64)));
            }
            v40 = v40 + 48;
        } while (v39 != v40);
        v37 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v42 = this->f0x38_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v43 = this->f0x28_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
