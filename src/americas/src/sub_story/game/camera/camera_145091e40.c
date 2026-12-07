#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145091e40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/physics/physics_1401d6ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_145091e40(struct s_145091e40_0 *a1, struct s_145091e40_1 *a2)
{
    uint8_t v1, v8, v16;
    void *v2, *v3, *v6, *v7, *v12, *v18, *v21, *v25;
    uint64_t v4, v29;
    uint32_t v5, v9, v10, v11, v14, v17, v19, v20, v22, v23, v24, v26, v27, v28, v30;
    uint128_t v13;
    uint16_t v15;

    if (a2->f0x2_8 == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x0_16 != 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + ((~(uint32_t)a1->f0x2784_8 & 1) << 4);
    v3 = v2 + 768;
    for (;;) {
        if (*(uint32_u *)v3 != 0) {
            v4 = sub_144db9200(a2, 4);
            v5 = *(uint32_u *)v3;
            v6 = v2 + 776;
            v7 = *(ptr_u *)v6;
            v8 = (uint8_t)v4 & 0x7f;
            v9 = v5 - 1;
            v10 = (uint32_t)v4 >> 7;
            for (;;) {
                v11 = v10 & v9;
                v12 = v7 + (uint64_t)v11 * 80;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = a2->f0x0_16;
                    v16 = a2->f0x2_8;
                    v17 = (uint16_t)v14;
                    for (;;) {
                        v18 = v12 + ((uint64_t)ctz32(v17) << 2);
                        if (*(uint16_u *)(v18 + 16) == v15 && *(uint8_t *)(v18 + 18) == v16) {
                            return;
                        }
                        v19 = (v17 - 1) & v17;
                        if (v19 == 0) break;
                        v17 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v20 != 0) break;
                v10 = v11 + 1;
            }
            v21 = v2 + 772;
            if (*(uint32_u *)v21 == v5 * 1392 / 100) {
                v22 = v5;
                goto continue_b20;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v12 + v23) = v8;
            *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
            v24 = (v11 << 4) | v23;
            v25 = *(ptr_u *)v6;
            v26 = *(uint32_u *)v3 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            v29 = (uint64_t)v25 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2);
            *(uint16_u *)(v29 + 16) = a2->f0x0_16;
            *(uint8_t *)(v29 + 18) = a2->f0x2_8;
            *(uint8_t *)(v29 + 19) = 0;
            break;
        }
        v22 = 0;
    continue_b20:
        v30 = (v22 * 1392 / 100) << 1;
        sub_1401d6ff0(v3, v30);
    }
    return;
}
