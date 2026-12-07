#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2b60.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142010480.h"

void class_1463e3020::vf6()
{
    struct s_1432d2b60_32 *v1;
    uint32_t v2, v3, v8, v14, v15, v16, v19, v23, v29, v30, v32, v39, v40;
    void *v4, *v5, *v11, *v20, *v26, *v33, *v34, *v38;
    uint64_t v6, v7, v12, v13, v18, v21, v22, v27, v28, v31, v35, v36, v37;
    struct s_1432d2b60_33 *v9;
    int32_t v10, v25;
    struct s_1432d2b60_35 *v17;
    struct s_1432d2b60_36 *v24;
    uint64_t local_20;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f20));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1432d2b60_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_1432d2b60_33 *)(((char *)(v5)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == v2) break;
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x19_8 != 1) {
        return;
    }
    sub_140198500(*(uint64_u *)(v9->f0x10_64 + 24), &local_20);
    v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v17 != NULL) {
        v18 = local_20;
        if (v18 != 0) {
            if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
                v19 = v17->f0x14_32;
                if (v19 == 0) goto L_b40;
                v20 = (void *)v17->f0x18_64;
                v21 = (uint64_t)v19 << 2;
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(((char *)(v20)) + v22);
                    v24 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v23));
                    if (*(uint64_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v18) break;
                    v22 = v22 + 4;
                    if (v21 == v22) goto L_b40;
                }
            } else {
                v25 = v17->f0x14_32 - 1;
                if (v25 < 0) goto L_b40;
                v26 = (void *)v17->f0x18_64;
                v27 = 0;
                v28 = (uint32_t)v25;
                for (;;) {
                    v29 = (uint32_t)(v27 + v28) >> 1;
                    v30 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v29 << 2));
                    v24 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v30));
                    v31 = *(uint64_u *)((v30 != 0 ? (uint64_t)v24 : (uint64_t)v30) + 32);
                    if (v31 == v18) break;
                    if (v31 > v18) {
                        v28 = v29 - 1;
                    } else {
                        v27 = v29 + 1;
                    }
                    if ((int32_t)v27 > (int32_t)v28) goto L_b40;
                }
            }
            if (v24 != NULL && v24->f0x19_8 == 1) {
                sub_1432d2da0(((struct s_140047d40_32 *)(v24)), v9);
                v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f20));
            }
        }
    }
L_b40:
    if (v1 == NULL) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v32 = v1->f0x14_32;
    if (v32 == 0) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v33 = (void *)v1->f0x18_64;
    v34 = *(ptr_u *)&g_14ab83ec0;
    v35 = (uint64_t)v32 << 2;
    v36 = v35 - 4;
    v37 = 0;
    for (;;) {
        v38 = ((char *)(v33)) + v37;
        v39 = *(uint32_u *)v38;
        if ((v39 == 0 ? (uint64_t)v39 : (uint64_t)v34 + v39) == (uint64_t)v9) break;
        v37 = v37 + 4;
        if (v35 == v37) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    if (v36 == v37) {
        v40 = v32;
    } else {
        memmove(v38, ((char *)(v38)) + 4, v35 - v37 - 4);
        v40 = v1->f0x14_32;
    }
    v1->f0x14_32 = v40 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    VCALL(v9, 0)(v9, 1); return;
}

struct class_14659e650 *class_1463e3020__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af5638));
}

void sub_1432d2da0(struct s_1432d2da0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0x44_32 = a1->f0x44_32 - 1;
    return;
}
