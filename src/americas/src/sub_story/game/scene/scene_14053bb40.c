#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7760.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/renderer/renderer_145521400.h"

void sub_14053bb40(struct s_14053bb40_0 *a1, uint32_t a2)
{
    struct s_14053bb40_32 *v1, *v25;
    uint32_t v2, v14, v15, v20, v23, v27, v32, v34, v36, v38, v40;
    uint16_t v3;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v33, v35;
    uint8_t v5, v18;
    bool v16, v37, v42, v46;
    void *v17, *v19, *v21, *v22, *v24, *v26, *v28, *v30;
    v256_t v29;
    struct s_14053bb40_33 *v31;
    int64_t v39, v41, v43, v44, v45;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_14053bb40_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = v1->f0x98_16;
        if (v3 == 1) {
            sub_1401ddd40(a1, 0, a2, 0, 0, 1);
            sub_1401ddd40(a1, 1, a2, 0, 0, 1);
            sub_1401ddd40(a1, 2, a2, 0, 0, 1);
            sub_1401ddd40(a1, 3, a2, 0, 0, 1);
            sub_1401ddd40(a1, 4, a2, 0, 0, 1);
            sub_1401ddd40(a1, 5, a2, 0, 0, 1);
            ((void (*)(FD_ANYARGS))sub_1401ddd40)(a1, 6, a2, 0, 0, 1,   &v4);
            local_4c = (v4 & 0xffffffffffffff00) | 1;
            sub_1401ddd40(a1, 7, a2, 0, 0, 1);
            v5 = 0;
            v2 = 0;
            goto L_b5;
        }
        v2 = (uint32_t)v3 - 1;
    }
    v6 = sub_140080290(a1, 0, v2);
    sub_1401ddd40(a1, 0, a2, (uint8_t)v6, 0, 1);
    v7 = sub_140080290(a1, 1, v2);
    sub_1401ddd40(a1, 1, a2, (uint8_t)v7, 0, 1);
    v8 = sub_140080290(a1, 2, v2);
    sub_1401ddd40(a1, 2, a2, (uint8_t)v8, 0, 1);
    v9 = sub_140080290(a1, 3, v2);
    sub_1401ddd40(a1, 3, a2, (uint8_t)v9, 0, 1);
    v10 = sub_140080290(a1, 4, v2);
    sub_1401ddd40(a1, 4, a2, (uint8_t)v10, 0, 1);
    v11 = sub_140080290(a1, 5, v2);
    sub_1401ddd40(a1, 5, a2, (uint8_t)v11, 0, 1);
    v12 = sub_140080290(a1, 6, v2);
    sub_1401ddd40(a1, 6, a2, (uint8_t)v12, 0, 1);
    v13 = sub_140080290(a1, 7, v2);
    local_4c = 0;
    sub_1401ddd40(a1, 7, a2, (uint8_t)v13, 0, 1);
    v5 = (uint8_t)sub_140080290(a1, 8, v2);
L_b5:
    sub_1401ddd40(a1, 8, a2, v5, 0, 1);
    v14 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if ((v14 & 0x1ff0000) == 0) {
            v15 = atomic_cas32((uint64_t)&g_1477be8e8, v14, v14 + 1);
            v16 = v14 == v15;
            if (v14 != v15) {
                v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                continue;
            }
            v17 = (void *)a1->f0x148_64;
            v18 = local_4c;
            if (v17 != NULL) {
                v19 = *(ptr_u *)v17;
                if (v18 != 0) {
                    v20 = 0;
                } else {
                    v20 = -(int32_t)((*(uint32_u *)(v19 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1);
                }
                v21 = v19 + ((uint64_t)(a2 >> 5) << 2);
                *(uint32_u *)v21 = (*(uint32_u *)v21 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v20);
            }
            sub_1427423d0();
            v22 = (void *)a1->f0x130_64;
            if (v18 != 0) {
                v23 = 0;
            } else {
                v23 = -(int32_t)((*(uint32_u *)(v22 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1);
            }
            v24 = v22 + ((uint64_t)(a2 >> 5) << 2);
            *(uint32_u *)v24 = (*(uint32_u *)v24 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v23);
            v25 = (struct s_14053bb40_32 *)a1->f0x110_64;
            v26 = (void *)v25->f0x90_64;
            v27 = v25->f0x98_32 - 1;
            v25->f0x98_16 = v27;
            v28 = v26 + ((v27 & 0xffff) << 6);
            v29 = *(v256_u *)v28;
            v30 = v26 + ((a2 & 0xffff) << 6);
            *(v256_u *)(v30 + 32) = *(v256_u *)(v28 + 32);
            *(v256_u *)v30 = v29;
            if (*(uint16_u *)(a1->f0x110_64 + 152) == 0) {
                sub_141fa7760(a1, 0);
                *(uint64_u *)((void *)a1 + 240) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)a1 + 248) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)a1 + 256) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)a1 + 264) = 0xff7fffffff7fffff;
            }
            if ((a1->f0x94_8 & 3) != 0) {
                sub_145521400(a1, a2);
            }
            v31 = *(ptr_u *)&g_14a9ec948;
            v32 = ((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32;
            v33 = *(uint64_u *)&g_1477be8d8 + ((uint64_t)(v32 >> 5) << 2);
            v34 = atomic_or32(v33, (uint32_t)1 << ((uint8_t)v32 & 0x1f));
            return;
        }
        v35 = v14;
        v36 = atomic_cas32((uint64_t)&g_1477be8e8, v14, v14 + 256);
        v37 = v14 == v36;
        if (v14 != v36) {
            v14 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v38 != 0) {
            v39 = *(uint64_u *)&g_1477be8f0;
            v40 = v38;
            for (;;) {
                if (v39 < 4294967296) {
                    pause();
                    v39 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v41 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                    v42 = v39 == v41;
                    v43 = v42 ? v39 : v41;
                    if (v39 == v43) goto L_b22;
                    v39 = v43;
                }
                if (v40 == 1) break;
                v40 = v40 - 1;
            }
        }
        v44 = *(uint64_u *)&g_1477be8f0;
        do {
            local_48 = v44;
            for (; v44 <= 4294967295; v44 = local_48) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_48) != 0) goto L_b22;
            }
            v45 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
            v46 = v44 == v45;
            v44 = v46 ? v44 : v45;
        } while (local_48 != (uint64_t)v44);
    L_b22:
        v14 = v35;
    }
}
