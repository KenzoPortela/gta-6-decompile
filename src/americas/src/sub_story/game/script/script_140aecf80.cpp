#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aecf80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/scene/scene_140aecac0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

int8_t sub_140aecf80(struct s_140aecf80_0 *a1, struct s_140aecf80_1 *a2)
{
    struct s_140aecf80_32 *v1;
    struct s_140aecf80_33 *v2;
    uint16_t v3, v17;
    uint64_t v4, v5, v12, v13, v18, v19;
    uint32_t v6, v14, v20;
    void *v7, *v8, *v9, *v15, *v16, *v21, *v22, *v23;
    int16_t v10;
    uint128_t v11;
    uint8_t v24;
    uint8_t local_70[24];

    v1 = (struct s_140aecf80_32 *)a1->f0x1a8_64;
    if (!(0.0f > v1->f0xc4_f32)) {
        v2 = (struct s_140aecf80_33 *)a1->f0x170_64;
        if (v2 == NULL) {
            v2 = (struct s_140aecf80_33 *)v1->f0x50_64;
            if (v2 == NULL) {
                return a2->f0x4_32 != 0;
            }
            v3 = v2->f0x8_16;
            if (v3 != 0) {
                v2 = (struct s_140aecf80_33 *)v2->f0x0_64;
                v4 = (uint64_t)((uint32_t)v3 << 3) * 3;
                v5 = 0;
                do {
                    v6 = a2->f0x4_32;
                    v7 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v6 + 1;
                    if (v7 != NULL) {
                        v8 = ((char *)((void *)v2)) + v5;
                        v9 = ((char *)(v7)) + (uint64_t)v6 * 24;
                        *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v8)) + 8);
                        *(ptr_u *)v9 = (void *)&g_146209118;
                        *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v8)) + 16);
                    }
                    v5 = v5 + 24;
                } while (v4 != v5);
                v1 = (struct s_140aecf80_32 *)a1->f0x1a8_64;
            }
            v10 = v1->f0x34_16;
            if (v10 < 1) {
                return a2->f0x4_32 != 0;
            }
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v1->f0xbc_f32 / f32_max_x86(1.0f, v1->f0xc4_f32)), 4, 1, 2, 3),   &v11);
            v12 = 0;
            v13 = 0;
            do {
                v2 = (struct s_140aecf80_33 *)v1->f0x20_64;
                if ((*(uint8_t *)(((char *)((void *)v2)) + v12 + 1) & 4) == 0) goto continue_b23;
                ((struct class_146209118 *)((struct class_146209118 *)local_70))->ctor_14();
                *(uint16_u *)&local_70[16] = v13;
                *(uint16_u *)&local_70[18] = 0xffff;
                *(uint16_u *)&local_70[22] = v11;
                v14 = a2->f0x4_32;
                v15 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v14 + 1;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + (uint64_t)v14 * 24;
                    *(uint64_u *)(((char *)(v16)) + 8) = *(uint64_u *)&local_70[8];
                    *(ptr_u *)v16 = (void *)&g_146209118;
                    *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)&local_70[16];
                }
                *(ptr_u *)local_70 = (void *)&g_146209118;
                ((uint64_t (*)(FD_ANYARGS))sub_144faf870)(local_70,   &v2);
            continue_b23:
                v13 = v13 + 1;
                v12 = v12 + 112;
            } while ((uint64_t)v10 != v13);
        } else {
            v17 = v2->f0x1a8_16;
            if (v17 == 0) {
                return a2->f0x4_32 != 0;
            }
            v2 = (struct s_140aecf80_33 *)v2->f0x1a0_64;
            v18 = (uint64_t)((uint32_t)v17 << 3) * 3;
            v19 = 0;
            do {
                v20 = a2->f0x4_32;
                v21 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v20 + 1;
                if (v21 != NULL) {
                    v22 = ((char *)((void *)v2)) + v19;
                    v23 = ((char *)(v21)) + (uint64_t)v20 * 24;
                    *(uint64_u *)(((char *)(v23)) + 8) = *(uint64_u *)(((char *)(v22)) + 8);
                    *(ptr_u *)v23 = (void *)&g_146209118;
                    *(uint64_u *)(((char *)(v23)) + 16) = *(uint64_u *)(((char *)(v22)) + 16);
                }
                v19 = v19 + 24;
            } while (v18 != v19);
        }
        v24 = a2->f0x4_32 != 0;
    } else {
        v24 = 0;
    }
    return v24;
}
