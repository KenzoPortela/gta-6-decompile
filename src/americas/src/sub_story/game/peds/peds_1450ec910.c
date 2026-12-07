#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec910.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/peds/peds_1451a27c0.h"

void sub_1450ec910(uint8_t a1)
{
    uint64_t v1, v3, v5, v8, v10, v11, v12, v14, v19, v20, v21, v23, v27, v29, v30, v31, v33, v38, v39,
        v41;
    uint32_t v2, v7, v13, v17, v18, v28, v32, v36, v37;
    int16_t v4, v6, v15, v16, v34, v35;
    uint8_t v9, v22, v24, v40;
    bool v25, v26;
    uint32_t local_48;

    *(uint32_u *)&g_1484be230 = 0;
    if (a1 == 0) {
        v1 = (int64_t)*(int32_u *)g_1484ce040 * 752;
        v2 = *(uint32_u *)(g_1484be480 + v1);
        if (((uint8_t)v2 & 1) != 0 && ((((uint8_t)~v2 & 6) != 0) & !((v2 >> 11) & 1)) == 0) {
            v3 = v1 + (uint64_t)g_1484be240;
            v4 = *(uint16_u *)(g_1484be484 + v1);
            if (v4 == -1) {
                v5 = 0;
            } else {
                v6 = *(uint16_u *)(g_1484be486 + v1);
                if (v6 == -1) {
                    v5 = 0;
                } else if (*(uint8_t *)(g_1484c590a + (int64_t)v4 * 336) == 3) {
                    v5 = 0;
                } else {
                    v7 = *(uint32_u *)v3;
                    *(uint32_u *)g_1484be0a0 = v4;
                    *(uint32_u *)&g_1484be230 = 1;
                    *(uint32_u *)g_1484be0a4 = v6;
                    v8 = sub_14022c3a0(v7);
                    v9 = *(uint8_t *)(g_1484be35c + v1);
                    *(uint32_u *)g_1484be0a8 = v8;
                    *(uint32_u *)g_1484be0ac = v7;
                    *(uint8_t *)g_1484be0b0 = v9;
                    *(uint8_t *)g_1484be0b1 = *(uint8_t *)g_1484be0b1 & 0xfc;
                    v5 = 1;
                }
            }
        } else {
            v5 = 0;
        }
        v10 = 1;
        do {
            v11 = v10 << 2;
            v12 = (int64_t)*(int32_u *)(g_1484ce040 + v11) * 752;
            v13 = *(uint32_u *)(g_1484be480 + v12);
            if (((uint8_t)v13 & 1) == 0 || ((((uint8_t)~v13 & 6) != 0) & !((v13 >> 11) & 1)) != 0) goto continue_b13;
            v14 = v12 + (uint64_t)g_1484be240;
            v15 = *(uint16_u *)(g_1484be484 + v12);
            if (v15 == -1) goto continue_b13;
            v16 = *(uint16_u *)(g_1484be486 + v12);
            if (v16 == -1) goto continue_b13;
            if (*(uint8_t *)(g_1484c590a + (int64_t)v15 * 336) != 3) {
                v17 = *(uint32_u *)v14;
                v18 = v5 + 1;
                local_48 = v16;
                *(uint32_u *)&g_1484be230 = v18;
                v19 = (int64_t)(int32_t)v5 * 20;
                *(uint32_u *)(g_1484be0a0 + v19) = v15;
                *(uint32_u *)(g_1484be0a4 + v19) = v16;
                *(uint32_u *)(g_1484be0a8 + v19) = (uint32_t)sub_14022c3a0(v17);
                v20 = *(int32_u *)(g_1484ce03c + v11);
                *(uint32_u *)(g_1484be0ac + v19) = v17;
                v21 = v19 + (uint64_t)g_1484be0b1;
                v22 = *(uint8_t *)v21;
                v23 = v20 * 752;
                *(uint8_t *)(g_1484be0b0 + v19) = *(uint8_t *)(g_1484be35c + v12);
                v24 = v22 & 0xfc;
                v25 = v17 == 3;
                *(uint8_t *)v21 = v24;
                v26 = *(uint32_u *)(g_1484be240 + v23) != 3;
                v27 = sub_1451a2840((uint32_t)v16);
                v28 = (uint8_t)(((uint8_t)sub_1451a2840((uint32_t)*(int16_u *)(g_1484be486 + v23)) ^ (uint8_t)v27 ^ 1) << 1);
                *(uint8_t *)v21 = (uint8_t)(v26 ^ v25 ? 0 : v28) | v24;
                v5 = v18;
            }
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 20);
    } else {
        v29 = 0;
        v30 = 0;
        do {
            v31 = (int64_t)*(int32_u *)(g_1484ce040 + v29) * 752;
            v32 = *(uint32_u *)(g_1484be480 + v31);
            if (((uint8_t)v32 & 1) == 0 || ((((uint8_t)~v32 & 6) != 0) & !((v32 >> 11) & 1)) != 0) goto continue_b3;
            v33 = v31 + (uint64_t)g_1484be240;
            v34 = *(uint16_u *)(g_1484be484 + v31);
            if (v34 == -1) goto continue_b3;
            v35 = *(uint16_u *)(g_1484be486 + v31);
            if (v35 == -1) goto continue_b3;
            if (*(uint8_t *)(g_1484c590a + (int64_t)v34 * 336) != 3) {
                v36 = *(uint32_u *)v33;
                v37 = v30 + 1;
                *(uint32_u *)&g_1484be230 = v37;
                v38 = (int64_t)(int32_t)v30 * 20;
                *(uint32_u *)(g_1484be0a0 + v38) = v34;
                *(uint32_u *)(g_1484be0a4 + v38) = v35;
                v39 = ((int32_t (*)(FD_ANYARGS))sub_14022c3a0)(v36, (uint8_t)v35);
                v40 = *(uint8_t *)(g_1484be35c + v31);
                *(uint32_u *)(g_1484be0a8 + v38) = v39;
                *(uint32_u *)(g_1484be0ac + v38) = v36;
                *(uint8_t *)(g_1484be0b0 + v38) = v40;
                v41 = v38 + (uint64_t)g_1484be0b1;
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfc;
                v30 = v37;
            }
        continue_b3:
            v29 = v29 + 4;
        } while (v29 != 80);
    }
    return;
}
