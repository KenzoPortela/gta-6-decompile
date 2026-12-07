#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

int32_t sub_14556a7d0(struct s_1407a9f50_0 *a1)
{
    uint64_t v1, v4, v6, v10, v15;
    uint8_t v2, v19;
    void *v3, *v9, *v11;
    uint32_t v5, v7, v8, v13, v14, v17, v18, v20, v21;
    struct s_14556a7d0_34 *v12;
    struct s_14556a7d0_35 *v16;

    v1 = sub_1407a9f50(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144) != 0) {
        v3 = NULL;
    } else {
        v4 = sub_145037ab0();
        v5 = *(uint32_u *)&g_1487598bc;
        if (v5 == (uint32_t)v4 + 1) {
            v3 = NULL;
        } else {
            v6 = v5;
            for (;;) {
                if ((int32_t)v6 > 0) goto continue_14556a959;
                v7 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v6, (uint32_t)(v6 - 1));
                if ((uint32_t)v6 == v7) break;
            continue_14556a959:
                pause();
                v6 = *(uint32_u *)&g_1487598bc;
            }
            v2 = 0;
            v3 = (void *)&g_1487598bc;
        }
    }
    v8 = *(uint32_u *)&g_1487598c0;
    v9 = *(ptr_u *)&g_1487598c8;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint32_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) goto L_14556a942;
            v11 = v11 + 16;
        }
    }
    if ((uint32_t)v10 != v8) {
        for (;;) {
            v12 = *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v10 << 4) + 8);
            v13 = v12->f0x4_32;
            v14 = v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v14 << 2));
                    v18 = ~v17 & v16->f0x30_32;
                    if (((v17 >> 17) & 0x3ff) != v13 >> 22) {
                        v19 = 0;
                    } else {
                        v19 = v18 == 0;
                    }
                    if (v19 == 0) {
                        v15 = 0;
                    } else {
                        v15 = v14 * v16->f0x8_32 + v16->f0x0_64;
                    }
                }
            }
            if (v15 == (uint64_t)a1) {
                v12->f0x42_8 = 1;
            }
            for (;;) {
                v20 = (uint32_t)v10 + 1;
                if (v20 >= v8) {
                    if (v20 == v8) goto L_14556a942;
                    v10 = v20;
                } else {
                    if (*(uint32_u *)(v9 + ((uint64_t)v20 << 4)) != 0) break;
                    v10 = v20;
                }
            }
            v10 = v20;
        }
    }
L_14556a942:
    if (v2 != 0) {
        v1 = v8;
    } else {
        v21 = atomic_add32((uint64_t)v3, 1);
        v1 = v8;
    }
    return v1;
}
