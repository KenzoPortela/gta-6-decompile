#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_145cb0300(struct s_145cb0300_0 *a1, struct s_145cb0300_1 *a2, struct s_145cb0300_2 *a3)
{
    uint64_t v1, v2, v19, v20, v21;
    struct s_145cb0300_32 *v3;
    bool v4, v7;
    struct s_145cb0300_33 *v5;
    struct s_145cb0300_34 *v6;
    struct s_145cb0300_35 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_140a48530_0 *v18;
    uint64_t local_250;
    uint8_t local_248[22];
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    local_250 = (uint64_t)a1;
    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    sub_1419e0ef0(local_230);
    sub_144f97310(local_220, v1, local_230, 0);
    sub_1400fb230(local_220, local_e0);
    v2 = *(uint64_u *)&local_201[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_220);
    sub_1400fb0d0(local_e0, local_180);
    v3 = (struct s_145cb0300_32 *)local_e0;
    for (;;) {
        v4 = (uint8_t)sub_144f97150(local_220, local_180) == 0;
        if (v4) break;
        v3 = (struct s_145cb0300_32 *)sub_144f97140(local_220);
        v5 = (struct s_145cb0300_33 *)v3->f0x78_64;
        if (v5 == NULL) goto continue_b36;
        v6 = (struct s_145cb0300_34 *)v5->f0x28_64;
        v7 = v6 == NULL;
        if (v7) goto continue_b36;
        if (*(int32_u *)(v6->f0x10_64 + 56) < 0 || v7) goto continue_b36;
        v8 = (struct s_145cb0300_35 *)v6->f0x10_64;
        v9 = v8->f0x348_32;
        if ((~v9 & a2->f0x0_32) != 0) goto continue_b36;
        v10 = v8->f0x34c_32;
        if ((~v10 & a2->f0x4_32) != 0) goto continue_b36;
        v11 = v8->f0x350_32;
        if ((~v11 & a2->f0x8_32) != 0) goto continue_b36;
        v12 = v8->f0x354_32;
        if ((~v12 & a2->f0xc_32) != 0) goto continue_b36;
        v13 = v8->f0x358_32;
        if ((~v13 & a2->f0x10_32) != 0) goto continue_b36;
        v14 = v8->f0x35c_32;
        if ((~v14 & a2->f0x14_32) != 0) goto continue_b36;
        v15 = v8->f0x360_32;
        if ((~v15 & a2->f0x18_32) != 0) goto continue_b36;
        v16 = v8->f0x364_32;
        if ((~v16 & a2->f0x1c_32) != 0) goto continue_b36;
        v17 = v8->f0x368_32;
        if ((~v17 & a2->f0x20_32) == 0 && (a3->f0x0_32 & v9) == 0 && (a3->f0x4_32 & v10) == 0 && (a3->f0x8_32 & v11) == 0 && (a3->f0xc_32 & v12) == 0 && (a3->f0x10_32 & v13) == 0 && (a3->f0x14_32 & v14) == 0 && (a3->f0x18_32 & v15) == 0 && (a3->f0x1c_32 & v16) == 0 && (a3->f0x20_32 & v17) == 0) {
            v18 = (struct s_140a48530_0 *)local_250;
            *(uint32_u *)local_248 = 0;
            *(uint16_u *)&local_248[4] = 1;
            *(uint64_u *)&local_248[6] = 0;
            *(uint64_u *)&local_248[13] = 0;
            *(uint8_t *)&local_248[21] = 1;
            if ((uint8_t)sub_140a48530(v18, v3, local_248) != 0) break;
        }
    continue_b36:
        sub_144f97160(local_220);
    }
    v19 = *(uint64_u *)&local_161[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_201[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v21 = *(uint64_u *)&local_c1[81];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    if (!v4) {
        return (void *)v3;
    }
    return NULL;
}
