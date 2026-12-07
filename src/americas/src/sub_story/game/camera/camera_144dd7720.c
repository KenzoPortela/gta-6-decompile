#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144dd7720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"

void sub_144dd7720(void)
{
    uint64_t r13;
    uint16_t v1, v6;
    uint128_t v2;
    uint32_t v3, v13, v14, v19, v23, v25, v33, v34, v36, v41;
    float v4, v9;
    struct s_144dd7720_33 *v5;
    void *v7, *v15, *v18, *v26, *v30, *v31, *v35, *v39;
    uint64_t v8, v16, v17, v20, v24, v27, v28, v29, v37, v38;
    uint8_t v10, v11, v21, v22, v32, v40;
    struct s_144dd7720_34 *v12;

    v1 = ((uint16_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88))(*(uint64_u *)&g_147528a10);
    v2 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146842f88 + 8))(*(uint64_u *)&g_147528a10);
    v3 = *(uint32_u *)&g_14752899c;
    if (v3 != 0) {
        v4 = *(float_u *)&g_147528a18;
        v5 = *(ptr_u *)&g_1475289a0;
        v6 = *(uint16_u *)&g_14688b2c6;
        v7 = *(ptr_u *)&g_1475289b0;
        v8 = ((uint64_t)v3 << 5) + (uint64_t)v5;
        do {
            v9 = v5->f0x18_f32;
            if (v9 > 0.0f) {
                if (!(as_f32((uint32_t)v2) > v9) || !(v9 >= v4)) {
                    v10 = (uint32_t)v_fcmp_ole32x4(v2, (uint128_t)as_u32(v9)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v4));
                    v11 = 0;
                } else {
                    v10 = 1;
                    v11 = 8;
                }
            } else {
                v10 = 0;
                v11 = 0;
            }
            v12 = (struct s_144dd7720_34 *)v5->f0x8_64;
            v13 = v12->f0x14_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v16 = ((uint64_t)v13 << 5) - 32;
                v15 = (void *)v12->f0x18_64;
                v17 = 0;
                v14 = 0;
                for (;;) {
                    v18 = v15 + v17;
                    v19 = *(uint32_u *)(v18 + 20);
                    if (__builtin_expect(!!(v19 > v1), 0)) {
                        v20 = 0;
                    } else {
                        v20 = (r13 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v18 + 24) > v1);
                    }
                    if (__builtin_expect(!!(v19 > v6), 0)) {
                        v21 = 1;
                    } else {
                        v21 = *(uint32_u *)(v18 + 24) <= v6;
                    }
                    v22 = (uint8_t)v20 & (v21 | v10);
                    r13 = (v20 & 0xffffffffffffff00) | v22;
                    v14 = v14 + (v22 ^ 1);
                    if (v22 != 0) break;
                    if (v16 == v17) break;
                    v17 = v17 + 32;
                }
            }
            if (v14 >= v13) goto continue_b14;
            v23 = v5->f0x4_32;
            if (v23 == 0) goto continue_b14;
            v24 = ((uint64_t)v23 << 6) + (uint64_t)v12;
            if ((v10 & 1) != 0) {
                do {
                    v25 = v12->f0x24_32;
                    if (v25 == 0) goto continue_b40;
                    v26 = (void *)v12->f0x28_64;
                    v27 = (uint64_t)v25 << 2;
                    v28 = 0;
                    do {
                        v29 = *(uint32_u *)(v26 + v28);
                        r13 = v29 * 3;
                        v30 = v7 + v29 * 24;
                        v31 = v30 + 20;
                        v32 = *(uint8_t *)v31;
                        *(uint8_t *)v31 = (v32 & 0xf7) | v11;
                        if ((v32 & 2) != 0 || (v32 & 1) == 0) goto continue_144dd799d;
                        *(uint32_u *)(v30 + 12) = v14;
                        v33 = *(uint32_u *)(v30 + 16);
                        if (v33 == 0xcae8c265 || v33 == 0xaa07e586) {
                            *(uint32_u *)&g_147528a1c = *(uint32_u *)&g_14abbef40;
                        }
                    continue_144dd799d:
                        v28 = v28 + 4;
                    } while (v27 != v28);
                continue_b40:
                    v12 = (void *)v12 + 64;
                } while ((uint64_t)v12 != v24);
            } else {
                do {
                    v34 = v12->f0x24_32;
                    if (v34 == 0) goto continue_144dd78ce;
                    v35 = (void *)v12->f0x28_64;
                    v36 = *(uint32_u *)&g_14abbef40;
                    v37 = (uint64_t)v34 << 2;
                    v38 = 0;
                    do {
                        v39 = v7 + (uint64_t)*(uint32_u *)(v35 + v38) * 24;
                        v40 = *(uint8_t *)(v39 + 20);
                        if ((v40 & 2) != 0 || (v40 & 1) == 0) goto continue_144dd78c5;
                        *(uint32_u *)(v39 + 12) = v14;
                        v41 = *(uint32_u *)(v39 + 16);
                        if (v41 == 0xcae8c265 || v41 == 0xaa07e586) {
                            *(uint32_u *)&g_147528a1c = v36;
                        }
                    continue_144dd78c5:
                        v38 = v38 + 4;
                    } while (v37 != v38);
                continue_144dd78ce:
                    v12 = (void *)v12 + 64;
                } while ((uint64_t)v12 != v24);
            }
        continue_b14:
            v5 = (void *)v5 + 32;
        } while ((uint64_t)v5 != v8);
    }
    *(uint32_u *)&g_147528a18 = v2;
    *(uint16_u *)&g_14688b2c6 = v1;
    return;
}
