#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1453cd8d0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

int32_t class_146528920::vf27(struct s_1401936f0_32 *a2)
{
    struct s_140441670_0 *v1;
    uint64_t v2;
    uint128_t v3;
    struct s_1407a4a50_32 *v4;
    int32_t v5, v6, v8, v9;
    uint8_t v7, v11, v12, v13;
    struct s_1407a4a50_33 *v10;
    struct s_1407a4a50_35 *v14;
    struct s_1407a4a50_34 *v15;
    uint64_t local_68;
    uint8_t local_60[18];

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint16_u *)&local_60[16] = 1;
    sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_68)));
    v2 = sub_140441670(v1, local_68, ((struct s_140004330_32 *)(local_60)));
    v3 = sub_1407a4bf0(a2);
    sub_145464ab0(a2);
    v4 = (struct s_1407a4a50_32 *)a2->f0x30_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2->f0x8_32;
    v6 = a2->f0xc_32;
    v7 = (uint8_t)(uint64_t)&local_68;
    for (;;) {
        if (v5 < v6) {
            for (;;) {
                sub_1453cd8d0(this, ((struct s_1401fc5c0_76 *)(a2->f0x38_64)), (uint8_t)v2, v3);
                v8 = a2->f0x8_32;
                v9 = v8 + 1;
                a2->f0x8_32 = v9;
                v4 = (struct s_1407a4a50_32 *)a2->f0x30_64;
                if (v9 >= (int32_t)a2->f0xc_32) break;
                v10 = (struct s_1407a4a50_33 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v4)) + ((int64_t)v8 << 1) + 114) * v10->f0x14_32 + v10->f0x8_64;
            }
            if (v4 == NULL) {
                return 0;
            }
            v7 = v8;
        }
        v4 = (struct s_1407a4a50_32 *)v4->f0x20_64;
        a2->f0x30_64 = (uint64_t)v4;
        if (v4 == NULL) {
            return 0;
        }
        v11 = v4->f0x8b_8;
        a2->f0x8_32 = 0;
        a2->f0xc_32 = v11;
        if (v11 == 0) {
            v4 = (struct s_1407a4a50_32 *)v4->f0x20_64;
            if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                for (;;) {
                    if (v4 == NULL) goto break_1407a4bb2;
                    v12 = v4->f0x8b_8;
                    v7 = v12;
                    if (v12 != 0) break;
                    v4 = (struct s_1407a4a50_32 *)v4->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v4 == NULL) goto break_1407a4bb2;
                    v13 = v4->f0x8b_8;
                    v7 = v13;
                    if (v13 != 0 && v4->f0x4c_8 != 1) break;
                    v4 = (struct s_1407a4a50_32 *)v4->f0x20_64;
                }
            }
            v14 = (struct s_1407a4a50_35 *)sub_145165400();
            a2->f0x38_64 = v4->f0x70_16 * v14->f0x14_32 + v14->f0x8_64;
            a2->f0xc_32 = v7;
            a2->f0x30_64 = (uint64_t)v4;
            v5 = 0;
            v6 = v7;
        } else {
            v15 = (struct s_1407a4a50_34 *)sub_145165400();
            a2->f0x38_64 = v4->f0x70_16 * v15->f0x14_32 + v15->f0x8_64;
            v5 = 0;
            v6 = v11;
        }
    }
break_1407a4bb2:
    a2->f0x8_32 = v11;
    a2->f0x30_64 = 0;
    return 0;
}

float sub_1407a4bf0(void *a1)
{
    void *v1;
    uint128_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((int64_t)*(int32_u *)a1 << 3) + 32) + 8) + 32);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 32), *(uint128_u *)(((char *)(v1)) + 48));
    return f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)));
}
