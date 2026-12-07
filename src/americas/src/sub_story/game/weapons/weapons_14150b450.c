#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b450.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"

int8_t sub_14150b450(struct s_14150b450_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        sub_14150b470((void *)a1 + 8);
    }
    return v1 != 0;
}

void sub_14150b470(struct s_14150b470_0 *a1)
{
    uint64_t r11;
    int32_t v1, v2, v27;
    uint64_t v3, v5, v6, v8, v9, v11, v13, v22, v23, v24, v25, v31;
    int64_t v4, v7;
    void *v10, *v12, *v14, *v15, *v16, *v17, *v20, *v21, *v28, *v29;
    uint128_t v18;
    uint32_t v19;
    uint8_t v26, v30, v32, v34, v35;
    bool v33;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
        v4 = v1;
        v5 = 0;
        v6 = 0xffffffffffffffd8;
        for (;;) {
            v7 = v4 - 1;
            v8 = v7 * 40;
            if ((uint8_t)sub_14150b640(v8 + a1->f0x8_64) != 0) goto continue_b3;
            v9 = a1->f0x4_32;
            v10 = (void *)a1->f0x8_64;
            v11 = v9 * 40;
            if ((uint64_t)v10 + v8 + 40 != (uint64_t)v10 + v11) {
                v12 = v10 + v6;
                v13 = v5 + v11;
                do {
                    v14 = v12 + v3;
                    sub_1403c9020(v14);
                    v15 = v14 + 16;
                    v16 = v14 + 40;
                    *(uint128_u *)v14 = *(uint128_u *)v16;
                    *(uint128_u *)v16 = 0;
                    sub_1403c9020(v15);
                    v17 = v14 + 56;
                    v18 = *(uint128_u *)v17;
                    v13 = v13 - 40;
                    local_60 = v13;
                    *(uint128_u *)v15 = v18;
                    *(uint128_u *)v17 = 0;
                    *(uint32_u *)(v14 + 32) = *(uint32_u *)(v14 + 72);
                    v12 = v12 + 40;
                } while (v3 != v13);
                v9 = a1->f0x4_32;
                v10 = (void *)a1->f0x8_64;
            }
            v19 = (uint32_t)v9 - 1;
            a1->f0x4_32 = v19;
            v20 = v10 + (uint64_t)v19 * 40;
            sub_1403c9020(v20 + 16);
            sub_1403c9020(v20);
        continue_b3:
            if (v4 > 1) {
                v4 = v7;
                v5 = v5 + 40;
                v6 = v6 - 40;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        r11 = __clobbered_r11;
    }
    v21 = (void *)a1->f0x8_64;
    v22 = (uint32_t)(~(v2 >> 31) & v2);
    v23 = (v22 << 3) + (v22 << 5);
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 1;
    while (v23 != v24) {
        v28 = v21 + v24;
        v29 = v28 + 32;
        v30 = *(uint8_t *)v29;
        if (v30 <= (uint8_t)v25) {
            if (v30 != (uint8_t)v25 || *(uint8_t *)(v28 + 33) < v26) {
                *(uint8_t *)v29 = v25;
                *(uint8_t *)(v28 + 33) = v26;
            }
            v31 = (uint32_t)v25;
        } else {
            v31 = (r11 & 0xffffffffffffff00) | v30;
        }
        v32 = *(uint8_t *)(v28 + 34);
        v25 = (v25 & 0xffffffffffffff00) | v32;
        v33 = v32 == (uint8_t)v31;
        if (v32 < (uint8_t)v31) {
            v34 = 1;
        } else if (v33) {
            v34 = *(uint8_t *)(v28 + 35) < *(uint8_t *)(v28 + 33);
        } else {
            v34 = 0;
        }
        v35 = (v2 > v27) & v34;
        if (v35 == 1) break;
        v24 = v24 + 40;
        r11 = (v31 & 0xffffffffffffff00) | v35;
        v26 = *(uint8_t *)(v28 + 35);
        v27 = v27 + 1;
    }
    return;
}

int8_t sub_14150b640(struct s_14150b640_0 *a1)
{
    sub_140d80100(a1, (void *)a1 + 32, (void *)a1 + 33);
    sub_140d80100((void *)a1 + 16, (void *)a1 + 34, (void *)a1 + 35);
    return ((a1->f0x23_8 ^ a1->f0x21_8) | (a1->f0x20_8 ^ a1->f0x22_8)) != 0;
}
