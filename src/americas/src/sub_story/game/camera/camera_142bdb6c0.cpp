#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdb6c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146546020::vf4(struct class_146546020 *a2)
{
    uint32_t v1, v2, v10, v11, v25, v30;
    void *v3, *v19, *v26, *v33;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v14, v18, v27, v28, v29, v31;
    uint128_t v13, v16, v22, v24;
    v256_t v15, v17, v20, v21, v23;
    struct s_142bdb6c0_32 *v32;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_146546020_vtbl *)((void *)&g_146546020));
    *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    *(uint128_u *)&a2->f0x18_32 = 0;
    v1 = this->f0x1c_32;
    v2 = this->f0x18_32;
    if (!(((v2 == 0) & (v1 != 0)) != 1)) {
        v4 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v5 = (v4 >> 1) | v4;
        v6 = (v5 >> 2) | v5;
        v7 = (v6 >> 4) | v6;
        v8 = (v7 >> 8) | v7;
        v9 = (v8 >> 16) | v8;
        v10 = (v9 >> 32) | v9;
        v11 = v10 + 1;
        if (v10 != -1) {
            v12 = sub_144d9c140(8, (uint64_t)v11 << 4);
            a2->f0x20_64 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            a2->f0x18_32 = v11;
            v14 = v10 - (uint64_t)(v10 & 3) + 4;
            v15 = v_shuffle64x4(zext256_32(v10), zext256_32(v10), 0, 0, 0, 0);
            v16 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
            v17 = or256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            v19 = (void *)(v12 + 48);
            do {
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v16) & 1) != 0) {
                    *(uint64_u *)(((char *)(v19)) - 48) = 0;
                }
                v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
                v22 = v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
                if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
                    *(uint64_u *)(((char *)(v19)) - 32) = 0;
                }
                v23 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
                v24 = extract64_256(v23, 128);
                if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
                    *(uint64_u *)(((char *)(v19)) - 16) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
                    *(uint64_u *)v19 = 0;
                }
                v18 = v18 + 4;
                v19 = ((char *)(v19)) + 64;
            } while (v14 != v18);
            v25 = this->f0x18_32;
            if (v25 != 0) {
                v26 = (void *)this->f0x20_64;
                v27 = ((uint64_t)v25 << 4) + (uint64_t)v26;
                do {
                    v28 = *(uint64_u *)v26;
                    if (v28 == 0) goto continue_142bdb91a;
                    v29 = a2->f0x20_64;
                    v30 = a2->f0x18_32 - 1;
                    v31 = (uint32_t)v28 & v30;
                    v32 = (struct s_142bdb6c0_32 *)(v29 + (v31 << 4));
                    if (v32->f0x0_64 != 0) {
                        v33 = (void *)(v29 + 16);
                        do {
                            v31 = (uint32_t)(((v31 << 4) + (uint64_t)v33 - v29) >> 4) & v30;
                            v32 = (struct s_142bdb6c0_32 *)(v29 + (v31 << 4));
                        } while (v32->f0x0_64 != 0);
                    }
                    v32->f0x0_64 = v28;
                    v32->f0x8_64 = *(uint64_u *)(((char *)(v26)) + 8);
                    *(uint128_u *)v26 = 0;
                continue_142bdb91a:
                    v26 = ((char *)(v26)) + 16;
                } while ((uint64_t)v26 != v27);
            }
        }
        a2->f0x1c_32 = this->f0x1c_32;
        v3 = ((char *)((void *)this)) + 28;
    } else {
        a2->f0x18_32 = v2;
        a2->f0x1c_32 = v1;
        this->f0x1c_32 = 0;
        a2->f0x20_64 = this->f0x20_64;
        this->f0x20_64 = 0;
        a2->f0x20_64 = 0;
        v3 = ((char *)((void *)this)) + 24;
    }
    *(uint32_u *)v3 = 0;
    return;
}
