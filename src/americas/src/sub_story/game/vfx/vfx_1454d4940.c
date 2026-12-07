#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4940.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/camera/camera_1440ed900.h"
#include "americas/src/sub_story/game/stats/stats_145ea5e80.h"

void sub_1454d4940(uint64_t a1)
{
    uint32_t v1, v2, v4, v10, v11, v19, v20;
    uint64_t v3, v6, v9, v12, v13, v15, v16, v18, v21, v22, v24, v25;
    void *v5, *v7, *v17, *v26;
    struct s_1454d4940_32 *v8;
    uint16_t v14, v23;

    v1 = (uint32_t)a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((uint32_t)a1 >> 17) & 0x1f;
    v3 = v2 * 48;
    v4 = *(uint32_u *)(g_1477ae4d4 + v3);
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(g_1477ae4d8 + v3);
    v7 = v5 + ((uint64_t)v4 << 3);
    v6 = (uint64_t)v2 * 568;
    for (;;) {
        v8 = *(ptr_u *)v5;
        v9 = *(uint64_u *)(v8->f0x0_64 + 8);
        if (v9 != (uint64_t)class_1465a7060__vf5) {
            if (v9 != (uint64_t)sub_145ea5e80) {
                a1 = (uint32_t)a1;
                ((fn_t)v9)(v8, a1);
            } else if (((uint32_t)a1 & 0x3e0000) == 0x80000) {
                v10 = v8->f0x1c_32;
                if (v10 != 0) {
                    v11 = v10;
                    v12 = 0;
                    v13 = 8;
                    do {
                        v14 = *(uint16_u *)(v8->f0x28_64 + ((uint64_t)(v11 * v1 + (uint32_t)v12) << 1));
                        if (v14 == 0xffff) goto continue_b15;
                        v15 = v8->f0x38_64 + v13;
                        v16 = *(uint64_u *)(v15 - 8);
                        if (v16 != 0) {
                            v17 = *(ptr_u *)(v8->f0x10_64 + (v12 << 3));
                            a1 = (uint32_t)a1;
                            VCALL(v17, 2)(v17, a1, v16 + v14 * *(uint64_u *)v15);
                            v11 = v8->f0x1c_32;
                        }
                    continue_b15:
                        v12 = v12 + 1;
                        v13 = v13 + 16;
                    } while (v12 < v11);
                }
            }
        } else {
            v18 = v6 + (uint64_t)g_14abbf3c4;
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v20 = v19;
                v21 = 0;
                v22 = 8;
                do {
                    v23 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v20 * v1 + (uint32_t)v21) << 1));
                    if (v23 == 0xffff) goto continue_b7;
                    v24 = *(uint64_u *)(g_14abbf3e0 + v6) + v22;
                    v25 = *(uint64_u *)(v24 - 8);
                    if (v25 != 0) {
                        v26 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v6) + (v21 << 3));
                        a1 = (uint32_t)a1;
                        VCALL(v26, 2)(v26, a1, v25 + v23 * *(uint64_u *)v24);
                        v20 = *(uint32_u *)v18;
                    }
                continue_b7:
                    v21 = v21 + 1;
                    v22 = v22 + 16;
                } while (v21 < v20);
            }
        }
        v5 = v5 + 8;
        if (v5 == v7) break;
    }
    return;
}
