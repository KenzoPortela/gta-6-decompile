#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91960.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463aa7c0::vf1(struct s_140123730_33 *a2)
{
    struct s_1412d1040_32 *v1;
    struct s_1412d1040_33 *v2;
    uint16_t v3, v21, v28, v33;
    uint64_t v4, v7, v8, v9, v11, v12, v13, v24, v25, v26, v32, v35, v36, v37, v38;
    v256_t v5, v6, v10, v14, v15, v16, v17, v18, v20;
    uint128_t v19;
    void *v22, *v23, *v29, *v30, *v31, *v34;
    uint32_t v27;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint8_t local_a4[12];

    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v1 = (struct s_1412d1040_32 *)sub_140203e00();
    sub_141d91ab0(((struct s_1410d5b60_33 *)(v1)), this->f0xc_32, ((struct s_140123730_33 *)(local_c0)));
    v2 = (struct s_1412d1040_33 *)sub_143307f40(((struct s_140057970_32 *)(v1->f0x2c8_64)), v1->f0x2d0_16, this->f0x10_32);
    if (v2 != NULL) {
        v3 = v2->f0x18_16;
        if (v3 != 0) {
            v4 = sub_144d9c140(4, (uint64_t)v3 << 2);
            v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v6 = v_eq32x8(v5, v5);
            v7 = (uint64_t)v3 + 0x3fffffffffffffff;
            v8 = v7 & 0x3fffffffffffffff;
            v9 = v8 - ((uint32_t)v7 & 7) + 8;
            v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = 0;
            v12 = 0;
            do {
                v13 = v4 + v11;
                v11 = v11 + 32;
                v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v13 + 24), (uint128_t)(v13 + 28), 0, 2), v_shuffle64x2((uint128_t)(v13 + 16), (uint128_t)(v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v13 + 8), (uint128_t)(v13 + 12), 0, 2), v_shuffle64x2((uint128_t)v13, (uint128_t)(v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
                v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
                v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v4,   v12,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
                v12 = v12 + 8;
            } while (v9 != v12);
            local_c8 = v4;
            v21 = v2->f0x18_16;
            if (v21 != 0) {
                v22 = (void *)v2->f0x10_64;
                v23 = (void *)local_c8;
                v24 = 0;
                v25 = (uint32_t)v21 << 2;
                do {
                    v26 = v24 << 2;
                    *(uint32_u *)(((char *)(v23)) + v26) = *(uint32_u *)(((char *)(v22)) + v26);
                    v24 = v24 + 1;
                    v25 = v25 - 4;
                } while (v25 != 0);
                v27 = *(uint16_u *)&local_c0[8] * (uint32_t)(uint16_t)v24;
                if (v27 > a2->f0xa_16) {
                    v28 = a2->f0x8_16;
                    v29 = (void *)a2->f0x0_64;
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                    memcpy(v30, v29, (uint32_t)v28 << 3);
                    if (v29 != NULL) {
                        sub_144d9c130(((uint64_t)(v29)));
                    }
                    a2->f0xa_16 = v27;
                    a2->f0x0_64 = (uint64_t)v30;
                }
                v31 = (void *)local_c8;
                *(ptr_u *)&local_c0[16] = ((char *)(v31)) + ((uint64_t)(uint16_t)v24 << 2);
                v32 = v27;
                do {
                    v33 = *(uint16_u *)&local_c0[8];
                    if (v33 == 0) goto continue_b15;
                    v34 = *(ptr_u *)local_c0;
                    v35 = (uint32_t)v33 << 2;
                    v36 = 0;
                    do {
                        v32 = (v32 & 0xffffffffffffff00) | this->f0x14_8;
                        sub_1401807d0(((struct s_1401807d0_0 *)(local_a4)), this->f0x8_32, *(uint32_u *)v31, *(uint32_u *)(((char *)(v34)) + v36));
                        sub_1412d0d50(a2, ((struct s_1401807d0_0 *)(local_a4)), (uint32_t)v32);
                        v36 = v36 + 4;
                    } while (v35 != v36);
                continue_b15:
                    v31 = ((char *)(v31)) + 4;
                } while ((uint64_t)v31 != *(uint64_u *)&local_c0[16]);
            }
            v37 = local_c8;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v38 = *(uint64_u *)local_c0;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    return;
}
