#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141913ee0(void)
{
    uint8_t v1, v2, v3, v5, v7, v8, v9;
    struct s_141913ee0_32 *v4;
    uint32_t v6, v13, v20;
    uint16_t v10, v17, v24;
    void *v11, *v14, *v18, *v21;
    struct s_141913ee0_33 *v12;
    uint64_t v15, v16, v22, v23, v25;
    struct s_141913ee0_34 *v19;
    uint8_t local_68[3];
    uint8_t local_64[28];
    uint8_t local_48[8];

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab7a319 == 0), 1)) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab7a0e8;
    v2 = *(uint8_t *)&g_14ab7a118;
    v3 = *(uint8_t *)&g_14ab7a148;
    v4 = ((struct s_141913ee0_32 *)(*(ptr_u *)&g_14ab77c60));
    *(ptr_u *)&local_64[20] = local_48;
    *(uint32_u *)&local_64[12] = 8;
    *(uint8_t *)local_48 = v1;
    *(uint8_t *)&local_48[1] = v2;
    *(uint8_t *)&local_48[2] = v3;
    v5 = *(uint8_t *)&g_14ab7a1a8;
    v6 = *(uint32_u *)&g_14ab77c5c;
    *(uint8_t *)&local_48[3] = *(uint8_t *)&g_14ab7a178;
    *(uint8_t *)&local_48[4] = v5;
    v7 = *(uint8_t *)&g_14ab7a208;
    *(uint8_t *)&local_48[6] = v7;
    *(uint8_t *)&local_48[5] = *(uint8_t *)&g_14ab7a1d8;
    v8 = *(uint8_t *)&g_14ab7a238;
    *(uint32_u *)&local_64[16] = 8;
    *(uint32_u *)&g_14ab787f4 = 0;
    *(uint32_u *)&g_14ab78804 = 0;
    *(uint8_t *)&local_48[7] = v8;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        *(uint8_t *)&g_14ab7a319 = 0;
        *(uint8_t *)&g_14ab7a317 = 1;
    } else {
        *(ptr_u *)&local_64[4] = ((char *)((void *)v4)) + (uint64_t)v6 * 48;
        do {
            sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_64)), v4->f0x18_32);
            v9 = *(uint8_t *)&local_64[2];
            if (v9 == 0) goto continue_b20;
            v10 = *(uint16_u *)local_64;
            if (v10 == 0) goto continue_b20;
            v11 = (void *)v4->f0x28_64;
            if (v11 != NULL) {
                v12 = (struct s_141913ee0_33 *)VCALL(v11, 7)(v11);
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = (void *)v12->f0x8_64;
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_68)), *(uint32_u *)(((char *)(v14)) + v16));
                        if (*(uint8_t *)&local_68[2] == 0) goto continue_b12;
                        v17 = *(uint16_u *)local_68;
                        if (v17 != 0) {
                            sub_141914440(((struct s_140014250_32 *)((uint64_t)v17 * 352 + *(uint64_u *)&g_14ab77bd8)), v11);
                        }
                    continue_b12:
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
            }
            sub_141914140(v4, v10, v9);
            v18 = (void *)v4->f0x28_64;
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                if (v4->f0x1c_32 != 0) {
                    v4->f0x1c_32 = 1;
                }
            } else {
                v19 = (struct s_141913ee0_34 *)VCALL(v18, 7)(v18);
                v20 = v19->f0x4_32;
                if (v20 == 0) goto continue_b20;
                v21 = (void *)v19->f0x8_64;
                v22 = (uint64_t)v20 << 2;
                v23 = 0;
                do {
                    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_68)), *(uint32_u *)(((char *)(v21)) + v23));
                    if (*(uint8_t *)&local_68[2] == 0) goto continue_b19;
                    v24 = *(uint16_u *)local_68;
                    if (v24 != 0) {
                        sub_141914310(((struct s_141914310_0 *)((uint64_t)v24 * 352 + *(uint64_u *)&g_14ab77bd8)), v18);
                    }
                continue_b19:
                    v23 = v23 + 4;
                } while (v22 != v23);
            }
        continue_b20:
            v4 = ((struct s_141913ee0_32 *)(((char *)((void *)v4)) + 48));
        } while ((uint64_t)v4 != *(uint64_u *)&local_64[4]);
        v25 = *(uint64_u *)&local_64[20];
        *(uint8_t *)&g_14ab7a319 = 0;
        *(uint8_t *)&g_14ab7a317 = 1;
        *(uint32_u *)&local_64[16] = 0;
        if (__builtin_expect(!!((uint64_t)local_48 != v25 && v25 != 0), 1)) {
            sub_144d9c130(v25);
        }
    }
    return;
}

void sub_141914140(struct s_141914140_0 *a1, uint16_t a2, uint8_t a3)
{
    void *v1;
    struct s_141914140_32 *v2, *v3, *v4;
    bool v5;
    uint8_t local_24[4];

    v1 = (void *)sub_1419141f0(a1->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141914140_32 *)a1->f0x28_64;
    a1->f0x28_64 = 0;
    *(uint16_u *)local_24 = a2;
    *(uint8_t *)&local_24[2] = a3;
    *(uint8_t *)&local_24[3] = 0;
    v3 = (struct s_141914140_32 *)VCALL(v1, 4)(v1, local_24);
    v4 = (struct s_141914140_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 3)(v4, 1);
    }
    a1->f0x28_64 = (uint64_t)v3;
    v5 = v2 == NULL;
    if (v5 || v3 == NULL) {
        if (v5) {
            return;
        }
    } else {
        sub_1419141e0(v3, v2);
    }
    VCALL(v2, 3)(v2, 1);
    return;
}

void sub_1419141e0(struct s_1419141e0_0 *a1, struct s_1419141e0_1 *a2)
{
    a1->f0x18_8 = a2->f0x18_8;
    VCALL(a1, 11)(a1, a2); return;
}

void *sub_1419141f0(uint32_t a1)
{
    struct s_1419141f0_32 *v1;
    void *v2;
    struct s_1419141f0_33 *v3;

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_14ab77cd0));
    if (v1 != NULL) {
        v2 = (void *)sub_14014a7b0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = ((struct s_140026830_32 *)(*(ptr_u *)&g_14ab77da0));
    if (v3 != NULL) {
        v2 = (void *)sub_14014a7b0(v3->f0x10_32, ((void *)(v3->f0x18_64)), a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}

uint64_t class_1461950e0::vf11(struct s_141914240_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = VCALL(a2, 0)(a2, 0xbdd7e983);
    if ((uint8_t)v1 != 0) {
        this->sub_1419144f0(a2->f0x40_32, a2->f0x44_32, (uint64_t)(&v2));
        this->f0x49_8 = a2->f0x49_8;
        v3 = a2->f0x4a_8;
        this->f0x4a_8 = v3;
        v1 = (v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}

struct class_1461950e0 *class_1461958e0::vf4(struct s_140143bb0_42 *a2)
{
    struct class_1461950e0 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4;

    v1 = (struct class_1461950e0 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = a2->f0x0_16;
        v3 = a2->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v4 = ((char *)((void *)v1)) + 56;
        v1->f0x10_16 = v2;
        v1->f0x12_8 = v3;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_8 = this->f0xc_8;
        v1->f0x19_8 = this->f0xd_8;
        v1->vt = ((struct class_1461950e0_vtbl *)((void *)&g_1461950e0));
        v1->f0x20_64 = 0;
        v1->f0x30_64 = (uint64_t)v4;
        v1->f0x28_32 = 1;
        v1->f0x40_64 = 0;
        v1->f0x47_32 = 0;
        sub_140019da0(this->f0x20_32, v4);
        v1->f0x2c_32 = 1;
    }
    return v1;
}

void sub_141914310(struct s_141914310_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(v1 == a1->f0x148_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x14c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x150_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x150_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x150_64 = (uint64_t)v3;
        a1->f0x148_32 = v2;
        v6 = a1->f0x14c_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = v6 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}

struct class_1461950e0 *class_1461950e0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461950e0_vtbl *)((void *)&g_1461950e0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if (((v1 == NULL) | ((uint64_t)this + 56 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_141914440(struct s_141914440_0 *a1, void *a2)
{
    void *v1, *v3, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x150_64;
    v2 = a1->f0x14c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            do {
                v8 = *(uint64_u *)(((char *)(v1)) + v7);
                if (v8 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v8;
                    v3 = ((char *)(v3)) + 8;
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = (uint64_t)v2 << 3;
    v10 = ((char *)(v1)) + v9;
    if (v3 == v10) {
        return;
    }
    memmove(v3, v10, v9 + a1->f0x150_64 - (uint64_t)v10);
    a1->f0x14c_32 = a1->f0x14c_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    return;
}

void class_1461950e0::sub_1419144f0(uint32_t a2, float a3, uint64_t x1)
{
    struct s_1419144f0_32 *v1;
    uint32_t v2, v3, v6, v9;
    uint64_t v4, v5, v11;
    uint8_t v7;
    void *v8;
    float v10;

    this->f0x40_32 = a2;
    if (a2 != 0) {
        v1 = (struct s_1419144f0_32 *)sub_14073b020(((void *)(this->f0x8_64)));
        v2 = v1->f0x0_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x8_64;
            v5 = v3 & a2;
            v6 = *(uint32_u *)(v4 + v5 * 40);
            if (((v6 == a2) | (v6 == 0)) != 0) {
                v7 = v6 != 0;
            } else {
                v8 = (void *)(v4 + 40);
                do {
                    v5 = ((uint32_t)(((uint64_t)v8 + v5 * 40 - v4) >> 3) * 0xcccccccd) & v3;
                    v9 = *(uint32_u *)(v4 + v5 * 40);
                    v7 = v9 != 0;
                } while (v9 != 0 && v9 != a2);
            }
            if (v7 != 0) {
                this->f0x18_8 = 1;
                v10 = this->f0x44_f32;
                v11 = v4 + v5 * 40 + 8;
                this->f0x48_8 = f32_lessgreater(v10, a3) | f32_unordered(v10, a3) | (this->f0x20_64 != v11);
                this->f0x20_64 = v11;
                this->f0x44_f32 = a3;
                return;
            }
        }
    }
    this->f0x20_64 = 0;
    this->f0x44_32 = 0;
    return;
}
