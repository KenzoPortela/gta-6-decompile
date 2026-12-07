#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455708a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"

void sub_1455708a0(void *a1, uint128_t a2)
{
    struct s_1455708a0_32 *v1;
    uint16_t v2, v6, v19, v26, v33;
    uint128_t v3, v10, v11, v22, v29, v36, v44;
    uint64_t v4, v7, v8, v9, v23, v25, v27, v28, v38, v40, v43;
    uint32_t v5, v12, v13, v14, v16, v24, v31, v41, v46, v47, v48, v50;
    uint8_t v15, v30, v45, v49;
    void *v17, *v32, *v37, *v39, *v42, *v51;
    struct s_1455708a0_33 *v18;
    float v20, v21, v34, v35;
    uint8_t local_68[40];
    uint128_t local_38;

    local_38 = *(uint128_t *)(a1 + 32);
    sub_140639530(&local_38, local_68);
    v1 = *(ptr_u *)((uint64_t)a1 + 0x4416e0);
    *(uint64_u *)((uint64_t)a1 + 0x441730) = 256;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = *(uint128_t *)local_68;
            v4 = 40;
            v5 = 0;
            v6 = v2;
            v7 = 0;
            do {
                v8 = v1->f0x0_64 + v4;
                v9 = *(uint64_u *)(v8 - 40);
                v10 = v_sitof32x4(v_sext16to32x4(v9));
                v11 = v_shuffle64x2(v10, v10, 1, 2);
                if ((~v_shuffle32x4(v_fcmp_ugt32x4(v3, v11), v_fcmp_ugt32x4(v11, v3), 4, 5, 2, 3) & v_eq32x4(a2, a2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                if (__builtin_expect(!!(v5 != 256), 0)) {
                    v12 = *(uint32_u *)(v8 - 16);
                    v13 = *(uint32_u *)(v8 - 8);
                    v14 = *(uint32_u *)(v8 - 4);
                    v15 = *(uint8_t *)v8;
                    v16 = v5 + 1;
                    *(uint32_u *)((uint64_t)a1 + 0x441734) = v16;
                    v17 = a1 + (uint64_t)v5 * 24;
                    *(uint32_u *)((uint64_t)v17 + 0x441738) = v12;
                    *(uint64_u *)((uint64_t)v17 + 0x44173c) = v9;
                    *(uint32_u *)((uint64_t)v17 + 0x441744) = v13;
                    *(uint32_u *)((uint64_t)v17 + 0x441748) = v14;
                    *(uint8_t *)((uint64_t)v17 + 0x44174c) = v15;
                    v6 = v1->f0x8_16;
                    v5 = v16;
                }
            continue_b4:
                v7 = v7 + 1;
                v4 = v4 + 44;
            } while (v7 < v6);
        }
    }
    v18 = *(ptr_u *)((uint64_t)a1 + 0x4416e8);
    *(uint64_u *)((uint64_t)a1 + 0x442f40) = 256;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = v18->f0x8_16;
        if (v19 != 0) {
            v20 = *(float_u *)local_68;
            v21 = *(float_u *)&local_68[4];
            v22 = *(uint64_u *)&local_68[8];
            v23 = 8;
            v24 = 0;
            v25 = 0;
            v26 = v19;
            for (;;) {
                v27 = v18->f0x0_64 + v23;
                v28 = *(uint64_u *)(v27 - 8);
                *(uint64_u *)&local_68[32] = *(uint64_u *)(v27 + 16);
                *(uint128_t *)&local_68[16] = *(uint128_u *)v27;
                v29 = v_fcmp_ugt32x4(v22, v_sitof32x4(v_sext16to32x4(v28)));
                v30 = movemask64x2(v_shuffle32x4(v29, v29, 0, 0, 5, 5));
                if ((!(v20 >= (float)(int32_t)(int16_t)(uint16_t)(v28 >> 32)) & v30 & (v30 >> 1)) == 1) {
                    if (((v24 == 256) | (v21 >= (float)(int32_t)(int16_t)(uint16_t)(v28 >> 48))) == 0) {
                        v31 = v24 + 1;
                        *(uint32_u *)((uint64_t)a1 + 0x442f44) = v31;
                        v32 = a1 + ((uint64_t)v24 << 5);
                        *(uint64_u *)((uint64_t)v32 + 0x442f50) = v28;
                        *(uint64_u *)((uint64_t)v32 + 0x442f68) = *(uint64_u *)&local_68[32];
                        *(uint128_u *)((uint64_t)v32 + 0x442f58) = *(uint128_t *)&local_68[16];
                        v26 = v18->f0x8_16;
                        v24 = v31;
                    }
                }
                v25 = v25 + 1;
                v23 = v23 + 32;
                if (v25 >= v26) break;
            }
        }
    }
    *(uint64_u *)((uint64_t)a1 + 0x444f50) = 256;
    v33 = *(uint16_u *)((uint64_t)a1 + 0x4416f8);
    if (v33 == 0) {
        return;
    }
    v34 = *(float_u *)local_68;
    v35 = *(float_u *)&local_68[4];
    v36 = *(uint64_u *)&local_68[8];
    v37 = *(ptr_u *)((uint64_t)a1 + 0x4416f0);
    v38 = (uint64_t)v33 * 44;
    v39 = (void *)((uint64_t)a1 + 0x444f58);
    v40 = 0;
    v41 = 0;
    do {
        v42 = v37 + v40;
        v43 = *(uint64_u *)v42;
        v44 = v_fcmp_ugt32x4(v36, v_sitof32x4(v_sext16to32x4(v43)));
        v45 = movemask64x2(v_shuffle32x4(v44, v44, 0, 0, 5, 5));
        if ((!(v34 >= (float)(int32_t)(int16_t)(uint16_t)(v43 >> 32)) & v45 & (v45 >> 1)) != 1) goto continue_b12;
        if (((v41 == 256) | (v35 >= (float)(int32_t)(int16_t)(uint16_t)(v43 >> 48))) == 0) {
            v46 = *(uint32_u *)(v42 + 24);
            v47 = *(uint32_u *)(v42 + 32);
            v48 = *(uint32_u *)(v42 + 36);
            v49 = *(uint8_t *)(v42 + 40);
            v50 = v41 + 1;
            *(uint32_u *)((uint64_t)a1 + 0x444f54) = v50;
            v51 = v39 + (uint64_t)v41 * 24;
            *(uint32_u *)v51 = v46;
            *(uint64_u *)(v51 + 4) = v43;
            *(uint32_u *)(v51 + 12) = v47;
            *(uint32_u *)(v51 + 16) = v48;
            *(uint8_t *)(v51 + 20) = v49;
            v41 = v50;
        }
    continue_b12:
        v40 = v40 + 44;
    } while (v38 != v40);
    return;
}
