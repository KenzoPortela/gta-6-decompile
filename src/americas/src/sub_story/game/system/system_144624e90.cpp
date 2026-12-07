#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144624e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

struct class_146654080 *class_146654080::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146654080_vtbl *)((void *)&g_146654080));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13d;
    if ((*(uint8_t *)&g_14a955037 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146654080 *class_146654080::vf4()
{
    struct s_144624f20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146654080 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146654080 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146654080 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146654080::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_144625050(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_144625010(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144625010(struct class_146654080 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_146659494)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1))); return;
}

void sub_144625050(struct class_146654080 *a1)
{
    sub_144625060(a1); return;
}

void sub_144625060(struct class_146654080 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5, v18, v19;
    uint64_t v4, v6, v11, v12;
    v256_t v7;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17;
    struct class_146654080 *v20;
    uint8_t local_348[496];
    uint8_t local_158[224];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_145450f20(v1, 5);
    if (v2 == 0) {
        sub_1412dd3d0(v1, 5, 1);
        return;
    }
    *(ptr_u *)&local_348[40] = a1;
    *(uint64_u *)&local_348[32] = 0;
    *(uint8_t *)&local_348[80] = 0;
    *(ptr_u *)&local_348[88] = (void *)&g_146659790;
    *(uint16_u *)&local_348[96] = 0;
    *(uint128_u *)&local_348[100] = 0;
    *(uint64_u *)&local_348[116] = 0xffffffff00000000;
    *(uint16_u *)&local_348[124] = 0;
    *(ptr_u *)&local_348[128] = (void *)&g_146659790;
    *(uint16_u *)&local_348[136] = 0;
    *(uint128_u *)&local_348[140] = 0;
    *(uint64_u *)&local_348[156] = 0xffffffff00000000;
    *(uint16_u *)&local_348[164] = 0;
    *(ptr_u *)&local_348[168] = (void *)&g_146659790;
    *(uint16_u *)&local_348[176] = 0;
    *(uint128_u *)&local_348[180] = 0;
    *(uint64_u *)&local_348[196] = 0xffffffff00000000;
    *(uint16_u *)&local_348[204] = 0;
    *(ptr_u *)&local_348[208] = (void *)&g_146659790;
    *(uint16_u *)&local_348[216] = 0;
    *(uint32_u *)&local_348[236] = 0;
    *(uint128_u *)&local_348[220] = 0;
    *(uint32_u *)&local_348[240] = 0xffffffff;
    *(uint16_u *)&local_348[244] = 0;
    *(ptr_u *)&local_348[48] = (void *)&g_146659930;
    *(uint8_t *)&local_348[304] = 0;
    *(ptr_u *)&local_348[312] = (void *)&g_146659790;
    *(uint16_u *)&local_348[320] = 0;
    *(uint128_u *)&local_348[324] = 0;
    *(uint64_u *)&local_348[340] = 0xffffffff00000000;
    *(uint16_u *)&local_348[348] = 0;
    *(ptr_u *)&local_348[352] = (void *)&g_146659790;
    *(uint16_u *)&local_348[360] = 0;
    *(uint128_u *)&local_348[364] = 0;
    *(uint64_u *)&local_348[380] = 0xffffffff00000000;
    *(uint16_u *)&local_348[388] = 0;
    *(ptr_u *)&local_348[392] = (void *)&g_146659790;
    *(uint16_u *)&local_348[400] = 0;
    *(uint32_u *)&local_348[420] = 0;
    *(uint128_u *)&local_348[404] = 0;
    *(uint32_u *)&local_348[424] = 0xffffffff;
    *(uint16_u *)&local_348[428] = 0;
    *(ptr_u *)&local_348[432] = (void *)&g_146659790;
    *(uint16_u *)&local_348[440] = 0;
    *(uint32_u *)&local_348[460] = 0;
    *(uint128_u *)&local_348[444] = 0;
    *(uint32_u *)&local_348[464] = 0xffffffff;
    *(uint16_u *)&local_348[468] = 0;
    *(ptr_u *)&local_348[272] = (void *)&g_146659930;
    v3 = 0;
    do {
        *(uint8_t *)&local_158[32] = 0;
        *(ptr_u *)&local_158[40] = (void *)&g_146659790;
        *(uint16_u *)&local_158[48] = 0;
        *(uint32_u *)&local_158[68] = 0;
        *(uint128_u *)&local_158[52] = 0;
        *(uint32_u *)&local_158[72] = 0xffffffff;
        *(uint16_u *)&local_158[76] = 0;
        *(ptr_u *)&local_158[80] = (void *)&g_146659790;
        *(uint16_u *)&local_158[88] = 0;
        *(uint32_u *)&local_158[108] = 0;
        *(uint128_u *)&local_158[92] = 0;
        *(uint32_u *)&local_158[112] = 0xffffffff;
        *(uint16_u *)&local_158[116] = 0;
        *(ptr_u *)&local_158[120] = (void *)&g_146659790;
        *(uint16_u *)&local_158[128] = 0;
        *(uint32_u *)&local_158[148] = 0;
        *(uint128_u *)&local_158[132] = 0;
        *(uint32_u *)&local_158[152] = 0xffffffff;
        *(uint16_u *)&local_158[156] = 0;
        *(ptr_u *)&local_158[160] = (void *)&g_146659790;
        *(uint16_u *)&local_158[168] = 0;
        *(uint32_u *)&local_158[188] = 0;
        *(uint128_u *)&local_158[172] = 0;
        *(uint32_u *)&local_158[192] = 0xffffffff;
        *(uint16_u *)&local_158[196] = 0;
        *(ptr_u *)local_158 = (void *)&g_146659930;
        if ((uint8_t)sub_1412dd620(v1, v3, ((struct class_14665a2d0 *)(local_158))) == 0) goto continue_b6;
        v4 = *(uint8_t *)&local_158[200];
        v5 = *(uint32_u *)&local_158[36];
        v6 = (uint64_t)local_348 + (v4 << 2) + 32;
        if (v5 > *(uint32_u *)v6) {
            v7 = *(v256_u *)&local_158[8];
            v8 = *(uint128_u *)&local_158[62];
            v9 = *(uint128_t *)&local_158[48];
            v10 = *(uint128_u *)&local_158[88];
            v11 = *(uint64_u *)&local_158[216];
            *(uint32_u *)v6 = v5;
            v12 = (uint64_t)local_348 + v4 * 224;
            *(v256_u *)(v12 + 56) = v7;
            *(uint128_u *)(v12 + 110) = v8;
            *(uint128_t *)(v12 + 96) = v9;
            v13 = *(uint128_u *)&local_158[142];
            *(uint128_u *)(v12 + 150) = *(uint128_u *)&local_158[102];
            v14 = *(uint128_t *)&local_158[128];
            *(uint128_u *)(v12 + 136) = v10;
            *(uint128_u *)(v12 + 190) = v13;
            v15 = *(uint128_u *)&local_158[168];
            *(uint128_t *)(v12 + 176) = v14;
            v16 = *(uint128_u *)&local_158[182];
            *(uint128_u *)(v12 + 216) = v15;
            *(uint128_u *)(v12 + 230) = v16;
            v17 = *(uint128_u *)&local_158[200];
            *(uint64_u *)(v12 + 264) = v11;
            *(uint128_u *)(v12 + 248) = v17;
        }
    continue_b6:
        v18 = v3 + 1;
        v3 = v18;
    } while (v2 != v3);
    if (*(uint32_u *)&local_348[32] == 0) {
        v19 = 0;
        v20 = ((struct class_146654080 *)(*(ptr_u *)&local_348[40]));
    } else {
        v20 = ((struct class_146654080 *)(*(ptr_u *)&local_348[40]));
        local_68 = *(uint128_t *)&local_348[256];
        sub_14042f410(((struct class_14633aab0 *)(v20->f0x378_64)), 0x54d067ea, &local_68);
        v19 = 5;
    }
    if (*(uint32_u *)&local_348[36] != 0) {
        v19 = v19 | 0xa;
        local_78 = *(uint128_t *)&local_348[480];
        sub_14042f410(((struct class_14633aab0 *)(v20->f0x378_64)), 0x9f1894c, &local_78);
    }
    sub_14112fcd0(((struct class_14633aab0 *)(v20->f0x378_64)), 0xf8e778d8, v19);
    sub_1412dd3d0(v1, 5, 1);
    return;
}

struct class_146654080 *class_146654080::ctor_2(struct class_146654080 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146654080_vtbl *)((void *)&g_146654080));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13d;
    if ((*(uint8_t *)&g_14a955037 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
