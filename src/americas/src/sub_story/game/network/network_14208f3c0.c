#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208f3c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_14208f3c0(struct s_14208f3c0_0 *a1)
{
    uint64_t v1, v36, v41;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28,
        v29, v32, v33, v34, v35, v37, v40, v42;
    struct s_140489190_0 *v3;
    struct s_14208f3c0_33 *v4;
    void *v11, *v15, *v30, *v38;
    uint128_t v12, v16, v27, v31;
    struct s_14208f3c0_35 *v21;
    struct s_1400746e0_0 *v39;
    uint32_t local_38;
    uint32_t local_34;

    if ((a1->f0x223_8 & 0x10) == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)((v1 & 0xfffffffffffffff0) + 156);
    v3 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v4 = (struct s_14208f3c0_33 *)sub_144fe37f0(v2);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        sub_1401e1f40(v1, 0); return;
    }
    v6 = v5 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v4->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_14208f496;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    v21 = NULL;
                    goto break_b12;
                }
                v21 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                goto break_b12;
            continue_14208f496:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v21 = NULL;
            break;
        }
        v13 = v14 + 1;
    }
break_b12:
    v23 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    v28 = v26 >> 7;
    for (;;) {
        v29 = v28 & v6;
        v30 = v11 + (uint64_t)v29 * 144;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) != v23) goto continue_14208f55e;
                v35 = (v29 << 4) | v34;
                if (v35 == -1) {
                    sub_1401e1f40(v1, 0); return;
                }
                v36 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3));
                sub_1401e1f40(v1, 0);
                if (v21 == NULL || v36 == 0) {
                    return;
                }
                v37 = v21->f0xa4_32;
                sub_1404610e0(&local_34, v37);
                local_38 = 0xffffffff;
                v38 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                v39 = (struct s_1400746e0_0 *)VCALL(v38, 21)(v38, v37);
                sub_1400746e0(v39, local_34, &local_38);
                v40 = local_38;
                if (v40 == -1) {
                    return;
                }
                v41 = sub_144e25cf0(v3, v40);
                sub_140489190(v3, (uint16_t)v41, 0, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0, 1);
                return;
            continue_14208f55e:
                v42 = (v33 - 1) & v33;
                v33 = v42;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
    sub_1401e1f40(v1, 0); return;
}
