#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420273a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/ai_1425711d0.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_146416900::vf28()
{
    struct s_1420273a0_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v17;
    struct s_1420273a0_33 *v3;
    struct s_140da82c0_0 *v5;
    uint64_t v6, v11;
    int32_t v9;
    void *v12;
    v256_t v13;
    uint128_t v14, v15, v18;
    struct s_1420273a0_35 *v16;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1420273a0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420273a0_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((int32_t)sub_1406d87b0(v3->f0x6080_16) > 29) {
        *(uint32_u *)local_68 = (int32_t)(this->f0xd0_32 << 21) >> 21;
        sub_1434763f0(v1, local_68, ((void *)(&g_1466e0c10)));
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140da82c0_0 *)sub_1450bd950(v4);
    if (v5 != NULL) {
        sub_140da82c0(v5, 1);
    }
    v6 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    if (this->f0x220_8 != 1) {
        return 0;
    }
    if (this->f0x221_8 != 0) {
        v7 = *(uint32_u *)&g_14abbef40;
        this->f0x218_32 = v7;
        this->f0x221_8 = 0;
        v8 = v7;
        v9 = v7;
    } else {
        v8 = this->f0x218_32;
        v9 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v8 + this->f0x21c_32) > v9) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(this, 0, 0, local_8c)   == 0) {
        return 0;
    }
    if ((int32_t)this->f0x210_32 < 0) {
        v10 = 1;
    } else {
        v11 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        local_88 = *(uint128_t *)(((char *)((void *)this)) + 496);
        v12 = (void *)this->f0x208_64;
        if (v12 != NULL) {
            v13 = *(v256_u *)(((char *)(v12)) + 64);
            *(v256_u *)&local_68[16] = *(v256_u *)(((char *)(v12)) + 80);
            *(v256_u *)local_68 = v13;
            v14 = *(uint128_t *)(((char *)(v12)) + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            sub_1425711d0(((struct s_140005a50_0 *)(&local_88)), local_68);
        }
        v16 = (struct s_1420273a0_35 *)sub_145033e90(((void *)(v11)));
        v17 = v16->f0x10_32;
        local_78 = *(uint128_t *)v16;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v17, 1,   &v18);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf76(&local_88, v18, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
        v10 = 1;
    }
    return v10;
}
