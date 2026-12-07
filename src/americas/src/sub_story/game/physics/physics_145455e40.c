#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145455e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/scene/scene_145449350.h"

void sub_145455e40(struct s_145455e40_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v18, v19, v24;
    uint32_t v3, v4, v5, v7, v12, v13, v15, v16, v20, v23;
    struct s_145455e40_32 *v6;
    uint8_t v8;
    uint128_t v9, v10, v11;
    void *v14, *v21, *v22, *v25, *v26, *v27;
    uint16_t v17;
    uint32_t local_44;

    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    v2 = VCALL(a1, 2)(a1);
    v3 = ((uint16_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1);
    v4 = a1->f0x814_32;
    v5 = v3 < (uint32_t)v2 ? v3 : (uint32_t)v2;
    v6 = *(ptr_u *)&g_14ab760c8;
    v7 = v5 >= v4 ? v4 : v5;
    if (v6 != NULL) {
        v8 = v6->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v6->f0x9c_32, &local_44) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)local_44 << 4));
        }
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 64.0f) {
            v12 = v7 >> 2;
            v13 = v12 + (v12 == 0);
            goto L_b2;
        }
    }
    if (v7 == 0) {
        sub_144d9dab0(v1); return;
    }
    v13 = v7;
L_b2:
    v14 = (void *)a1 + 2072;
    do {
        v15 = a1->f0x814_32;
        if (v15 == 0) {
            sub_144d9dab0(v1); return;
        }
        v16 = a1->f0x5020_32 % v15;
        a1->f0x5020_32 = v16;
        v17 = *(uint16_u *)((void *)a1 + ((uint64_t)v16 << 1) + 2072);
        v18 = *(uint64_u *)(a1->f0x0_64 + 64);
        if (v18 != (uint64_t)class_146535210__vf8) {
            if (v18 != (uint64_t)class_146535270__vf8) {
                v19 = ((fn_t)v18)(a1, v17);
            } else {
                v19 = class_146535270__vf8((struct class_146535270 *)a1, v17);
            }
        } else {
            v19 = class_146535210__vf8((struct class_146535210 *)a1, v17);
        }
        v20 = a1->f0x5020_32;
        if ((uint32_t)v19 == 1) {
            v21 = v14 + ((uint64_t)v20 << 1);
            v22 = v21 + 2;
            memmove(v21, v22, v14 + ((uint64_t)a1->f0x814_32 << 1) - (uint64_t)v22);
            a1->f0x814_32 = a1->f0x814_32 - 1;
            v23 = a1->f0x502c_32;
            if (v23 == a1->f0x5028_32) {
                sub_1452febe0((void *)a1 + 0x5028, (v23 > 1 ? v23 >> 1 : 1) + v23);
                v24 = a1->f0x502c_32;
            } else {
                v24 = v23;
            }
            v25 = (void *)a1->f0x5030_64;
            a1->f0x502c_32 = v24 + 1;
            *(uint16_u *)(v25 + ((uint64_t)(uint32_t)v24 << 1)) = v17;
        } else if ((uint32_t)v19 == 0) {
            v26 = v14 + ((uint64_t)v20 << 1);
            v27 = v26 + 2;
            memmove(v26, v27, v14 + ((uint64_t)a1->f0x814_32 << 1) - (uint64_t)v27);
            a1->f0x814_32 = a1->f0x814_32 - 1;
            sub_145449350(a1, v17);
        } else {
            a1->f0x5020_32 = v20 + 1;
        }
        v13 = v13 - 1;
    } while (v13 != 0);
    sub_144d9dab0(v1); return;
}
