#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4740.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522df0.h"
#include "americas/src/sub_story/game/network/network_14172d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_1463e5540::vf6()
{
    sub_1432c4760(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e5540__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b03540));
}

void sub_1432c4760(uint32_t a1)
{
    struct s_1432c4760_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v11, v15, v16, v17, v22;
    void *v4, *v5, *v21;
    uint64_t v6, v7, v13, v14, v18, v19, v20, v23;
    struct s_1432c4760_33 *v9;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14999f118));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1432c4760_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) {
                v10 = v3;
                break;
            }
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    } else {
        v11 = v1->f0x14_32;
        v12 = v11 - 1;
        if (v12 < 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v12;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_1432c4760_33 *)(((char *)(v5)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a1) {
                v10 = v11;
                break;
            }
            if (v17 > a1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    if (v10 != 0) {
        v18 = (uint64_t)v10 << 2;
        v19 = v18 - 4;
        v20 = 0;
        for (;;) {
            v21 = ((char *)(v4)) + v20;
            v22 = *(uint32_u *)v21;
            if ((v22 == 0 ? (uint64_t)v22 : (uint64_t)v5 + v22) == (uint64_t)v9) break;
            v20 = v20 + 4;
            if (v18 == v20) goto L_b25;
        }
        if (v19 != v20) {
            memmove(v21, ((char *)(v21)) + 4, v18 - v20 - 4);
            v10 = v1->f0x14_32;
        }
        v1->f0x14_32 = v10 - 1;
        v1->f0x22_8 = 1;
        v1->f0x21_8 = v2;
    }
L_b25:
    sub_1432c48e0(((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 48)));
    v23 = v9->f0x38_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v9->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v9))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64); return;
}

void sub_1432c48e0(struct s_1432c48e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 5392;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 24) = 40;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 360) = 40;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 696) = 40;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 1032) = 40;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 1368) = 40;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 1704) = 40;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 2040) = 40;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 2376) = 40;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 2712) = 40;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 3048) = 40;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 3384) = 40;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 3720) = 40;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 4056) = 40;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 4392) = 40;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 4728) = 40;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 5064) = 40;
            }
            v4 = v4 + 5392;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_1463ea1c0 *class_1463ea1c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea1c0_vtbl *)((void *)&g_1463ea1c0));
    if (*(uint64_u *)&g_14999f118 == (uint64_t)this) {
        *(uint64_u *)&g_14999f118 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463ea1c0::vf3()
{
    uint32_t v1, v6;
    void *v2, *v5, *v8;
    uint64_t v3, v4;
    bool v7;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = *(ptr_u *)&g_14ab83ec0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v4);
        v7 = v6 == 0;
        v8 = (void *)(v7 ? (uint64_t)v6 : (uint64_t)v5 + v6);
        if (*(uint8_t *)(((char *)(v8)) + 26) == 1) {
            ((struct class_1463ea180 *)((struct class_1463ea180 *)v8))->vf4((uint64_t)(0));
            v5 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v7 ? (uint64_t)v6 : (uint64_t)v5 + v6) + 26) = 0;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    this->f0x24_8 = 0;
    return;
}

struct class_1463ea180 *class_1463ea180::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    sub_1432c48e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
