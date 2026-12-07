#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_1425ac7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_145217dc0.h"

void sub_145217a30(void *a1, struct s_145217a30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v11, v12, v13;
    void *v2, *v5, *v6, *v14, *v17, *v21, *v27;
    uint64_t v4, v8, v15, v16, v18, v20, v22, v23, v24, v26, v29;
    float v7;
    uint16_t v9;
    uint8_t v10;
    struct s_144dd33e0_1 *v19;
    struct s_145006910_0 *v25;
    struct s_144dd33e0_1 *v28;
    uint64_t local_c0;
    uint8_t local_b8[36];
    uint8_t local_94[20];
    uint8_t local_80[40];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    local_c0 = 0xffffffffffffffff;
    v1 = a6;
    v2 = (void *)a5;
    *(ptr_u *)&local_b8[24] = a1;
    *(uint32_u *)&local_b8[32] = a4;
    *(uint64_u *)&local_94[12] = a3;
    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[36] = 0xffffffff;
    *(uint64_u *)local_80 = a3;
    *(uint32_u *)&local_80[24] = a4;
    v3 = a2->f0xd_32;
    if (v3 != 0) {
        if (v1 != 0) {
            v4 = 0;
            do {
                v5 = v2 + (v4 << 3);
                if (*(uint32_u *)v5 != v3) goto continue_145217b70;
                v6 = v5 + 4;
                v7 = *(float_u *)v6;
                goto L_b19;
            continue_145217b70:
                v4 = v4 + 1;
            } while (v1 != v4);
        }
        v8 = sub_144f22cb0(v3);
        if (v8 == 0) {
            v7 = 0.0f;
        } else {
            v7 = *(float_u *)v8;
        }
    L_b19:
        v9 = a2->f0x13_16;
        if (v9 != 0) {
            v10 = a2->f0x12_8;
            if (a2->f0x11_8 == 1) {
                v7 = v7 * (float)(int32_t)(uint32_t)v9;
            }
            v11 = f32_to_i64_trunc(f32_round_floor(v7));
            if (v10 == 1) {
                v12 = v11 % v9;
            } else {
                v12 = v11 >= v9 ? (uint32_t)v9 : v11;
            }
            v13 = (uint32_t)v9 - 1;
            v14 = (void *)a2 + (uint64_t)(v12 < v13 ? v12 : v13) * 12;
            v15 = *(uint32_u *)(v14 + 25);
            v16 = *(uint32_u *)(v14 + 29);
            sub_145213fe0(v15, v16, &local_c0);
        }
    } else if (a2->f0x13_16 != 0) {
        v17 = (void *)a2 + 21;
        v18 = 0;
        do {
            *(uint128_t *)local_b8 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)v17, local_b8) == 0) goto continue_b9;
            v19 = *(ptr_u *)&local_b8[8];
            if ((uint32_t)sub_1450864b0(v19) == 1) {
                if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_b8, v19, 54, 1) != 0) {
                    sub_145171d80(local_b8, local_94);
                    v20 = sub_145217dc0(v2, v1, *(uint32_u *)local_94);
                    goto L_b8;
                }
            }
            if ((uint32_t)sub_1450864b0(v19) != 6) goto continue_b9;
            v21 = *(ptr_u *)local_b8;
            *(ptr_u *)&local_94[4] = v21;
            if ((uint8_t)sub_144dd33e0(v21, v19, 18, 6) == 0) goto continue_b9;
            v22 = sub_144dd33e0(*(uint64_u *)&local_94[4], v19, 18, 6);
            v20 = sub_1425ac7a0((uint8_t)v22 != 0 ? *(uint64_u *)&local_94[4] : 0, local_80);
        L_b8:
            if ((uint8_t)v20 == 0) goto continue_b9;
            v23 = *(uint32_u *)(v17 + 4);
            v24 = *(uint32_u *)(v17 + 8);
            sub_145213fe0(v23, v24, &local_c0);
            goto L_b26;
        continue_b9:
            v18 = v18 + 1;
            v17 = v17 + 12;
        } while (v18 < a2->f0x13_16);
    }
L_b26:
    sub_145213ee0(&local_c0, local_b8);
    if (*(uint32_u *)local_b8 - 1 >= 0xfffffffd) {
        sub_145213fe0((uint8_t)a2->f0x5_32, a2->f0x9_32, &local_c0);
    }
    sub_145213ee0(&local_c0, local_b8);
    if (*(uint32_u *)local_b8 + 2 >= 3) {
        *(uint128_t *)local_b8 = 0;
        v25 = (struct s_145006910_0 *)sub_144ddb100(1);
        v26 = local_c0;
        if ((uint8_t)sub_145217d90(v25, v26, local_b8) != 0) {
            v27 = *(ptr_u *)local_b8;
            v28 = *(ptr_u *)&local_b8[8];
            if ((uint8_t)sub_144dd33e0(v27, v28, 64, 1) != 0) {
                v29 = sub_144dd33e0(v27, v28, 64, 1);
                sub_145217a30(*(uint64_u *)&local_b8[24], (uint8_t)v29 != 0 ? (uint64_t)v27 : 0, *(uint64_u *)&local_94[12], *(uint32_u *)&local_b8[32], v2, v1);
                return;
            }
        }
        *(uint64_u *)*(uint64_u *)&local_b8[24] = v26;
        return;
    }
    a1 = *(ptr_u *)&local_b8[24];
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}
