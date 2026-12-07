#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

int8_t sub_1407a9f50(struct s_1407a9f50_0 *a1)
{
    uint8_t v1, v7, v19, v25, v28, v29;
    void *v2, *v15, *v20, *v21;
    uint64_t v3, v5, v12, v26;
    uint32_t v4, v6, v9, v10, v11, v13, v14, v16, v17, v22, v23, v30;
    struct s_1407a9f50_34 *v8;
    bool v18, v24, v27;

    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_1487598bc;
        if (v4 == (uint32_t)v3 + 1) {
            v2 = NULL;
        } else {
            v5 = v4;
            for (;;) {
                if ((int32_t)v5 > 0) goto continue_1407aa0dc;
                v6 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v5, (uint32_t)(v5 - 1));
                if ((uint32_t)v5 == v6) break;
            continue_1407aa0dc:
                pause();
                v5 = *(uint32_u *)&g_1487598bc;
            }
            v1 = 0;
            v2 = (void *)&g_1487598bc;
        }
    }
    if (a1 != NULL) {
        v7 = a1->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(uint32_u *)&g_147bba928;
            if (v10 != 0) {
                v11 = (((uint32_t)v7 & 0x1f) << 17) | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000) | v9;
                v12 = *(uint64_u *)&g_147bba920;
                v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (void *)(v12 + ((uint64_t)((v10 - 1) & ((v14 >> 16) ^ v14)) << 2));
                v16 = *(uint32_u *)v15;
                v17 = ~v16;
                v18 = (v17 & 0x1ffff) == 0;
                v19 = v18;
                if (!v18 && v16 != v11) {
                    v20 = (void *)(v12 + ((uint64_t)v10 << 2));
                    for (;;) {
                        v21 = v15 + 4;
                        v15 = (void *)(v21 == v20 ? v12 : (uint64_t)v21);
                        v22 = *(uint32_u *)v15;
                        v23 = ~v22;
                        v24 = (v23 & 0x1ffff) == 0;
                        v19 = v24;
                        if (v24 || v22 == v11) break;
                    }
                }
                if (v19 == 0) {
                    v25 = 1;
                    goto L_b14;
                }
            }
        }
    }
    v26 = sub_144de6230(a1->f0x9c_32);
    v27 = v26 != 0;
    if (v27) {
        v28 = (uint8_t)sub_1407a9f50(v26);
        v25 = v27 & v28;
    } else {
        v29 = __clobbered_rcx;
        v25 = v27 & v29;
    }
L_b14:
    if (v1 == 0) {
        v30 = atomic_add32((uint64_t)v2, 1);
    }
    return v25;
}
