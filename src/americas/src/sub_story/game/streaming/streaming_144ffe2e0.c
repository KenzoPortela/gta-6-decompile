#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe600.h"

uint64_t sub_144ffe2e0(struct s_144ffe2e0_0 *a1, struct class_14633b830 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    void *v1, *v6, *v15, *v24, *v35;
    uint64_t v2, v5, v10, v11, v25, v30, v31, v34, v36, v44;
    int8_t v3;
    int32_t v4, v22, v26, v43, v45;
    uint32_t v7, v27;
    int64_t v8, v23, v29;
    v256_t v9, v12, v13, v17, v19, v28, v32, v33, v37, v38, v39, v40;
    struct class_14633b830 *v14, *v16;
    uint128_t v18, v20, v21, v41, v42;
    uint8_t v46;

    v1 = (void *)a2 + 17;
    v2 = sub_144ffe5e0(*(uint8_t *)v1);
    v3 = *(uint8_t *)((void *)a2 + 16);
    v4 = a1->f0x190_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 160);
            v7 = (uint32_t)sub_144ffe5e0(*(uint8_t *)(v6 + 17));
            if (v7 >= (uint32_t)v2 && (v7 != (uint32_t)v2 || *(int8_t *)(v6 + 16) <= v3)) goto continue_144ffe330;
            if (v4 <= (int32_t)v5) {
                v8 = (int32_t)v5;
            } else {
                v8 = (int32_t)v5;
                v9 = concat256_128(ymm3h, a4);
                v10 = v4 - v8;
                v11 = (v10 + 3) & 0xfffffffffffffffc;
                v12 = zext256_64(v10 - 1);
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v14 = NULL;
                v15 = (void *)a1 + ((int64_t)v4 << 3) + 136;
                do {
                    v16 = (void *)v14 + 4;
                    v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13), v_eq32x8(v9, v9));
                    v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
                    v19 = v_sext32to64x4(v_shuffle32x4(v18, v18, 3, 2, 1, 0));
                    __unknown("unlifted vpmaskmovq mem=read",   v15,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
                    __unknown("unlifted vpmaskmovq mem=rw",   v15,   trunc128_256(v19),   v21,   extract128_256(v19, 128),   v20);
                    v14 = v16;
                    v15 = v15 - 32;
                } while (v11 != (uint64_t)v14);
            }
            a1->f0x190_32 = v4 + 1;
            *(ptr_u *)((void *)a1 + (v8 << 3) + 160) = a2;
            v22 = a1->f0x1b8_32;
            if (v22 > (int32_t)v5) {
                v23 = v22;
                do {
                    v24 = (void *)a1 + v23;
                    v23 = v23 - 1;
                    *(uint8_t *)(v24 + 408) = *(uint8_t *)(v24 + 407);
                } while (v23 > v8);
            }
            a1->f0x1b8_32 = v22 + 1;
            *(uint8_t *)((void *)a1 + v8 + 408) = v3;
            v25 = a2->vt->vf1(a2);
            v26 = a1->f0x234_32;
            if (v26 <= (int32_t)v5) {
                v27 = v26;
            } else {
                v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v29 = (int64_t)v26 - 1;
                v30 = v26 - (v8 < v29 ? v8 : v29);
                v31 = (v30 + 7) & 0xfffffffffffffff8;
                v32 = zext256_64(v30 - 1);
                v33 = xor256(v_shuffle64x4(v32, v32, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v34 = 0;
                v35 = (void *)a1 + ((int64_t)v26 << 2) + 416;
                do {
                    v36 = v34 + 8;
                    v37 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                    v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                    v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v_eq32x8(v28, v28));
                    v40 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)), u128(0x20008000a, 0x40006000c000e))), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v35,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
                    __unknown("unlifted vpmaskmovd mem=rw",   v35,   trunc128_256(v40),   v42,   extract128_256(v40, 128),   v41);
                    v34 = v36;
                    v35 = v35 - 32;
                } while (v31 != v34);
                v27 = a1->f0x234_32;
            }
            a1->f0x234_32 = v27 + 1;
            *(uint32_u *)((void *)a1 + (v8 << 2) + 444) = v25;
            return sub_144ffe600(a1);
        continue_144ffe330:
            v5 = v5 + 1;
        } while ((uint32_t)v4 != v5);
    }
    a1->f0x190_32 = v4 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3) + 160) = a2;
    v43 = a1->f0x1b8_32;
    a1->f0x1b8_32 = v43 + 1;
    *(uint8_t *)((void *)a1 + v43 + 408) = v3;
    v44 = a2->vt->vf1(a2);
    v45 = a1->f0x234_32;
    a1->f0x234_32 = v45 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v45 << 2) + 444) = v44;
    v46 = a1->f0x190_8 - 1;
    *(uint8_t *)((void *)a1 + (v3 + (uint64_t)*(uint8_t *)v1 * 6) + 25) = v46;
    return (v44 & 0xffffffffffffff00) | v46;
}

int32_t sub_144ffe5e0(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144edeed0() + ((uint64_t)a1 << 2) + 16);
    return v1;
}
