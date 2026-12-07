#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c30b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_14211ba60.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

int32_t class_1466802c0::vf3(void *a2, void *a3)
{
    struct s_1407c30b0_32 *v1;
    uint64_t v2, v3, v8, v19, v32;
    uint8_t v4;
    uint32_t v5;
    struct s_1407c30b0_33 *v6;
    int32_t v7, v17, v23;
    void *v9, *v10, *v24;
    v256_t v11, v12, v20, v21, v25, v26, v33, v34, v36;
    uint128_t v13, v14, v15, v16, v22, v27, v28, v29, v30, v35;
    int16_t v18, v31;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1407c30b0_32 *)VCALL(a2, 1)(a2, 0);
    v2 = sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), this->f0x10_32, &local_ac);
    v3 = sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), this->f0x14_32, &local_b0);
    v4 = (uint8_t)v3 & (uint8_t)v2;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        return v5;
    }
    v6 = (struct s_1407c30b0_33 *)v1->f0x8_64;
    v7 = local_ac;
    if (v7 == -1) {
        v8 = v6->f0x1d8_32;
        v9 = (void *)v6->f0x0_64;
        v10 = ((char *)(v9)) + v8 * 48;
        v11 = *(v256_u *)v10;
        v12 = *(v256_u *)(((char *)(v10)) + 16);
        v13 = trunc128_256(v12);
        v14 = extract128_256(v12, 128);
        v15 = trunc128_256(v11);
        v16 = extract128_256(v11, 128);
    } else {
        v17 = v6->f0x1d8_32;
        v9 = (void *)v6->f0x0_64;
        v18 = *(uint16_u *)(((char *)(v9)) + (int64_t)v17 * 96 + ((int64_t)v7 << 1) + 48);
        if (v18 == -1) {
            sub_144da5ae0(v6, local_a8, (uint32_t)v7);
            v8 = v17;
            goto L_b7;
        }
        v19 = (int64_t)v18 * 48 + ((uint64_t)(uint32_t)v17 * 48 + (uint64_t)v9);
        v20 = *(v256_u *)(v19 + 48);
        v21 = *(v256_u *)(v19 + 64);
        v13 = trunc128_256(v21);
        v14 = extract128_256(v21, 128);
        v15 = trunc128_256(v20);
        v16 = extract128_256(v20, 128);
        v8 = v17;
    }
    *(v256_u *)&local_a8[16] = concat256_128(v14, v13);
    *(v256_u *)local_a8 = concat256_128(v16, v15);
L_b7:
    v22 = *(uint128_t *)&local_a8[16];
    v23 = local_b0;
    if (v23 == -1) {
        v24 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 48;
        v25 = *(v256_u *)v24;
        v26 = *(v256_u *)(((char *)(v24)) + 16);
        v27 = trunc128_256(v26);
        v28 = extract128_256(v26, 128);
        v29 = trunc128_256(v25);
        v30 = extract128_256(v25, 128);
    } else {
        v31 = *(uint16_u *)(((char *)(v9)) + (int64_t)(int32_t)(v8 << 1) * 48 + ((int64_t)v23 << 1) + 48);
        if (v31 == -1) {
            sub_144da5ae0(v6, local_a8, (uint32_t)v23);
            goto L_1407c322f;
        }
        v32 = (int64_t)v31 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v33 = *(v256_u *)(v32 + 48);
        v34 = *(v256_u *)(v32 + 64);
        v27 = trunc128_256(v34);
        v28 = extract128_256(v34, 128);
        v29 = trunc128_256(v33);
        v30 = extract128_256(v33, 128);
    }
    *(v256_u *)&local_a8[16] = concat256_128(v28, v27);
    *(v256_u *)local_a8 = concat256_128(v30, v29);
L_1407c322f:
    v35 = *(uint128_t *)&local_a8[16];
    local_78 = v22;
    local_68 = v35;
    sub_14211ba60(this, local_a8, a2, &local_78, ((uint64_t)(&local_68)), ((uint64_t)(((char *)((void *)v1)) + 16)));
    v36 = *(v256_u *)local_a8;
    *(v256_u *)(((char *)(a3)) + 16) = *(v256_u *)&local_a8[16];
    *(v256_u *)a3 = v36;
    return v5;
}
