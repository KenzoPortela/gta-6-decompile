#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ef0.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_1417e1b60.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/audio/audio_141ad82f0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ad7ef0(struct s_141ad7ef0_0 *a1, uint128_t a2)
{
    uint128_t ymm1h;
    v256_t v1, v5, v6;
    uint128_t v2, v3;
    uint64_t v4, v12, v18, v19, v20;
    void *v7;
    uint32_t v8, v9, v10, v11, v13, v14, v15, v16, v21, v22;
    bool v17;
    struct s_1417e1c50_0 *v23;
    struct s_1417e1c50_0 *v24;
    struct s_1417e1c50_0 *v25;
    struct s_1417e1c50_0 *v26;
    struct s_1417e1c50_0 *v27;
    struct s_1417e1c50_0 *v28;
    struct s_1417e1c50_0 *v29;
    struct s_1417e1c50_0 *v30;
    struct s_1417e1c50_0 *v31;
    struct s_1417e1c50_0 *v32;
    struct s_1417e1c50_0 *v33;
    struct s_1417e1c50_0 *v34;
    struct s_1417e1c50_0 *v35;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(local_1048, 0xf0a244ef, local_1018, 4096);
    v1 = concat256_128(ymm1h, a2);
    a1->f0x4_32 = 0;
    a1->f0x0_32 = 0;
    v2 = u128(0x7000600050004, 0x3000200010000);
    v3 = u128(0xf000e000d000c, 0xb000a00090008);
    v4 = 4;
    do {
        v5 = concat256_128(v3, v2);
        v6 = v_add16x16(v5, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)((void *)a1 + (v4 << 1)) = v_sub16x16(v5, v_eq32x8(v1, v1));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 16;
    } while (v4 != 772);
    a1->f0x3008_32 = 0;
    memset((void *)a1 + 7688, 0, 1536);
    v7 = (void *)a1 + 0x2a08;
    memset((void *)a1 + 9224, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1536);
    memset(v7, 0, 1536);
    sub_141ad8370((void *)a1 + 0x3010, 205);
    v8 = 0;
    do {
        v9 = a1->f0x3010_32;
        if (a1->f0x3018_32 - a1->f0x3014_32 >= v9) goto continue_b8;
        v10 = v9;
        do {
            v11 = v10 - 1;
            v12 = a1->f0x3018_32;
            for (;;) {
                v13 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)((uint32_t)v12 & v11) << 2));
                if (v13 != (uint32_t)v12) {
                    v14 = a1->f0x3018_32;
                    if (v13 < (uint32_t)v12) break;
                    v12 = v14;
                } else {
                    v15 = v12 + 1;
                    v16 = atomic_cas32((uint64_t)&a1->f0x3018_32, (uint32_t)v12, v15);
                    v17 = (uint32_t)v12 == v16;
                    v18 = v17 ? v12 : (uint64_t)v16;
                    if ((uint32_t)v12 == v16) {
                        v19 = (uint32_t)v18 & v11;
                        *(uint16_u *)(a1->f0x3028_64 + (v19 << 1)) = v8;
                        v20 = a1->f0x3020_64 + (v19 << 2);
                        (void)(atomic_xchg32(v20, v15));
                        goto continue_b8;
                    }
                    v12 = v18;
                }
            }
            v21 = a1->f0x3010_32;
            v10 = v21;
        } while (v14 - a1->f0x3014_32 < v10);
    continue_b8:
        v22 = v8 + 1;
        v8 = v22;
    } while ((uint16_t)v8 != 205);
    sub_1417e1b60((void *)a1 + 0x3b778);
    v23 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b778_16);
    sub_1417e1c50(v23, 0);
    sub_141ad82f0(v23, 0);
    sub_1417e1b60((void *)a1 + 0x3b77a);
    v24 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77a_16);
    sub_1417e1c50(v24, 1);
    sub_141ad82f0(v24, 0);
    sub_1417e1b60((void *)a1 + 0x3b77c);
    v25 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77c_16);
    sub_1417e1c50(v25, 2);
    sub_141ad82f0(v25, 0);
    sub_1417e1b60((void *)a1 + 0x3b77e);
    v26 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b77e_16);
    sub_1417e1c50(v26, 3);
    sub_141ad82f0(v26, 0);
    sub_1417e1b60((void *)a1 + 0x3b780);
    v27 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b780_16);
    sub_1417e1c50(v27, 4);
    sub_141ad82f0(v27, 0);
    sub_1417e1b60((void *)a1 + 0x3b782);
    v28 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b782_16);
    sub_1417e1c50(v28, 5);
    sub_141ad82f0(v28, 0);
    sub_1417e1b60((void *)a1 + 0x3b784);
    v29 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b784_16);
    sub_1417e1c50(v29, 6);
    sub_141ad82f0(v29, 0);
    sub_1417e1b60((void *)a1 + 0x3b786);
    v30 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b786_16);
    sub_1417e1c50(v30, 7);
    sub_141ad82f0(v30, 0);
    sub_1417e1b60((void *)a1 + 0x3b788);
    v31 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b788_16);
    sub_1417e1c50(v31, 8);
    sub_141ad82f0(v31, 0);
    sub_1417e1b60((void *)a1 + 0x3b78a);
    v32 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78a_16);
    sub_1417e1c50(v32, 9);
    sub_141ad82f0(v32, 0);
    sub_1417e1b60((void *)a1 + 0x3b78c);
    v33 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78c_16);
    sub_1417e1c50(v33, 9);
    sub_141ad82f0(v33, 0);
    sub_1417e1b60((void *)a1 + 0x3b78e);
    v34 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b78e_16);
    sub_1417e1c50(v34, 9);
    sub_141ad82f0(v34, 0);
    sub_1417e1b60((void *)a1 + 0x3b790);
    v35 = (struct s_1417e1c50_0 *)sub_1451d3c50(a1->f0x3b790_16);
    sub_1417e1c50(v35, 9);
    sub_141ad82f0(v35, 0);
    sub_144e529a0(local_1048);
    return;
}
