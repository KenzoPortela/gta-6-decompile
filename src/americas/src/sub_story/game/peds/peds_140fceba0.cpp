#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fceba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_140fcf070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465ab870__vf1(uint64_t a1, uint64_t a2)
{
    struct s_140fceba0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce038)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fa5c8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465a9a80 *)((struct class_1465a9a80 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce038)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce038)));
    return (uint64_t)v10;
}

struct class_1465a9a80 *class_1465a9a80::ctor(uint64_t a2)
{
    uint32_t v1, v2, v3, v4;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9a80_vtbl *)((void *)&g_1465a9a80));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    this->f0x9c_8 = 2;
    this->f0x9d_32 = 0xffffffff;
    this->f0xa1_8 = 2;
    this->f0xa2_32 = 0xffffffff;
    this->f0xa6_8 = 2;
    this->f0xa7_32 = 0xffffffff;
    this->f0xab_8 = 2;
    this->f0xac_32 = 0xffffffff;
    this->f0xb0_8 = 2;
    this->f0xb1_32 = 0xffffffff;
    this->f0xb5_8 = 2;
    this->f0xb6_32 = 0xffffffff;
    this->f0xba_8 = 2;
    this->f0xbb_32 = 0xffffffff;
    this->f0xbf_8 = 2;
    this->f0xc0_32 = 0xffffffff;
    this->f0xc4_8 = 2;
    this->f0xc5_32 = 0xffffffff;
    this->f0xc9_8 = 2;
    this->f0xca_32 = 0xffffffff;
    this->f0xce_8 = 2;
    this->f0xcf_32 = 0xffffffff;
    this->f0xd3_8 = 2;
    this->f0xd4_32 = 0xffffffff;
    this->f0xd8_8 = 2;
    this->f0xd9_32 = 0xffffffff;
    this->f0xdd_8 = 2;
    this->f0xde_32 = 0xffffffff;
    this->f0xe2_8 = 2;
    this->f0xe3_32 = 0xffffffff;
    this->f0xe7_8 = 2;
    this->f0xe8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    this->f0xfc_64 = 0xffffffff;
    this->f0x108_32 = 0;
    this->f0x10c_16 = this->f0x10c_16 | 0x7ff;
    this->f0x10e_8 = (this->f0x10e_8 & 0xe0) | 0xf;
    this->f0x130_32 = 11;
    this->f0x608_8 = 255;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x14c_8 = 255;
    this->f0x154_64 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 312)));
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1bc_8 = 255;
    this->f0x1c4_64 = 0;
    this->f0x1cc_16 = 0;
    this->f0x1d0_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 424)));
    this->f0x220_64 = 0;
    this->f0x228_32 = 0;
    this->f0x22c_8 = 255;
    this->f0x234_64 = 0;
    this->f0x23c_16 = 0;
    this->f0x240_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 536)));
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x29c_8 = 255;
    this->f0x2a4_64 = 0;
    this->f0x2ac_16 = 0;
    this->f0x2b0_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 648)));
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    this->f0x30c_8 = 255;
    this->f0x314_64 = 0;
    this->f0x31c_16 = 0;
    this->f0x320_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 760)));
    this->f0x370_64 = 0;
    this->f0x378_32 = 0;
    this->f0x37c_8 = 255;
    this->f0x384_64 = 0;
    this->f0x38c_16 = 0;
    this->f0x390_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 872)));
    this->f0x3e0_64 = 0;
    this->f0x3e8_32 = 0;
    this->f0x3ec_8 = 255;
    this->f0x3f4_64 = 0;
    this->f0x3fc_16 = 0;
    this->f0x400_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 984)));
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    this->f0x45c_8 = 255;
    this->f0x464_64 = 0;
    this->f0x46c_16 = 0;
    this->f0x470_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1096)));
    this->f0x4c0_64 = 0;
    this->f0x4c8_32 = 0;
    this->f0x4cc_8 = 255;
    this->f0x4d4_64 = 0;
    this->f0x4dc_16 = 0;
    this->f0x4e0_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1208)));
    this->f0x530_64 = 0;
    this->f0x538_32 = 0;
    this->f0x53c_8 = 255;
    this->f0x544_64 = 0;
    this->f0x54c_16 = 0;
    this->f0x550_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1320)));
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0;
    this->f0x5ac_8 = 255;
    this->f0x5b4_64 = 0;
    this->f0x5bc_16 = 0;
    this->f0x5c0_64 = 16;
    sub_140fcf070(((struct s_140cb1f20_0 *)(((char *)((void *)this)) + 1432)));
    this->f0x134_32 = 11;
    this->f0x74_64 = 0;
    this->f0x128_16 = 256;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x12a_32 = 0;
    this->f0x12e_16 = 0;
    for (;;) {
        v1 = *(uint32_u *)&g_1499fa970;
        if (v1 > 19) break;
        v2 = *(uint16_u *)(g_1499fa978 + ((uint64_t)v1 << 1));
        v3 = atomic_cas32((uint64_t)&g_1499fa970, v1, v2);
        if (v1 == v3) {
            v4 = atomic_add32((uint64_t)&g_1499fa974, 1);
            mfence();
            this->f0x608_8 = v1;
            break;
        }
    }
    return this;
}
