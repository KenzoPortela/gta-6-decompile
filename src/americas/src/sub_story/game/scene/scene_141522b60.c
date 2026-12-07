#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141522b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/peds/peds_145ecfab0.h"

void sub_141522b60(struct s_141522b60_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v9, v12, v16, v20, v23, v26, v27, v29;
    void *v2, *v3, *v14, *v24, *v30;
    struct s_141522b60_33 *v4;
    uint64_t v5, v8, v10, v25, v28;
    struct s_141522b60_34 *v11, *v15;
    bool v13, v17;
    struct s_140314900_1 *v18;
    struct s_141522b60_35 *v19;
    int32_t v21;
    int64_t v22;

    v1 = a1->f0x3e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3e8_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a2 + 32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)v2;
            if (v6 == 0) {
                v5 = 0;
            } else {
                v7 = v4->f0x0_32;
                if (v7 == 0) {
                    v5 = 0;
                } else {
                    v8 = v4->f0x8_64;
                    v9 = v7 - 1;
                    v10 = v9 & v6;
                    v11 = (struct s_141522b60_34 *)(v8 + (v10 << 3));
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == 0;
                    if (((v12 == v6) | v13) != 0) {
                        if (v13) {
                            v5 = 0;
                        } else {
                            v5 = v11->f0x4_32;
                        }
                    } else {
                        v14 = (void *)(v8 + 8);
                        do {
                            v10 = (uint32_t)(((uint64_t)v14 + (v10 << 3) - v8) >> 3) & v9;
                            v15 = (struct s_141522b60_34 *)(v8 + (v10 << 3));
                            v16 = *(uint32_u *)v15;
                            v17 = v16 == 0;
                        } while (!v17 && v16 != v6);
                        if (v17) {
                            v5 = 0;
                        } else if (v15 != NULL) {
                            v5 = v15->f0x4_32;
                        } else {
                            v5 = 0;
                        }
                    }
                }
            }
        }
        v18 = (struct s_140314900_1 *)sub_141522d20(a1->f0x90_32, a1->f0x98_64, v5);
        if (v18 == NULL) goto continue_b16;
        v19 = (struct s_141522b60_35 *)sub_145ecfab0(a1->f0xc4_32, a1->f0xc8_64, v18);
        if (v19 != NULL) {
            if (a3 == 0) {
                v20 = v19->f0x14_32;
                v21 = v20 - 1;
                if (v21 >= 0) {
                    v22 = (uint64_t)(uint32_t)v21 + 1;
                    v23 = v20;
                    for (;;) {
                        v24 = (void *)v19->f0x18_64;
                        v25 = (uint64_t)v24 + (v22 << 3) - 8;
                        if (*(uint64_u *)v25 != (uint64_t)a2) goto continue_b28;
                        if ((uint32_t)v22 != v23) {
                            *(uint64_u *)v25 = *(uint64_u *)(v24 + ((uint64_t)(v23 - 1) << 3));
                            v23 = v19->f0x14_32;
                        }
                        v26 = v23 - 1;
                        v19->f0x14_32 = v26;
                        v23 = v26;
                    continue_b28:
                        if (v22 > 1) {
                            v22 = v22 - 1;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                v27 = v19->f0x14_32;
                if (v27 != v19->f0x10_32) {
                    v28 = v27;
                } else {
                    v29 = v27 >> 1;
                    ((void * (*)(FD_ANYARGS))sub_14166a740)((void *)v19 + 16, (v27 > 1 ? v29 : 1) + v27, (uint8_t)v29);
                    v28 = v19->f0x14_32;
                }
                v30 = (void *)v19->f0x18_64;
                v19->f0x14_32 = v28 + 1;
                *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v28 << 3)) = a2;
            }
        }
        if (a4 != 0) {
            sub_140314900(a1, v18, 1, 0, 0);
        }
    continue_b16:
        v2 = v2 + 4;
    } while (v2 != v3);
    return;
}
