#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc6630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"

void sub_141cc6630(struct class_146660100 *a1, struct s_141cc6630_1 *a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141cc6630_32 *v5;
    struct s_141cc6630_33 *v9;
    uint32_t v10, v11, v12, v13, v15, v16;
    struct s_141cc6630_34 *v14;
    void *v17, *v18;
    struct s_145b021c0_0 *v19;
    uint8_t local_158[40];
    uint64_t local_130;
    uint8_t local_128[32];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 40);
        if ((v5->f0xd0_32 & 0x7ff) == 139) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b13;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 48) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b13:
        if (v3 == 0) {
            return;
        }
    }
    v9 = (struct s_141cc6630_33 *)v5->f0x128_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xbc_32;
    if ((v10 >> 16) & 1) {
        v11 = a1->f0x1a0_32;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14501bbd0)(v11, a1->f0x1f0_8, 255)   == 0) {
            v12 = v10;
        } else {
            v13 = v11 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v12 = v10;
                } else {
                    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
                    if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                        v12 = v10;
                    } else {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) != v16) {
                            v12 = v10;
                        } else {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 == NULL) {
                                v12 = v10;
                            } else {
                                v18 = v17 + v13 * v14->f0x8_32;
                                if (*(uint8_t *)(v18 + 48) != 3) {
                                    v12 = v10;
                                } else {
                                    local_130 = (uint64_t)v18;
                                    *(ptr_u *)local_128 = &local_130;
                                    *(ptr_u *)&local_128[8] = (void *)sub_144640560;
                                    *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
                                    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, local_128);
                                    v12 = v9->f0xbc_32;
                                }
                            }
                        }
                    }
                }
            } else {
                v12 = v10;
            }
        }
    } else {
        v12 = v10;
    }
    if ((v12 >> 17) & 1) {
        v19 = (struct s_145b021c0_0 *)sub_144eda700(a2->f0x9c_32);
        if (v19 != NULL) {
            sub_145b021c0(v19, 0);
        }
    }
    return;
}
