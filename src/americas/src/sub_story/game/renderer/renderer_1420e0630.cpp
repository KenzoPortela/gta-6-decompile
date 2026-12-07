#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/scene/scene_1413394a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661b730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0630_32 *v1, *v4;
    struct s_1420e0630_33 *v2;
    struct s_1420e0630_35 *v3;
    int32_t v5, v9, v17;
    void *v6, *v7, *v16, *v23;
    uint64_t v8, v10, v12, v19;
    uint32_t v11, v14, v15, v18, v21, v22;
    struct s_1420e0630_34 *v13;
    struct s_1420e0630_36 *v20;

    v1 = (struct s_1420e0630_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0630_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = NULL;
            v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
            return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
        }
        v5 = v2->f0x1a4_32;
        if (v5 < 1) {
            v3 = NULL;
            v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
            return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
        }
        v6 = ((char *)((void *)v2)) + 424;
        v7 = v6;
        v8 = v5;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (((uint32_t)v9 & 0x7fffffff) != 0x6f175677) goto continue_1420e068e;
            if (v9 < 0) {
                v10 = v5;
            } else {
                v11 = *(uint32_u *)(((char *)(v7)) + 8);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    v10 = v5;
                } else {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) {
                        v10 = v5;
                    } else {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) != v11 >> 22 || (v15 = v13->f0x30_32, (v14 & v15) != v15)) {
                            v10 = v5;
                        } else {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v3 = ((struct s_1400016d0_33 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32));
                                break;
                            }
                            v10 = v5;
                        }
                    }
                }
            }
            for (;;) {
            L_b6:
                v17 = *(uint32_u *)(((char *)(v6)) + 4);
                if (((uint32_t)v17 & 0x7fffffff) == 0x4210d548) break;
                if (v10 == 1) {
                    v3 = NULL;
                    v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
                }
                v6 = ((char *)(v6)) + 16;
                v10 = v10 - 1;
            }
            if (v17 < 0) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v18 = *(uint32_u *)(((char *)(v6)) + 8);
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v22 = v20->f0x30_32;
            if ((v21 & v22) != v22) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v23 = (void *)v20->f0x0_64;
            if (v23 == NULL) {
                v3 = NULL;
                v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
            }
            v3 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
            break;
        continue_1420e068e:
            if (v8 == 1) {
                v10 = v5;
                goto L_b6;
            }
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 1;
        }
        if (v3->f0x30_8 != 3) {
            v3 = NULL;
        }
        v4 = (struct s_1420e0630_32 *)sub_1413394a0(v1, v3);
        return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v1);
}
