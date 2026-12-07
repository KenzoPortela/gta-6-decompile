#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a4de0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/physics/physics_1414e4b50.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/script/script_141c9e930.h"
#include "americas/src/sub_story/game/script/script_141c9eaf0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24e70.h"

uint64_t class_146683730::vf2()
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    this->f0x7bb8_32 = v1;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    return sub_1459a4e20(this);
}

uint64_t sub_1459a4e20(struct class_146683730 *a1)
{
    uint128_t v1;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_70[40];

    *(v256_u *)(((char *)((void *)a1)) + 0x7bf0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x7be0) = v256(0, 0, 0, 0);
    a1->f0x7bb0_64 = ((uint64_t)(sub_144f22cb0(0x8ce50515)));
    *(v256_u *)(((char *)((void *)a1)) + 0x7c4c) = v256(0, 0, 0, 0);
    a1->f0x7c74_32 = 0;
    a1->f0x7c78_8 = 0;
    a1->f0x7c30_64 = 0x3f8000003f800000;
    a1->f0x7c6c_64 = 0xffffffff00000000;
    a1->f0x7c48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x7c38) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x7b98) = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 0x7ba8)), 0);
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e71430)), &local_8c);
    a1->f0x7b80_64 = ((uint64_t)(sub_141a486c0(a1, 0, local_8c, 1, 0)));
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e71440)), &local_90);
    a1->f0x7b88_64 = ((uint64_t)(sub_141a486c0(a1, 0, local_90, 1, 0)));
    sub_1459a51d0(((struct s_144867d00_0 *)(((char *)((void *)a1)) + 240)));
    sub_1459a52f0(((struct s_140ed2f50_0 *)(((char *)((void *)a1)) + 400)));
    sub_1459a51a0(((struct s_144868300_0 *)(((char *)((void *)a1)) + 2736)));
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e71338)), 0x1efbc4a2, 8.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e71348)), 0xf228adfa, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e71358)), 0xcc7d8e39, 0.25f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e71368)), 0xe0482f1e, 1.0f);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e71388)), 0x46d8a7ab);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 0x6f48)), 0.025f, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 0x6f58)), 1.0f, 0.01f, 0);
    sub_145c25570(a1);
    v1 = v_shuffle32x4(*(uint128_t *)&g_14a9d6080, *(uint128_u *)&g_14a9d6090, 0, 1, 5, 4);
    local_88 = v_shuffle32x4(v1, v1, 0, 2, 7, 5);
    sub_14041de20(((struct s_14041de20_0 *)(local_70)), &local_88, 7);
    *(v256_u *)(((char *)((void *)a1)) + 0x7020) = *(v256_u *)local_70;
    a1->f0x7040_64 = *(uint64_u *)&local_70[32];
    sub_145a6d140(local_70);
    sub_141c9eaf0(((struct s_141291ab0_0 *)(((char *)((void *)a1)) + 0x3650)));
    sub_1402a5270(a1);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e71220)), 0x983f07d4);
    sub_1459a5170(((struct s_140004c80_0 *)(&g_149e71258)), 0x77387ce0, 0xcde3ce03);
    sub_1459a5170(((struct s_140004c80_0 *)(&g_149e712c8)), 0x53256e57, 0xcde3ce03);
    sub_1459a5170(((struct s_140004c80_0 *)(&g_149e71290)), 0xd4d76110, 0x4211285e);
    sub_1459a5170(((struct s_140004c80_0 *)(&g_149e71300)), 0xf070ff19, 0xcde3ce03);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 0x6f6c)), 0.01f * *(float_u *)(g_149e71368 + ((uint64_t)*(uint8_t *)&g_149e71374 << 2)), 0.01f * *(float_u *)(g_149e71358 + ((uint64_t)*(uint8_t *)&g_149e71364 << 2)), 1);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 0x6f80)), 0xc881b288);
    sub_140bb5760(a1);
    sub_140c9d1b0(a1);
    a1->vt->vf34(a1, 0x3e6f73b1);
    return sub_1459a5540(((struct s_1459a5540_0 *)(((char *)((void *)a1)) + 0x7c80)));
}

void sub_1459a5170(struct s_145271bd0_0 *a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_145271bd0(a1, a2) == 0) {
        sub_145271bd0(a1, a3); return;
    }
    return;
}

void sub_1459a51a0(struct s_1459a5710_0 *a1)
{
    sub_1459a5710(a1);
    sub_1459a5400(((struct s_144868190_0 *)(((char *)((void *)a1)) + 4080))); return;
}

void sub_1459a51d0(struct s_1459a51d0_0 *a1)
{
    struct class_1461d9b80 *v1;

    v1 = (struct class_1461d9b80 *)sub_144f97130(1088);
    if (v1 != NULL) {
        ((struct class_1461d9b80 *)(v1))->ctor();
    }
    a1->f0x38_64 = (uint64_t)v1;
    a1->f0x40_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 92) = 0;
    a1->f0x6c_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x98_8 = 255;
    a1->f0x94_32 = 0;
    return;
}

struct class_1461d9b80 *class_1461d9b80::ctor()
{
    ((struct class_1461d9940 *)((struct class_1461d9940 *)this))->ctor();
    this->vt = ((struct class_1461d9b80_vtbl *)((void *)&g_1461d9b80));
    this->f0x388_32 = 5;
    return this;
}

struct class_1461d9940 *class_1461d9940::ctor()
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->ctor();
    this->vt = ((struct class_1461d9940_vtbl *)((void *)&g_1461d9940));
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1040)));
    this->f0x428_64 = 0x3f80000000000000;
    this->f0x430_64 = 0x4e20;
    this->f0x388_32 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = 0;
    return this;
}

void sub_1459a52f0(struct s_1459a52f0_0 *a1)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d7f0)), 0xee92e350);
    *(uint32_u *)&g_149e8d7d4 = 0x41a00000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d828)), 0xee92e350);
    *(uint32_u *)&g_149e8d7d8 = 0x41a00000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d860)), 0xee92e350);
    *(uint32_u *)&g_149e8d7dc = 0x41a00000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d898)), 0xee92e350);
    *(uint32_u *)&g_149e8d7e0 = 0x41a00000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d8d0)), 0xee92e350);
    *(uint32_u *)&g_149e8d7e4 = 0x41a00000;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8d908)), 0xc5135a23);
    *(uint32_u *)&g_149e8d7e8 = 0x3f800000;
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 2312)), 0x318a7684, 1.0f);
    if (a1->f0x85c_32 == 0) {
        sub_141c9e930(((struct s_141876430_0 *)(((char *)((void *)a1)) + 2096)));
    }
    a1->f0x900_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2144) = v256(0, 0, 0, 0);
    return;
}

void sub_1459a5400(struct s_1459a5400_0 *a1)
{
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 7056)), *(uint32_u *)(g_149e8dc68 + ((uint64_t)*(uint8_t *)&g_149e8dc74 << 2)), 1);
    a1->f0x1680_32 = 0;
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 5776)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 5840)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 5904)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 5968)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6032)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6096)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6160)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6224)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6288)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6352)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6416)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6480)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6544)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6608)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6672)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6736)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6800)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6864)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6928)));
    sub_1403193b0(((struct s_1403193b0_0 *)(((char *)((void *)a1)) + 6992)));
    a1->f0x1ba4_32 = 0;
    return;
}

uint64_t sub_1459a5540(struct s_1459a5540_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x1f80_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xe4df46d5, 85)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 7768)), 5e-5f, 1);
    a1->f0x1fa0_32 = 0;
    a1->f0x1f98_64 = 0;
    a1->f0x1f88_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 7544)), 0x2c49df65);
    sub_1459a5170(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 7656)), 0x472ac29e, 0x94ae4add);
    sub_1459a5170(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 7712)), 0x6afcec12, 0xd0e6f19);
    sub_1459a5170(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 7600)), 0xe7dd3d47, 0xd0e6f19);
    local_58 = u128(0xbf800000, 0x0);
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 7840)), &local_58, 40.0f, 70.0f);
    a1->f0x1f00_32 = 0xbf800000;
    local_68 = u128(0xbf800000, 0x0);
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 7952)), &local_68, 40.0f, 70.0f);
    v1 = ((char *)((void *)a1)) + 7488;
    a1->f0x1f70_32 = 0xc2c80000;
    sub_145271bd0(((struct s_140004c80_0 *)(v1)), 0xeaac9b18);
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(v1)), insert128(__clobbered_xmm4, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32));
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = v3 >> 32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_14ab7ef38 = v5;
    a1->f0x1f94_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), 2.9802322e-7f, 0.5f) * as_f32((uint32_t)v2);
    return v4;
}

void sub_1459a5710(struct s_1459a5710_0 *a1)
{
    uint32_t v1;

    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d998)), 0xd95c14a3, 0.75f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9a8)), 0x50d68d47, 12500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9b8)), 0x9ac56f1, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9c8)), 0xe6cd6160, 6.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9d8)), 0x2ae1b183, 0.33f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9e8)), 0xc6ecbc1f, 0.33f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8d9f8)), 0x30e69e83, 45.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da08)), 0xd78b74fd, 0.66f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da18)), 0x325c70f3, 0.33f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da28)), 0xbd993991, 2500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da38)), 0x1aa51d9d, 1.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da48)), 0x2e96ed3f, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da58)), 0xc60964e4, 7.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da68)), 0x60dd96b, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da78)), 0x1c54113a, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da88)), 0x20d877da, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8da98)), 0x51e60f89, 7.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8daa8)), 0xebba05f2, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8dab8)), 0x6d86dba4, 0.15f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e8db08)), 0xeb795e4a, 0.01f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e8db18)), 0x1a022274, 0.005f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e8db28)), 0x1bbde18d, 0.01f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8dbd0)), 0xb0c4191e);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 92)), 2e-7f, 1e-5f, 1);
    a1->f0x3dc_64 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 740)), 0);
    a1->f0x2f0_64 = ((uint64_t)(sub_140c8a070(0xf2047ef5)));
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 796)), 0);
    a1->f0x328_64 = ((uint64_t)(sub_140c8a070(0x37148170)));
    a1->f0x35c_32 = 0;
    a1->f0x360_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 872)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 900)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 908)), 0);
    a1->f0x395_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 920) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 928) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 628) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 636) = 0x3f800000;
    a1->f0x284_64 = 0x3f8000003f800000;
    a1->f0x358_32 = 0;
    a1->f0x3a8_32 = 0;
    a1->f0x2c0_8 = 0;
    a1->f0x230_64 = 0x3f800000;
    a1->f0x238_32 = 0xffffffff;
    a1->f0x23c_64 = 0x3f800000;
    a1->f0x244_32 = 0xffffffff;
    a1->f0x3d0_32 = 0xffffffff;
    a1->f0x370_64 = 0;
    a1->f0x378_32 = 0;
    a1->f0x350_64 = ((uint64_t)(sub_140c8a070(0x1b8790e2)));
    a1->f0x380_32 = 2;
    a1->f0x2c8_64 = 0;
    a1->f0x2d0_64 = 0xffffffff00000000;
    a1->f0x2d8_32 = 0;
    a1->f0x300_64 = 0;
    a1->f0x308_64 = 0xffffffff00000000;
    a1->f0x310_32 = 0;
    sub_144e3af40(((char *)((void *)a1)) + 816);
    a1->f0x338_64 = 0;
    a1->f0x3ac_8 = 0;
    a1->f0x3b0_64 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8dac8)), 0x483b5292, 35.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8dad8)), 0x9c0b6317, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8dae8)), 0xbcb4549, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8daf8)), 0x3c1a5bca, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8db40)), 0xd5a00823, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8db50)), 0xd5a00823, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8db60)), 0xe03430be, 6.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e8db70)), 0xe03430be, 14.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e8db80)), 0x8f0abc15);
    a1->f0x3b8_32 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 960)), 0);
    a1->f0x2c2_8 = 0;
    a1->f0x2f8_8 = 0;
    a1->f0x3d4_64 = 0;
    a1->f0x2e0_32 = 0xe38fcf16;
    a1->f0x318_32 = 0xe38fcf16;
    a1->f0x348_8 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(a1)), 0);
    v1 = *(uint32_u *)(g_149e8db08 + ((uint64_t)*(uint8_t *)&g_149e8db14 << 2));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)a1)) + 24)), v1, *(uint32_u *)(g_149e8db18 + ((uint64_t)*(uint8_t *)&g_149e8db24 << 2)), 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 44)), *(uint32_u *)(g_149e8db28 + ((uint64_t)*(uint8_t *)&g_149e8db34 << 2)), 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 76)), v1, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 60)), v1, 1);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 168)), 0x31126b1d);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 112)), 0xb74b5fad);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 224)), 0xc159109f);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 280)), 0xd62288c8);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 336)), 0xcbaacc2e);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 392)), 0xbbe88dec);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 448)), 0xc2f49a9f);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 504)), 0x546bec1e);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e8dbb8)), 0xa6bd13d4); return;
}
