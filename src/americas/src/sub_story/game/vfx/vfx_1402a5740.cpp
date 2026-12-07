#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403011f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce08a0.h"

void sub_1402a5740(void)
{
    struct s_1402a5740_32 *v1;
    uint32_t v2, v8, v9, v15, v26;
    void *v3, *v4, *v7, *v10;
    uint64_t v5, v11, v12, v13, v16, v19, v21, v23, v25;
    struct s_1402a5740_33 *v6;
    uint16_t v14;
    struct s_1402a5740_35 *v17, *v18;
    struct s_1402a5740_36 *v20;
    struct s_1402a5740_37 *v22;
    int8_t v24;
    uint8_t local_88[20];
    uint8_t local_74[12];
    uint32_t local_68;

    *(uint32_u *)&g_147bd06a4 = 0;
    v1 = (struct s_1402a5740_32 *)sub_144ddb100(0);
    if (v1->f0x60_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        if ((uint8_t)sub_1408423a0(v1, 0x9b0fccb4, v2, ((struct s_1408423a0_3 *)(local_88))) == 0) goto continue_b19;
        v3 = *(ptr_u *)local_88;
        if (((v3 != NULL) & (uint8_t)sub_144dd33e0(v3, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[8])), 174, 0)) != 1) goto continue_b19;
        v4 = ((char *)(v3)) + 4;
        if (*(uint32_u *)v4 == 0) goto continue_b19;
        v5 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v3)) + (v5 << 2) + 8))), &local_68);
            v6 = (struct s_1402a5740_33 *)sub_144dd3550(((struct s_140258b20_0 *)(v1)), local_68, 20);
            if (v6 == NULL) goto continue_b16;
            v7 = *(ptr_u *)&g_147bd06a8;
            v8 = *(uint32_u *)&g_147bd06a4;
            if (v8 != 0) {
                v9 = v6->f0x4_32;
                v10 = v7;
                v11 = (uint64_t)v8 << 3;
                while (*(uint32_u *)(*(uint64_u *)v10 + 4) != v9) {
                    if (v11 == 8) goto L_b14;
                    v10 = ((char *)(v10)) + 8;
                    v11 = v11 - 8;
                }
                v12 = (uint64_t)v10 - (uint64_t)v7;
                if (!((v12 >> 34) & 1)) {
                    v6->f0x8_8 = (uint8_t)(v12 >> 3);
                    *(ptr_u *)(((char *)(v7)) + (v12 & 0x3fffffff8)) = v6;
                    goto continue_b16;
                }
            }
        L_b14:
            v6->f0x8_8 = v8;
            if (v8 == *(uint32_u *)&g_147bd06a0) {
                sub_145ce08a0((v8 < 2 ? 1 : v8 >> 1) + v8);
                v13 = *(uint32_u *)&g_147bd06a4;
                v7 = *(ptr_u *)&g_147bd06a8;
            } else {
                v13 = v8;
            }
            *(uint32_u *)&g_147bd06a4 = (uint32_t)v13 + 1;
            *(ptr_u *)(((char *)(v7)) + (v13 << 3)) = v6;
        continue_b16:
            v5 = v5 + 1;
        } while (v5 < *(uint32_u *)v4);
    continue_b19:
        v14 = v1->f0x60_16;
        v15 = v2 + 1;
        v2 = v15;
    } while (v2 < v14);
    if (v14 == 0) {
        return;
    }
    *(ptr_u *)&local_74[4] = v1;
    v16 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = v16;
        if ((uint8_t)sub_1408423a0(v1, 0x64f0b748, v16, ((struct s_1408423a0_3 *)(local_88))) == 0) goto continue_b31;
        v17 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_88));
        v18 = (uint8_t)sub_144dd33e0(v17, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[8])), 32, 0) == 0 ? NULL : v17;
        if (v18->f0x4_16 == 0) goto continue_b31;
        v19 = 0;
        do {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v18)) + (v19 << 2) + 8))), &local_68);
            v20 = (struct s_1402a5740_36 *)sub_144dd3550(((struct s_140258b20_0 *)(v1)), local_68, 31);
            if (v20 == NULL) goto continue_b30;
            if (*(uint32_u *)&g_147bd06a4 != 0) {
                v21 = 0;
                do {
                    v22 = ((struct s_140213100_33 *)(*(ptr_u *)(*(uint64_u *)&g_147bd06a8 + (v21 << 3))));
                    *(uint32_u *)local_74 = v22->f0x4_32;
                    ((struct class_14631f1f0 *)((struct class_14631f1f0 *)&local_68))->ctor(local_74);
                    v23 = ((struct class_14631f1f0 *)((struct class_14631f1f0 *)&local_68))->vf1(v20);
                    v24 = v22->f0x8_8;
                    v21 = v21 + 1;
                    v25 = (uint64_t)v20 + ((uint64_t)((uint32_t)v24 >> 5) << 2) + 25;
                    *(uint32_u *)v25 = (*(uint32_u *)v25 & ~((uint32_t)1 << ((uint32_t)(uint8_t)v24 & 0x1f))) | (((uint32_t)1 << (v24 & 0x1f)) & -(uint32_t)(uint8_t)v23);
                } while (v21 < *(uint32_u *)&g_147bd06a4);
            }
            v1 = ((struct s_140048ea0_0 *)(*(ptr_u *)&local_74[4]));
            v20->f0x29_8 = 1;
        continue_b30:
            v19 = v19 + 1;
        } while (v19 < v18->f0x4_16);
    continue_b31:
        v26 = *(uint32_u *)&local_88[16] + 1;
        v16 = v26;
    } while (v26 < v1->f0x60_16);
    return;
}
