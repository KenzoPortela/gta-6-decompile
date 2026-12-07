#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14016b680.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct class_1465f4ad0 *class_1465f4ad0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_14016b6b0(struct s_14016b6b0_0 *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((int64_t)a2 << 4);
    *(uint8_t *)(((char *)(v1)) + 1260) = 0;
    *(uint16_u *)(((char *)(v1)) + 1262) = 1;
    *(uint32_u *)(((char *)(v1)) + 1252) = 0;
    a1->f0x850_32 = a1->f0x850_32 - 1;
    return;
}

void sub_14016b6e0(uint32_t a1, uint32_t a2)
{
    uint8_t local_24[12];

    sub_140a78980(local_24);
    *(uint32_u *)&local_24[4] = 6;
    *(uint32_u *)&local_24[8] = a2;
    sub_14032a990(a1, local_24);
    return;
}

void class_1465f4ad0::dtor()
{
    void *v1, *v2, *v6;
    uint32_t v3, v7;
    uint64_t v4, v8;
    struct s_14016b720_32 *v5;

    this->vt = ((struct class_1465f4ad0_vtbl *)((void *)&g_1465f4ad0));
    this->vf26();
    this->f0x17c_32 = 0;
    v1 = (void *)this->f0x180_64;
    if ((uint64_t)this + 392 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x178_32 = 12;
    this->f0x180_64 = 0;
    this->f0x10c_32 = 0;
    v2 = (void *)this->f0x110_64;
    if ((uint64_t)this + 280 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x108_32 = 12;
    this->f0x110_64 = 0;
    v3 = this->f0x44_32;
    if (v3 == 0) {
        this->f0x40_64 = 2;
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor(); return;
    }
    v4 = (uint64_t)this + (uint64_t)v3 * 96 + 72;
    v5 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72));
    do {
        v6 = (void *)v5->f0x8_64;
        v7 = v5->f0x4_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 96;
                v8 = v8 - 96;
            } while (v8 != 0);
            v6 = (void *)v5->f0x8_64;
        }
        v5->f0x4_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v5->f0x0_32 = 0;
        v5->f0x8_64 = 0;
        v5 = ((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 96));
    } while ((uint64_t)v5 != v4);
    this->f0x40_64 = 2;
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor(); return;
}

void class_1465f4ad0::vf26()
{
    uint32_t v1, v7;
    void *v2, *v8, *v13, *v14, *v15, *v16;
    struct s_144ea5b80_0 *v3;
    uint64_t v4, v5, v9, v10;
    struct s_14016b880_1 *v6, *v11;
    struct s_144ea5b80_0 *v12;

    v1 = this->f0x17c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x180_64;
        v3 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea518));
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140094bc0_1 *)(*(ptr_u *)(((char *)(v2)) + v5)));
            if (v6 != NULL) {
                v6->f0x0_64 = 8;
                sub_144ea5b80(v3, v6);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = this->f0x10c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x110_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_140094bc0_1 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v11 != NULL) {
                sub_14016b9c0(((struct s_14016b9c0_0 *)(v11)));
                v12 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea520));
                sub_14016bbd0(((struct s_14016bbd0_0 *)(v11)));
                sub_144ea5b80(v12, v11);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    this->f0x17c_32 = 0;
    v13 = ((char *)((void *)this)) + 392;
    v14 = (void *)this->f0x180_64;
    if (v13 != v14 && v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x180_64 = (uint64_t)v13;
    this->f0x178_32 = 12;
    this->f0x10c_32 = 0;
    v15 = ((char *)((void *)this)) + 280;
    v16 = (void *)this->f0x110_64;
    if (((v16 == NULL) | (v15 == v16)) == 0) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x110_64 = (uint64_t)v15;
    this->f0x108_32 = 12;
    ((struct class_1465f4c40 *)(this))->sub_145026900();
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf26(); return;
}

void sub_14016b9c0(struct s_14016b9c0_0 *a1)
{
    uint32_t v1, v6, v11, v15;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v8, v10, v13, v17, v18;
    struct s_1450267e0_0 *v7;
    struct s_144ea5b80_0 *v12, *v14;
    struct s_14016b9c0_32 *v16;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_14016bb70(((struct s_1400702e0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = (void *)a1->f0xb8_64;
    v6 = a1->f0xb4_32;
    if (v6 != 0) {
        v7 = ((struct s_14006eb50_1 *)(((char *)(v5)) + 80));
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
        do {
            sub_1450267e0(v7);
            *(uint32_u *)(((char *)((void *)v7)) - 44) = 0;
            v9 = ((char *)((void *)v7)) - 40;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
            *(v256_u *)(((char *)((void *)v7)) - 80) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)((void *)v7)) - 48) = 0;
            v7 = ((struct s_14006eb50_1 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        v5 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0xb8_64 = 0;
    a1->f0xb0_32 = 0;
    sub_14016bb80(((struct s_14016bb80_0 *)(((char *)((void *)a1)) + 40)));
    v11 = a1->f0xc4_32;
    if (v11 != 0) {
        v12 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea528));
        v13 = 0;
        v14 = v12;
        v15 = v11;
        do {
            v16 = ((struct s_14016b9c0_32 *)(*(ptr_u *)(a1->f0xc8_64 + (v13 << 3))));
            if (v16 == NULL) goto continue_b17;
            v16->f0x13c_32 = 0;
            v17 = v16->f0x140_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
                v14 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea528));
            }
            v16->f0x138_32 = 0;
            v16->f0x140_64 = 0;
            sub_144ea5b80(v12, v16);
            v15 = a1->f0xc4_32;
            v12 = v14;
        continue_b17:
            v13 = v13 + 1;
        } while (v13 < v15);
    }
    a1->f0xc4_32 = 0;
    v18 = a1->f0xc8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x1a7_8 = a1->f0x1a7_8 & 0xbf;
    return;
}

void sub_14016bb70(struct s_144ee85a0_0 *a1)
{
    sub_144ee85a0(a1); return;
}

void sub_14016bb80(struct s_14016bb80_0 *a1)
{
    uint64_t v1;

    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 80)));
    a1->f0x24_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x6c_32 = 0;
    return;
}

void sub_14016bbd0(struct s_14016bbd0_0 *a1)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v5, v6, v7, v11, v13, v14;
    struct s_14016bbd0_32 *v4;
    void *v8, *v12;
    struct s_1450267e0_0 *v10;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14016bbd0_32 *)(*(ptr_u *)(a1->f0xc8_64 + (v2 << 3))));
            if (v4 != NULL) {
                v4->f0x13c_32 = 0;
                v5 = v4->f0x140_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
                v3 = a1->f0xc4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0xd4_32 = 0;
    v6 = a1->f0xd8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xc4_32 = 0;
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v8 = (void *)a1->f0xb8_64;
    v9 = a1->f0xb4_32;
    if (v9 != 0) {
        v10 = ((struct s_14006eb50_1 *)(((char *)(v8)) + 80));
        v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 7);
        do {
            sub_1450267e0(v10);
            *(uint32_u *)(((char *)((void *)v10)) - 44) = 0;
            v12 = ((char *)((void *)v10)) - 40;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
            *(v256_u *)(((char *)((void *)v10)) - 80) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)((void *)v10)) - 48) = 0;
            v10 = ((struct s_14006eb50_1 *)(((char *)((void *)v10)) + 144));
            v11 = v11 - 144;
        } while (v11 != 0);
        v8 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 120)));
    a1->f0x4c_32 = 0;
    v14 = a1->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    return;
}
