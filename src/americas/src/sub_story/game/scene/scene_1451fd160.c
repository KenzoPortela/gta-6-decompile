#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fd160.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1451fd160(struct s_1451fd160_0 *a1)
{
    struct s_1451fd160_32 *v1;
    uint64_t v2, v3, v5, v11, v16, v22, v28, v34, v40, v46;
    uint16_t v4, v6, v7, v8, v9, v10, v12, v18, v24, v30, v36, v42;
    int32_t v13, v19, v25, v31, v37, v43;
    void *v14, *v20, *v26, *v32, *v38, *v44;
    int16_t v15, v21, v27, v33, v39, v45;
    v256_t v17, v23, v29, v35, v41, v47;
    uint8_t local_58[48];

    v1 = (struct s_1451fd160_32 *)sub_1451fd620(a1->f0x0_64);
    v2 = a1->f0x8_64;
    if (v2 != v1->f0x1b8_64) {
        v3 = 0;
        do {
            if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), local_58) == 0) {
                v4 = 0xffff;
            } else {
                v4 = *(uint16_u *)local_58;
            }
            *(uint16_u *)((void *)a1 + (v3 << 1) + 24) = v4;
            v3 = v3 + 1;
        } while (v3 != 42);
        v2 = v1->f0x1b8_64;
        a1->f0x8_64 = v2;
    }
    if (a1->f0x70_64 != v2) {
        v5 = sub_1400746e0(v1, *(uint32_u *)a1->f0x78_64, local_58);
        v6 = 0xffff;
        v7 = 0xffff;
        if ((uint8_t)v5 == 0) {
            v8 = v7;
        } else {
            v8 = *(uint16_u *)local_58;
        }
        a1->f0x80_16 = v8;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(a1->f0x78_64 + 4), local_58) == 0) {
            v9 = v7;
        } else {
            v9 = *(uint16_u *)local_58;
        }
        a1->f0x82_16 = v9;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(a1->f0x78_64 + 8), local_58) == 0) {
            v10 = v7;
        } else {
            v10 = *(uint16_u *)local_58;
        }
        a1->f0x84_16 = v10;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(a1->f0x78_64 + 12), local_58) != 0) {
            v7 = *(uint16_u *)local_58;
        }
        a1->f0x86_16 = v7;
        if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(a1->f0x78_64 + 16), local_58) != 0) {
            v6 = *(uint16_u *)local_58;
        }
        a1->f0x88_16 = v6;
        a1->f0x70_64 = v1->f0x1b8_64;
    }
    v11 = 24;
    do {
        v12 = *(uint16_u *)((void *)a1 + v11);
        if (v12 == 0xffff) goto continue_b20;
        v13 = v1->f0x1d8_32;
        v14 = (void *)v1->f0x0_64;
        v15 = *(uint16_u *)(v14 + (int64_t)v13 * 96 + ((uint64_t)v12 << 1) + 48);
        if (v15 == -1) {
            sub_144da5ae0(v1, local_58, v12);
        } else {
            v16 = (int64_t)v15 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
            v17 = *(v256_u *)(v16 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)(v16 + 64);
            *(v256_u *)local_58 = v17;
        }
        *(uint128_t *)((void *)a1 + (v11 << 3) - 48) = *(uint128_t *)&local_58[16];
    continue_b20:
        v11 = v11 + 2;
    } while (v11 != 108);
    v18 = a1->f0x80_16;
    if (v18 != 0xffff) {
        v19 = v1->f0x1d8_32;
        v20 = (void *)v1->f0x0_64;
        v21 = *(uint16_u *)(v20 + (int64_t)v19 * 96 + ((uint64_t)v18 << 1) + 48);
        if (v21 == -1) {
            sub_144da5ae0(v1, local_58, v18);
        } else {
            v22 = (int64_t)v21 * 48 + ((uint64_t)v20 + (uint64_t)(uint32_t)v19 * 48);
            v23 = *(v256_u *)(v22 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)(v22 + 64);
            *(v256_u *)local_58 = v23;
        }
        *(uint128_t *)((void *)a1 + 816) = *(uint128_t *)local_58;
    }
    v24 = a1->f0x82_16;
    if (v24 != 0xffff) {
        v25 = v1->f0x1d8_32;
        v26 = (void *)v1->f0x0_64;
        v27 = *(uint16_u *)(v26 + (int64_t)v25 * 96 + ((uint64_t)v24 << 1) + 48);
        if (v27 == -1) {
            sub_144da5ae0(v1, local_58, v24);
        } else {
            v28 = (int64_t)v27 * 48 + ((uint64_t)v26 + (uint64_t)(uint32_t)v25 * 48);
            v29 = *(v256_u *)(v28 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)(v28 + 64);
            *(v256_u *)local_58 = v29;
        }
        *(uint128_t *)((void *)a1 + 832) = *(uint128_t *)local_58;
    }
    v30 = a1->f0x84_16;
    if (v30 != 0xffff) {
        v31 = v1->f0x1d8_32;
        v32 = (void *)v1->f0x0_64;
        v33 = *(uint16_u *)(v32 + (int64_t)v31 * 96 + ((uint64_t)v30 << 1) + 48);
        if (v33 == -1) {
            sub_144da5ae0(v1, local_58, v30);
        } else {
            v34 = (int64_t)v33 * 48 + ((uint64_t)v32 + (uint64_t)(uint32_t)v31 * 48);
            v35 = *(v256_u *)(v34 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)(v34 + 64);
            *(v256_u *)local_58 = v35;
        }
        *(uint128_t *)((void *)a1 + 848) = *(uint128_t *)local_58;
    }
    v36 = a1->f0x86_16;
    if (v36 != 0xffff) {
        v37 = v1->f0x1d8_32;
        v38 = (void *)v1->f0x0_64;
        v39 = *(uint16_u *)(v38 + (int64_t)v37 * 96 + ((uint64_t)v36 << 1) + 48);
        if (v39 == -1) {
            sub_144da5ae0(v1, local_58, v36);
        } else {
            v40 = (int64_t)v39 * 48 + ((uint64_t)v38 + (uint64_t)(uint32_t)v37 * 48);
            v41 = *(v256_u *)(v40 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)(v40 + 64);
            *(v256_u *)local_58 = v41;
        }
        *(uint128_t *)((void *)a1 + 864) = *(uint128_t *)local_58;
    }
    v42 = a1->f0x88_16;
    if (v42 == 0xffff) {
        return;
    }
    v43 = v1->f0x1d8_32;
    v44 = (void *)v1->f0x0_64;
    v45 = *(uint16_u *)(v44 + (int64_t)v43 * 96 + ((uint64_t)v42 << 1) + 48);
    if (v45 == -1) {
        sub_144da5ae0(v1, local_58, v42);
    } else {
        v46 = (int64_t)v45 * 48 + ((uint64_t)v44 + (uint64_t)(uint32_t)v43 * 48);
        v47 = *(v256_u *)(v46 + 48);
        *(v256_u *)&local_58[16] = *(v256_u *)(v46 + 64);
        *(v256_u *)local_58 = v47;
    }
    *(uint128_t *)((void *)a1 + 880) = *(uint128_t *)local_58;
    return;
}

uint64_t sub_1451fd620(struct class_1462e6510 *a1)
{
    return class_1462e6510__vf21(a1);
}
