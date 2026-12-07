#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8fcc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"

int8_t class_1463cd210::vf8(uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v9;
    int32_t v7, v14;
    uint128_t v8, v10, v11, v12;
    bool v13;

    v1 = a6;
    v2 = a5;
    this->vt->vf15(this, 3, 1, 0);
    this->f0x1615_8 = v1;
    v3 = ((char *)((void *)this)) + 16;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + (int64_t)(int32_t)v4 * 160;
        sub_1453b9a60(((struct s_1412c9640_32 *)(v6)));
        v7 = v5 + v4;
        if (v7 >= a4) break;
        v8 = *(uint128_t *)(((char *)(a3)) + ((int64_t)v7 << 4));
        if ((int32_t)v4 >= 1) {
            v9 = (uint32_t)(v4 - 1);
            v10 = v_fsub32x4(v8, *(uint128_u *)(((char *)(v3)) + v9 * 160));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x3ddf06f83ddf06f8, 0x3ddf06f83ddf06f8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v5 = (uint32_t)v5 + v13;
            if (v13) goto continue_b5;
        }
        *(uint128_t *)v6 = v8;
        *(uint128_t *)(((char *)(v6)) + 16) = v8;
        *(uint32_u *)(((char *)(v6)) + 124) = 0x40400000;
        *(uint32_u *)(((char *)(v6)) + 92) = v2;
        this->f0x15f0_32 = this->f0x15f0_32 + 1;
        v9 = (uint32_t)v4;
    continue_b5:
        v4 = (uint32_t)(v9 + 1);
    } while ((int32_t)v9 < 34);
    v14 = this->f0x15f0_32;
    if (v14 < 2) {
        sub_14038b5b0(this);
    } else {
        sub_144ed2800(((struct class_1463cd390 *)(this)), 1);
        this->f0x15f8_32 = a4;
        this->vt->vf22__purecall(this, a2, 0);
    }
    return v14 > 1;
}
