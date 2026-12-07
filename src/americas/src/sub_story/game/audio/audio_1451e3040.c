#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t sub_1451e3040(struct s_1451e3040_0 *a1, struct s_1451e3040_1 *a2)
{
    uint32_t v1, v6, v11, v16, v21, v26, v33;
    struct s_144da31b0_0 *v2, *v7, *v12, *v17, *v22, *v27, *v34;
    uint64_t v3, v8, v13, v18, v23, v28, v31, v35, v37;
    void *v4, *v5, *v9, *v10, *v14, *v15, *v19, *v20, *v24, *v25, *v29, *v30, *v36;
    struct s_1451e3040_32 *v32;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_144da31b0_0 *)a2->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            v4 = (void *)sub_144da31b0(v2);
            if (v4 != NULL) {
                v5 = *(ptr_u *)v4;
                VTCALL(v5, 3)(v4, 0xae206225, v5);
            }
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            v7 = (struct s_144da31b0_0 *)a2->f0x8_64;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            do {
                v9 = (void *)sub_144da31b0(v7);
                if (v9 != NULL) {
                    v10 = *(ptr_u *)v9;
                    VTCALL(v10, 3)(v9, 0x55d4d89c, v10);
                }
                v7 = (void *)v7 + 24;
                v8 = v8 - 24;
            } while (v8 != 0);
            v11 = a2->f0x4_32;
            if (v11 != 0) {
                v12 = (struct s_144da31b0_0 *)a2->f0x8_64;
                v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                do {
                    v14 = (void *)sub_144da31b0(v12);
                    if (v14 != NULL) {
                        v15 = *(ptr_u *)v14;
                        VTCALL(v15, 3)(v14, 0xca302578, v15);
                    }
                    v12 = (void *)v12 + 24;
                    v13 = v13 - 24;
                } while (v13 != 0);
                v16 = a2->f0x4_32;
                if (v16 != 0) {
                    v17 = (struct s_144da31b0_0 *)a2->f0x8_64;
                    v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                    do {
                        v19 = (void *)sub_144da31b0(v17);
                        if (v19 != NULL) {
                            v20 = *(ptr_u *)v19;
                            VTCALL(v20, 3)(v19, 0x8020353e, v20);
                        }
                        v17 = (void *)v17 + 24;
                        v18 = v18 - 24;
                    } while (v18 != 0);
                    v21 = a2->f0x4_32;
                    if (v21 != 0) {
                        v22 = (struct s_144da31b0_0 *)a2->f0x8_64;
                        v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                        do {
                            v24 = (void *)sub_144da31b0(v22);
                            if (v24 != NULL) {
                                v25 = *(ptr_u *)v24;
                                VTCALL(v25, 3)(v24, 0x49bc93f4, v25);
                            }
                            v22 = (void *)v22 + 24;
                            v23 = v23 - 24;
                        } while (v23 != 0);
                        v26 = a2->f0x4_32;
                        if (v26 != 0) {
                            v27 = (struct s_144da31b0_0 *)a2->f0x8_64;
                            v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4);
                            for (;;) {
                                v29 = (void *)sub_144da31b0(v27);
                                if (v29 != NULL) {
                                    v30 = *(ptr_u *)v29;
                                    VTCALL(v30, 3)(v29, 0x89a858e5, v30);
                                }
                                v27 = (void *)v27 + 24;
                                v31 = v28 - 24;
                                if (v28 == 24) break;
                                v28 = v31;
                            }
                        }
                    }
                }
            }
        }
    }
    v32 = (struct s_1451e3040_32 *)a1->f0xa30_64;
    if (v32 == NULL) {
        return (uint64_t)v32;
    }
    v33 = a2->f0x4_32;
    if (v33 == 0) {
        return (uint64_t)v32;
    }
    v34 = (struct s_144da31b0_0 *)a2->f0x8_64;
    v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
    for (;;) {
        v32 = (struct s_1451e3040_32 *)sub_144da31b0(v34);
        if (v32 != NULL) {
            v36 = *(ptr_u *)v32;
            v32 = (struct s_1451e3040_32 *)VTCALL(v36, 3)(v32, 0x55d4d89c, v36);
        }
        v34 = (void *)v34 + 24;
        v37 = v35 - 24;
        if (v35 == 24) break;
        v35 = v37;
    }
    return (uint64_t)v32;
}
