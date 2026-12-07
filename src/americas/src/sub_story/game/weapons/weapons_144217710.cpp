#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144217710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/network/network_142103ce0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

float class_146648220::sub_144217710(void *a2)
{
    uint64_t rbx;
    void *v1, *v6, *v17;
    struct s_144217710_32 *v2;
    uint128_t v3;
    uint8_t v4, v9, v10;
    uint32_t v5, v11, v12, v15, v16, v18;
    struct s_144217710_33 *v7;
    uint64_t v8, v13;
    int64_t v14;
    float v19, v20, v21;

    v1 = ((char *)(a2)) + 408;
    v2 = (struct s_144217710_32 *)((void * (*)(FD_ANYARGS))sub_145162240)(v1,   &v3);
    v4 = v2->f0xb04_8;
    v5 = (rbx & 0xffffffffffffff00) | v4;
    v6 = (void *)this->f0x8_64;
    if (((*(uint32_u *)(((char *)(v6)) + 24) != 0) & (v4 ^ 1)) != 0) {
        v7 = (struct s_144217710_33 *)((void * (*)(FD_ANYARGS))sub_145162240)(v1,   &v3);
        v8 = sub_140976140(v7->f0xb00_32);
        v6 = (void *)this->f0x8_64;
        v9 = this->f0x1c_8;
        v5 = (rbx & 0xffffffffffffff00) | (((uint32_t)v8 <= *(uint32_u *)(((char *)(v6)) + 24)) & v9);
        v10 = v9;
    } else {
        v10 = this->f0x1c_8;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = this->f0x18_32;
    v13 = (uint64_t)((uint8_t)v5 ^ 1) << 2;
    v14 = *(uint32_u *)(((char *)(v6)) + v13 + 8);
    if ((uint8_t)v5 == (v10 & 1)) {
        v15 = v12;
    } else {
        v16 = v11 - v12;
        v17 = ((char *)(v6)) + ((uint64_t)((uint32_t)(uint8_t)~v10 & 1) << 2);
        v18 = *(uint32_u *)(((char *)(v17)) + 8);
        if (v16 >= v18) {
            v15 = v11;
        } else {
            v19 = as_f32((uint32_t)sub_145210d50(*(uint32_u *)(((char *)(v17)) + 16), insert128(v3, as_u32((float)(int64_t)(uint64_t)v16), 0, 32), 0.0, insert128(v3, as_u32((float)(int64_t)(uint64_t)v18), 0, 32), 0, 0x3f800000));
            if (this->f0x1c_8 == 0) {
                v19 = 1.0f - v19;
            }
            v15 = v11 - (uint32_t)f32_to_i64_trunc(v19 * (float)v14);
            v6 = (void *)this->f0x8_64;
        }
        this->f0x18_32 = v15;
    }
    v20 = as_f32((uint32_t)sub_145210d50(*(uint32_u *)(((char *)(v6)) + v13 + 16), insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(v11 - v15)), 0, 32), 0.0, insert128(__clobbered_xmm4, as_u32((float)v14), 0, 32), 0, 0x3f800000));
    if ((uint8_t)v5 == 0) {
        v20 = 1.0f - v20;
    }
    v21 = 1.0f - v20;
    this->f0x1c_8 = v5;
    this->f0x10_f32 = v21;
    return v21;
}
