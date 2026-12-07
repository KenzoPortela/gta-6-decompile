#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1416e08c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c7210::vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_144fe4920_0 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v15, v28, v29;
    int32_t v3, v5, v19, v20, v26;
    bool v4;
    float v12, v16, v24;
    uint32_t v13, v14, v17, v23, v25;
    uint64_t v18, v22;
    void *v21, *v27;
    uint128_t local_38;

    v1 = (struct s_144fe4920_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144fe4920(v1, &local_38);
    v2 = local_38;
    v3 = this->f0x78_32;
    v1 = ((struct class_14653e240 *)(((char *)((void *)this)) + 48));
    v4 = v3 < 4;
    v5 = v4 ? v3 : 4;
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    if (v3 == 0) {
        v12 = *(float_u *)&g_14abbef4c;
        if (!(v12 > 0.0f)) {
            return (uint64_t)v1;
        }
        v13 = 0;
        v14 = as_u32(v12);
        v15 = v11;
    } else {
        v16 = *(float_u *)&g_14abbef4c;
        v17 = this->f0x74_32;
        v18 = (uint32_t)(v3 - v5) + (uint64_t)v17;
        v19 = v18 + 1;
        v20 = v19 > -1 ? (uint32_t)v19 : (uint32_t)(v18 + 4);
        if (v3 < 2) {
            v12 = v16;
        } else {
            v21 = ((char *)((void *)this)) + 60;
            v22 = v3 + v17;
            v23 = v5 - 1;
            v24 = v16;
            do {
                v12 = v24 + *(float_u *)(((char *)(v21)) + ((int64_t)(int32_t)((uint32_t)v22 - (((int32_t)v22 > -1 ? (uint32_t)v22 : (uint32_t)(v22 + 3)) & 0xfffffffc)) << 4));
                v22 = (uint32_t)v22 - 1;
                v23 = v23 - 1;
                v24 = v12;
            } while (v23 != 0);
        }
        if (!(v12 > 0.0f)) {
            return (uint64_t)v1;
        }
        v15 = *(uint128_t *)(((char *)((void *)v1)) + ((int64_t)(int32_t)(v19 - ((uint32_t)v20 & 0xfffffffc)) << 4));
        if (v3 != 4) {
            if (!v4) goto L_b9;
            v13 = v3;
            v14 = as_u32(v16);
        } else {
            this->f0x74_32 = v17 != 3 ? v17 + 1 : 0;
            v13 = 3;
            v14 = as_u32(v16);
        }
    }
    v25 = this->f0x70_32;
    v26 = v25 != 3 ? v25 + 1 : 0;
    v27 = ((char *)((void *)v1)) + ((int64_t)v26 << 4);
    *(uint64_u *)v27 = v11;
    *(uint32_u *)(((char *)(v27)) + 8) = (uint32_t)(v11 >> 64);
    *(uint32_u *)(((char *)(v27)) + 12) = v14;
    this->f0x70_32 = v26;
    this->f0x78_32 = v13 + 1;
L_b9:
    v28 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v1 = (struct s_144fe4920_0 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0xc0ba615f, insert128(v29, as_u32((as_f32((uint32_t)v29) - as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))) / v12), 0, 32), a2, 0);
    return (uint64_t)v1;
}
