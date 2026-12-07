#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c57940.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/task/ai_140dc5dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_141e774d0.h"
#include "americas/src/sub_story/game/audio/audio_141e77510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f640.h"

void sub_145c57940(void)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v19, v20, v23, v24, v26;
    void *v3, *v12;
    v256_t v6, v9, v17;
    struct s_145c57940_32 *v11;
    struct s_145c57940_33 *v13;
    struct s_145c57940_34 *v14;
    struct s_145c57940_35 *v15;
    struct s_145c57940_36 *v16;
    struct s_145c57940_37 *v18;
    struct s_145c57940_38 *v21;
    struct s_141e77510_0 *v22;
    struct s_145c57940_39 *v25;
    struct s_145c57940_40 *v27;
    uint16_t local_14;

    v1 = sub_144f3f960(0, &local_14, 0);
    *(uint16_u *)&g_148fc0180 = local_14;
    if (v1 != 0) {
        *(uint64_u *)v1 = 0xbf800000;
    }
    v2 = sub_144f3f960(1, &local_14, 0);
    *(uint16_u *)&g_148fc0182 = local_14;
    if (v2 != 0) {
        *(uint32_u *)v2 = 0;
    }
    v3 = (void *)sub_144f3f960(10, &local_14, 0);
    *(uint16_u *)&g_148fc0184 = local_14;
    if (v3 != NULL) {
        sub_141e774d0(v3);
    }
    v4 = sub_144f3f960(11, &local_14, 0);
    *(uint16_u *)&g_148fc0190 = local_14;
    if (v4 != 0) {
        *(uint32_u *)v4 = 0xffffffff;
    }
    v5 = sub_144f3f960(5, &local_14, 0);
    *(uint16_u *)&g_148fc0186 = local_14;
    if (v5 != 0) {
        v6 = *(v256_t *)&g_1461620a0;
        *(v256_u *)v5 = v6;
        *(v256_u *)(v5 + 32) = v256(0x0, 0x3f80000000000000, 0x0, 0x3f80000000000000);
        *(v256_u *)(v5 + 64) = v6;
    }
    v7 = sub_144f3f960(6, &local_14, 0);
    *(uint16_u *)&g_148fc0188 = local_14;
    if (v7 != 0) {
        *(uint64_u *)v7 = 0xffffffffffffffff;
    }
    v8 = sub_144f3f960(7, &local_14, 0);
    *(uint16_u *)&g_148fc018a = local_14;
    if (v8 != 0) {
        v9 = *(v256_t *)&g_1461730e0;
        *(v256_u *)v8 = *(v256_t *)&g_1461730c0;
        *(v256_u *)(v8 + 32) = v9;
    }
    v10 = sub_144f3f960(9, &local_14, 0);
    *(uint16_u *)&g_148fc018e = local_14;
    if (v10 != 0) {
        *(uint64_u *)v10 = 0;
        *(uint64_u *)((void *)v10 + 8) = 0xffff0000ffffff00;
        *(uint128_u *)(v10 + 16) = 0;
    }
    v11 = (struct s_145c57940_32 *)sub_144f3f960(12, &local_14, 0);
    *(uint16_u *)&g_148fc0192 = local_14;
    if (v11 != NULL) {
        v11->f0x0_64 = 0xffffffff3f800000;
        v11->f0x8_64 = 0xbf80000000000000;
        v11->f0x10_64 = 0;
    }
    v12 = (void *)sub_144f3f960(13, &local_14, 0);
    *(uint16_u *)&g_148fc0194 = local_14;
    if (v12 != NULL) {
        memset(v12, 0, 772);
    }
    v13 = (struct s_145c57940_33 *)sub_144f3f960(14, &local_14, 0);
    *(uint16_u *)&g_148fc0196 = local_14;
    if (v13 != NULL) {
        v13->f0x0_64 = 0;
        v13->f0x8_32 = 0;
    }
    v14 = (struct s_145c57940_34 *)sub_144f3f960(15, &local_14, 0);
    *(uint16_u *)&g_148fc0198 = local_14;
    if (v14 != NULL) {
        v14->f0x10_32 = 0;
        *(uint128_u *)v14 = 0;
    }
    v15 = (struct s_145c57940_35 *)sub_144f3f960(16, &local_14, 0);
    *(uint16_u *)&g_148fc019a = local_14;
    if (v15 != NULL) {
        *(v256_u *)((void *)v15 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v15 = v256(0, 0, 0, 0);
        v15->f0x80_64 = 0x3f80000000000000;
        memset((void *)v15 + 136, 0, 776);
    }
    v16 = (struct s_145c57940_36 *)sub_144f3f960(17, &local_14, 0);
    *(uint16_u *)&g_148fc019c = local_14;
    if (v16 != NULL) {
        v17 = *(v256_t *)&g_146173160;
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v16->f0x20_64 = 0;
        *(v256_u *)((void *)v16 + 40) = v17;
        v16->f0x58_64 = 0;
        *(uint128_u *)((void *)v16 + 72) = 0;
        v16->f0x60_32 = 0x3f800000;
        *(v256_u *)((void *)v16 + 100) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 132) = v256(0, 0, 0, 0);
        v16->f0xa4_64 = 0;
    }
    v18 = (struct s_145c57940_37 *)sub_144f3f960(18, &local_14, 0);
    *(uint16_u *)&g_148fc019e = local_14;
    if (v18 != NULL) {
        v18->f0x10_32 = 0;
        *(uint128_u *)v18 = 0;
        v18->f0x14_64 = 0x3e428f5c3e4ccccd;
        v18->f0x1c_32 = 0x3da3d70a;
        v18->f0x60_64 = 0;
        *(v256_u *)((void *)v18 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 64) = v256(0, 0, 0, 0);
        v18->f0x68_32 = 0x3f800000;
        *(uint128_u *)((void *)v18 + 108) = 0;
        v18->f0x7c_32 = 0;
        v18->f0x80_64 = 0x3f800000ffffffff;
        *(uint128_u *)((void *)v18 + 136) = 0;
        v18->f0x98_64 = 0;
        *(uint128_u *)((void *)v18 + 352) = 0;
        v18->f0x170_64 = 0;
        v18->f0x178_64 = 0x3f8000003f800000;
        v18->f0x180_32 = 0x3f800000;
        *(v256_u *)((void *)v18 + 320) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 292) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 260) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 228) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 196) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 164) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v18 + 388) = 0;
        *(uint128_u *)((void *)v18 + 400) = 0;
        v18->f0xa0_32 = 0xffffffff;
    }
    v19 = sub_144f3f960(4, &local_14, 0);
    *(uint16_u *)&g_148fc01a0 = local_14;
    if (v19 != 0) {
        *(uint32_u *)v19 = 0xffffffff;
    }
    v20 = sub_144f3f960(19, &local_14, 0);
    *(uint16_u *)&g_148fc01a2 = local_14;
    if (v20 != 0) {
        *(uint128_u *)(v20 + 12) = 0;
        *(uint128_u *)v20 = 0;
    }
    v21 = (struct s_145c57940_38 *)sub_144f3f960(20, &local_14, 0);
    *(uint16_u *)&g_148fc01a4 = local_14;
    if (v21 != NULL) {
        *(v256_u *)((void *)v21 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v21 = v256(0, 0, 0, 0);
        v21->f0x40_64 = 0x10000000000;
        v21->f0x48_32 = 0;
    }
    v22 = (struct s_141e77510_0 *)sub_144f3f960(21, &local_14, 0);
    *(uint16_u *)&g_148fc01a6 = local_14;
    if (v22 != NULL) {
        sub_141e77510(v22);
    }
    v23 = sub_144f3f960(3, &local_14, 0);
    *(uint16_u *)&g_148fc01a8 = local_14;
    if (v23 != 0) {
        *(uint32_u *)v23 = 0xffffffff;
    }
    v24 = sub_144f3f960(22, &local_14, 0);
    *(uint16_u *)&g_148fc01aa = local_14;
    if (v24 != 0) {
        *(uint64_u *)v24 = 0;
    }
    v25 = (struct s_145c57940_39 *)sub_144f3f960(23, &local_14, 0);
    *(uint16_u *)&g_148fc01ac = local_14;
    if (v25 != NULL) {
        v25->f0x0_64 = 0;
        v25->f0x8_32 = 0;
    }
    v26 = sub_144f3f960(2, &local_14, 0);
    *(uint16_u *)&g_148fc01ae = local_14;
    if (v26 != 0) {
        *(uint64_u *)v26 = 0;
    }
    v27 = (struct s_145c57940_40 *)sub_144f3f960(8, &local_14, 0);
    *(uint16_u *)&g_148fc018c = local_14;
    if (v27 != NULL) {
        v27->f0x10_32 = 0;
        *(uint128_u *)v27 = 0;
    }
    return;
}
