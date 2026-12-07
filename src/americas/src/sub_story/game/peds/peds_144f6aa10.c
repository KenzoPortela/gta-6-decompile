#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f6aa10.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/peds/peds_140430600.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"
#include "americas/src/sub_story/game/physics/physics_1453e4e20.h"

uint64_t sub_144f6aa10(struct s_144f6aa10_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v16, v35;
    uint64_t v2, v7, v13, v19, v24, v28, v30, v31, v34;
    struct s_144f6aa10_32 *v3;
    uint8_t v4, v10, v11, v14, v15, v17, v21, v22, v25, v26, v32;
    void *v12, *v18, *v20, *v23, *v27, *v29, *v33;

    if ((uint8_t)sub_144ec8200(a1) == 0) {
        v1 = *(uint32_u *)(a1->f0x0_64 + 3344);
        if ((uint32_t)sub_1453e4e20(v1) != 1) {
            v2 = 12;
        } else if (v1 == 0xfaa24e8) {
            v2 = 10;
        } else {
            v2 = ((uint64_t)((uint32_t)sub_140430600(a1, 0x8fc59620) == 0) << 1) + 9;
        }
    } else {
        v3 = (struct s_144f6aa10_32 *)a1->f0x0_64;
        v4 = *(uint8_t *)&g_147b9a440;
        v5 = v3->f0xd10_32;
        if (v4 == 0) {
            v6 = v5;
            v7 = v4;
            v8 = 0;
        } else {
            if (v5 != 0x7f3a6aa9) {
                v9 = v5;
                v8 = 0;
                v10 = 0;
                v11 = 0;
                goto L_b11;
            }
            v12 = (void *)v3->f0xc88_64;
            v13 = *(uint64_u *)(v3->f0x0_64 + 80) + ((uint32_t)v4 << 4);
            v7 = *(uint16_u *)(v12 + (uint64_t)*(uint16_u *)v12 * 24 + (uint64_t)*(uint16_u *)(v13 - 6) * 24 + 12);
            v6 = 0x7f3a6aa9;
            v8 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v13 - 8) << 3)) + v7));
        }
        v14 = v6 == 0x7f3a6aa9;
        v11 = v14;
        if (v6 != 0x7f3a6aa9) {
            v15 = 0;
            v16 = v6;
        } else {
            v17 = *(uint8_t *)&g_147b9a441;
            if (v17 == 0) {
                v15 = 0;
                v16 = v6;
            } else {
                v18 = (void *)v3->f0xc88_64;
                v19 = *(uint64_u *)(v3->f0x0_64 + 80) + ((uint32_t)v17 << 4);
                v20 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v19 - 8) << 3));
                v15 = *(uint32_u *)(v20 + *(uint16_u *)(v18 + (uint64_t)*(uint16_u *)v18 * 24 + (uint64_t)*(uint16_u *)(v19 - 6) * 24 + 12)) != 0;
                v16 = 0x7f3a6aa9;
            }
        }
        v21 = *(uint8_t *)&g_147b9a443;
        v22 = (v21 != 0) & v14;
        if ((v22 != 1 || v15 != 0) && v22 != 0) {
            v23 = (void *)v3->f0xc88_64;
            v24 = *(uint64_u *)(v3->f0x0_64 + 80) + ((uint32_t)v21 << 4);
            v25 = v15 & (*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v24 - 8) << 3)) + *(uint16_u *)(v23 + (uint64_t)*(uint16_u *)v23 * 24 + (uint64_t)*(uint16_u *)(v24 - 6) * 24 + 12)) != 0);
            v10 = v25;
        } else {
            v10 = 0;
        }
        v9 = v16;
    L_b11:
        if (v9 == 0x81cc67b3) {
            v2 = 2;
        } else {
            if (v8 == 1) {
                v26 = *(uint8_t *)&g_147b9a44e;
                if (((v11 ^ 1) | (v26 == 0)) != 0) {
                    return 5;
                }
                v27 = (void *)v3->f0xc88_64;
                v28 = *(uint64_u *)(v3->f0x0_64 + 80) + ((uint32_t)v26 << 4);
                v29 = v27 + (uint64_t)*(uint16_u *)v27 * 24;
                v30 = (uint64_t)*(uint16_u *)(v28 - 6) * 3;
                v31 = *(uint16_u *)(v28 - 8);
            } else {
                if (v8 == 2) {
                    return 6;
                }
                if (v8 == 3) {
                    return 7;
                }
                if (v10 == 0) {
                    return 6;
                }
                v32 = *(uint8_t *)&g_147b9a44e;
                if (((v11 ^ 1) | (v32 == 0)) != 0) {
                    return 5;
                }
                v33 = (void *)v3->f0xc88_64;
                v34 = *(uint64_u *)(v3->f0x0_64 + 80) + ((uint32_t)v32 << 4);
                v29 = v33 + (uint64_t)*(uint16_u *)v33 * 24;
                v30 = (uint64_t)*(uint16_u *)(v34 - 6) * 3;
                v31 = *(uint16_u *)(v34 - 8);
            }
            v35 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + (v31 << 3)) + *(uint16_u *)(v29 + (v30 << 3) + 12)));
            v2 = v35 != 0 ? v35 : 5;
        }
    }
    return v2;
}
