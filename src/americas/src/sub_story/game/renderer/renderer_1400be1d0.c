#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/physics/physics_140c0df10.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1400be1d0(struct s_1400be1d0_0 *a1, uint32_t a2)
{
    void *v1, *v33, *v38;
    int32_t v2;
    bool v3;
    uint64_t v4, v6, v8, v9, v15, v19, v20, v24, v25, v26, v32, v35, v36;
    uint32_t v5, v34, v37, v39;
    uint128_t v7, v12, v14, v16, v17, v18, v22;
    v256_t v10, v11, v13, v21, v23, v27, v28, v29, v30, v31;
    uint8_t local_12d9[1];
    uint8_t local_12d8[32];
    uint8_t local_12b8[32];
    uint64_t local_1298;
    uint64_t local_e90;
    uint8_t local_a88[2560];

    __chkstk();
    v1 = (void *)sub_14527b310(a1->f0x140c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1400_32;
    memcpy(local_a88, a1, 2560);
    local_1298 = 64;
    v3 = v2 < 1;
    if (!v3) {
        sub_1439e0310(&local_1298, a1, (uint32_t)v2);
    }
    v4 = VCALL(v1, 8)(v1, a1, 0);
    a1->f0x1400_32 = v4;
    if (((v2 != 0) & (uint8_t)a2 & ((int32_t)v4 > 0)) == 1) {
        v5 = *(uint32_u *)&g_14abce284;
        v6 = (uint32_t)v4;
        if (v3) {
            v7 = v_eq32x4(__clobbered_xmm5, __clobbered_xmm5);
            v8 = (uint32_t)(v4 + 7) >> 3;
            v9 = (v8 << 6) + (v8 << 8);
            v10 = zext256_64(v6 - 1);
            v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
            v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
            v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = u128(0x1, 0x0);
            v15 = 0;
            v16 = u128(0x3, 0x2);
            v17 = u128(0x5, 0x4);
            v18 = u128(0x7, 0x6);
            do {
                v19 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
                if (((uint8_t)v20 & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 28) = v5;
                }
                if (((uint8_t)(v20 >> 16) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 68) = v5;
                }
                v21 = concat256_128(v16, v14);
                v22 = v_truncsats32to16x8(zext256_32(v5));
                v23 = concat256_128(v22, v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v7);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 108) = v5;
                }
                if (((uint8_t)(v24 >> 16) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 148) = v5;
                }
                v25 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
                if (((uint8_t)(v26 >> 32) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 188) = v5;
                }
                if (((uint8_t)(v26 >> 48) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 228) = v5;
                }
                v27 = concat256_128(v18, v17);
                v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
                v29 = concat256_128(v_truncsats32to16x8(v28), v22);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 268) = v5;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                    *(uint32_u *)((void *)a1 + v15 + 308) = v5;
                }
                v30 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
                v31 = v_add64x4(v27, v256(0x8, 0x8, 0x8, 0x8));
                v15 = v15 + 320;
                v14 = trunc128_256(v30);
                v16 = extract128_256(v30, 128);
                v17 = trunc128_256(v31);
                v18 = extract128_256(v31, 128);
            } while (v9 != v15);
        } else {
            v32 = 0;
            do {
                v33 = (void *)a1 + v32 * 40;
                v34 = *(uint32_u *)(v33 + 24);
                v35 = (uint64_t)local_a88;
                v36 = v2;
                for (;;) {
                    if (v34 == *(uint32_u *)(v35 + 24)) {
                        v37 = *(uint32_u *)(v35 + 28);
                        break;
                    }
                    if (v36 == 1) {
                        v37 = v5;
                        break;
                    }
                    v35 = v35 + 40;
                    v36 = v36 - 1;
                }
                v32 = v32 + 1;
                *(uint32_u *)(v33 + 28) = v37;
            } while (v32 != v6);
        }
    }
    if (!v3 && (int32_t)v4 >= 1) {
        *(ptr_u *)local_12b8 = &local_e90;
        *(ptr_u *)&local_12b8[8] = (void *)sub_140c0e040;
        *(ptr_u *)&local_12b8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_12b8[24] = (void *)sub_140004380;
        sub_140c0df10(a1, &local_1298, a1, (uint32_t)v4, 0, local_12b8);
    }
    if ((a1->f0x16f4_8 & 1) != 0) {
        v38 = (void *)a1 + 2560;
        local_e90 = 64;
        sub_1439e0310(&local_e90, v38, a1->f0x1404_32);
        v39 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, v38, 1);
        a1->f0x1404_32 = v39;
        *(ptr_u *)local_12d8 = local_12d9;
        *(ptr_u *)&local_12d8[8] = (void *)sub_1439e03b0;
        *(ptr_u *)&local_12d8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_12d8[24] = (void *)sub_140004380;
        sub_140c0df10(a1, &local_e90, v38, v39, 1, local_12d8);
        sub_140eeea90(a1);
    }
    sub_140eee9b0(a1, a2);
    return;
}
