#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad02f0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"

void class_14667eb80::vf39(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    struct s_140ad02f0_32 *v2;
    void *v3, *v18, *v21;
    uint128_t v4, v8, v10, v12, v13, v16;
    uint64_t v5, v11, v20, v22, v23, v30;
    v256_t v6, v7, v9, v14, v15, v17;
    uint32_t v19, v28;
    struct s_140ad02f0_33 *v24;
    int32_t v25;
    struct s_140ad02f0_34 *v26;
    uint8_t v27;
    struct s_140ad02f0_35 *v29;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ad02f0_32 *)this->f0x18_64;
    if (v2 == NULL) {
        v3 = (void *)this->f0x60_64;
        v4 = v_eq32x4(a4, a4);
        v5 = (uint32_t)((uint64_t)v1 + 3) >> 2 << 6;
        v6 = zext256_64((uint64_t)v1 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = u128(0x1, 0x0);
        v11 = 0;
        v12 = u128(0x3, 0x2);
        for (;;) {
            v13 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)~(uint32_t)v13 & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v11) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v11 + 16) = 0;
            }
            v14 = concat256_128(v12, v10);
            v15 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v16 = extract64_256(v15, 128);
            if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v4) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v11 + 32) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v11 + 48) = 0;
            }
            v17 = v_add64x4(v14, v256(0x4, 0x4, 0x4, 0x4));
            v11 = v11 + 64;
            if (v5 == v11) {
                return;
            }
            v10 = trunc128_256(v17);
            v12 = extract128_256(v17, 128);
        }
    }
    v18 = (void *)this->f0x60_64;
    v19 = v2->f0x88_32;
    v20 = 0;
    do {
        v21 = ((char *)(v18)) + (v20 << 4);
        v22 = *(uint64_u *)(((char *)(v21)) + 8);
        v23 = sub_14504c7d0(v22);
        if (v19 != 0) {
            v24 = ((struct s_140ad02f0_33 *)(*(ptr_u *)(v2->f0x80_64 + ((uint64_t)((uint32_t)v23 % v19) << 3))));
            for (; v24 != NULL; v24 = ((struct s_140ad02f0_33 *)(v24->f0x8_64))) {
                if (v24->f0x0_32 != (uint32_t)v23) continue;
                v25 = v24->f0x4_32;
                if (v25 < 0) break;
                v26 = ((struct s_14024c4a0_34 *)(*(ptr_u *)(v2->f0x70_64 + ((int64_t)v25 << 4))));
                if (v26 == NULL) break;
                v27 = v26->f0x6c_8;
                if (__builtin_expect(!!(v22 >> 32 == 0), 1)) {
                    if (((uint32_t)v27 & 3) != 2) {
                        if ((v27 & 1) != 0) break;
                    } else {
                        v22 = v22 | ((uint64_t)v26->f0x68_32 << 32);
                    }
                } else {
                    v22 = (v27 & 2) == 0 ? (uint64_t)(uint32_t)v22 : v22;
                }
                v28 = v26->f0x50_32;
                if (v28 == 0) break;
                v29 = ((struct s_140ad02f0_35 *)(*(ptr_u *)(v26->f0x48_64 + ((v22 % v28) << 3))));
                for (;;) {
                    if (v29 == NULL) {
                        v30 = 0;
                        goto continue_b21;
                    }
                    if (v22 == v29->f0x0_64) {
                        v30 = v29->f0x8_64;
                        goto continue_b21;
                    }
                    v29 = (struct s_140ad02f0_35 *)v29->f0x10_64;
                }
            }
        }
        v30 = 0;
    continue_b21:
        v20 = v20 + 1;
        *(uint64_u *)v21 = v30;
    } while (v20 != v1);
    return;
}
