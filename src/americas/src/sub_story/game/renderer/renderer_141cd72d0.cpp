#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd72d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d6a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/script/script_1419fea50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662ffa0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141cd72d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a4a02b0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e9f0));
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
                ((struct class_14662c150 *)((struct class_14662c150 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4a02b0)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4a02b0)));
    return (uint64_t)v10;
}

struct class_14662c150 *class_14662c150::ctor(uint64_t a2)
{
    struct class_14662c150 *self = this;
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662c150_vtbl *)((void *)&g_14662c150));
    sub_144e65ca0(((char *)((void *)self)) + 104, 0xffffffff);
    sub_144e65ca0(((char *)((void *)self)) + 108, 0xffffffff);
    self->f0x84_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 112) = 0;
    self->f0x88_16 = self->f0x88_16 | 0x7ff;
    v1 = (self->f0x92_8 & 0xe0) | 0xf;
    self->f0x8a_8 = (self->f0x8a_8 & 0xe0) | 0xf;
    self->f0x8c_32 = 0;
    self->f0x90_16 = self->f0x90_16 | 0x7ff;
    self->f0x92_8 = v1;
    self->f0x94_32 = 0;
    self->f0x98_16 = self->f0x98_16 | 0x7ff;
    self->f0x9a_8 = (self->f0x9a_8 & 0xe0) | 0xf;
    self->f0x9c_32 = 0;
    self->f0xa0_16 = self->f0xa0_16 | 0x7ff;
    self->f0xa2_8 = (self->f0xa2_8 & 0xe0) | 0xf;
    self->f0xa4_32 = 0;
    self->f0xa8_16 = self->f0xa8_16 | 0x7ff;
    self->f0xaa_8 = (self->f0xaa_8 & 0xe0) | 0xf;
    self->f0xac_32 = 0;
    self->f0xb0_16 = self->f0xb0_16 | 0x7ff;
    self->f0xb2_8 = (self->f0xb2_8 & 0xe0) | 0xf;
    self->f0xb4_32 = 0;
    self->f0xb8_16 = self->f0xb8_16 | 0x7ff;
    self->f0xba_8 = (self->f0xba_8 & 0xe0) | 0xf;
    self->f0xbc_32 = 0;
    self->f0xc0_16 = self->f0xc0_16 | 0x7ff;
    self->f0xc2_8 = (self->f0xc2_8 & 0xe0) | 0xf;
    self->f0xc4_32 = 0;
    self->f0xc8_16 = self->f0xc8_16 | 0x7ff;
    self->f0xca_8 = (self->f0xca_8 & 0xe0) | 0xf;
    self->f0xcc_32 = 0;
    self->f0xd0_16 = self->f0xd0_16 | 0x7ff;
    self->f0xd2_8 = (self->f0xd2_8 & 0xe0) | 0xf;
    self->f0xd4_32 = 0;
    self->f0xd8_16 = self->f0xd8_16 | 0x7ff;
    self->f0xda_8 = (self->f0xda_8 & 0xe0) | 0xf;
    self->f0x1a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1ae_8 = self->f0x1ae_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 424)), 0);
    self->f0x1b6_8 = self->f0x1b6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 432)), 0);
    self->f0x1be_8 = self->f0x1be_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 440)), 0);
    self->f0x1c6_8 = self->f0x1c6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 448)), 0);
    self->f0x1ce_8 = self->f0x1ce_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 456)), 0);
    self->f0x1d6_8 = self->f0x1d6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 464)), 0);
    self->f0x1de_8 = self->f0x1de_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 472)), 0);
    self->f0x1e6_8 = self->f0x1e6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 480)), 0);
    self->f0x1ee_8 = self->f0x1ee_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 488)), 0);
    self->f0x1f0_32 = 3;
    *(v256_u *)(((char *)((void *)self)) + 500) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    self->f0x220_64 = 0xffffffffffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 560)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 616)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 672)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 728)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 784)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 840)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 896)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 952)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1008)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1064)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1120)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1176)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)self)) + 1232)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1288)));
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)self)) + 1308)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1336)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1356)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1376)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1396)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)self)) + 1416)));
    self->f0x59c_16 = 0;
    self->f0x5a6_8 = self->f0x5a6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 1440)), 0);
    self->f0x5a8_32 = 0;
    self->f0x5ac_8 = 0;
    self->f0x5c0_64 = 0x3f8000003f800000;
    self->f0x5d8_32 = 0;
    self->f0x5dc_64 = 0x3dcccccd00000000;
    self->f0x5f0_32 = 0;
    self->f0x5f8_32 = 0;
    self->f0x5fc_8 = 0;
    self->f0x624_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1540) = v256(0, 0, 0, 0);
    self->f0x648_32 = 0;
    self->f0x64b_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1624) = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 1664)));
    self->f0x6e0_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 1776)));
    self->f0x750_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1888) = 0;
    self->f0x780_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 1936)));
    self->f0x7f0_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 2048)));
    self->f0x860_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x890_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 2208)));
    self->f0x900_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 2320)));
    self->f0x970_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x9a0_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 2480)));
    self->f0xa10_32 = 0;
    sub_14097abc0(((struct s_14097abc0_0 *)(((char *)((void *)self)) + 2592)));
    self->f0xa80_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2704) = 0;
    self->f0xab0_32 = 0;
    self->f0xac0_32 = 0;
    self->f0xacc_64 = 0;
    self->f0xad8_16 = 0;
    self->f0xafc_32 = 0;
    self->f0xb00_8 = 0;
    *(v256_u *)&self->f0xa4_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x84_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xbc_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 2793) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2780) = 0;
    return self;
}
