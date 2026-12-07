#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127cd0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"

struct s_141127cd0_1 *class_14663e700::vf23(struct s_141127cd0_1 *a2, void *a3)
{
    struct class_14663e700 *self = this;
    struct s_141127cd0_35 *v1;
    struct s_141127cd0_36 *v2;
    struct s_141127cd0_37 *v3;
    uint64_t v4, v9, v13, v14;
    uint32_t v5, v7, v8, v12, v16, v17;
    void *v6, *v10;
    struct s_141127cd0_38 *v11;
    struct s_141127cd0_39 *v15;
    uint8_t local_39;
    uint64_t local_38;

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 152) + 16) + 536)));
    local_38 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)(a3)) + 16)), &local_39, &local_38);
    if (local_39 == 0) {
        v2 = (struct s_141127cd0_36 *)local_38;
        a2->f0x18_64 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        self = (struct class_14663e700 *)__clobbered_rdx;
    } else {
        v2 = (struct s_141127cd0_36 *)local_38;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = (struct s_141127cd0_37 *)self->f0x30_64;
        if (v3->f0x8_32 == 0) {
            v4 = 1;
        } else {
            v5 = v3->f0x30_32;
            v6 = (void *)v3->f0x38_64;
            v7 = v2->f0x1c_32 & 0xffffff;
            v8 = v5 & v7;
            v9 = *(uint64_u *)(((char *)(v6)) + (v8 << 4));
            if (v9 != -1) {
                v10 = (void *)v3->f0x20_64;
                v11 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 4) + 8)));
                v12 = v11->f0x1c_32 & 0xffffff;
                if (v8 != (v5 & v12)) {
                    v4 = 1;
                } else if ((void *)v11 != v2 || v12 != v7) {
                    v13 = v8;
                    for (;;) {
                        v13 = *(uint64_u *)(((char *)(v6)) + (v13 << 4) + 8);
                        if (v13 == -1) {
                            v4 = 1;
                            break;
                        }
                        v14 = *(uint64_u *)(((char *)(v6)) + (v13 << 4));
                        v15 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v10)) + (v14 << 4) + 8)));
                        if ((void *)v15 == v2 && (v15->f0x1c_32 & 0xffffff) == v7) {
                            if (v14 == -1) {
                                v4 = 1;
                                break;
                            }
                            v4 = ((v14 << 5) + v3->f0x28_64) | 1;
                            break;
                        }
                    }
                } else {
                    v4 = ((v9 << 5) + v3->f0x28_64) | 1;
                }
            } else {
                v4 = 1;
            }
        }
        a2->f0x0_64 = v4;
        a2->f0x8_64 = 0xffffffffffffffff;
        sub_1405960e0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 16)), self);
        v16 = v2->f0x18_32;
        v2->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_140d0a190(v2, ((uint64_t)(self)));
            self = (struct class_14663e700 *)__clobbered_rdx;
        }
    }
    v17 = v2->f0x18_32;
    v2->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v2, ((uint64_t)(self)));
    }
    return a2;
}
