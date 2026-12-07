#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_140a32350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_140a321f0(struct s_140a321f0_0 *a1, struct class_1463fa7c0 *a2)
{
    int32_t v1, v4, v7, v14;
    uint32_t v2;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v15, v16;
    struct s_140a321f0_32 *v6;
    struct s_140a321f0_33 *v13;
    struct s_140a321f0_34 *v17;
    uint8_t local_138[296];

    v1 = a2->f0x68_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)((void *)a2 + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            v2 = v1;
        } else {
            for (;;) {
                v6 = *(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24);
                if ((v6->f0xd0_32 & 0x7ff) == 18) break;
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) goto continue_b13;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            continue_b13:
                if (v4 == 0) {
                    v2 = v1;
                    goto L_b17;
                }
            }
            v10 = sub_140a32350(v6);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v2 = a2->f0x68_32;
        }
    }
L_b17:
    if ((int32_t)v2 >= 1) {
        v11 = (uint64_t)v2 + 1;
        v10 = 0;
        do {
            v12 = *(uint64_u *)((void *)a2 + (v11 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)v10 << 3) + 32) = v12;
                v10 = (uint32_t)v10 + 1;
            }
            v11 = v11 - 1;
        } while (v11 > 1);
        while ((uint32_t)v10 != 0) {
            v13 = *(ptr_u *)(local_138 + ((int64_t)(int32_t)v10 << 3) + 24);
            if ((v13->f0xd0_32 & 0x7ff) == 340) {
                return 1;
            }
            v14 = v13->f0x68_32;
            v10 = (uint32_t)v10 - 1;
            if (v14 < 1) continue;
            v15 = (int64_t)v14 + 1;
            do {
                v16 = *(uint64_u *)((void *)v13 + (v15 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)(int32_t)v10 << 3) + 32) = v16;
                    v10 = (uint32_t)v10 + 1;
                }
                v15 = v15 - 1;
            } while (v15 > 1);
        }
    }
    v17 = (struct s_140a321f0_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v17 == NULL) {
        return 0;
    }
    if (v17->f0x1d40_32 == 0 || v17->f0x1d44_32 == 0) {
        return 0;
    }
    return v17->f0x1d56_8;
}
