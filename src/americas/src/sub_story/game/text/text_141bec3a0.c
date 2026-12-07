#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bec3a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141bec3a0(struct s_141bec3a0_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v10;
    void *v2, *v6, *v11, *v14;
    uint64_t v3, v15, v16, v18;
    struct s_141bec3a0_32 *v4;
    uint32_t v5, v9;
    struct s_141bec3a0_33 *v8;
    int64_t v12;
    uint16_t v13, v17;
    uint8_t local_40[12];

    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    v1 = a1->f0x8_32;
    if (v1 <= 0) {
        sub_141bec500(*(uint64_u *)&g_14ab73228, a2); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_141bec3f2;
        v5 = 0;
        v6 = NULL;
        v7 = v1;
        do {
            v8 = (struct s_141bec3a0_33 *)v4->f0x8_64;
            if (a2 == 0 || v8->f0x4c_32 == a2) {
                if ((uint16_t)v5 == *(uint16_u *)&local_40[10]) {
                    sub_14045f0d0(local_40, (uint64_t)(uint16_t)v5 + 16, (uint16_t)v5);
                    v5 = *(uint16_u *)&local_40[8];
                    v6 = *(ptr_u *)local_40;
                    v7 = a1->f0x8_32;
                }
                v9 = v5 + 1;
                *(uint16_u *)&local_40[8] = v9;
                *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v8;
                v5 = v9;
            }
            v4 = (struct s_141bec3a0_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v10 = v3 + 1;
            if (v10 >= v7) continue;
            v11 = (void *)a1->f0x0_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                if (v4 != NULL) break;
                if (v12 < v7) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v3 = v12 - 1;
        } while (v4 != NULL);
        if ((uint16_t)v5 != 0) {
            v13 = *(uint16_u *)&local_40[8];
            v14 = *(ptr_u *)local_40;
            v15 = v13 + (uint64_t)(v13 == 0);
            v16 = 0;
            for (;;) {
                sub_14452f6b0(a1, *(uint64_u *)(v14 + (v16 << 3)));
                v16 = v16 + 1;
                if (v15 == v16) break;
            }
        }
    L_b5:
        v17 = *(uint16_u *)&local_40[10];
        sub_141bec500(*(uint64_u *)&g_14ab73228, a2);
        if (v17 != 0) {
            v18 = *(uint64_u *)local_40;
            if (v18 != 0) {
                sub_144d9c130(v18); return;
            }
        }
        return;
    continue_141bec3f2:
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) goto L_b5;
    }
}

void sub_141bec500(struct class_146627820 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    if (a1->f0x274c_32 != 0) {
        v2 = 0;
        for (;;) {
            sub_14452f7b0(*(uint64_u *)(a1->f0x2750_64 + (v2 << 3)), a2);
            v2 = v2 + 1;
            if (v2 >= a1->f0x274c_32) break;
        }
    }
    sub_144d9dab0(v1); return;
}
