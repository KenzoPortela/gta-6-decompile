#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193ef60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"

int32_t class_1465a60d0::vf28()
{
    uint64_t v1, v8, v12, v14, v16, v19, v20;
    uint32_t v2, v4, v7, v10, v11;
    struct s_14529f360_0 *v3;
    struct s_14193ef60_33 *v5;
    uint16_t v6;
    struct s_14193ef60_34 *v9;
    int32_t v13, v15, v18;
    struct s_14193ef60_36 *v17;
    uint8_t local_158[304];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v5 = (struct s_14193ef60_33 *)sub_144dd7540(v2);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
            v4 = 1;
            sub_144ecf9b0();
            return v4;
        }
    }
    if (sub_145418c10(v3, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312))) == 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    sub_14193f110(this);
    v7 = this->f0x240_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v12 = sub_144fa1860(*(uint32_u *)v1) + 3680;
    *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
    v13 = this->f0x68_32;
    if (v13 < 1) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v14 = (int64_t)v13 + 1;
    v15 = 0;
    do {
        v16 = *(uint64_u *)(((char *)((void *)this)) + (v14 << 3) + 16);
        if (v16 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v16;
            v15 = v15 + 1;
        }
        v14 = v14 - 1;
    } while (v14 > 1);
    if (v15 == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    do {
        v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v15 << 3) + 32)));
        if ((v17->f0xd0_32 & 0x7ff) == 255) break;
        v18 = v17->f0x68_32;
        v15 = v15 - 1;
        if (v18 < 1) continue;
        v19 = (int64_t)v18 + 1;
        do {
            v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
            if (v20 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v20;
                v15 = v15 + 1;
            }
            v19 = v19 - 1;
        } while (v19 > 1);
    } while (v15 != 0);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

void sub_14193f110(struct class_1465a60d0 *a1)
{
    struct s_14193f110_32 *v1;
    uint32_t v2, v7, v8, v9, v12, v13;
    struct s_14193f110_33 *v3;
    uint64_t v4, v6;
    struct s_14193f110_35 *v5;
    uint8_t v10, v14;
    struct s_14193f110_34 *v11;

    if (a1->f0x1e0_8 != 0) {
        return;
    }
    v1 = (struct s_14193f110_32 *)sub_14193f270(a1);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)));
    v2 = a1->f0x240_32;
    v3 = (struct s_14193f110_33 *)v1->f0x310_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (v3 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x240_32 = v9;
    }
    a1->f0x25c_32 = v1->f0x2f4_32;
    a1->f0x27c_32 = v1->f0x31c_32;
    v13 = v1->f0x324_32;
    if (a1->f0x298_32 != v13) {
        a1->f0x298_32 = v13;
    }
    v14 = v1->f0x318_8;
    if (a1->f0x2e8_8 != v14) {
        a1->f0x2e8_8 = v14;
    }
    a1->f0x1e0_8 = 1;
    return;
}

void *sub_14193f270(struct class_1465a60d0 *a1)
{
    struct s_14193f270_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_14193f270_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa1f8e597)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}
