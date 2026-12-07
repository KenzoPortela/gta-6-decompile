#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/scene/scene_145585a50.h"
#include "americas/src/sub_story/game/scene/scene_145585bb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b5d950(struct s_141b5d950_0 *a1)
{
    int32_t v1, v11, v12, v19, v21;
    void *v2, *v13;
    uint64_t v3, v5, v6, v7, v8, v9, v16, v18, v22, v26, v27, v29;
    struct s_141b5d950_32 *v4;
    uint32_t v10, v15, v17, v23, v24, v28, v30;
    int64_t v14;
    struct s_141b5d950_33 *v20;
    uint8_t v25;
    uint64_t local_8080;
    uint8_t local_8078[32];
    uint8_t local_8058[40];
    uint8_t local_8028[32768];

    __chkstk();
    *(uint32_u *)&local_8058[32] = 2048;
    sub_1400fd6e0(&g_14ab50990);
    v1 = *(uint32_u *)&g_14ab509c0;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14ab509b8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b20;
        }
        v5 = 0;
        do {
            v6 = v4->f0x10_64;
            if (v6 != 0) {
                v7 = a1->f0x0_64;
                v8 = a1->f0x8_64;
                if (v7 == 0) {
                    v9 = ((fn_t)v8)(v6, 1);
                } else {
                    v9 = ((fn_t)v8)(v7, v6, 1);
                }
                if ((uint8_t)v9 == 0) goto L_b12;
            }
            v10 = v5 + 1;
            *(uint32_u *)&local_8058[36] = v10;
            *(uint128_t *)(local_8028 + ((uint64_t)(uint32_t)v5 << 4)) = *(uint128_t *)v4;
            v5 = v10;
        L_b12:
            v11 = *(uint32_u *)&g_14ab509c0;
            v4 = (struct s_141b5d950_32 *)v4->f0x18_64;
            if (v4 != NULL) continue;
            v12 = v3 + 1;
            if (v12 >= v11) continue;
            v13 = *(ptr_u *)&g_14ab509b8;
            v14 = (int64_t)v12 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v13 + (v14 << 3) - 8);
                if (v4 != NULL) break;
                if (v14 < v11) {
                    v14 = v14 + 1;
                } else {
                    break;
                }
            }
            v3 = v14 - 1;
        } while (v4 != NULL);
        if (((v11 == 0) | ((uint32_t)v5 == 0)) == 0) {
            v15 = v11;
            v16 = 0;
            do {
                if (v15 == 0) {
                    v17 = 0;
                    goto continue_b29;
                }
                v18 = (uint64_t)local_8028 + (v16 << 4);
                v19 = f32_to_i32_trunc(*(float_u *)v18);
                v20 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v19 >> 4) % v15) << 3));
                if (v20 == NULL) {
                    v17 = v15;
                } else {
                    v21 = f32_to_i32_trunc(*(float_u *)(v18 + 4));
                    while ((f32_to_i32_trunc(v20->f0x0_f32) ^ v19) > 15 || (f32_to_i32_trunc(v20->f0x4_f32) ^ v21) >= 16) {
                        v20 = (struct s_141b5d950_33 *)v20->f0x18_64;
                        if (v20 == NULL) {
                            v17 = v15;
                            goto continue_b29;
                        }
                    }
                    v22 = v20->f0x10_64;
                    if (v22 == 0) {
                        v17 = v15;
                    } else {
                        v23 = (uint32_t)((v22 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
                        v24 = *(uint32_u *)&g_14ab4e880 <= v23 ? 0xffffffff : v23;
                        v25 = (uint8_t)v24 & 0x1f;
                        v26 = v24 >> 5 << 2;
                        v27 = *(uint64_u *)&g_14ab4e868 + v26;
                        v28 = atomic_and32(v27, rol32(0xfffffffe, v25));
                        v29 = *(uint64_u *)&g_14ab4e870 + v26;
                        v30 = atomic_or32(v29, shl32(1, v25));
                        v17 = *(uint32_u *)&g_14ab509c0;
                    }
                }
            continue_b29:
                v16 = v16 + 1;
                v15 = v17;
            } while (v16 != (uint32_t)v5);
        }
    }
L_b20:
    *(ptr_u *)local_8058 = &local_8080;
    *(ptr_u *)&local_8058[8] = (void *)sub_143a0e8c0;
    *(ptr_u *)&local_8058[16] = (void *)sub_1401167b0;
    local_8080 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)&local_8058[24] = (void *)sub_140004380;
    sub_145585a50(local_8058);
    *(ptr_u *)local_8078 = &local_8080;
    *(ptr_u *)&local_8078[8] = (void *)sub_143a0e970;
    *(ptr_u *)&local_8078[16] = (void *)sub_140004380;
    *(ptr_u *)&local_8078[24] = (void *)sub_140004380;
    sub_145585bb0(local_8078);
    sub_140522430(&g_14ab50990);
    return;
}
