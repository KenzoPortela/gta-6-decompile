#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d183e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

int32_t sub_144d183e0(struct s_144d183e0_0 *a1, struct s_144d183e0_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v7, *v15, *v16, *v21, *v22, *v25, *v26;
    uint64_t v2, v3, v4, v5, v9, v10, v13, v14, v17, v19, v20, v23;
    v256_t v8, v11, v12, v18;
    struct s_144d183e0_34 *v24;
    struct s_144d183e0_35 *v27;
    uint32_t v28, v29, v30, v31;
    uint8_t local_6a;
    uint8_t local_69;

    v1 = (void *)a1 + 64;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 576);
    sub_141848cd0(v1, &local_69);
    if (local_69 != 0) {
        v3 = a3;
        sub_144d0e4d0(v1, &local_6a, a3, a4, v2);
        if (local_6a == 1) {
            v4 = a1->f0x60_64;
            v5 = v4 + v3;
            sub_1458d7230((void *)a1 + 88, a1->f0x70_64, v5);
            v6 = (void *)a1->f0x58_64;
            if (v4 < v5) {
                v7 = v6 + (v4 << 3);
                v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v9 = v3 + (a3 == 0);
                v10 = (v9 + 3) >> 2 << 5;
                v11 = zext256_64(v9 - 1);
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v13 = 0;
                v14 = 0;
                do {
                    v15 = v7 + v13;
                    v16 = v15 + 24;
                    v13 = v13 + 32;
                    v17 = v14 + 4;
                    v18 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v8, v8));
                    __unknown("unlifted vpmaskmovq mem=rw",   v16,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
                    v14 = v17;
                } while (v10 != v13);
            }
            v19 = a1->f0x60_64;
            v20 = v19 - v3;
            if (v19 != v3) {
                memmove(v6 + (v3 << 3), v6, v20 << 3);
                v6 = (void *)__clobbered_rdx;
            }
            if (a3 != 0) {
                v21 = (void *)a1->f0x58_64;
                if (v21 != NULL) {
                    memset(v21, 0, v3 << 3);
                    v6 = (void *)__clobbered_rdx;
                }
                v22 = a4 + 16;
                v23 = 0;
                do {
                    v24 = *(ptr_u *)v22;
                    v25 = (void *)a1->f0x58_64;
                    if (v24 != NULL) {
                        v24->f0x18_32 = v24->f0x18_32 + 1;
                    }
                    v26 = v25 + (v23 << 3);
                    v27 = *(ptr_u *)v26;
                    if (v27 == NULL) goto continue_b20;
                    v28 = v27->f0x18_32;
                    v27->f0x18_32 = v28 - 1;
                    if (v28 == 1) {
                        sub_140d0a190(v27, v6);
                        v6 = (void *)__clobbered_rdx;
                    }
                continue_b20:
                    *(ptr_u *)v26 = v24;
                    v23 = v23 + 1;
                    v22 = v22 + 32;
                } while (v3 != v23);
            }
        }
    }
    v29 = a2->f0x0_32;
    v30 = a1->f0x60_64;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v31 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v31;
    a2->f0x10_32 = v30;
    return v31;
}
