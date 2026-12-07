#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5f50.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int32_t class_1465f8d40::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4)
{
    uint64_t v1, v9, v10, v13, v20;
    uint16_t v2, v6, v7, v12;
    void *v3, *v4, *v21;
    int16_t v5;
    uint32_t v8, v14, v15;
    int32_t v11, v16, v19;
    int64_t v17, v18;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->vt->vf23(this, a4);
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v2 = this->f0xfc_16;
    v3 = (void *)this->f0x18_64;
    v4 = ((char *)(v3)) + ((uint32_t)v2 & 0x1ff);
    v5 = *(uint16_u *)v4;
    this->f0x1a0_32 = v5;
    v6 = *(uint16_u *)(((char *)(v4)) + 4);
    this->f0x19c_32 = v6;
    v7 = *(uint16_u *)(((char *)(v4)) + 6);
    v8 = v6 < v7 ? (uint32_t)v6 : (uint32_t)v7;
    v9 = *(uint64_u *)&g_14ab7ef38;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v10;
    v11 = v6 - v8 + (uint32_t)(((uint32_t)v10 & 0x7fffffff) % (((uint64_t)v8 << 1) + 1));
    this->f0x19c_32 = (uint32_t)sub_1451e15b0(v3, v2, (uint32_t)(v11 < 65536 ? v11 : 65536));
    if (v5 != -1) {
        v12 = *(uint16_u *)(((char *)(v4)) + 2);
        v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v14 = (uint32_t)v13 & 0x7fffffff;
        if ((this->f0x38_64 & 0x300000000000) == 0x100000000000) {
            v15 = v14 % ((uint32_t)v12 + 1);
        } else {
            v16 = v5 < (int32_t)(uint32_t)v12 ? (uint32_t)v5 : (uint32_t)v12;
            v17 = (int32_t)(((uint64_t)(uint32_t)v16 << 1) + 1);
            v18 = v14 / v17;
            if ((int32_t)v18 != v18) __trap("de");
            v15 = (uint32_t)(v14 % v17) - v16;
        }
        v19 = v15 + v5;
        *(uint64_u *)&g_14ab7ef38 = v13;
        this->f0x1a0_32 = v19 < 1024 ? v19 : 1024;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v4)) + 20))), &local_34);
    this->f0x1a4_32 = local_34;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v4)) + 24))), &local_38);
    this->f0x1a8_32 = local_38;
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v4)) + 16))), &local_3c);
    this->f0x1ac_32 = local_3c;
    v20 = this->f0x38_64;
    v21 = (void *)(uint64_t)this->vt;
    this->f0x202_8 = (((v20 & 0xc0000000000) == 0x40000000000) << 4) | ((((v20 & 0x30000000000) == 0x10000000000) << 1) | ((this->f0x202_8 & 0xec) | ((v20 & 0xc000000000) == 0x4000000000)));
    this->f0x1b0_64 = ((struct class_1465f8d40_vtbl *)v21)->vf9(this, *(uint32_u *)(((char *)(v4)) + 12), 0, 0);
    this->f0x1b8_64 = this->vt->vf9(this, *(uint32_u *)(((char *)(v4)) + 8), (this->f0x202_8 & 0x10) == 0, 0);
    if ((this->f0x202_8 & 2) != 0) {
        this->f0xf9_8 = this->f0xf9_8 & 0xf7;
    }
    return v1;
}
