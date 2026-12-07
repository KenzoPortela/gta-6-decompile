#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a43da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void class_1463536a0::sub_141a43da0()
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v18, v20, v21;
    struct s_141a43da0_32 *v2;
    void *v7, *v8, *v12, *v13, *v16;
    struct s_141a43da0_33 *v9;
    uint64_t v14, v15, v17, v22;
    struct s_141a43da0_34 *v19;
    uint8_t v23;
    uint8_t local_38[16];

    if (this->f0x4c_32 == 1) {
        v1 = *(uint32_u *)this->f0x50_64;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                v5 = v1 & 0xfffe0000;
                v6 = v4 & 0x7fe0000;
                if (v6 == v5) {
                    v7 = (void *)v2->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                        v9 = (struct s_141a43da0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v8)) + 156));
                        if (v9 != NULL) {
                            v10 = v9->f0x14_32;
                            if (((uint8_t)v10 & 8) != 0) {
                                v9->f0x14_32 = v10 & 0xfffffff7;
                                if ((v9->f0x30_64 | v9->f0x20_64) != 0) {
                                    ((fn_t)v9->f0x38_64)(((char *)((void *)v9)) + 32, 35, v5, v6);
                                }
                            }
                        }
                        if ((this->f0x21e_8 & 1) != 0) {
                            sub_142cb8040(v8);
                        }
                    }
                }
            }
        }
    }
    *(uint128_t *)local_38 = 0;
    v11 = this->f0x3c_32;
    if (v11 != 0) {
        v12 = (void *)this->f0x40_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(local_38)), v11);
        v13 = *(ptr_u *)&local_38[8];
        v14 = (uint64_t)v11 << 2;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (v16 != NULL) {
                *(uint32_u *)v16 = *(uint32_u *)(((char *)(v12)) + v15);
            }
            v15 = v15 + 4;
        } while (v14 != v15);
        v17 = 0;
        do {
            v18 = *(uint32_u *)(((char *)(v13)) + (v17 << 2));
            if (v18 == 0x1ffff) goto continue_b25;
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) goto continue_b25;
            if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b25;
            v22 = v19->f0x0_64;
            if (v22 != 0) {
                sub_142cb8090(v22 + v20 * v19->f0x8_32);
            }
        continue_b25:
            v17 = v17 + 1;
        } while (v17 < v11);
    } else {
        v13 = NULL;
    }
    if (__builtin_expect(!!(this->f0x154_32 == 0 && this->f0x218_32 - 2 < 3), 0)) {
        v23 = this->f0x21c_8 + 1;
        this->f0x21c_8 = v23;
        if (v23 >= 5) {
            this->f0x21c_8 = 0;
            this->f0x21e_8 = this->f0x21e_8 & 0xef;
        }
    }
    this->vt->vf35(this, 0);
    this->sub_141a43fa0();
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13))); return;
    }
    return;
}

void class_1463536a0::sub_141a43fa0()
{
    uint32_t v1;

    v1 = this->f0x154_32;
    if (v1 == 1 || (v1 != 2 && (this->f0x21e_8 & 0x10) != 0)) {
        this->f0x218_32 = 0;
    } else {
        this->f0x218_32 = 5;
    }
    this->f0x220_32 = *(uint32_u *)&g_14abbef40;
    return;
}
