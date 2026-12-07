#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_1404f9ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141869280.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145e13230.h"

void sub_141e74010(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v18, v32, v33, v36, v38, v39, v40, v41, v44, v46;
    uint16_t v3;
    void *v4, *v5, *v35;
    int64_t v6;
    uint64_t v14, v15, v16, v19, v20, v23, v34, v37, v43;
    v256_t v17, v21, v22, v26, v27, v28, v30, v31;
    uint128_t v24, v25, v29;
    bool v42;
    int32_t v45, v47, v48;

    v1 = *(uint32_u *)&g_14a924090;
    *(uint32_u *)&g_149ce111c = 0;
    *(uint32_u *)&g_149ce1128 = v1;
    if (v1 <= *(uint16_u *)&g_149ce113a) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_149ce1138;
        v4 = *(ptr_u *)&g_149ce1130;
        v5 = (void *)sub_144d9c140(1, (int64_t)(int32_t)v1);
        if (v3 != 0) {
            memcpy(v5, v4, v3);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        *(uint16_u *)&g_149ce113a = v1;
        *(ptr_u *)&g_149ce1130 = v5;
        v2 = *(uint32_u *)&g_149ce1128;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    if (v2 <= *(uint16_u *)&g_149ce116a) {
        v6 = v2;
    } else {
        sub_141869280(v2, *(uint16_u *)&g_149ce1168);
        v6 = *(uint32_u *)&g_149ce1128;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v7 = v6 - 1;
    *(uint16_u *)&g_149ce1168 = v2;
    v8 = *(uint32_u *)&g_149ce1140;
    v9 = (v7 >> 1) | v7;
    v10 = (v9 >> 2) | v9;
    v11 = (v10 >> 4) | v10;
    v12 = (v11 >> 8) | v11;
    v13 = ((v12 >> 16) | v12) + 1;
    if (v8 >= v13) {
        if (v8 == 0) goto L_b13;
        v14 = *(uint64_u *)&g_149ce1150;
    } else {
        v15 = *(uint64_u *)&g_149ce1150;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v16 = *(uint64_u *)&g_149ce1158;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v14 = sub_144f97130((uint64_t)v13 << 2);
        *(uint64_u *)&g_149ce1150 = v14;
        *(uint64_u *)&g_149ce1158 = sub_144f97130((uint64_t)v13 << 1);
        *(uint32_u *)&g_149ce1140 = v13;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v17 = concat256_128(ymm5h, xmm5);
    v18 = v8 > v13 ? v8 : v13;
    v19 = v18 + (v18 == 0);
    v20 = (v19 + 7) & 0xfffffffffffffff8;
    v21 = zext256_64(v19 - 1);
    v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v23 = 0;
    v24 = u128(0x300000002, 0x100000000);
    v25 = u128(0x700000006, 0x500000004);
    do {
        v26 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
        v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(v17, v17));
        v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
        v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v23,   v14,   v24,   trunc128_256(v30),   v25,   extract128_256(v30, 128));
        v23 = v23 + 8;
        v31 = v_add32x8(concat256_128(v25, v24), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v24 = trunc128_256(v31);
        v25 = extract128_256(v31, 128);
    } while (v20 != v23);
    v6 = *(uint32_u *)&g_149ce1128;
L_b13:
    *(uint32_u *)&g_149ce1144 = 0;
    *(uint32_u *)&g_149ce1148 = 0;
    if ((int32_t)v6 >= 1) {
        v32 = *(uint32_u *)&g_149ce1140;
        v33 = 0;
        do {
            v34 = *(uint16_u *)&g_149ce1138;
            v35 = *(ptr_u *)&g_149ce1130;
            *(uint16_u *)&g_149ce1138 = v34 + 1;
            *(uint8_t *)(v35 + v34) = 0;
            if (*(uint32_u *)&g_149ce1148 - *(uint32_u *)&g_149ce1144 >= v32) goto continue_b24;
            do {
                v36 = v32 - 1;
                v37 = *(uint32_u *)&g_149ce1148;
                for (;;) {
                    v38 = *(uint32_u *)(*(uint64_u *)&g_149ce1150 + ((uint64_t)((uint32_t)v37 & v36) << 2));
                    if (v38 != (uint32_t)v37) {
                        v39 = *(uint32_u *)&g_149ce1148;
                        if (v38 < (uint32_t)v37) break;
                        v37 = v39;
                    } else {
                        v40 = v37 + 1;
                        v41 = atomic_cas32((uint64_t)&g_149ce1148, (uint32_t)v37, v40);
                        v42 = (uint32_t)v37 == v41;
                        v37 = v42 ? v37 : (uint64_t)v41;
                        if (v42) {
                            v43 = (uint32_t)v37 & v36;
                            *(uint16_u *)(*(uint64_u *)&g_149ce1158 + (v43 << 1)) = v33;
                            *(uint32_u *)(*(uint64_u *)&g_149ce1150 + (v43 << 2)) = v40;
                            v32 = *(uint32_u *)&g_149ce1140;
                            goto continue_b24;
                        }
                    }
                }
                v44 = *(uint32_u *)&g_149ce1140;
                v32 = v44;
            } while (v39 - *(uint32_u *)&g_149ce1144 < v32);
            v32 = v44;
        continue_b24:
            v45 = *(uint32_u *)&g_149ce1128;
            v46 = v33 + 1;
            v33 = v46;
        } while (v45 > (uint16_t)v33);
        v6 = (uint32_t)v45;
    }
    *(uint32_u *)&g_149ce112c = *(uint32_u *)&g_14a9240b0;
    v47 = *(uint32_u *)&g_14a924094;
    *(uint32_u *)&g_149ce1124 = 0;
    v48 = v47 < 255 ? v47 : 255;
    *(uint64_u *)&g_149ce1110 = sub_145e13230((int64_t)(int32_t)v6 << 5);
    *(uint32_u *)&g_149ce1118 = v48 - *(uint32_u *)&g_149ce112c;
    *(uint32_u *)&g_149ce1d98 = 0;
    return;
}
