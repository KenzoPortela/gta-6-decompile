#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d898e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_144d898e0(struct s_144d898e0_0 *a1, uint64_t a2, void *a3)
{
    struct s_144d898e0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v11, v19, v22;
    void *v3, *v14, *v17, *v20, *v24;
    struct s_144d898e0_33 *v7;
    uint32_t v12, v13, v18, v21;
    struct s_144d898e0_37 *v15;
    struct s_144d898e0_34 *v16;
    struct class_14663bde0 *v23;

    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = (void *)v1 + 16;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)v3 != -2) break;
        v4 = v4 + 1;
        if (v4 > v2) break;
        v3 = v3 + 24;
    }
    do {
        v5 = v1->f0x8_64;
        if ((int64_t)v4 > (int64_t)v5) {
            return;
        }
        v6 = v4 * 24;
        v7 = *(ptr_u *)((void *)v1 + v6 + 32);
        v8 = v7->f0x8_64;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                v10 = v9 * 40;
                v11 = v7->f0x0_64 + v10;
                v12 = *(uint32_u *)(v11 + 8);
                if (!((v12 >> 9) & 1) || *(uint64_u *)(*(uint64_u *)(v11 + 16) + 8) != 0) {
                    v13 = v12 & 0x1f;
                    if (v13 - 6 > 1) {
                        if (v13 != 14) {
                            v14 = (void *)sub_1453f0c50(a1->f0x40_64, v12, *(uint64_u *)(v11 + 24));
                        } else {
                            v14 = *(ptr_u *)(*(uint64_u *)(v11 + 32) + 40);
                        }
                    } else {
                        v14 = *(ptr_u *)(v11 + 32);
                    }
                    v15 = (struct s_144d898e0_37 *)VCALL(v14, 8)(v14);
                    if (v15 == NULL) {
                        v8 = v7->f0x8_64;
                    } else {
                        v8 = v7->f0x8_64;
                        if (__builtin_expect(!!(*(uint64_u *)(v15->f0xa0_64 + 376) == a2), 0)) {
                            v16 = (struct s_144d898e0_34 *)v7->f0x0_64;
                            if (v8 != 1) {
                                v17 = (void *)v16 + v10 + 8;
                                v18 = *(uint32_u *)v17;
                                if ((v18 & 0x1e) >= 10) {
                                    if ((v18 >> 9) & 1) {
                                        sub_141a1bbd0(v17);
                                    } else {
                                        sub_145282af0(v17);
                                    }
                                }
                                v19 = ~v9 + v7->f0x8_64;
                                v20 = (void *)(v7->f0x0_64 + v10);
                                memmove(v20, v20 + 40, (v19 << 3) + (v19 << 5));
                                v8 = v7->f0x8_64 - 1;
                                v7->f0x8_64 = v8;
                                goto continue_b22;
                            }
                            v21 = v16->f0x8_32;
                            if ((v21 & 0x1e) >= 10) {
                                if (__builtin_expect(!!((v21 >> 9) & 1), 0)) {
                                    sub_141a1bbd0((void *)v16 + 8);
                                } else {
                                    sub_145282af0((void *)v16 + 8);
                                }
                            }
                            if (v7->f0x10_64 >= 2) {
                                v22 = v7->f0x0_64;
                                if (v22 != 0) {
                                    v23 = *(ptr_u *)&g_14abcc310;
                                    v23->vt->vf12__purecall(v23, v22);
                                    v7->f0x0_64 = 0;
                                }
                                v7->f0x10_64 = 0;
                            }
                            v7->f0x8_64 = 0;
                            break;
                        }
                    }
                }
                v9 = v9 + 1;
            continue_b22:
                if (v9 >= v8) break;
            }
            v1 = *(ptr_u *)a3;
            v5 = v1->f0x8_64;
        }
        if ((int64_t)v4 > (int64_t)v5) continue;
        v4 = v4 + 1;
        v24 = (void *)v1 + v6 + 40;
        while (v4 <= v5) {
            if (*(uint64_u *)v24 != -2) break;
            v4 = v4 + 1;
            v24 = v24 + 24;
        }
    } while (v1 != NULL);
    return;
}

void sub_144d89af0(struct s_144d89af0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_144d898e0(a1, a2, v1);
    sub_144d898e0(a1, a2, a1->f0x48_64 + 8); return;
}
