#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f81380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_142f81380(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142f81380_32 *v1;
    struct s_142f81380_33 *v2;
    struct s_142f81380_34 *v3;
    struct s_142f81380_35 *v4;
    void *v5, *v8, *v9, *v14;
    uint32_t v6, v7, v10, v11, v12, v15, v16, v17, v18, v19;
    struct s_142f81380_36 *v13;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f81380_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f81380_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_48 = 0;
    sub_140c6fa00(v2, &local_3c, &local_48);
    if (local_3c == a3) {
        v3 = (struct s_142f81380_34 *)local_48;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4, &local_48)   != 0) {
                v4 = (struct s_142f81380_35 *)v3->f0x10_64;
                if (v4 != NULL) {
                    v5 = (void *)v3->f0x8_64;
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
                    if ((int32_t)v4->f0x8_32 >= 1) {
                        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                        if (v5 != NULL && *(uint64_u *)v5 == (uint64_t)a2) {
                            sub_1419b9e50(v2, a3);
                            v8 = (void *)v4 + 8;
                            v9 = (void *)v4 + 12;
                            goto L_b24;
                        }
                        v10 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                        if (v10 == 1) {
                            VCALL(v4, 1)(v4);
                            v11 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                            if (v11 == 1) {
                                VCALL(v4, 2)(v4);
                            }
                        }
                    }
                    v12 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1408e6040(v2->f0x44_32, v2->f0x48_64, a4, &local_48) == 0) {
        return;
    }
    v13 = (struct s_142f81380_36 *)local_48;
    if (v13 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x33ed16e4, __noarg, &local_48)   == 0) {
        return;
    }
    v4 = (struct s_142f81380_35 *)v13->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v14 = (void *)v13->f0x8_64;
    v15 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 < 1) {
        v9 = (void *)v4 + 12;
    } else {
        v16 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v14 == NULL || *(uint64_u *)v14 != (uint64_t)a2) {
            v8 = (void *)v4 + 8;
            v9 = (void *)v4 + 12;
        } else {
            sub_141a67730(v2, a4);
            v8 = (void *)v4 + 8;
            v9 = (void *)v4 + 12;
        }
    L_b24:
        v17 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (v17 == 1) {
            VCALL(v4, 1)(v4);
            v18 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v18 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v19 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v19 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
