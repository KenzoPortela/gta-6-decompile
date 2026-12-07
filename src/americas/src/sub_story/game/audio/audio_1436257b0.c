#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436257b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

float sub_1436257b0(struct s_1436257b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5, v7, v9, v10, v16;
    void *v4, *v11;
    int64_t v6;
    float v12;
    struct s_1436257b0_33 *v13;
    int32_t v14, v15;
    uint8_t local_198[40];
    uint64_t local_170;
    uint8_t local_168[56];
    uint8_t local_130[168];

    *(uint32_u *)&local_168[48] = 21;
    *(uint32_u *)&local_198[36] = a3;
    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x80_64;
        v4 = (void *)a1->f0x90_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + 1;
            v8 = *(uint16_u *)(v3 + (v6 >> 31));
            v9 = (uint64_t)local_198 + (v5 << 3);
            *(uint32_u *)(v9 + 104) = *(uint32_u *)(v4 + (v5 << 2));
            *(uint32_u *)(v9 + 108) = v8;
            v5 = v7;
            v6 = v6 + 4294967296;
        } while (v1 != v5);
        *(uint32_u *)&local_168[52] = v1;
        v10 = (uint64_t)local_130;
        v2 = 0;
        do {
            v11 = (void *)a1->f0x18_64;
            v12 = *(float_u *)v10;
            *(uint64_u *)local_168 = *(uint64_u *)(VCALL(v11, 37)(v11, *(uint32_u *)(v10 + 4))   + 64);
            *(uint64_u *)&local_168[8] = 0xffffffff;
            *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_168[24] = 0;
            *(uint64_u *)&local_168[32] = 0x3f80000000000000;
            *(uint32_u *)&local_168[40] = a2;
            sub_144dd6e40(local_168);
            v13 = *(ptr_u *)local_168;
            v14 = *(uint32_u *)&local_168[8];
            v15 = v13->f0x1c_32 & 0x7fffffff;
            if (((v14 >= v15) | (v14 < *(int32_u *)&local_168[16])) != 0) goto continue_b7;
            v16 = v13->f0x20_64;
            if (((v16 == 0xffffffffffffffe0 - (uint64_t)v13) | (v16 == 1)) == 0) {
                sub_144debac0(&local_170, sub_144d9e2f0((void *)v13 + 32 + v16 + (uint64_t)(uint32_t)((int32_t)(v14 + *(uint32_u *)&local_168[12]) % v15) * 80, *(uint32_u *)&local_198[36]));
                sub_144debd30(local_170);
                v2 = as_u32(f32_fma(as_f32((uint32_t)sub_140816f90(a1)), v12, as_f32(v2)));
            }
        continue_b7:
            v10 = v10 + 8;
        } while (v10 != (uint64_t)local_130 + ((uint64_t)*(uint32_u *)&local_168[52] << 3));
    }
    return as_f32(v2);
}
