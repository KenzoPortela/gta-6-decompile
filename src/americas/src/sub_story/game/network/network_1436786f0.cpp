#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436786f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/camera/camera_14203eea0.h"
#include "americas/src/sub_story/game/network/network_1436786e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485000 *class_146485000::deleting_dtor(uint32_t a2)
{
    ((struct class_146484e20 *)((struct class_146484e20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146485000__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xeccf1226 && a2 != 0xf7a75341) {
        v1 = (a2 == 0x91bfffd6) | (a2 == 0x3cd06ff4);
    }
    return v1;
}

void *class_146485000__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf7a75341;
    return a2;
}

void *sub_143678760(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xeccf1226;
    return a2;
}

uint64_t class_146484e20::vf14(struct s_140007b80_0 *a2)
{
    uint64_t v1, v5, v6, v7, v8;
    struct s_143678770_32 *v2;
    uint32_t v3;
    struct s_143678770_33 *v4;
    int32_t v9;

    if (this->f0x20_16 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
        v3 = 0;
        do {
            v4 = ((struct s_140001830_35 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8)));
            if (v4 != NULL) {
                v5 = v4->f0x10_64;
                if (v5 != 0) {
                    v6 = a2->f0x0_64;
                    v7 = a2->f0x8_64;
                    if (v6 == 0) {
                        v8 = ((fn_t)v7)(v5);
                    } else {
                        v8 = ((fn_t)v7)(v6, v5);
                    }
                    if ((uint8_t)v8 != 0) {
                        return v4->f0x10_64;
                    }
                }
            }
            v9 = v3 + 1;
            if (v9 < v2->f0x10_16) {
                v3 = v9;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
        v1 = 0;
    }
    return v1;
}

void sub_143678800(struct s_143678800_0 *a1, struct s_143678800_1 *a2)
{
    struct s_143678800_32 *v1;
    uint32_t v2;
    struct s_143678800_33 *v3;
    uint64_t v4, v5, v6, v7;
    int32_t v8;

    if (a1->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140001830_35 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
        if (v3 != NULL) {
            v4 = v3->f0x10_64;
            if (v4 != 0) {
                v5 = a2->f0x0_64;
                v6 = a2->f0x8_64;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v7 = ((fn_t)v6)(v4);
                } else {
                    v7 = ((fn_t)v6)(v5, v4);
                }
                if ((uint8_t)v7 != 0) break;
            }
        }
        v8 = v2 + 1;
        if (v8 < v1->f0x10_16) {
            v2 = v8;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_143678880(struct s_143678880_0 *a1, struct s_143678880_1 *a2)
{
    struct s_143678880_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    struct s_143678880_33 *v4;
    int32_t v10, v12;
    bool v11;

    if (a1->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 16));
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)(v3 + 8)));
        if (v4 == NULL) goto continue_b8;
        v5 = v4->f0x10_64;
        if (v5 == 0) goto continue_b8;
        v6 = *(uint32_u *)v3;
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (v7 == 0) {
            v9 = ((fn_t)v8)(v6, v5);
        } else {
            v9 = ((fn_t)v8)(v7, v6, v5);
        }
        if ((uint8_t)v9 != 0) break;
    continue_b8:
        v10 = v2 + 1;
        v11 = v10 >= v1->f0x10_16;
        v12 = v11 ? 0 : v10;
        v1 = v11 ? NULL : v1;
        v2 = v12;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

uint64_t class_146484e20::vf19()
{
    struct s_143678910_32 *v1, *v2;
    uint32_t v3, v12;
    float v4, v11, v13, v16;
    struct s_143678910_33 *v5;
    int32_t v6, v8, v17, v19;
    bool v7, v18;
    uint64_t v9, v10, v15;
    struct s_143678910_34 *v14;

    if (this->f0x20_16 == 0) {
        return 0;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = v1;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = ((struct s_1413c23b0_1 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8)));
        if (v5 != NULL && v5->f0x10_64 != 0) {
            v4 = v4 + v5->f0x8_f32;
        }
        v6 = v3 + 1;
        v7 = v6 >= v2->f0x10_16;
        v8 = v7 ? 0 : v6;
        v2 = v7 ? NULL : v2;
        v3 = v8;
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = v4 * 3.051851e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff);
    v12 = 0;
    v13 = 0.0f;
    for (;;) {
        v14 = ((struct s_1413c23b0_1 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v12 << 4) + 8)));
        if (v14 == NULL) goto continue_b10;
        v15 = v14->f0x10_64;
        if (v15 != 0) {
            v16 = v13 + v14->f0x8_f32;
            if (v16 >= v11) break;
            v13 = v16;
        }
    continue_b10:
        v17 = v12 + 1;
        v18 = v17 >= v1->f0x10_16;
        v19 = v18 ? 0 : v17;
        v1 = v18 ? NULL : v1;
        if (((v1 != NULL) | (v19 != 0)) == 0) {
            v15 = 0;
            break;
        }
        v12 = v19;
    }
    return v15;
}

void class_146484e20::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_146484e20_vtbl *)((void *)&g_146484e20));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0x18_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_146484e20 *class_146484e20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
