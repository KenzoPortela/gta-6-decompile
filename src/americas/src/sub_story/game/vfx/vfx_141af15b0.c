#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af15b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141af15b0(struct s_141af15b0_0 *a1, struct s_141af15b0_1 *a2)
{
    uint32_t v1, v3, v8, v13, v20, v21, v23, v28, v29;
    struct s_141af15b0_32 *v2, *v5, *v7, *v9, *v16, *v27, *v31;
    uint64_t v4, v11, v12, v18, v19, v22, v25, v26, v30, v32;
    struct s_141af15b0_33 *v6, *v14;
    void *v10, *v17, *v24;
    uint32_t v15;
    uint8_t local_148[16];
    uint8_t local_138[256];

    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 64;
    sub_14179c420(a1->f0x60_64, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 != 0) {
        if (a2->f0x0_32 < v1) {
            v2 = (struct s_141af15b0_32 *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                memcpy(v2, a2->f0x8_64, (uint64_t)v3 << 3);
            }
            v4 = a2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a2->f0x8_64 = (uint64_t)v2;
            a2->f0x0_32 = v1;
        }
        v5 = *(ptr_u *)&g_14a922f30;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = (struct s_141af15b0_32 *)a1->f0x60_64;
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v8 = v5->f0x14_32;
                    if (v8 == 0) {
                        v6 = NULL;
                        goto L_b27;
                    }
                    v9 = (struct s_141af15b0_32 *)v5->f0x18_64;
                    v10 = *(ptr_u *)&g_14ab83ec0;
                    v11 = (uint64_t)v8 << 2;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)((void *)v9 + v12);
                        v14 = v10 + v13;
                        if (*(uint64_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == (uint64_t)v7) break;
                        v12 = v12 + 4;
                        if (v11 == v12) {
                            v6 = NULL;
                            goto L_b27;
                        }
                    }
                } else {
                    v15 = v5->f0x14_32 - 1;
                    if (v15 < 0) {
                        v6 = NULL;
                        goto L_b27;
                    }
                    v16 = (struct s_141af15b0_32 *)v5->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    v19 = (uint32_t)v15;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = *(uint32_u *)((void *)v16 + ((uint64_t)v20 << 2));
                        v14 = v17 + v21;
                        v22 = *(uint64_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                        if (v22 == (uint64_t)v7) break;
                        if (v22 > (uint64_t)v7) {
                            v19 = v20 - 1;
                        } else {
                            v18 = v20 + 1;
                        }
                        if ((int32_t)v18 > (int32_t)v19) {
                            v6 = NULL;
                            goto L_b27;
                        }
                    }
                }
                if (__builtin_expect(!!(v14 == NULL), 1)) {
                    v6 = NULL;
                } else {
                    v6 = v14->f0x19_8 != 0 ? v14 : NULL;
                }
            }
        }
    L_b27:
        v23 = *(uint32_u *)&local_148[4];
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = *(ptr_u *)&local_148[8];
            v25 = (uint64_t)v23 << 2;
            v26 = 0;
            do {
                v27 = (struct s_141af15b0_32 *)sub_141af17b0(v6->f0x34_32, v6->f0x38_64, *(uint32_u *)(v24 + v26));
                v28 = a2->f0x4_32;
                if (v28 == a2->f0x0_32) {
                    v29 = v28 >> 1;
                    ((void (*)(FD_ANYARGS))sub_140fdaec0)(a2, (v28 > 1 ? v29 : 1) + v28, (uint8_t)v29);
                    v30 = a2->f0x4_32;
                } else {
                    v30 = v28;
                }
                v31 = (struct s_141af15b0_32 *)a2->f0x8_64;
                v26 = v26 + 4;
                a2->f0x4_32 = v30 + 1;
                *(ptr_u *)((void *)v31 + ((uint64_t)(uint32_t)v30 << 3)) = v27;
            } while (v25 != v26);
        }
    }
    *(uint32_u *)&local_148[4] = 0;
    v32 = *(uint64_u *)&local_148[8];
    if (((v32 == 0) | ((uint64_t)local_138 == v32)) == 0) {
        sub_144d9c130(v32);
    }
    return;
}

void *sub_141af17b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141af17b0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + (v1 << 3));
            if (v2->f0x20_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return NULL;
}
