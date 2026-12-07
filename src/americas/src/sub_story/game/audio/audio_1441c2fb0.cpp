#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1441c2fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401d6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/system/system_14583afa0.h"

uint64_t class_1465b4e60::vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4)
{
    uint64_t r10;
    uint128_t xmm1;
    uint128_t xmm0;
    uint128_t xmm5;
    uint32_t v1;
    struct s_1443a2360_1 *v2;
    float v3, v5, v6, v8, v19;
    uint128_t v4, v7;
    void *v9, *v11, *v17, *v21;
    uint64_t v10, v12, v13, v15, v22, v23;
    uint8_t v14, v16, v18, v20;
    uint8_t local_48[19];

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = (struct s_1443a2360_1 *)this->f0x78_64;
        if (v2 != NULL) {
            if (this->f0xa5_8 == 1) {
                if (this->f0xa4_8 != 0 || (*(uint8_t *)a4 & 4) == 0) {
                    ((struct class_1465f0b30 *)((struct class_1465f0b30 *)local_48))->ctor_2(v2);
                    v3 = this->f0x9c_f32;
                    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), insert128(xmm1, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)&local_48[18]), 0, 32));
                    v5 = as_f32((uint32_t)v4) * this->f0xa0_f32;
                    sub_1443a23a0(((struct class_1465f0b30 *)(local_48)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v5));
                    sub_14583afa0(((struct class_14655d0b0 *)(local_48)), 2);
                    ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_48, 0.0, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    xmm5 = __clobbered_xmm5;
                }
            }
            if (this->f0xa6_8 == 1) {
                if (this->f0xa4_8 != 0 || (*(uint8_t *)a4 & 8) == 0) {
                    ((struct class_1465f0b30 *)((struct class_1465f0b30 *)local_48))->ctor_2(((struct s_140cde470_1 *)(this->f0x78_64)));
                    v6 = this->f0x9c_f32;
                    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6), insert128(xmm5, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)&local_48[18]), 0, 32));
                    v8 = as_f32((uint32_t)v7) * this->f0xa0_f32;
                    sub_1443a23a0(((struct class_1465f0b30 *)(local_48)), (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v8));
                    sub_14583afa0(((struct class_14655d0b0 *)(local_48)), 3);
                    v9 = ((char *)((void *)a2)) + 15;
                    v10 = (uint64_t)local_48;
                    ((fn_t)a2->f0x50_64)((uint64_t)v9 & 0xfffffffffffffff0, v10);
                }
            }
        }
    } else {
        v11 = (void *)this->f0x28_64;
        v12 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v11)) + v13;
            v18 = *(uint8_t *)(((char *)(v17)) + 4);
            r10 = (r10 & 0xffffffffffffff00) | v18;
            if (v18 > v14) {
                v14 = r10;
                v15 = (v15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v17)) + 5);
                v16 = *(uint8_t *)(((char *)(v17)) + 6);
            }
            v13 = v13 + 12;
        } while (v12 != v13);
        v19 = (float)(int32_t)(uint32_t)v16 * this->f0xa0_f32;
        v20 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v19);
        if (this->f0xa5_8 != 0) {
            ((struct class_1465f0b30 *)((struct class_1465f0b30 *)local_48))->ctor(2, v14, (uint8_t)v15, v20);
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_48, u128(0xbf000000bf000000, 0xbf000000bf000000), (uint32_t)v15);
        }
        if (this->f0xa6_8 == 1) {
            ((struct class_1465f0b30 *)((struct class_1465f0b30 *)local_48))->ctor(3, v14, (uint8_t)v15, v20);
            v21 = ((char *)((void *)a2)) + 15;
            v22 = (uint64_t)local_48;
            ((fn_t)a2->f0x50_64)((uint64_t)v21 & 0xfffffffffffffff0, v22);
        }
    }
    v23 = a2->f0x60_64;
    if (v23 != 0) {
        v23 = ((fn_t)v23)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v23;
}
