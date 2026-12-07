#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/weapons/weapons_14150baa0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bae0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/system/system_1419273f0.h"
#include "americas/src/sub_story/game/control/control_14199cd70.h"
#include "americas/src/sub_story/game/audio/audio_1419ab780.h"
#include "americas/src/sub_story/game/weapons/weapons_141fc02e0.h"
#include "americas/src/sub_story/game/audio/audio_142a95d60.h"
#include "americas/src/sub_story/game/audio/audio_142a96170.h"
#include "americas/src/sub_story/game/audio/audio_142a96200.h"
#include "americas/src/sub_story/game/audio/audio_142a96300.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9df20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1456ecdc0.h"

struct class_14631d268 *class_14631d268::deleting_dtor(uint32_t a2)
{
    struct s_140fb6c20_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc8018));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14631d268::dtor()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19;
    struct s_140d87a10_0 *v6;
    uint16_t v12, v16;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_14631d268_vtbl *)((void *)&g_14631d268));
    sub_1409b31b0(((struct s_140196350_32 *)(v1)));
    if (this->f0x30_16 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            sub_141fc02e0(((struct s_140adc6c0_0 *)(this->f0x28_64 + v2)));
            v3 = v3 + 1;
            v2 = v2 + 224;
            if (v3 >= this->f0x30_16) break;
        }
    }
    if (this->f0x40_16 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_1419273f0(((struct s_1419273f0_0 *)(this->f0x38_64 + v4)));
            v5 = v5 + 1;
            v4 = v4 + 144;
            if (v5 >= this->f0x40_16) break;
        }
    }
    sub_140fb7140(this);
    sub_140fb7000(this);
    v6 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0xd0_64)));
    if (v6 != NULL) {
        sub_140d87a10(v6, 0);
    }
    v7 = this->f0x118_64;
    if (v7 != 0) {
        sub_142a96200(((struct s_142a96200_0 *)(*(uint64_u *)&g_14ab739c0)), v7);
        this->f0x118_64 = 0;
    }
    sub_144ddab30(((char *)((void *)this)) + 224);
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)this + 344)))->dtor();
    ((struct class_1466829e8 *)((struct class_1466829e8 *)((uint64_t)this + 304)))->dtor();
    sub_144ddb0c0(this->f0xe0_16);
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 208)));
    if (this->f0xa2_16 != 0) {
        v8 = this->f0x98_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x92_16 != 0) {
        v9 = this->f0x88_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x82_16 != 0) {
        v10 = this->f0x78_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x52_16 != 0) {
        v11 = this->f0x48_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = this->f0x42_16;
    if (v12 != 0) {
        v13 = this->f0x38_64;
        v14 = (uint64_t)((uint32_t)v12 << 4) * 9;
        v15 = 0;
        do {
            sub_14150ba40(((struct s_14150ba40_0 *)(v13 + v15)));
            v15 = v15 + 144;
        } while (v14 != v15);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v16 = this->f0x32_16;
    if (v16 != 0) {
        v17 = this->f0x28_64;
        v18 = (uint64_t)v16 * 224;
        v19 = 0;
        do {
            sub_14150bbc0(((struct class_146307620 *)(v17 + v19)));
            v19 = v19 + 224;
        } while (v18 != v19);
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    sub_1409b31b0(((struct s_140196350_32 *)(v1)));
    this->f0x10_64 = (uint64_t)&g_14631f218;
    sub_144fefc30(((char *)((void *)this)) + 28);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_1466829e8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466829e8_vtbl *)((void *)&g_1466829e8));
    sub_140fb6fd0(this);
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_140fb6fd0(struct s_140fb6fd0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        for (;;) {
            sub_14199cd70(a1, v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    return;
}

void sub_140fb7000(struct s_140fb7000_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_140fb7000_32 *v4;
    uint16_t v6;

    v1 = a1->f0x194_32;
    if (v1 != 0) {
        if (v1 == 1) {
            if (a1->f0x40_16 != 0) {
                v2 = 0;
                v3 = 0;
                do {
                    sub_14150bae0(((struct s_14150bae0_0 *)(a1->f0x38_64 + v2)));
                    v3 = v3 + 1;
                    v2 = v2 + 144;
                } while (v3 < a1->f0x40_16);
            }
        }
    } else {
        sub_140fb70d0(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 16)));
    }
    if ((a1->f0x218_8 & 1) != 0) {
        v4 = (struct s_140fb7000_32 *)a1->f0x108_64;
        if (v4 != NULL) {
            sub_142a96170(((struct s_14056f5c0_33 *)(v4->f0x20_64)), v4->f0x2a_16);
            if (v4->f0x1a_16 != 0) {
                v5 = v4->f0x10_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            v6 = v4->f0xa_16;
            if (v6 != 0) {
                sub_142a95d60(((struct s_142a95d60_0 *)(v4->f0x0_64)), v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 88);
        }
    }
    a1->f0x1a4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = 0;
    return;
}

void sub_140fb70d0(struct s_140fb70d0_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    if ((~*(uint32_u *)(((char *)(v5)) + 4) & 0x3fffff) != 0) {
        sub_144fefc30(((char *)((void *)a1)) + 12);
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_140fb7140(struct s_140fb7140_0 *a1)
{
    void *v1, *v6;
    uint16_t v2;
    int64_t v3, v4;
    struct s_142a96300_0 *v5;
    int32_t v7;
    uint64_t v8, v9, v10;

    v1 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x80_16;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = ((struct s_1407cb700_1 *)(*(ptr_u *)(a1->f0x78_64 + (v3 << 3) - 8)));
            if (v5 != NULL) {
                sub_142a96300(v5);
                v6 = *(ptr_u *)(a1->f0x78_64 + (v4 << 3));
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1);
                }
                v7 = (uint32_t)a1->f0x80_16 - 1;
                if (v7 > (uint16_t)v4) {
                    v8 = (uint16_t)v4;
                    do {
                        v9 = a1->f0x78_64 + (v8 << 3);
                        *(uint64_u *)v9 = *(uint64_u *)(v9 + 8);
                        v8 = v8 + 1;
                    } while (v8 < (uint32_t)v7);
                }
                a1->f0x80_16 = v7;
            }
            if (v3 < 2) break;
            v3 = v4;
        }
    }
    v10 = a1->f0x78_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140fb7210(struct s_140fb7210_0 *a1)
{
    uint64_t v1, v2, v6, v7, v8, v12, v13, v14, v17, v20, v22;
    uint16_t v3, v9, v16, v18;
    struct class_146307620 *v4, *v5;
    struct s_14150ba40_0 *v10, *v11;
    void *v15;
    struct s_144c9df20_0 *v19;
    struct s_140d87a10_0 *v21;
    int32_t v23;
    uint8_t v24;

    sub_140add5b0(((struct s_140add5b0_0 *)(a1)));
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)a1 + 344)))->vf1();
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
    if (a1->f0x30_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_141fc02e0(((struct s_140adc6c0_0 *)(a1->f0x28_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 224;
        } while (v2 < a1->f0x30_16);
    }
    v3 = a1->f0x32_16;
    v4 = (struct class_146307620 *)a1->f0x28_64;
    if (v3 != 0) {
        v5 = v4;
        v6 = (uint64_t)v3 * 224;
        do {
            sub_14150bbc0(v5);
            v5 = ((struct class_146307620 *)(((char *)((void *)v5)) + 224));
            v6 = v6 - 224;
        } while (v6 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    if (a1->f0x40_16 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            sub_1419273f0(((struct s_1419273f0_0 *)(a1->f0x38_64 + v7)));
            v8 = v8 + 1;
            v7 = v7 + 144;
        } while (v8 < a1->f0x40_16);
    }
    v9 = a1->f0x42_16;
    v10 = (struct s_14150ba40_0 *)a1->f0x38_64;
    if (v9 != 0) {
        v11 = v10;
        v12 = (uint64_t)((uint32_t)v9 << 4) * 9;
        do {
            sub_14150ba40(v11);
            v11 = ((struct s_14150ba40_0 *)(((char *)((void *)v11)) + 144));
            v12 = v12 - 144;
        } while (v12 != 0);
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v13 = a1->f0x48_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    sub_140fb7140(a1);
    v14 = a1->f0x88_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = ((char *)((void *)a1)) + 168;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v15)));
    v16 = a1->f0xa0_16;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_144c9df20_0 *)(*(ptr_u *)(a1->f0x98_64 + (v17 << 3))));
            if (v19 != NULL) {
                sub_144c9df20(v19, a1->f0x1b4_32);
                v18 = a1->f0xa0_16;
            }
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v20 = a1->f0x98_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(v15)));
    sub_140fb7000(a1);
    v21 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xd0_64)));
    if (v21 != NULL) {
        sub_140d87a10(v21, 0);
    }
    sub_144ddab30(((char *)((void *)a1)) + 224);
    a1->f0xf8_64 = 0;
    v22 = a1->f0x118_64;
    if (v22 != 0) {
        sub_142a96200(((struct s_142a96200_0 *)(*(uint64_u *)&g_14ab739c0)), v22);
        a1->f0x118_64 = 0;
    }
    v23 = a1->f0x1e4_32;
    if (v23 > -1) {
        sub_1456ecdc0(a1, (uint32_t)v23);
    }
    sub_1419ab780(a1, 6);
    sub_140fb6fd0(((struct class_1466829e8 *)(((char *)((void *)a1)) + 304)));
    a1->f0x188_32 = 0;
    a1->f0x194_32 = 0;
    a1->f0x19c_32 = 9;
    a1->f0x1a4_64 = 0;
    a1->f0x1ac_32 = 0;
    *(uint128_u *)&a1->f0x1b4_32 = 0;
    a1->f0x1c4_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 460) = 0;
    a1->f0x1dc_64 = 0;
    a1->f0x1e4_64 = 0xffffffffffffffff;
    a1->f0x1ec_32 = 0xffffffff;
    a1->f0x1f4_64 = 0xffffffff00000000;
    a1->f0x218_16 = 4096;
    a1->f0x1fc_64 = 0;
    a1->f0x201_64 = 0;
    a1->f0x21a_8 = a1->f0x21a_8 & 0x20;
    v24 = a1->f0x21b_8;
    a1->f0x128_32 = 0;
    a1->f0x21b_8 = (v24 & 0xe0) | 0xa;
    return;
}
