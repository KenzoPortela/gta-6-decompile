#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ce750.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"

void sub_1456ce750(struct s_1456ce750_0 *a1)
{
    struct s_1456ce750_32 *v1, *v10;
    uint16_t v2, v14;
    struct s_1456ce750_33 *v3;
    struct s_1456ce750_34 *v4;
    uint64_t v5, v6, v7, v8, v9;
    bool v11;
    void *v12;
    uint128_t v13;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1456ce750_32 *)a1->f0x100_64;
    if (v1->f0x156_8 == 1) {
        if ((v1->f0x1c_8 & 8) == 0) {
            local_79 = 0;
            sub_1414b2d80(v1, &local_79, 0);
            v1 = (struct s_1456ce750_32 *)a1->f0x100_64;
        }
    }
    v2 = a1->f0x164_16;
    if (v2 != 0) {
        v3 = (struct s_1456ce750_33 *)a1->f0x108_64;
        v4 = (struct s_1456ce750_34 *)v1->f0x1a8_64;
        v5 = 0;
        v6 = 0;
        v7 = v2;
        do {
            v8 = v5 << 3;
            v9 = *(uint64_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + v8);
            if (v9 == 0) {
                sub_140274ee0(a1, (uint32_t)v5);
                v7 = a1->f0x164_16;
                v10 = (struct s_1456ce750_32 *)a1->f0x100_64;
            } else {
                v10 = (struct s_1456ce750_32 *)a1->f0x100_64;
                v11 = v9 != *(uint64_u *)(*(uint64_u *)(v10->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x168_64 + v6) * 5) << 4) + 48);
                if (!v11) {
                    sub_140274ee0(a1, (uint32_t)v5);
                    v7 = a1->f0x164_16;
                    v10 = (struct s_1456ce750_32 *)a1->f0x100_64;
                }
            }
            v12 = *(ptr_u *)(v3->f0x70_64 + v8);
            local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v13 = *(uint128_u *)((void *)v10 + 96);
            local_78 = v_fadd32x4(v_shuffle32x4(v13, v13, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v5 >= (uint16_t)v7) {
                v14 = 0xffff;
            } else {
                v14 = *(uint16_u *)(a1->f0x168_64 + v6);
            }
            VCALL(v12, 16)(v12, *(uint64_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)v14 * 5) << 4) + 48), &local_78, &local_68);
            v7 = a1->f0x164_16;
            v5 = v5 + 1;
            v6 = v6 + 6;
        } while (v5 < v7);
        v1 = (struct s_1456ce750_32 *)a1->f0x100_64;
    }
    sub_14002eb40(v1, 0, 0);
    sub_1402b17b0(a1->f0x100_64);
    return;
}
