#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_14078c050(uint32_t a1, struct s_14078c060_1 *a2)
{
    return sub_14078c060(a1, a2, 0);
}

int8_t sub_14078c060(uint32_t a1, struct s_14078c060_1 *a2, struct s_14078c060_2 *a3)
{
    uint64_t v1, v2, v10, v12, v20, v21, v25, v27, v34, v35, v36;
    struct s_14078c060_33 *v3;
    struct s_14078c060_32 *v4;
    uint32_t v5, v8, v16, v18, v22, v31;
    uint8_t v6, v11, v13, v14, v15, v26, v28, v29, v30;
    void *v7, *v9, *v17, *v19, *v23, *v24, *v32, *v33;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144db6340(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144f855e0(a1);
    if (v2 == 0) {
        return 0;
    }
    if (a2->f0xf1_8 != 1) {
        return 0;
    }
    if (a3 != NULL) {
        v3 = (struct s_14078c060_33 *)a3->f0x20_64;
        if (v3 != NULL && (v3->f0x294_8 & 2) == 0) {
            return 0;
        }
    }
    v4 = (struct s_14078c060_32 *)sub_14078c270(v2);
    v5 = v4->f0xc_32;
    if (v5 != 0) {
        v6 = v4->f0x0_8;
        v7 = (void *)v4->f0x10_64;
        v8 = a2->f0x4c_32;
        v9 = (void *)a2->f0x50_64;
        local_50 = (uint64_t)v4;
        v10 = ((uint64_t)v5 << 2) - 4;
        local_48 = v10;
        v11 = v6 ^ 1;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = (uint8_t)sub_1402f4220(v8, v9, *(uint32_u *)(v7 + v12));
            if ((v14 | v11) != 1) {
                return 0;
            }
            v15 = v13 | v14;
            v13 = v15;
            if ((v11 & (v15 != 0)) != 0) break;
            if (v10 != v12) {
                v12 = v12 + 4;
            } else {
                break;
            }
        }
        if ((v15 & 1) == 0) {
            return 0;
        }
    }
    v16 = v4->f0x1c_32;
    if (v16 != 0) {
        v17 = (void *)v4->f0x20_64;
        v18 = a2->f0x4c_32;
        v19 = (void *)a2->f0x50_64;
        v20 = (uint64_t)v16 << 2;
        v21 = 0;
        for (;;) {
            if ((uint8_t)sub_1402f4220(v18, v19, *(uint32_u *)(v17 + v21)) != 0) {
                return 0;
            }
            v21 = v21 + 4;
            if (v20 == v21) break;
        }
    }
    v22 = a2->f0xa4_32;
    if (v22 != 0) {
        v23 = (void *)a2->f0xa8_64;
        v24 = (void *)(v1 + 1664);
        v25 = ((uint64_t)v22 << 2) - 4;
        v26 = a2->f0x98_8 ^ 1;
        v27 = 0;
        v28 = 0;
        for (;;) {
            v29 = (uint8_t)sub_1401a2a90(v24, *(uint32_u *)(v23 + v27));
            if ((v29 | v26) != 1) {
                return 0;
            }
            v30 = v28 | v29;
            v28 = v30;
            if ((v26 & (v30 != 0)) != 0) break;
            if (v25 != v27) {
                v27 = v27 + 4;
            } else {
                break;
            }
        }
        if ((v30 & 1) == 0) {
            return 0;
        }
    }
    v31 = a2->f0xb4_32;
    if (v31 == 0) {
        return 1;
    }
    v32 = (void *)a2->f0xb8_64;
    v33 = (void *)(v1 + 1664);
    v34 = ((uint64_t)v31 << 2) - 4;
    v35 = 0;
    for (;;) {
        v36 = sub_1401a2a90(v33, *(uint32_u *)(v32 + v35));
        if ((uint8_t)v36 != 0) break;
        if (v34 != v35) {
            v35 = v35 + 4;
        } else {
            break;
        }
    }
    return (uint8_t)v36 ^ 1;
}

void *sub_14078c270(void *a1)
{
    return a1 + 328;
}
