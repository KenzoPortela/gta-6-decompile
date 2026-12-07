#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142bb3900.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_142bb2e70.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe600.h"

void sub_142bb3900(struct s_142bb3900_0 *a1)
{
    struct s_142bb3900_32 *v1;
    struct s_142bb3900_33 *v2;
    int32_t v3, v9, v10, v15, v46;
    int64_t v4, v5, v19, v23, v24, v29, v31, v33, v34, v42, v43, v44, v47, v48;
    void *v6, *v7, *v8, *v11, *v16, *v17, *v21, *v27, *v45, *v49, *v51, *v53, *v54;
    uint64_t v12, v25, v26, v35, v38, v52;
    struct s_142bb3900_34 *v13, *v18;
    int8_t v14, v20, v22;
    struct s_142bb3900_35 *v28;
    v256_t v30, v32, v36, v37, v39;
    uint128_t v40, v41;
    uint32_t v50, v55;
    uint8_t local_78[8];
    uint8_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_142bb3900_32 *)sub_144edeed0();
    v2 = (struct s_142bb3900_33 *)sub_142bb2f70(v1->f0x0_32, v1->f0x8_64, a1->f0x424_32, a1->f0x428_32);
    v3 = a1->f0x190_32;
    if (v3 < 1) {
        v4 = (uint32_t)v3;
    } else {
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 160);
            v7 = v6 + 18;
            if ((*(uint8_t *)v7 & 2) == 0) goto continue_b15;
            v8 = (void *)v2->f0x8_64;
            v9 = v2->f0x4_32;
            if (v9 == 0) {
                v10 = 0;
                v11 = v8;
            } else {
                v12 = (int64_t)v9 << 3;
                *(ptr_u *)local_68 = v8 + v12;
                for (;;) {
                    v13 = *(ptr_u *)v8;
                    v14 = *(uint8_t *)(v6 + 17);
                    if (v14 == ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   && v13->f0x8_8 == *(uint8_t *)(v6 + 16)) break;
                    if (v12 == 8) {
                        v8 = *(ptr_u *)local_68;
                        break;
                    }
                    v8 = v8 + 8;
                    v12 = v12 - 8;
                }
                v10 = v2->f0x4_32;
                v11 = v8;
                v8 = (void *)v2->f0x8_64;
            }
            if ((uint64_t)v11 != (uint64_t)v8 + ((int64_t)v10 << 3)) goto continue_b15;
            *(uint8_t *)local_78 = 0;
            local_70 = 2;
            if ((*(uint8_t *)((void *)a1 + (v5 << 2) + 444) & 0x40) != 0) {
                sub_144e74b90(v6, (__clobbered_rdx & 0xffffffffffffff00) | 6, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
        continue_b15:
            v4 = (int32_t)a1->f0x190_32;
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    v15 = v2->f0x4_32;
    if (v15 != 0) {
        v16 = (void *)v2->f0x8_64;
        v17 = v16 + ((int64_t)v15 << 3);
        do {
            v18 = *(ptr_u *)v16;
            if ((int32_t)a1->f0x190_32 >= 1) {
                v19 = 0;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)((void *)a1 + (v19 << 3) + 160);
                    v22 = *(uint8_t *)(v21 + 17);
                    if (v22 != ((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18)   || v18->f0x8_8 != *(uint8_t *)(v21 + 16)) goto continue_b25;
                    v20 = 1;
                    if ((*(uint8_t *)(v21 + 18) & 2) == 0) goto continue_b25;
                    *(ptr_u *)local_78 = v18;
                    local_70 = 8;
                    if ((*(uint8_t *)((void *)a1 + (v19 << 2) + 444) & 2) != 0) {
                        sub_144e74b90(v21, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                    }
                continue_b25:
                    v19 = v19 + 1;
                } while (v19 < (int32_t)a1->f0x190_32);
                if ((v20 & 1) != 0) goto continue_b28;
            }
            VCALL(v18, 4)(v18, a1);
        continue_b28:
            v16 = v16 + 8;
        } while (v16 != v17);
        v4 = a1->f0x190_32;
    }
    if ((int32_t)v4 >= 1) {
        v23 = (uint32_t)v4;
        *(v256_u *)local_68 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v24 = v23;
        v25 = 0;
        v26 = 4 - v23;
        v27 = (void *)a1 + (v23 << 3) + 160;
        do {
            v28 = *(ptr_u *)((void *)a1 + (v24 << 3) + 152);
            v29 = v24 - 1;
            if ((v28->f0x12_8 & 4) == 0) goto continue_b45;
            VCALL(v28, 0)(v28, 1);
            v30 = *(v256_u *)local_68;
            v31 = (int32_t)a1->f0x190_32;
            v32 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v33 = v31 - 1;
            if (__builtin_expect(!!(v24 < v31), 0)) {
                v34 = v24 > v33 ? v24 : v33;
                v35 = (v34 + v26) & 0xfffffffffffffffc;
                v36 = zext256_64(v25 - v23 + v34);
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 0, 0, 0), v30);
                v38 = 0;
                do {
                    v39 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v30), v37), v_eq32x8(v32, v32));
                    __unknown("unlifted vpmaskmovq mem=read",   v38,   v27,   trunc128_256(v39),   extract128_256(v39, 128),   &v40,   &v41);
                    __unknown("unlifted vpmaskmovq mem=rw",   v38,   v27,   trunc128_256(v39),   v41,   extract128_256(v39, 128),   v40);
                    v38 = v38 + 4;
                } while (v35 != v38);
            }
            a1->f0x190_32 = v33;
            v42 = (int32_t)a1->f0x1b8_32;
            v43 = v42 - 1;
            if (v24 < v42) {
                v44 = v29;
                do {
                    v45 = (void *)a1 + v44;
                    v44 = v44 + 1;
                    *(uint8_t *)(v45 + 408) = *(uint8_t *)(v45 + 409);
                } while (v44 < v43);
            }
            a1->f0x1b8_32 = v43;
            v46 = a1->f0x234_32;
            if (!(v24 >= v46)) {
                v48 = v29;
                do {
                    v49 = (void *)a1 + (v48 << 2);
                    v48 = v48 + 1;
                    *(uint32_u *)(v49 + 444) = *(uint32_u *)(v49 + 448);
                    v47 = (int64_t)(int32_t)a1->f0x234_32 - 1;
                } while (v48 < v47);
            } else {
                v47 = (uint32_t)(v46 - 1);
            }
            a1->f0x234_32 = v47;
            sub_144ffe600(a1);
        continue_b45:
            v25 = v25 + 1;
            v24 = v29;
            v26 = v26 + 1;
            v27 = v27 - 8;
        } while (v25 != (uint64_t)v23);
    }
    v50 = a1->f0x238_32;
    v51 = (void *)a1->f0x240_64;
    if (__builtin_expect(!!(v50 == 0), 0)) {
        v52 = 0;
    } else {
        v53 = v51;
        v52 = 0;
        while (*(uint32_u *)v53 == 0) {
            v52 = v52 + 1;
            if (v50 == v52) goto L_b57;
            v53 = v53 + 112;
        }
    }
    if (__builtin_expect(!!((uint32_t)v52 != v50), 1)) {
        for (;;) {
            v54 = v51 + (uint64_t)(uint32_t)v52 * 112;
            ((fn_t)*(uint64_u *)(v54 + 88))(((uint64_t)v54 + 23) & 0xfffffffffffffff0, a1);
            for (;;) {
                v55 = (uint32_t)v52 + 1;
                if (v55 >= v50) {
                    if (v55 == v50) goto L_b57;
                    v52 = v55;
                } else {
                    if (*(uint32_u *)(v51 + (uint64_t)v55 * 112) != 0) break;
                    v52 = v55;
                }
            }
            v52 = v55;
        }
    }
L_b57:
    a1->f0x41c_64 = a1->f0x424_64;
    a1->f0x424_64 = 0;
    return;
}
