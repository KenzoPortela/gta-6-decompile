#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c41c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1419f7e20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/network/network_145ab6f90.h"

uint64_t class_14662ff10__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145c41c70_32 *v1;
    struct class_14662bf00 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e968)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2e960));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662bf00 *)sub_141e3a8c0();
        if (v2 != NULL) {
            ((struct class_14662bf00 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e968)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e968)));
    return (uint64_t)v2;
}

struct class_14662bf00 *class_14662bf00::ctor(uint64_t a2)
{
    struct class_14662bf00 *self = this;
    uint8_t v1, v2;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662bf00_vtbl *)((void *)&g_14662bf00));
    self->f0x68_64 = 8;
    self->f0x130_32 = 0;
    self->f0x134_16 = self->f0x134_16 | 0x7ff;
    v1 = (self->f0x13e_8 & 0xe0) | 0xf;
    self->f0x136_8 = (self->f0x136_8 & 0xe0) | 0xf;
    self->f0x138_32 = 0;
    self->f0x13c_16 = self->f0x13c_16 | 0x7ff;
    self->f0x13e_8 = v1;
    self->f0x140_32 = 0;
    self->f0x144_16 = self->f0x144_16 | 0x7ff;
    self->f0x146_8 = (self->f0x146_8 & 0xe0) | 0xf;
    self->f0x148_32 = 0;
    self->f0x14c_16 = self->f0x14c_16 | 0x7ff;
    self->f0x14e_8 = (self->f0x14e_8 & 0xe0) | 0xf;
    self->f0x150_32 = 0;
    self->f0x158_32 = 0;
    self->f0x15c_16 = self->f0x15c_16 | 0x7ff;
    self->f0x15e_8 = (self->f0x15e_8 & 0xe0) | 0xf;
    self->f0x160_32 = 0;
    self->f0x164_16 = self->f0x164_16 | 0x7ff;
    self->f0x166_8 = (self->f0x166_8 & 0xe0) | 0xf;
    self->f0x168_32 = 0;
    self->f0x16c_16 = self->f0x16c_16 | 0x7ff;
    self->f0x16e_8 = (self->f0x16e_8 & 0xe0) | 0xf;
    self->f0x170_32 = 0;
    self->f0x174_16 = self->f0x174_16 | 0x7ff;
    self->f0x176_8 = (self->f0x176_8 & 0xe0) | 0xf;
    self->f0x178_32 = 0;
    self->f0x17c_16 = self->f0x17c_16 | 0x7ff;
    self->f0x17e_8 = (self->f0x17e_8 & 0xe0) | 0xf;
    self->f0x180_32 = 0;
    self->f0x184_16 = self->f0x184_16 | 0x7ff;
    self->f0x186_8 = (self->f0x186_8 & 0xe0) | 0xf;
    self->f0x188_32 = 0;
    self->f0x18c_16 = self->f0x18c_16 | 0x7ff;
    local_48 = (uint64_t)&self->f0x160_32;
    self->f0x18e_8 = (self->f0x18e_8 & 0xe0) | 0xf;
    self->f0x190_32 = 0;
    self->f0x194_16 = self->f0x194_16 | 0x7ff;
    local_50 = (uint64_t)&self->f0x168_32;
    self->f0x196_8 = (self->f0x196_8 & 0xe0) | 0xf;
    self->f0x198_32 = 0;
    self->f0x19c_16 = self->f0x19c_16 | 0x7ff;
    local_58 = (uint64_t)&self->f0x170_32;
    self->f0x19e_8 = (self->f0x19e_8 & 0xe0) | 0xf;
    self->f0x1a0_32 = 0;
    self->f0x1a4_16 = self->f0x1a4_16 | 0x7ff;
    local_60 = (uint64_t)&self->f0x178_32;
    self->f0x1a6_8 = (self->f0x1a6_8 & 0xe0) | 0xf;
    self->f0x1a8_32 = 0;
    self->f0x1ac_16 = self->f0x1ac_16 | 0x7ff;
    local_68 = (uint64_t)&self->f0x180_32;
    self->f0x1ae_8 = (self->f0x1ae_8 & 0xe0) | 0xf;
    self->f0x1b0_32 = 0;
    self->f0x1b4_16 = self->f0x1b4_16 | 0x7ff;
    local_70 = (uint64_t)&self->f0x188_32;
    self->f0x1b6_8 = (self->f0x1b6_8 & 0xe0) | 0xf;
    self->f0x1b8_32 = 0;
    self->f0x1bc_16 = self->f0x1bc_16 | 0x7ff;
    local_78 = (uint64_t)&self->f0x190_32;
    self->f0x1be_8 = (self->f0x1be_8 & 0xe0) | 0xf;
    self->f0x1c0_32 = 0;
    self->f0x1c4_16 = self->f0x1c4_16 | 0x7ff;
    local_80 = (uint64_t)&self->f0x198_32;
    self->f0x1c6_8 = (self->f0x1c6_8 & 0xe0) | 0xf;
    self->f0x1c8_32 = 0;
    self->f0x1cc_16 = self->f0x1cc_16 | 0x7ff;
    local_88 = (uint64_t)&self->f0x1a0_32;
    self->f0x1ce_8 = (self->f0x1ce_8 & 0xe0) | 0xf;
    self->f0x1d0_32 = 0;
    self->f0x1d4_16 = self->f0x1d4_16 | 0x7ff;
    local_90 = (uint64_t)&self->f0x1a8_32;
    self->f0x1d6_8 = (self->f0x1d6_8 & 0xe0) | 0xf;
    self->f0x1d8_32 = 0;
    self->f0x1dc_16 = self->f0x1dc_16 | 0x7ff;
    local_98 = (uint64_t)&self->f0x1b0_32;
    self->f0x1de_8 = (self->f0x1de_8 & 0xe0) | 0xf;
    self->f0x1e0_32 = 0;
    self->f0x1e4_16 = self->f0x1e4_16 | 0x7ff;
    self->f0x1e6_8 = (self->f0x1e6_8 & 0xe0) | 0xf;
    self->f0x1e8_32 = 0;
    self->f0x1ec_16 = self->f0x1ec_16 | 0x7ff;
    self->f0x1ee_8 = (self->f0x1ee_8 & 0xe0) | 0xf;
    self->f0x1f0_32 = 0;
    self->f0x1f4_16 = self->f0x1f4_16 | 0x7ff;
    v2 = (self->f0x1f6_8 & 0xe0) | 0xf;
    self->f0x1f6_8 = v2;
    self->f0x1f8_32 = 0;
    self->f0x1fc_16 = self->f0x1fc_16 | 0x7ff;
    self->f0x1fe_8 = (self->f0x1fe_8 & 0xe0) | 0xf;
    self->f0x200_64 = 0;
    self->f0x208_32 = 0;
    self->f0x20c_64 = 0x4cbebc20ccbebc20;
    self->f0x150_64 = 0;
    *(v256_u *)&self->f0x130_32 = v256(0, 0, 0, 0);
    local_a0 = (uint64_t)&self->f0x1f0_32;
    ((int32_t (*)(FD_ANYARGS))sub_14513ccb0)(((char *)((void *)self)) + 344, 0, v2);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 352)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 360)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 368)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 376)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 384)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 392)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 400)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 408)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 416)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 424)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 432)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 440)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 448)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 456)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 464)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 472)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 480)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 488)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 496)), 0);
    return self;
}
