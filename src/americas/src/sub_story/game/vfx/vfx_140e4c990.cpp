#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140e4c990.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_140e4ce30.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1461fa540::vf10(void *a2)
{
    struct class_1461fc7d0 *v1;
    uint16_t v2;
    int32_t v3, v4, v7, v14, v15, v19, v22, v24, v26, v28, v29, v30, v33;
    uint32_t v5, v6, v8, v9, v13, v16, v17, v18, v20, v23, v25, v34, v35, v36;
    uint64_t v10, v11, v12, v21, v27, v31, v32, v38;
    void *v37;

    v1 = (struct class_1461fc7d0 *)sub_1412f7540(((struct class_1461fc7d0 *)(*(uint64_u *)a2)));
    v1->vt->vf4(v1);
    v2 = this->f0x30_16;
    if (v2 != 0) {
        if (this->f0x40_8 != 1) {
            v3 = v1->f0xac_32;
            if (__builtin_expect(!!(v3 <= 31), 0)) {
                v4 = v3;
                v5 = 0;
                do {
                    if (__builtin_expect(!!(v4 > 31), 0)) {
                        v4 = 32;
                    } else {
                        v6 = v1->f0xa4_32;
                        v7 = v6 == 31 ? 0 : v6 + 1;
                        v8 = v4 + 1;
                        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 36) = v5;
                        v1->f0xa4_32 = v7;
                        v1->f0xac_32 = v8;
                        v4 = v8;
                    }
                    v9 = v5 + 1;
                    v5 = v9;
                } while (v2 != v5);
            }
        } else {
            v11 = *(uint64_u *)&g_146df5b88;
            v10 = v1->f0xac_32;
            v12 = v10;
            v13 = 0;
            do {
                v14 = v10 + 1;
                v11 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                v15 = f32_to_i32_trunc((float)v14 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
                if (v15 == 0) {
                    if (__builtin_expect(!!((uint32_t)v10 == 32), 1)) {
                        v10 = 32;
                    } else {
                        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v1->f0xa8_32 << 2) + 36) = v13;
                        v16 = v1->f0xa8_32;
                        v17 = v1->f0xac_32 + 1;
                        v1->f0xa8_32 = v16 == 0 ? 31 : v16 - 1;
                        v1->f0xac_32 = v17;
                        v10 = v17;
                        v12 = v17;
                    }
                } else if ((uint32_t)v10 == (uint32_t)v15) {
                    if ((int32_t)v10 <= 31) {
                        v18 = v1->f0xa4_32;
                        v19 = v18 == 31 ? 0 : v18 + 1;
                        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v19 << 2) + 36) = v13;
                        v1->f0xa4_32 = v19;
                        v1->f0xac_32 = v14;
                        v10 = (uint32_t)v14;
                        v12 = (uint32_t)v14;
                    }
                } else {
                    v20 = v1->f0xa8_32;
                    if ((int32_t)v12 > 31) {
                        v21 = v20;
                    } else {
                        v22 = v20 + (uint32_t)v12;
                        v23 = v1->f0xa4_32;
                        v24 = v23 == 31 ? 0 : v23 + 1;
                        v25 = (uint32_t)v12 + 1;
                        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v24 << 2) + 36) = *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)(v22 - ((v22 > -1 ? (uint32_t)v22 : (uint32_t)(v20 + v12 + 31)) & 0xffffffe0)) << 2) + 36);
                        v1->f0xa4_32 = v24;
                        v1->f0xac_32 = v25;
                        v12 = v25;
                        v21 = v1->f0xa8_32;
                    }
                    v26 = v12 - 2;
                    v27 = (uint32_t)(v12 + v21 - 1);
                    v28 = v26;
                    while (v28 > v15) {
                        v29 = v27 - 1;
                        v30 = v28 - 1;
                        v31 = (uint64_t)v1 + ((int64_t)(int32_t)(v27 + -((v29 > -1 ? (uint32_t)v29 : (uint32_t)(v27 + 30)) & 0xffffffe0) - 1) << 2) + 36;
                        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)((uint32_t)v27 - (((int32_t)v27 > -1 ? (uint32_t)v27 : (uint32_t)(v27 + 31)) & 0xffffffe0)) << 2) + 36) = *(uint32_u *)v31;
                        v27 = (uint32_t)v29;
                        v28 = v30;
                    }
                    v32 = (uint32_t)v15 + v21;
                    v33 = v32 + 1;
                    *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)(v33 - ((v33 > -1 ? (uint32_t)v33 : (uint32_t)(v32 + 32)) & 0xffffffe0)) << 2) + 36) = v13;
                    v10 = (uint32_t)v12;
                }
                v34 = v13 + 1;
                v13 = v34;
            } while (v13 != v2);
            *(uint64_u *)&g_146df5b88 = v11;
        }
    }
    v35 = v1->f0x20_32;
    if (v35 != -1) {
        v36 = v35;
    } else {
        sub_140e4ccc0(this, v1);
        v36 = v1->f0x20_32;
    }
    v37 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)v36 << 3));
    VCALL(v37, 10)(v37, ((char *)((void *)v1)) + 24);
    v38 = v1->f0x8_64;
    *(uint64_u *)(v1->f0x18_64 + 8) = v38;
    *(ptr_u *)a2 = v1;
    return v38;
}

void class_1461fc7d0::vf4()
{
    void *v1;

    sub_140e4ced0(((struct class_1461fc7a0 *)(this)));
    this->f0xac_32 = 0;
    this->f0xa4_64 = 0;
    this->f0x20_32 = 0xffffffff;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    this->f0x18_64 = 0;
    return;
}

uint64_t class_14634cc30__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 152);
    }
    return a1;
}

uint64_t sub_140e4ccc0(struct class_1461fa540 *a1, struct s_140e4ccc0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v10, v11, v14;
    int32_t v4, v7, v8, v9, v13, v19;
    uint32_t v6, v12, v15, v16, v17, v18, v20;
    void *v21;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x40_8 != 1) {
        v2 = 1;
    } else {
        v4 = (uint32_t)a1->f0x30_16 - 2;
        v3 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v2 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + 1;
    }
    v6 = a2->f0xa8_32;
    v7 = a2->f0xac_32;
    v8 = (uint32_t)v2 + v6;
    v9 = v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v2 + v6 + 31)) & 0xffffffe0);
    a2->f0x20_32 = *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v9 << 2) + 36);
    if (v7 <= (int32_t)v2) {
        v10 = (uint32_t)v9;
    } else {
        v11 = (uint32_t)v8;
        v12 = v7 - (uint32_t)v2;
        do {
            v13 = v11 + 1;
            v14 = (uint64_t)a2 + ((int64_t)(int32_t)(v11 + -((v13 > -1 ? (uint32_t)v13 : (uint32_t)(v11 + 32)) & 0xffffffe0) + 1) << 2) + 36;
            v15 = *(uint32_u *)v14;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)((uint32_t)v11 - (((int32_t)v11 > -1 ? (uint32_t)v11 : (uint32_t)(v11 + 31)) & 0xffffffe0)) << 2) + 36) = v15;
            v11 = (uint32_t)v13;
            v12 = v12 - 1;
        } while (v12 != 0);
        v2 = (uint32_t)v13;
        v10 = v15;
    }
    a2->f0xac_32 = v7 - 1;
    v16 = a2->f0xa4_32;
    v17 = v16 != 0 ? v16 - 1 : 31;
    a2->f0xa4_32 = v17;
    if (__builtin_expect(!!(v7 > 32), 0)) {
        v18 = a2->f0x20_32;
    } else {
        v19 = v17 != 31 ? v17 + 1 : 0;
        v20 = a2->f0x20_32;
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v19 << 2) + 36) = v20;
        a2->f0xa4_32 = v19;
        a2->f0xac_32 = v7;
        v18 = v20;
    }
    v21 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)v18 << 3));
    return VCALL(v21, 10)(v21, ((char *)((void *)a2)) + 24, v2, v10);
}
