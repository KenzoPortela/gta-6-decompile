#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458aa30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14458aa30(struct s_14458aa30_0 *a1, float a2)
{
    uint128_t v1;
    uint64_t v2, v15, v16, v17, v18, v19, v32;
    uint32_t v3, v5, v9, v23, v24, v28, v29;
    struct s_14458aa30_32 *v4;
    int32_t v6, v21, v33;
    bool v7, v8;
    float v10, v12, v25, v26, v27;
    uint16_t v11, v13, v22, v30;
    void *v14;
    struct s_14458aa30_33 *v20;
    struct s_14503e5c0_0 *v31;
    uint8_t local_148[160];

    if (a1->f0x8_64 == 0) {
        a1->f0x44_8 = a1->f0x44_8 | 1;
        return;
    }
    v1 = (uint128_t)as_u32(a2);
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        v5 = v4->f0x14_32;
        v6 = v4->f0x0_32;
        v7 = v6 < 0;
        v8 = v6 > -1;
        v9 = v4->f0x18_32;
        v10 = (float)(int32_t)(v8 ? v5 : (uint32_t)v4->f0x14_16) * a2;
        v11 = f32_to_i32_trunc((float)(v7 ? (int32_t)(int8_t)v4->f0x1d_8 : (int32_t)(int16_t)v4->f0x28_16) * a2);
        v12 = (float)(int32_t)(v8 ? v9 : v5 >> 16) * a2;
        if (v7) {
            v4->f0x1d_8 = v11;
            v4->f0x14_16 = f32_to_i32_trunc(v10);
            v4->f0x16_16 = f32_to_i32_trunc(v12);
            v13 = v9 >> 16;
            v14 = (void *)v4 + 26;
            v15 = 30;
        } else {
            v4->f0x28_16 = v11;
            v4->f0x14_32 = f32_to_i32_trunc(v10);
            v4->f0x18_32 = f32_to_i32_trunc(v12);
            v13 = v4->f0x26_16;
            v14 = (void *)v4 + 38;
            v15 = 42;
        }
        *(uint16_u *)v14 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v13 * a2);
        v4->f0xc_64 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_sitof32x4((uint128_t)v4->f0xc_64)));
        v16 = sub_141284050(v4);
        v17 = v4->f0x1c_8;
        v18 = v4->f0x4_32;
        v19 = v15 + (uint64_t)v4;
        *(uint128_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[40] = 0;
        *(uint64_u *)&local_148[48] = 0xffffffffffffffff;
        *(uint64_u *)&local_148[56] = 0;
        *(uint64_u *)&local_148[64] = 0xffffffffffffffff;
        *(uint64_u *)&local_148[136] = 0;
        *(uint64_u *)&local_148[152] = 0;
        *(v256_u *)&local_148[72] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_148[104] = 0;
        *(uint128_u *)&local_148[112] = 0;
        *(uint32_u *)&local_148[128] = 0;
        *(uint64_u *)local_148 = v19;
        *(uint64_u *)&local_148[8] = v19 + ((v7 ? v17 : v18) << 3);
        *(uint64_u *)&local_148[16] = v16;
        sub_1402871a0(local_148);
        for (;;) {
            v20 = *(ptr_u *)local_148;
            if (v20 == NULL || (uint64_t)v20 >= *(uint64_u *)&local_148[8]) break;
            v21 = v20->f0x2_16;
            v22 = v20->f0x6_16;
            v23 = f32_to_i32_trunc((float)(((uint8_t)v22 & 0x40) == 0 ? v21 : -v21) * a2);
            v20->f0x2_16 = (int32_t)v23 > -1 ? v23 : -v23;
            v24 = v20->f0x4_16;
            v25 = (float)(int32_t)(v24 & 0xfff);
            v26 = 0.0625f * v25;
            if (((uint8_t)v22 & 0x10) == 0) {
                v26 = v25;
            }
            v27 = v26 * a2;
            v28 = ((v23 >> 25) & 0xffffffc0) | ((uint32_t)v22 & 0xffffffbf);
            if (256.0f > v27) {
                v29 = f32_to_i64_trunc(16.0f * v27);
                if (((uint8_t)v29 & 0xf) != 0) {
                    v30 = v28 | 0x10;
                    goto continue_b13;
                }
            }
            v30 = v28 & 0xffef;
            v29 = f32_to_i64_trunc(v27);
        continue_b13:
            v20->f0x6_16 = v30;
            v20->f0x4_16 = (v29 & 0xfff) | (v24 & 0xfffff000);
            sub_140286fe0(local_148);
        }
        v31 = *(ptr_u *)&local_148[136];
        if (v31 != NULL) {
            sub_14503e5c0(v31);
        }
        v32 = a1->f0x8_64;
        v33 = v3 + (v2 < v32);
        v2 = (uint32_t)v33;
        v3 = v33;
    } while ((int32_t)v3 >= 0 && v32 > v3);
    a1->f0x44_8 = a1->f0x44_8 | 1;
    return;
}
